/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/partnercentral-analytics/PartnerCentralAnalyticsClient.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsClientPagination.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsEndpointProvider.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsErrorMarshaller.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsErrors.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsPaginationBase.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsRequest.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsServiceClientModel.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsWaiter.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>
#include <aws/partnercentral-analytics/internal/PartnerCentralAnalyticsEndpointRules.h>
#include <aws/partnercentral-analytics/model/CreateDataSubscriptionRequest.h>
#include <aws/partnercentral-analytics/model/CreateDataSubscriptionResult.h>
#include <aws/partnercentral-analytics/model/DataSubscriptionSummary.h>
#include <aws/partnercentral-analytics/model/DeleteDataSubscriptionRequest.h>
#include <aws/partnercentral-analytics/model/DeleteDataSubscriptionResult.h>
#include <aws/partnercentral-analytics/model/DeliveryMethod.h>
#include <aws/partnercentral-analytics/model/DeliveryState.h>
#include <aws/partnercentral-analytics/model/DeliveryStatus.h>
#include <aws/partnercentral-analytics/model/GetDataSubscriptionRequest.h>
#include <aws/partnercentral-analytics/model/GetDataSubscriptionResult.h>
#include <aws/partnercentral-analytics/model/InitialDeliveryProgress.h>
#include <aws/partnercentral-analytics/model/ListDataSubscriptionsPaginationTraits.h>
#include <aws/partnercentral-analytics/model/ListDataSubscriptionsRequest.h>
#include <aws/partnercentral-analytics/model/ListDataSubscriptionsResult.h>
#include <aws/partnercentral-analytics/model/ListTagsForResourceRequest.h>
#include <aws/partnercentral-analytics/model/ListTagsForResourceResult.h>
#include <aws/partnercentral-analytics/model/TagResourceRequest.h>
#include <aws/partnercentral-analytics/model/TagResourceResult.h>
#include <aws/partnercentral-analytics/model/UntagResourceRequest.h>
#include <aws/partnercentral-analytics/model/UntagResourceResult.h>

using PartnerCentralAnalyticsIncludeTest = ::testing::Test;

TEST_F(PartnerCentralAnalyticsIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::PartnerCentralAnalytics::PartnerCentralAnalyticsClient>("PartnerCentralAnalyticsIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
