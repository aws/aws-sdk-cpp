/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/auth/AWSCredentials.h>
#include <aws/core/auth/AWSCredentialsProvider.h>
#include <aws/core/auth/AWSCredentialsProviderChain.h>
#include <aws/core/http/standard/StandardHttpRequest.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
// The resolver headers below use DefaultAuthSchemeResolverParameters without including it.
#include <smithy/identity/auth/AuthSchemeResolverBase.h>
#include <smithy/identity/identity/AwsCredentialIdentity.h>
#include <smithy/identity/resolver/built-in/AwsCredentialsProviderIdentityResolver.h>
#include <smithy/identity/resolver/built-in/DefaultAwsCredentialIdentityResolver.h>
#include <smithy/identity/resolver/built-in/NoAuthIdentityResolver.h>
#include <smithy/identity/resolver/built-in/SimpleAwsCredentialIdentityResolver.h>
#include <smithy/identity/signer/built-in/SigV4Signer.h>

using namespace Aws::Auth;

namespace {
const char ALLOCATION_TAG[] = "AnonymousIdentityTest";

// A chain with no providers stands in for a default chain that found nothing.
class EmptyCredentialsProviderChain : public AWSCredentialsProviderChain {};
}  // namespace

// The anonymous marker has to survive the trip from AWSCredentials into the smithy identity and back,
// otherwise smithy-based clients would treat anonymous access as missing credentials.
class AnonymousIdentityTest : public Aws::Testing::AwsCppSdkGTestSuite {};

TEST_F(AnonymousIdentityTest, AnonymousIdentityWithKeysIsNotAnonymous) {
  EXPECT_TRUE(smithy::AwsCredentialIdentity::Anonymous().isAnonymous());
  EXPECT_FALSE(smithy::AwsCredentialIdentity().isAnonymous());
  EXPECT_FALSE(smithy::AwsCredentialIdentity("AKIDEXAMPLE", "secret", {}, {}, {}).isAnonymous());
}

TEST_F(AnonymousIdentityTest, ProviderResolverKeepsTheAnonymousMarker) {
  smithy::AwsCredentialsProviderIdentityResolver resolver(Aws::MakeShared<AnonymousAWSCredentialsProvider>(ALLOCATION_TAG));
  const auto outcome = resolver.getIdentity({}, {});
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_TRUE(outcome.GetResult()->isAnonymous());
}

TEST_F(AnonymousIdentityTest, SimpleResolverKeepsTheAnonymousMarker) {
  smithy::SimpleAwsCredentialIdentityResolver resolver(AWSCredentials::Anonymous());
  const auto outcome = resolver.getIdentity({}, {});
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_TRUE(outcome.GetResult()->isAnonymous());
}

TEST_F(AnonymousIdentityTest, ChainThatFoundNothingIsNotAnonymous) {
  smithy::DefaultAwsCredentialIdentityResolver resolver(Aws::MakeShared<EmptyCredentialsProviderChain>(ALLOCATION_TAG));
  const auto outcome = resolver.getIdentity({}, {});
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_FALSE(outcome.GetResult()->isAnonymous());
}

TEST_F(AnonymousIdentityTest, NoAuthResolverReturnsAnonymousIdentity) {
  smithy::NoAuthIdentityResolver resolver;
  const auto outcome = resolver.getIdentity({}, {});
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_TRUE(outcome.GetResult()->isAnonymous());
}

TEST_F(AnonymousIdentityTest, SigV4SignerSendsAnonymousRequestsUnsigned) {
  smithy::AwsSigV4Signer signer("s3", "us-east-1");
  auto request = Aws::MakeShared<Aws::Http::Standard::StandardHttpRequest>(
      ALLOCATION_TAG, Aws::Http::URI("https://a-public-bucket.s3.us-east-1.amazonaws.com/"), Aws::Http::HttpMethod::HTTP_GET);

  const auto outcome = signer.sign(request, smithy::AwsCredentialIdentity::Anonymous(), {});
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_FALSE(request->HasHeader(Aws::Http::AUTHORIZATION_HEADER));
}
