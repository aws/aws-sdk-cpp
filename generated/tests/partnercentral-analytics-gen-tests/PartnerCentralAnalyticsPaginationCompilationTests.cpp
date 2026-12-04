/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for PartnerCentralAnalytics pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/partnercentral-analytics/PartnerCentralAnalyticsClientPagination.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsPaginationBase.h>
#include <aws/partnercentral-analytics/model/ListDataSubscriptionsPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class PartnerCentralAnalyticsPaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(PartnerCentralAnalyticsPaginationCompilationTest, PartnerCentralAnalyticsPaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
