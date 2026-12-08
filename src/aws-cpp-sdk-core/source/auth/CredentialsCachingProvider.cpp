/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/internal/CredentialsCachingProvider.h>
#include <aws/core/internal/CredentialsCaching.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/AWSMemory.h>

using namespace Aws::Auth;
using namespace Aws::Internal;
using namespace Aws::Utils;

namespace Aws
{
    namespace Internal
    {
        class AWS_CORE_LOCAL CredentialsCachingStateImpl : public CredentialsCachingState<Aws::Auth::AWSCredentials>
        {
        public:
            using CredentialsCachingState<Aws::Auth::AWSCredentials>::CredentialsCachingState;
        };
    }
}

namespace
{
    // ServeUntilExpiryStrategy serves cached credentials after a failed refresh only until they expire.
    class ServeUntilExpiryStrategy : public RefreshFailureStrategy
    {
    public:
        Aws::Crt::Optional<BackoffRange> Backoff(std::chrono::milliseconds) const override
        {
            return Aws::Crt::Optional<BackoffRange>();
        }
    };

    std::shared_ptr<const RefreshFailureStrategy> MakeFailureStrategy(const char* tag, RefreshFailurePolicy failurePolicy)
    {
        if (failurePolicy == RefreshFailurePolicy::ServeUntilExpiry)
        {
            return Aws::MakeShared<ServeUntilExpiryStrategy>(tag);
        }
        return Aws::MakeShared<StaticStabilityStrategy>(tag);
    }
}

static const char CREDENTIALS_CACHING_PROVIDER_LOG_TAG[] = "CredentialsCachingProvider";

CredentialsCachingProvider::CredentialsCachingProvider(RetrieveFunction retrieve, RefreshFailurePolicy failurePolicy)
    : m_retrieve(std::move(retrieve)),
      m_cachingState(Aws::MakeShared<Aws::Internal::CredentialsCachingStateImpl>(CREDENTIALS_CACHING_PROVIDER_LOG_TAG,
          [this]() -> Aws::Internal::RefreshResult<AWSCredentials> {
              Aws::Internal::CredentialRetrieveOutcome outcome = m_retrieve();
              if (!outcome.IsSuccess())
              {
                  const Aws::Internal::CredentialRetrieveError& failure = outcome.GetError();
                  const Aws::Client::AWSError<Aws::Client::CoreErrors>& error = failure.error;
                  const Aws::String message = error.GetExceptionName().empty()
                      ? error.GetMessage()
                      : error.GetExceptionName() + ": " + error.GetMessage();
                  if (failure.kind == Aws::Internal::RefreshErrorKind::NonRecoverable)
                  {
                      return Aws::Internal::RefreshResult<AWSCredentials>::NonRecoverable(message);
                  }
                  if (failure.kind == Aws::Internal::RefreshErrorKind::RecoverableWhileValid)
                  {
                      return Aws::Internal::RefreshResult<AWSCredentials>::RecoverableWhileValid(message);
                  }
                  return Aws::Internal::RefreshResult<AWSCredentials>::Recoverable(message);
              }
              const AWSCredentials credentials = outcome.GetResult();
              if (credentials.IsEmpty())
              {
                  return Aws::Internal::RefreshResult<AWSCredentials>::Recoverable("credential source returned no credentials");
              }
              const Aws::Utils::DateTime expiration = credentials.GetExpiration();
              if (!expiration.WasParseSuccessful())
              {
                  // No expiration on the response: signal "no expiration" so that on a refresh, dropping an
                  // expiration the cached credentials had is treated as a failed refresh rather than as
                  // non-expiring credentials that replace them.
                  return Aws::Internal::RefreshResult<AWSCredentials>::Success(credentials);
              }
              return Aws::Internal::RefreshResult<AWSCredentials>::Success(credentials, expiration);
          },
          [](const AWSCredentials& credentials) { return credentials.GetAWSAccessKeyId(); },
          MakeFailureStrategy(CREDENTIALS_CACHING_PROVIDER_LOG_TAG, failurePolicy)))
{
}

AWSCredentials CredentialsCachingProvider::GetAWSCredentials()
{
    auto outcome = m_cachingState->GetCredentials();
    if (!outcome.IsSuccess())
    {
        AWS_LOGSTREAM_ERROR(CREDENTIALS_CACHING_PROVIDER_LOG_TAG, "Credential retrieve failed and no cached credentials are available, returning empty: " << outcome.GetError());
        return AWSCredentials();
    }
    return outcome.GetResult();
}

void CredentialsCachingProvider::Invalidate(const Aws::String& accessKeyId)
{
    m_cachingState->Invalidate(accessKeyId);
}
