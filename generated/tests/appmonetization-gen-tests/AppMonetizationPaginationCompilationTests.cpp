/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for AppMonetization pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/appmonetization/AppMonetizationClientPagination.h>
#include <aws/appmonetization/AppMonetizationPaginationBase.h>
#include <aws/appmonetization/model/ListMetricsPaginationTraits.h>
#include <aws/appmonetization/model/ListPlansPaginationTraits.h>
#include <aws/appmonetization/model/ListThirdPartyCostsPaginationTraits.h>
#include <aws/appmonetization/model/ListOneTimePricesPaginationTraits.h>
#include <aws/appmonetization/model/GetSubscriptionHistoryPaginationTraits.h>
#include <aws/appmonetization/model/GetMetricUsagePaginationTraits.h>
#include <aws/appmonetization/model/ListAppsPaginationTraits.h>
#include <aws/appmonetization/model/ListSubscriptionsPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class AppMonetizationPaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(AppMonetizationPaginationCompilationTest, AppMonetizationPaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
