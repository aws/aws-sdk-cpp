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
#include <aws/core/auth/signer/AWSAuthV4Signer.h>
#include <smithy/identity/signer/built-in/SigV4Signer.h>
#include <smithy/identity/signer/built-in/SigV4aSigner.h>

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

TEST_F(AnonymousIdentityTest, ChainThatFoundNothingFails) {
  smithy::DefaultAwsCredentialIdentityResolver resolver(Aws::MakeShared<EmptyCredentialsProviderChain>(ALLOCATION_TAG));
  const auto outcome = resolver.getIdentity({}, {});
  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_EQ(Aws::Client::CoreErrors::CLIENT_SIGNING_FAILURE, outcome.GetError().GetErrorType());
  EXPECT_NE(Aws::String::npos, outcome.GetError().GetMessage().find("No AWS credentials found from the configured credentials provider"));
}

TEST_F(AnonymousIdentityTest, ProviderResolverFailsWithoutCredentials) {
  smithy::AwsCredentialsProviderIdentityResolver resolver(Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, AWSCredentials()));
  const auto outcome = resolver.getIdentity({}, {});
  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_NE(Aws::String::npos, outcome.GetError().GetMessage().find("No AWS credentials found from the configured credentials provider"));
}

TEST_F(AnonymousIdentityTest, ProviderResolverFailsWithPartialCredentials) {
  smithy::AwsCredentialsProviderIdentityResolver resolver(
      Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, AWSCredentials("AKIDEXAMPLE", "")));
  EXPECT_FALSE(resolver.getIdentity({}, {}).IsSuccess());
}

TEST_F(AnonymousIdentityTest, ProviderResolverReturnsCredentials) {
  smithy::AwsCredentialsProviderIdentityResolver resolver(
      Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, AWSCredentials("AKIDEXAMPLE", "secret")));
  const auto outcome = resolver.getIdentity({}, {});
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_EQ("AKIDEXAMPLE", outcome.GetResult()->accessKeyId());
  EXPECT_FALSE(outcome.GetResult()->isAnonymous());
}

TEST_F(AnonymousIdentityTest, MissingCredentialsMessageNamesTheProvider) {
  DefaultAWSCredentialsProviderChain defaultChain;
  EXPECT_NE(Aws::String::npos, GetMissingCredentialsMessage(&defaultChain).find("in the default credentials provider chain"));
  SimpleAWSCredentialsProvider simpleProvider(AWSCredentials{});
  const auto message = GetMissingCredentialsMessage(&simpleProvider);
  EXPECT_NE(Aws::String::npos, message.find("from the configured credentials provider"));
  EXPECT_NE(Aws::String::npos, message.find("AnonymousAWSCredentialsProvider"));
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

namespace {
std::shared_ptr<Aws::Http::HttpRequest> MakeTestRequest() {
  return Aws::MakeShared<Aws::Http::Standard::StandardHttpRequest>(
      ALLOCATION_TAG, Aws::Http::URI("https://a-public-bucket.s3.us-east-1.amazonaws.com/"), Aws::Http::HttpMethod::HTTP_GET);
}

std::shared_ptr<Aws::Client::AWSAuthV4Signer> MakeLegacySigner(const AWSCredentials& credentials) {
  return Aws::MakeShared<Aws::Client::AWSAuthV4Signer>(ALLOCATION_TAG,
      Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials), "s3", "us-east-1");
}
}  // namespace

// Signers send anonymous requests unsigned, fail when no credentials were found, and sign when keys are present.
class SignerCredentialsTest : public Aws::Testing::AwsCppSdkGTestSuite {};

TEST_F(SignerCredentialsTest, LegacySignerSendsAnonymousRequestsUnsigned) {
  auto request = MakeTestRequest();
  EXPECT_TRUE(MakeLegacySigner(AWSCredentials::Anonymous())->SignRequest(*request));
  EXPECT_FALSE(request->HasHeader(Aws::Http::AUTHORIZATION_HEADER));
}

