/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/credentialbroker-control/CredentialBrokerControlClient.h>
#include <aws/credentialbroker-control/CredentialBrokerControlClientConfiguration.h>
#include <aws/credentialbroker-control/CredentialBrokerControlClientPagination.h>
#include <aws/credentialbroker-control/CredentialBrokerControlEndpointProvider.h>
#include <aws/credentialbroker-control/CredentialBrokerControlErrorMarshaller.h>
#include <aws/credentialbroker-control/CredentialBrokerControlErrors.h>
#include <aws/credentialbroker-control/CredentialBrokerControlPaginationBase.h>
#include <aws/credentialbroker-control/CredentialBrokerControlRequest.h>
#include <aws/credentialbroker-control/CredentialBrokerControlServiceClientModel.h>
#include <aws/credentialbroker-control/CredentialBrokerControlWaiter.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/internal/CredentialBrokerControlEndpointRules.h>
#include <aws/credentialbroker-control/model/AccessDeniedException.h>
#include <aws/credentialbroker-control/model/AccessDeniedReason.h>
#include <aws/credentialbroker-control/model/ActorTokenContent.h>
#include <aws/credentialbroker-control/model/ApiKeyCredentialProviderConfigurationInput.h>
#include <aws/credentialbroker-control/model/ApiKeyCredentialProviderConfigurationOutput.h>
#include <aws/credentialbroker-control/model/ApiKeySecretInput.h>
#include <aws/credentialbroker-control/model/ApiKeySecretOutput.h>
#include <aws/credentialbroker-control/model/AtlassianOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/AtlassianOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/AuthorizationServerMetadata.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationConfigurationInput.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationConfigurationOutput.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationMethod.h>
#include <aws/credentialbroker-control/model/ClientSecretInput.h>
#include <aws/credentialbroker-control/model/ClientSecretSource.h>
#include <aws/credentialbroker-control/model/CognitoOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/CognitoOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/ConflictException.h>
#include <aws/credentialbroker-control/model/ConflictExceptionReason.h>
#include <aws/credentialbroker-control/model/CreateCredentialProviderPoolRequest.h>
#include <aws/credentialbroker-control/model/CreateCredentialProviderPoolResult.h>
#include <aws/credentialbroker-control/model/CreateCredentialProviderRequest.h>
#include <aws/credentialbroker-control/model/CreateCredentialProviderResult.h>
#include <aws/credentialbroker-control/model/CredentialBrokerSelfSubjectTokenSource.h>
#include <aws/credentialbroker-control/model/CredentialProviderConfigurationInput.h>
#include <aws/credentialbroker-control/model/CredentialProviderConfigurationOutput.h>
#include <aws/credentialbroker-control/model/CredentialProviderPoolSummary.h>
#include <aws/credentialbroker-control/model/CredentialProviderSummary.h>
#include <aws/credentialbroker-control/model/CustomOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/CustomOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/CustomerManagedEncryption.h>
#include <aws/credentialbroker-control/model/DeleteCredentialProviderPoolRequest.h>
#include <aws/credentialbroker-control/model/DeleteCredentialProviderPoolResult.h>
#include <aws/credentialbroker-control/model/DeleteCredentialProviderRequest.h>
#include <aws/credentialbroker-control/model/DeleteCredentialProviderResult.h>
#include <aws/credentialbroker-control/model/EncryptionConfiguration.h>
#include <aws/credentialbroker-control/model/EncryptionSource.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderPoolRequest.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderPoolResult.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderRequest.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderResult.h>
#include <aws/credentialbroker-control/model/GithubOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/GithubOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/GoogleOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/GoogleOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/GrantType.h>
#include <aws/credentialbroker-control/model/IdentityCenterConfiguration.h>
#include <aws/credentialbroker-control/model/IdentityCenterUpdate.h>
#include <aws/credentialbroker-control/model/InternalServerException.h>
#include <aws/credentialbroker-control/model/LinkedinOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/LinkedinOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/ListCredentialProviderPoolsPaginationTraits.h>
#include <aws/credentialbroker-control/model/ListCredentialProviderPoolsRequest.h>
#include <aws/credentialbroker-control/model/ListCredentialProviderPoolsResult.h>
#include <aws/credentialbroker-control/model/ListCredentialProvidersPaginationTraits.h>
#include <aws/credentialbroker-control/model/ListCredentialProvidersRequest.h>
#include <aws/credentialbroker-control/model/ListCredentialProvidersResult.h>
#include <aws/credentialbroker-control/model/ListTagsForResourceRequest.h>
#include <aws/credentialbroker-control/model/ListTagsForResourceResult.h>
#include <aws/credentialbroker-control/model/MicrosoftOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/MicrosoftOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/OAuthCredentialProviderConfigurationInput.h>
#include <aws/credentialbroker-control/model/OAuthCredentialProviderConfigurationOutput.h>
#include <aws/credentialbroker-control/model/OAuthDiscovery.h>
#include <aws/credentialbroker-control/model/OAuthVendorConfigurationInput.h>
#include <aws/credentialbroker-control/model/OAuthVendorConfigurationOutput.h>
#include <aws/credentialbroker-control/model/OktaOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/OktaOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/OnBehalfOfTokenExchangeConfigurationInput.h>
#include <aws/credentialbroker-control/model/OnBehalfOfTokenExchangeConfigurationOutput.h>
#include <aws/credentialbroker-control/model/ProviderEncryptionConfiguration.h>
#include <aws/credentialbroker-control/model/ProviderStatus.h>
#include <aws/credentialbroker-control/model/ProviderType.h>
#include <aws/credentialbroker-control/model/ResourceNotFoundException.h>
#include <aws/credentialbroker-control/model/SalesforceOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/SalesforceOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/SecretReference.h>
#include <aws/credentialbroker-control/model/SecretSource.h>
#include <aws/credentialbroker-control/model/ServiceQuotaExceededException.h>
#include <aws/credentialbroker-control/model/SlackOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/SlackOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/Status.h>
#include <aws/credentialbroker-control/model/SubjectTokenSourceConfiguration.h>
#include <aws/credentialbroker-control/model/TagResourceRequest.h>
#include <aws/credentialbroker-control/model/TagResourceResult.h>
#include <aws/credentialbroker-control/model/ThrottlingException.h>
#include <aws/credentialbroker-control/model/TokenExchangeActorConfigurationInput.h>
#include <aws/credentialbroker-control/model/TokenExchangeActorConfigurationOutput.h>
#include <aws/credentialbroker-control/model/TokenExchangeRequesterConfigurationInput.h>
#include <aws/credentialbroker-control/model/TokenExchangeRequesterConfigurationOutput.h>
#include <aws/credentialbroker-control/model/Unit.h>
#include <aws/credentialbroker-control/model/UntagResourceRequest.h>
#include <aws/credentialbroker-control/model/UntagResourceResult.h>
#include <aws/credentialbroker-control/model/UpdateCredentialProviderPoolRequest.h>
#include <aws/credentialbroker-control/model/UpdateCredentialProviderPoolResult.h>
#include <aws/credentialbroker-control/model/UpdateCredentialProviderRequest.h>
#include <aws/credentialbroker-control/model/UpdateCredentialProviderResult.h>
#include <aws/credentialbroker-control/model/ValidationException.h>
#include <aws/credentialbroker-control/model/ValidationExceptionReason.h>

using CredentialBrokerControlIncludeTest = ::testing::Test;

TEST_F(CredentialBrokerControlIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::CredentialBrokerControl::CredentialBrokerControlClient>("CredentialBrokerControlIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
