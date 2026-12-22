/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/account/AccountClient.h>
#include <aws/account/AccountClientPagination.h>
#include <aws/account/AccountEndpointProvider.h>
#include <aws/account/AccountErrorMarshaller.h>
#include <aws/account/AccountErrors.h>
#include <aws/account/AccountPaginationBase.h>
#include <aws/account/AccountRequest.h>
#include <aws/account/AccountServiceClientModel.h>
#include <aws/account/AccountWaiter.h>
#include <aws/account/Account_EXPORTS.h>
#include <aws/account/internal/AccountEndpointRules.h>
#include <aws/account/model/AcceptPrimaryEmailUpdateRequest.h>
#include <aws/account/model/AcceptPrimaryEmailUpdateResult.h>
#include <aws/account/model/AccessDeniedException.h>
#include <aws/account/model/AccountState.h>
#include <aws/account/model/AlternateContact.h>
#include <aws/account/model/AlternateContactType.h>
#include <aws/account/model/AwsAccountState.h>
#include <aws/account/model/ConfigurationRequestDetails.h>
#include <aws/account/model/ConflictException.h>
#include <aws/account/model/ContactInformation.h>
#include <aws/account/model/DeleteAlternateContactRequest.h>
#include <aws/account/model/DeleteMpaConfigurationRequest.h>
#include <aws/account/model/DeleteMpaConfigurationResult.h>
#include <aws/account/model/DisableRegionRequest.h>
#include <aws/account/model/EnableRegionRequest.h>
#include <aws/account/model/GetAccountInformationRequest.h>
#include <aws/account/model/GetAccountInformationResult.h>
#include <aws/account/model/GetAlternateContactRequest.h>
#include <aws/account/model/GetAlternateContactResult.h>
#include <aws/account/model/GetContactInformationRequest.h>
#include <aws/account/model/GetContactInformationResult.h>
#include <aws/account/model/GetGovCloudAccountInformationRequest.h>
#include <aws/account/model/GetGovCloudAccountInformationResult.h>
#include <aws/account/model/GetMpaConfigurationRequest.h>
#include <aws/account/model/GetMpaConfigurationResult.h>
#include <aws/account/model/GetPrimaryEmailRequest.h>
#include <aws/account/model/GetPrimaryEmailResult.h>
#include <aws/account/model/GetPrimaryEmailUpdateStatusRequest.h>
#include <aws/account/model/GetPrimaryEmailUpdateStatusResult.h>
#include <aws/account/model/GetRegionOptStatusRequest.h>
#include <aws/account/model/GetRegionOptStatusResult.h>
#include <aws/account/model/InternalServerException.h>
#include <aws/account/model/ListRegionsPaginationTraits.h>
#include <aws/account/model/ListRegionsRequest.h>
#include <aws/account/model/ListRegionsResult.h>
#include <aws/account/model/Operation.h>
#include <aws/account/model/PhoneNumberVerificationStatus.h>
#include <aws/account/model/PrimaryEmailMpaSessionStatus.h>
#include <aws/account/model/PrimaryEmailMpaStatus.h>
#include <aws/account/model/PrimaryEmailUpdateStatus.h>
#include <aws/account/model/ProtectedActionsVersion.h>
#include <aws/account/model/PutAccountNameRequest.h>
#include <aws/account/model/PutAlternateContactRequest.h>
#include <aws/account/model/PutContactInformationRequest.h>
#include <aws/account/model/PutMpaConfigurationRequest.h>
#include <aws/account/model/PutMpaConfigurationResult.h>
#include <aws/account/model/Region.h>
#include <aws/account/model/RegionOptStatus.h>
#include <aws/account/model/RequestStatus.h>
#include <aws/account/model/ResourceNotFoundException.h>
#include <aws/account/model/ResourceUnavailableException.h>
#include <aws/account/model/SendPhoneNumberVerificationRequest.h>
#include <aws/account/model/SendPhoneNumberVerificationResult.h>
#include <aws/account/model/StartPrimaryEmailUpdateRequest.h>
#include <aws/account/model/StartPrimaryEmailUpdateResult.h>
#include <aws/account/model/TooManyRequestsException.h>
#include <aws/account/model/ValidationException.h>
#include <aws/account/model/ValidationExceptionField.h>
#include <aws/account/model/ValidationExceptionReason.h>
#include <aws/account/model/VerifyPhoneNumberRequest.h>
#include <aws/account/model/VerifyPhoneNumberResult.h>

using AccountIncludeTest = ::testing::Test;

TEST_F(AccountIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::Account::AccountClient>("AccountIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
