/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for KiroAdmin pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/kiro-admin/KiroAdminClientPagination.h>
#include <aws/kiro-admin/KiroAdminPaginationBase.h>
#include <aws/kiro-admin/model/ListGroupsPaginationTraits.h>
#include <aws/kiro-admin/model/ListProfilesPaginationTraits.h>
#include <aws/kiro-admin/model/ListAssignmentsPaginationTraits.h>
#include <aws/kiro-admin/model/ListUsersPaginationTraits.h>
#include <aws/kiro-admin/model/ListCreditPurchasesPaginationTraits.h>
#include <aws/kiro-admin/model/ListUsageLimitsPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class KiroAdminPaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(KiroAdminPaginationCompilationTest, KiroAdminPaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