TEST_F(SignerCredentialsTest, LegacySignerFailsWithoutCredentials) {
  auto request = MakeTestRequest();
  EXPECT_FALSE(MakeLegacySigner(AWSCredentials())->SignRequest(*request));
  EXPECT_FALSE(request->HasHeader(Aws::Http::AUTHORIZATION_HEADER));
}

TEST_F(SignerCredentialsTest, LegacySignerFailsWithPartialCredentials) {
  auto request = MakeTestRequest();
  EXPECT_FALSE(MakeLegacySigner(AWSCredentials("AKIDEXAMPLE", ""))->SignRequest(*request));
}

TEST_F(SignerCredentialsTest, LegacySignerSignsWithCredentials) {
  auto request = MakeTestRequest();
  EXPECT_TRUE(MakeLegacySigner(AWSCredentials("AKIDEXAMPLE", "secret"))->SignRequest(*request));
  EXPECT_TRUE(request->HasHeader(Aws::Http::AUTHORIZATION_HEADER));
}

TEST_F(SignerCredentialsTest, LegacyPresignLeavesAnonymousUrlsUnsigned) {
  auto request = MakeTestRequest();
  EXPECT_TRUE(MakeLegacySigner(AWSCredentials::Anonymous())->PresignRequest(*request, 900));
  EXPECT_EQ(Aws::String::npos, request->GetURIString().find("X-Amz-Signature"));
}

TEST_F(SignerCredentialsTest, LegacyPresignFailsWithoutCredentials) {
  auto request = MakeTestRequest();
  EXPECT_FALSE(MakeLegacySigner(AWSCredentials())->PresignRequest(*request, 900));
  EXPECT_EQ(Aws::String::npos, request->GetURIString().find("X-Amz-Signature"));
}

TEST_F(SignerCredentialsTest, LegacyPresignSignsWithCredentials) {
  auto request = MakeTestRequest();
  EXPECT_TRUE(MakeLegacySigner(AWSCredentials("AKIDEXAMPLE", "secret"))->PresignRequest(*request, 900));
  EXPECT_NE(Aws::String::npos, request->GetURIString().find("X-Amz-Signature"));
}

TEST_F(SignerCredentialsTest, SmithySigV4SignerFailsWithoutCredentials) {
  smithy::AwsSigV4Signer signer("s3", "us-east-1");
  auto request = MakeTestRequest();
  EXPECT_FALSE(signer.sign(request, smithy::AwsCredentialIdentity(), {}).IsSuccess());
  EXPECT_FALSE(request->HasHeader(Aws::Http::AUTHORIZATION_HEADER));
}

TEST_F(SignerCredentialsTest, SmithySigV4SignerPresignFailsWithoutCredentials) {
  smithy::AwsSigV4Signer signer("s3", "us-east-1");
  EXPECT_FALSE(signer.presign(MakeTestRequest(), smithy::AwsCredentialIdentity(), {}, "us-east-1", "s3", 900).IsSuccess());
  EXPECT_TRUE(signer.presign(MakeTestRequest(), smithy::AwsCredentialIdentity::Anonymous(), {}, "us-east-1", "s3", 900).IsSuccess());
}

TEST_F(SignerCredentialsTest, SmithySigV4aSignerHandlesAnonymousAndMissingCredentials) {
  smithy::AwsSigV4aSigner signer("s3", "us-east-1");
  auto anonymousRequest = MakeTestRequest();
  EXPECT_TRUE(signer.sign(anonymousRequest, smithy::AwsCredentialIdentity::Anonymous(), {}).IsSuccess());
  EXPECT_FALSE(anonymousRequest->HasHeader(Aws::Http::AUTHORIZATION_HEADER));

  EXPECT_FALSE(signer.sign(MakeTestRequest(), smithy::AwsCredentialIdentity(), {}).IsSuccess());
  EXPECT_FALSE(signer.presign(MakeTestRequest(), smithy::AwsCredentialIdentity(), {}, "us-east-1", "s3", 900).IsSuccess());
}
