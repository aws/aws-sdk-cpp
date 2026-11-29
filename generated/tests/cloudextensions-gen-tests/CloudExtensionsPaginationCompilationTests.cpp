/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for CloudExtensions pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/cloudextensions/CloudExtensionsClientPagination.h>
#include <aws/cloudextensions/CloudExtensionsPaginationBase.h>
#include <aws/cloudextensions/model/ListExtensionsPaginationTraits.h>
#include <aws/cloudextensions/model/ListExtensionVersionsPaginationTraits.h>
#include <aws/cloudextensions/model/ListProfileEntriesPaginationTraits.h>
#include <aws/cloudextensions/model/ListProfilesPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class CloudExtensionsPaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(CloudExtensionsPaginationCompilationTest, CloudExtensionsPaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
