/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/startups/StartupsClient.h>
#include <aws/startups/StartupsEndpointProvider.h>
#include <aws/startups/StartupsErrorMarshaller.h>
#include <aws/startups/StartupsErrors.h>
#include <aws/startups/StartupsPaginationBase.h>
#include <aws/startups/StartupsRequest.h>
#include <aws/startups/StartupsServiceClientModel.h>
#include <aws/startups/StartupsWaiter.h>
#include <aws/startups/Startups_EXPORTS.h>
#include <aws/startups/internal/StartupsEndpointRules.h>
#include <aws/startups/model/CurrencyUnit.h>
#include <aws/startups/model/GetSpendSummaryRequest.h>
#include <aws/startups/model/GetSpendSummaryResult.h>
#include <aws/startups/model/InternalServerException.h>
#include <aws/startups/model/SpendSummaryCost.h>
#include <aws/startups/model/SpendSummaryCostBreakdownEntry.h>
#include <aws/startups/model/SpendSummaryCostResult.h>
#include <aws/startups/model/SpendSummaryCredits.h>
#include <aws/startups/model/SpendSummaryCreditsResult.h>
#include <aws/startups/model/SpendSummaryError.h>
#include <aws/startups/model/SpendSummaryErrorCode.h>
#include <aws/startups/model/SpendSummaryForecast.h>
#include <aws/startups/model/SpendSummaryForecastResult.h>
#include <aws/startups/model/ThrottlingException.h>

using StartupsIncludeTest = ::testing::Test;

TEST_F(StartupsIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::Startups::StartupsClient>("StartupsIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
