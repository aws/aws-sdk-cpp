/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <aws/core/auth/AWSCredentials.h>
#include <aws/core/auth/AWSCredentialsProviderChain.h>
#include <smithy/identity/resolver/AwsCredentialIdentityResolver.h>

namespace smithy {
constexpr char ALLOC_ID[] = "DefaultAwsCredentialIdentityResolver";
/**
 * A smithy SigV4 AWS Credentials resolver wrapper on top of legacy SDK Credentials provider
 * TODO: refactor into own signer using smithy design
 */
class DefaultAwsCredentialIdentityResolver : public AwsCredentialIdentityResolver {
 protected:
  mutable std::shared_ptr<Aws::Auth::AWSCredentialsProviderChain> legacyChain_sp;

 public:
  using SigV4AuthSchemeParameters = DefaultAuthSchemeResolverParameters;

  DefaultAwsCredentialIdentityResolver() : legacyChain_sp{Aws::MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>(ALLOC_ID)} {};
  DefaultAwsCredentialIdentityResolver(const Aws::Client::ClientConfiguration::CredentialProviderConfiguration& config)
      : legacyChain_sp{Aws::MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>(ALLOC_ID, config)} {};
  DefaultAwsCredentialIdentityResolver(const Aws::Auth::DefaultAWSCredentialsProviderChain& credChain)
      : legacyChain_sp{Aws::MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>(ALLOC_ID, credChain)} {};

  DefaultAwsCredentialIdentityResolver(const DefaultAwsCredentialIdentityResolver& other) = delete;
  DefaultAwsCredentialIdentityResolver(DefaultAwsCredentialIdentityResolver&& other) noexcept = default;
  DefaultAwsCredentialIdentityResolver& operator=(const DefaultAwsCredentialIdentityResolver& other) = delete;
  DefaultAwsCredentialIdentityResolver& operator=(DefaultAwsCredentialIdentityResolver&& other) noexcept = default;
  virtual ~DefaultAwsCredentialIdentityResolver() = default;

  DefaultAwsCredentialIdentityResolver(std::shared_ptr<Aws::Auth::AWSCredentialsProviderChain> providerChain)
      : legacyChain_sp{providerChain} {
    assert(legacyChain_sp);
  };

  ResolveIdentityFutureOutcome getIdentity(const IdentityProperties& identityProperties,
                                           const AdditionalParameters& additionalParameters) override {
    AWS_UNREFERENCED_PARAM(identityProperties);
    AWS_UNREFERENCED_PARAM(additionalParameters);

    auto legacyCreds = legacyChain_sp->GetAWSCredentials();
    if (legacyCreds.IsAnonymous()) {
      return ResolveIdentityFutureOutcome(Aws::MakeUnique<AwsCredentialIdentity>("DefaultAwsCredentialIdentityResolver", AwsCredentialIdentity::Anonymous()));
    }
    if (legacyCreds.GetAWSAccessKeyId().empty() || legacyCreds.GetAWSSecretKey().empty()) {
      return ResolveIdentityFutureOutcome(Aws::Client::AWSError<Aws::Client::CoreErrors>(
          Aws::Client::CoreErrors::CLIENT_SIGNING_FAILURE, "", Aws::Auth::GetMissingCredentialsMessage(legacyChain_sp.get()), false));
    }

    auto smithyCreds = Aws::MakeUnique<AwsCredentialIdentity>(
        "DefaultAwsCredentialIdentityResolver", legacyCreds.GetAWSAccessKeyId(), legacyCreds.GetAWSSecretKey(),
        legacyCreds.GetSessionToken().empty() ? Aws::Crt::Optional<Aws::String>() : legacyCreds.GetSessionToken(),
        legacyCreds.GetExpiration(), legacyCreds.GetAccountId().empty() ? Aws::Crt::Optional<Aws::String>() : legacyCreds.GetAccountId());

    return ResolveIdentityFutureOutcome(std::move(smithyCreds));
  }
};
}  // namespace smithy
