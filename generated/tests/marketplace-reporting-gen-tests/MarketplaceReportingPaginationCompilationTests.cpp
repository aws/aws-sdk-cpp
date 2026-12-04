/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for MarketplaceReporting pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/marketplace-reporting/MarketplaceReportingClientPagination.h>
#include <aws/marketplace-reporting/MarketplaceReportingPaginationBase.h>
#include <aws/marketplace-reporting/model/ListDataSubscriptionsPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class MarketplaceReportingPaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(MarketplaceReportingPaginationCompilationTest, MarketplaceReportingPaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
