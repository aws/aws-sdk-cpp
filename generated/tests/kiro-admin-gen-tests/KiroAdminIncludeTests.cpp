/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/kiro-admin/KiroAdminClient.h>
#include <aws/kiro-admin/KiroAdminClientPagination.h>
#include <aws/kiro-admin/KiroAdminEndpointProvider.h>
#include <aws/kiro-admin/KiroAdminErrorMarshaller.h>
#include <aws/kiro-admin/KiroAdminErrors.h>
#include <aws/kiro-admin/KiroAdminPaginationBase.h>
#include <aws/kiro-admin/KiroAdminRequest.h>
#include <aws/kiro-admin/KiroAdminServiceClientModel.h>
#include <aws/kiro-admin/KiroAdminWaiter.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/internal/KiroAdminEndpointRules.h>
#include <aws/kiro-admin/model/AssignmentCategory.h>
#include <aws/kiro-admin/model/AssignmentSummary.h>
#include <aws/kiro-admin/model/AssignmentType.h>
#include <aws/kiro-admin/model/BatchDescribeErrorCode.h>
#include <aws/kiro-admin/model/BatchDescribeGroupsError.h>
#include <aws/kiro-admin/model/BatchDescribeGroupsRequest.h>
#include <aws/kiro-admin/model/BatchDescribeGroupsResult.h>
#include <aws/kiro-admin/model/BatchDescribeUsersError.h>
#include <aws/kiro-admin/model/BatchDescribeUsersRequest.h>
#include <aws/kiro-admin/model/BatchDescribeUsersResult.h>
#include <aws/kiro-admin/model/CreateAssignmentRequest.h>
#include <aws/kiro-admin/model/CreateAssignmentResult.h>
#include <aws/kiro-admin/model/CreateProfileRequest.h>
#include <aws/kiro-admin/model/CreateProfileResult.h>
#include <aws/kiro-admin/model/CreditPool.h>
#include <aws/kiro-admin/model/CreditPurchase.h>
#include <aws/kiro-admin/model/CreditPurchaseSource.h>
#include <aws/kiro-admin/model/CreditPurchaseStatus.h>
#include <aws/kiro-admin/model/DeleteAssignmentRequest.h>
#include <aws/kiro-admin/model/DeleteAssignmentResult.h>
#include <aws/kiro-admin/model/DeleteProfileRequest.h>
#include <aws/kiro-admin/model/DeleteProfileResult.h>
#include <aws/kiro-admin/model/DeletionMode.h>
#include <aws/kiro-admin/model/DeletionScope.h>
#include <aws/kiro-admin/model/ExternalIdentityDetails.h>
#include <aws/kiro-admin/model/ExternalIdentitySource.h>
#include <aws/kiro-admin/model/GetPaymentModelEligibilityRequest.h>
#include <aws/kiro-admin/model/GetPaymentModelEligibilityResult.h>
#include <aws/kiro-admin/model/Group.h>
#include <aws/kiro-admin/model/IdentityDetails.h>
#include <aws/kiro-admin/model/IdentitySource.h>
#include <aws/kiro-admin/model/ListAssignmentsPaginationTraits.h>
#include <aws/kiro-admin/model/ListAssignmentsRequest.h>
#include <aws/kiro-admin/model/ListAssignmentsResult.h>
#include <aws/kiro-admin/model/ListCreditPurchasesPaginationTraits.h>
#include <aws/kiro-admin/model/ListCreditPurchasesRequest.h>
#include <aws/kiro-admin/model/ListCreditPurchasesResult.h>
#include <aws/kiro-admin/model/ListGroupsPaginationTraits.h>
#include <aws/kiro-admin/model/ListGroupsRequest.h>
#include <aws/kiro-admin/model/ListGroupsResult.h>
#include <aws/kiro-admin/model/ListProfilesPaginationTraits.h>
#include <aws/kiro-admin/model/ListProfilesRequest.h>
#include <aws/kiro-admin/model/ListProfilesResult.h>
#include <aws/kiro-admin/model/ListUsageLimitsPaginationTraits.h>
#include <aws/kiro-admin/model/ListUsageLimitsRequest.h>
#include <aws/kiro-admin/model/ListUsageLimitsResult.h>
#include <aws/kiro-admin/model/ListUsersPaginationTraits.h>
#include <aws/kiro-admin/model/ListUsersRequest.h>
#include <aws/kiro-admin/model/ListUsersResult.h>
#include <aws/kiro-admin/model/Name.h>
#include <aws/kiro-admin/model/OIDCClaimKeys.h>
#include <aws/kiro-admin/model/PaymentModel.h>
#include <aws/kiro-admin/model/PrincipalType.h>
#include <aws/kiro-admin/model/Profile.h>
#include <aws/kiro-admin/model/ProfileStatus.h>
#include <aws/kiro-admin/model/RecommendationsWithReferencesPreference.h>
#include <aws/kiro-admin/model/ReferenceTrackerConfiguration.h>
#include <aws/kiro-admin/model/ResourceType.h>
#include <aws/kiro-admin/model/SSOIdentityDetails.h>
#include <aws/kiro-admin/model/SSOIdentitySource.h>
#include <aws/kiro-admin/model/SetUsageLimitRequest.h>
#include <aws/kiro-admin/model/SetUsageLimitResult.h>
#include <aws/kiro-admin/model/SubscriptionStartType.h>
#include <aws/kiro-admin/model/SubscriptionType.h>
#include <aws/kiro-admin/model/Tag.h>
#include <aws/kiro-admin/model/UpdateAssignmentRequest.h>
#include <aws/kiro-admin/model/UpdateAssignmentResult.h>
#include <aws/kiro-admin/model/UpdateProfileRequest.h>
#include <aws/kiro-admin/model/UpdateProfileResult.h>
#include <aws/kiro-admin/model/UsageLimitScope.h>
#include <aws/kiro-admin/model/UsageLimitSummary.h>
#include <aws/kiro-admin/model/User.h>
#include <aws/kiro-admin/model/ValidationException.h>
#include <aws/kiro-admin/model/ValidationExceptionReason.h>

using KiroAdminIncludeTest = ::testing::Test;

TEST_F(KiroAdminIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::KiroAdmin::KiroAdminClient>("KiroAdminIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
