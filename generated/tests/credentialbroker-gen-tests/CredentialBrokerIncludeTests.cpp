/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/credentialbroker/CredentialBrokerClient.h>
#include <aws/credentialbroker/CredentialBrokerClientConfiguration.h>
#include <aws/credentialbroker/CredentialBrokerEndpointProvider.h>
#include <aws/credentialbroker/CredentialBrokerErrorMarshaller.h>
#include <aws/credentialbroker/CredentialBrokerErrors.h>
#include <aws/credentialbroker/CredentialBrokerPaginationBase.h>
#include <aws/credentialbroker/CredentialBrokerRequest.h>
#include <aws/credentialbroker/CredentialBrokerServiceClientModel.h>
#include <aws/credentialbroker/CredentialBrokerWaiter.h>
#include <aws/credentialbroker/CredentialBroker_EXPORTS.h>
#include <aws/credentialbroker/internal/CredentialBrokerEndpointRules.h>
#include <aws/credentialbroker/model/AccessDeniedException.h>
#include <aws/credentialbroker/model/AccessDeniedReason.h>
#include <aws/credentialbroker/model/CompleteOAuthSessionBindingRequest.h>
#include <aws/credentialbroker/model/CompleteOAuthSessionBindingResult.h>
#include <aws/credentialbroker/model/ConflictException.h>
#include <aws/credentialbroker/model/ConflictExceptionReason.h>
#include <aws/credentialbroker/model/GetApiKeyRequest.h>
#include <aws/credentialbroker/model/GetApiKeyResult.h>
#include <aws/credentialbroker/model/GetOAuthTokenRequest.h>
#include <aws/credentialbroker/model/GetOAuthTokenResult.h>
#include <aws/credentialbroker/model/GrantType.h>
#include <aws/credentialbroker/model/InternalServerException.h>
#include <aws/credentialbroker/model/ResourceNotFoundException.h>
#include <aws/credentialbroker/model/ServiceQuotaExceededException.h>
#include <aws/credentialbroker/model/ServiceUnavailableException.h>
#include <aws/credentialbroker/model/SessionStatus.h>
#include <aws/credentialbroker/model/StartOAuthSessionRequest.h>
#include <aws/credentialbroker/model/StartOAuthSessionResult.h>
#include <aws/credentialbroker/model/ThrottlingException.h>
#include <aws/credentialbroker/model/ValidationException.h>
#include <aws/credentialbroker/model/ValidationExceptionReason.h>

using CredentialBrokerIncludeTest = ::testing::Test;

TEST_F(CredentialBrokerIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::CredentialBroker::CredentialBrokerClient>("CredentialBrokerIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
