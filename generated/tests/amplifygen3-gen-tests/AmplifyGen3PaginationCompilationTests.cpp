/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for AmplifyGen3 pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/amplifygen3/AmplifyGen3ClientPagination.h>
#include <aws/amplifygen3/AmplifyGen3PaginationBase.h>
#include <aws/amplifygen3/model/ListIntegrationConfigurationsPaginationTraits.h>
#include <aws/amplifygen3/model/ListGitBranchesPaginationTraits.h>
#include <aws/amplifygen3/model/ListAppsPaginationTraits.h>
#include <aws/amplifygen3/model/ListAccessControlsPaginationTraits.h>
#include <aws/amplifygen3/model/ListApiKeysPaginationTraits.h>
#include <aws/amplifygen3/model/ListDeploymentsForAppPaginationTraits.h>
#include <aws/amplifygen3/model/ListRepositoriesPaginationTraits.h>
#include <aws/amplifygen3/model/ListDomainAssociationsForAppPaginationTraits.h>
#include <aws/amplifygen3/model/ListNetworkConnectorsPaginationTraits.h>
#include <aws/amplifygen3/model/ListAliasesPaginationTraits.h>
#include <aws/amplifygen3/model/ListBranchesPaginationTraits.h>
#include <aws/amplifygen3/model/ListDeploymentsForEnvironmentPaginationTraits.h>
#include <aws/amplifygen3/model/ListEnvironmentVariablesPaginationTraits.h>
#include <aws/amplifygen3/model/ListIntegrationConnectionsPaginationTraits.h>
#include <aws/amplifygen3/model/ListGitConnectionsPaginationTraits.h>
#include <aws/amplifygen3/model/ListSourceUploadsPaginationTraits.h>
#include <aws/amplifygen3/model/ListPlanViolationsPaginationTraits.h>
#include <aws/amplifygen3/model/ListDomainAssociationsForAccountPaginationTraits.h>
#include <aws/amplifygen3/model/ListEnvironmentsPaginationTraits.h>
#include <aws/amplifygen3/model/GetEnvironmentsForNetworkConnectorPaginationTraits.h>
#include <aws/amplifygen3/model/ListIntegrationTypesPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class AmplifyGen3PaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(AmplifyGen3PaginationCompilationTest, AmplifyGen3PaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
