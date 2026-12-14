/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Checks that CredentialsCachingProvider forwards a credential source's tagged error: an error the source
// marked non-recoverable is raised and cached (the source is not re-contacted), while a recoverable error
// is retried. The caching layer acts on the source's verdict, not on the error code.

#include <aws/core/auth/AWSCredentials.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/internal/CredentialsCachingProvider.h>
#include <aws/core/utils/DateTime.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>

#include <atomic>
#include <chrono>

using Aws::Auth::AWSCredentials;
using Aws::Client::AWSError;
using Aws::Client::CoreErrors;
using Aws::Internal::CredentialRetrieveError;
using Aws::Internal::CredentialRetrieveOutcome;
using Aws::Internal::CredentialsCachingProvider;
using Aws::Internal::IsCredentialsRejectedError;
using Aws::Internal::RefreshErrorKind;

namespace {
CredentialRetrieveError MakeFailure(const char* code, RefreshErrorKind kind) {
  CredentialRetrieveError failure;
  failure.error = AWSError<CoreErrors>(CoreErrors::UNKNOWN, code, "rejected by the test", false);
  failure.kind = kind;
  return failure;
}
}  // namespace

class CredentialsCachingProviderTest : public Aws::Testing::AwsCppSdkGTestSuite {};

TEST_F(CredentialsCachingProviderTest, IsCredentialsRejectedErrorMatchesUnmodeledTokenCodes) {
  // Unmodeled credential-rejection codes trigger invalidation.
  EXPECT_TRUE(IsCredentialsRejectedError(AWSError<CoreErrors>(CoreErrors::EXPIRED_TOKEN, "ExpiredToken", "", true)));
  // InvalidToken usually means a malformed session token, which a refresh cannot fix, so it is not a rejection.
  EXPECT_FALSE(IsCredentialsRejectedError(AWSError<CoreErrors>(CoreErrors::UNKNOWN, "InvalidToken", "", false)));
  // ExpiredTokenException from a service that does not model it marshals to the core EXPIRED_TOKEN (unmodeled, retryable) and rejects.
  EXPECT_TRUE(IsCredentialsRejectedError(AWSError<CoreErrors>(CoreErrors::EXPIRED_TOKEN, "ExpiredTokenException", "", true)));

  // AccessDenied is an authorization error (valid credentials, missing permission), not a rejection.
  EXPECT_FALSE(IsCredentialsRejectedError(AWSError<CoreErrors>(CoreErrors::ACCESS_DENIED, "AccessDenied", "", false)));
  // An unrelated code is not a rejection.
  EXPECT_FALSE(IsCredentialsRejectedError(AWSError<CoreErrors>(CoreErrors::UNKNOWN, "ValidationException", "", false)));

  // A service-modeled ExpiredTokenException (service-specific error type) must NOT trigger invalidation,
  // because the operation uses it for a failure a credential refresh cannot fix.
  const auto modeledType = static_cast<CoreErrors>(static_cast<int>(CoreErrors::SERVICE_EXTENSION_START_RANGE) + 7);
  EXPECT_FALSE(IsCredentialsRejectedError(AWSError<CoreErrors>(modeledType, "ExpiredTokenException", "", false)));
}

TEST_F(CredentialsCachingProviderTest, NonRecoverableErrorIsCachedAndNotRetried) {
  std::atomic<int> calls{0};
  const CredentialRetrieveOutcome next = MakeFailure("AccessDenied", RefreshErrorKind::NonRecoverable);
  CredentialsCachingProvider provider([&]() -> CredentialRetrieveOutcome {
    ++calls;
    return next;
  });

  EXPECT_TRUE(provider.GetAWSCredentials().IsEmpty());
  EXPECT_EQ(1, calls.load());
  // The non-recoverable error is cached, so an immediate second call re-raises it without contacting the source.
  EXPECT_TRUE(provider.GetAWSCredentials().IsEmpty());
  EXPECT_EQ(1, calls.load());
}

TEST_F(CredentialsCachingProviderTest, RecoverableErrorIsRetried) {
  std::atomic<int> calls{0};
  const CredentialRetrieveOutcome next = MakeFailure("ServiceUnavailable", RefreshErrorKind::Recoverable);
  CredentialsCachingProvider provider([&]() -> CredentialRetrieveOutcome {
    ++calls;
    return next;
  });

  EXPECT_TRUE(provider.GetAWSCredentials().IsEmpty());
  EXPECT_EQ(1, calls.load());
  // A recoverable error is not cached and there is nothing cached to serve, so the next call contacts the source again.
  EXPECT_TRUE(provider.GetAWSCredentials().IsEmpty());
  EXPECT_EQ(2, calls.load());
}

TEST_F(CredentialsCachingProviderTest, RecoverableWhileValidWithNoCachedCredentialsIsNonRecoverable) {
  std::atomic<int> calls{0};
  const CredentialRetrieveOutcome next = MakeFailure("UnauthorizedException", RefreshErrorKind::RecoverableWhileValid);
  CredentialsCachingProvider provider([&]() -> CredentialRetrieveOutcome {
    ++calls;
    return next;
  });

  // No credentials are cached, so a recoverable-while-valid failure has nothing valid to fall back on and is
  // treated as non-recoverable: raised and cached, not retried.
  EXPECT_TRUE(provider.GetAWSCredentials().IsEmpty());
  EXPECT_EQ(1, calls.load());
  EXPECT_TRUE(provider.GetAWSCredentials().IsEmpty());
  EXPECT_EQ(1, calls.load());
}

TEST_F(CredentialsCachingProviderTest, CachingActsOnVerdictNotErrorCode) {
  // An error code STS would treat as fatal, but tagged recoverable by its source, is retried.
  {
    std::atomic<int> calls{0};
    const CredentialRetrieveOutcome next = MakeFailure("AccessDenied", RefreshErrorKind::Recoverable);
    CredentialsCachingProvider provider([&]() -> CredentialRetrieveOutcome {
      ++calls;
      return next;
    });
    EXPECT_TRUE(provider.GetAWSCredentials().IsEmpty());
    EXPECT_TRUE(provider.GetAWSCredentials().IsEmpty());
    EXPECT_EQ(2, calls.load());
  }
  // An arbitrary code tagged non-recoverable is cached and not retried.
  {
    std::atomic<int> calls{0};
    const CredentialRetrieveOutcome next = MakeFailure("SomeProviderSpecificError", RefreshErrorKind::NonRecoverable);
    CredentialsCachingProvider provider([&]() -> CredentialRetrieveOutcome {
      ++calls;
      return next;
    });
    EXPECT_TRUE(provider.GetAWSCredentials().IsEmpty());
    EXPECT_TRUE(provider.GetAWSCredentials().IsEmpty());
    EXPECT_EQ(1, calls.load());
  }
}

TEST_F(CredentialsCachingProviderTest, SuccessReturnsCredentials) {
  AWSCredentials credentials("AKID", "secret", "token");
  credentials.SetExpiration(Aws::Utils::DateTime::Now() + std::chrono::hours(1));
  std::atomic<int> calls{0};
  CredentialsCachingProvider provider([&]() -> CredentialRetrieveOutcome {
    ++calls;
    return credentials;
  });

  const AWSCredentials result = provider.GetAWSCredentials();
  EXPECT_FALSE(result.IsEmpty());
  EXPECT_EQ("AKID", result.GetAWSAccessKeyId());
  EXPECT_EQ(1, calls.load());
}
