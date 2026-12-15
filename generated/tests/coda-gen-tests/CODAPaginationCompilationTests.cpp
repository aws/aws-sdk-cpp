/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for CODA pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/coda/CODAClientPagination.h>
#include <aws/coda/CODAPaginationBase.h>
#include <aws/coda/model/ListCapabilityGrantsPaginationTraits.h>
#include <aws/coda/model/ListLinkedAccountsPaginationTraits.h>
#include <aws/coda/model/ListAccessGroupsPaginationTraits.h>
#include <aws/coda/model/ListCapabilitiesPaginationTraits.h>
#include <aws/coda/model/ListDelegationsPaginationTraits.h>
#include <aws/coda/model/ListPackagesPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class CODAPaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(CODAPaginationCompilationTest, CODAPaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
