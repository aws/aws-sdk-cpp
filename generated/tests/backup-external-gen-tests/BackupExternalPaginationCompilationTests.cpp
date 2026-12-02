/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for BackupExternal pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/backup-external/BackupExternalClientPagination.h>
#include <aws/backup-external/BackupExternalPaginationBase.h>
#include <aws/backup-external/model/ListResourceTargetsPaginationTraits.h>
#include <aws/backup-external/model/ListResourceProvidersPaginationTraits.h>
#include <aws/backup-external/model/ListDisksPaginationTraits.h>
#include <aws/backup-external/model/ListNodesPaginationTraits.h>
#include <aws/backup-external/model/ListAppliancesPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class BackupExternalPaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(BackupExternalPaginationCompilationTest, BackupExternalPaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
