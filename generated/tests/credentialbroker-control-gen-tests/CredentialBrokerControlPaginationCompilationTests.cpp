/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for CredentialBrokerControl pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/credentialbroker-control/CredentialBrokerControlClientPagination.h>
#include <aws/credentialbroker-control/CredentialBrokerControlPaginationBase.h>
#include <aws/credentialbroker-control/model/ListCredentialProviderPoolsPaginationTraits.h>
#include <aws/credentialbroker-control/model/ListCredentialProvidersPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class CredentialBrokerControlPaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(CredentialBrokerControlPaginationCompilationTest, CredentialBrokerControlPaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
