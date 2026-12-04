/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/marketplace-reporting/MarketplaceReportingClient.h>
#include <aws/marketplace-reporting/MarketplaceReportingClientPagination.h>
#include <aws/marketplace-reporting/MarketplaceReportingEndpointProvider.h>
#include <aws/marketplace-reporting/MarketplaceReportingErrorMarshaller.h>
#include <aws/marketplace-reporting/MarketplaceReportingErrors.h>
#include <aws/marketplace-reporting/MarketplaceReportingPaginationBase.h>
#include <aws/marketplace-reporting/MarketplaceReportingRequest.h>
#include <aws/marketplace-reporting/MarketplaceReportingServiceClientModel.h>
#include <aws/marketplace-reporting/MarketplaceReportingWaiter.h>
#include <aws/marketplace-reporting/MarketplaceReporting_EXPORTS.h>
#include <aws/marketplace-reporting/internal/MarketplaceReportingEndpointRules.h>
#include <aws/marketplace-reporting/model/CreateDataSubscriptionRequest.h>
#include <aws/marketplace-reporting/model/CreateDataSubscriptionResult.h>
#include <aws/marketplace-reporting/model/DataSubscriptionSummary.h>
#include <aws/marketplace-reporting/model/DeleteDataSubscriptionRequest.h>
#include <aws/marketplace-reporting/model/DeleteDataSubscriptionResult.h>
#include <aws/marketplace-reporting/model/DeliveryMethod.h>
#include <aws/marketplace-reporting/model/DeliveryStatus.h>
#include <aws/marketplace-reporting/model/GetBuyerDashboardRequest.h>
#include <aws/marketplace-reporting/model/GetBuyerDashboardResult.h>
#include <aws/marketplace-reporting/model/GetDataSubscriptionRequest.h>
#include <aws/marketplace-reporting/model/GetDataSubscriptionResult.h>
#include <aws/marketplace-reporting/model/ListDataSubscriptionsPaginationTraits.h>
#include <aws/marketplace-reporting/model/ListDataSubscriptionsRequest.h>
#include <aws/marketplace-reporting/model/ListDataSubscriptionsResult.h>
#include <aws/marketplace-reporting/model/ListTagsForResourceRequest.h>
#include <aws/marketplace-reporting/model/ListTagsForResourceResult.h>
#include <aws/marketplace-reporting/model/TagResourceRequest.h>
#include <aws/marketplace-reporting/model/TagResourceResult.h>
#include <aws/marketplace-reporting/model/UntagResourceRequest.h>
#include <aws/marketplace-reporting/model/UntagResourceResult.h>

using MarketplaceReportingIncludeTest = ::testing::Test;

TEST_F(MarketplaceReportingIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::MarketplaceReporting::MarketplaceReportingClient>("MarketplaceReportingIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
