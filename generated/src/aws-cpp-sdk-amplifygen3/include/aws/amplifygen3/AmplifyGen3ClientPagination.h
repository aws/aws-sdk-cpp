/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Client.h>
#include <aws/amplifygen3/model/GetEnvironmentsForNetworkConnectorPaginationTraits.h>
#include <aws/amplifygen3/model/ListAccessControlsPaginationTraits.h>
#include <aws/amplifygen3/model/ListAliasesPaginationTraits.h>
#include <aws/amplifygen3/model/ListApiKeysPaginationTraits.h>
#include <aws/amplifygen3/model/ListAppsPaginationTraits.h>
#include <aws/amplifygen3/model/ListBranchesPaginationTraits.h>
#include <aws/amplifygen3/model/ListDeploymentsForAppPaginationTraits.h>
#include <aws/amplifygen3/model/ListDeploymentsForEnvironmentPaginationTraits.h>
#include <aws/amplifygen3/model/ListDomainAssociationsForAccountPaginationTraits.h>
#include <aws/amplifygen3/model/ListDomainAssociationsForAppPaginationTraits.h>
#include <aws/amplifygen3/model/ListEnvironmentVariablesPaginationTraits.h>
#include <aws/amplifygen3/model/ListEnvironmentsPaginationTraits.h>
#include <aws/amplifygen3/model/ListGitBranchesPaginationTraits.h>
#include <aws/amplifygen3/model/ListGitConnectionsPaginationTraits.h>
#include <aws/amplifygen3/model/ListIntegrationConfigurationsPaginationTraits.h>
#include <aws/amplifygen3/model/ListIntegrationConnectionsPaginationTraits.h>
#include <aws/amplifygen3/model/ListIntegrationTypesPaginationTraits.h>
#include <aws/amplifygen3/model/ListNetworkConnectorsPaginationTraits.h>
#include <aws/amplifygen3/model/ListPlanViolationsPaginationTraits.h>
#include <aws/amplifygen3/model/ListRepositoriesPaginationTraits.h>
#include <aws/amplifygen3/model/ListSourceUploadsPaginationTraits.h>
#include <aws/core/utils/pagination/Paginator.h>

namespace Aws {
namespace AmplifyGen3 {

using GetEnvironmentsForNetworkConnectorPaginator =
    Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::GetEnvironmentsForNetworkConnectorRequest,
                                      Pagination::GetEnvironmentsForNetworkConnectorPaginationTraits<AmplifyGen3Client>>;
using ListAccessControlsPaginator = Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListAccessControlsRequest,
                                                                      Pagination::ListAccessControlsPaginationTraits<AmplifyGen3Client>>;
using ListAliasesPaginator = Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListAliasesRequest,
                                                               Pagination::ListAliasesPaginationTraits<AmplifyGen3Client>>;
using ListApiKeysPaginator = Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListApiKeysRequest,
                                                               Pagination::ListApiKeysPaginationTraits<AmplifyGen3Client>>;
using ListAppsPaginator =
    Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListAppsRequest, Pagination::ListAppsPaginationTraits<AmplifyGen3Client>>;
using ListBranchesPaginator = Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListBranchesRequest,
                                                                Pagination::ListBranchesPaginationTraits<AmplifyGen3Client>>;
using ListDeploymentsForAppPaginator =
    Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListDeploymentsForAppRequest,
                                      Pagination::ListDeploymentsForAppPaginationTraits<AmplifyGen3Client>>;
using ListDeploymentsForEnvironmentPaginator =
    Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListDeploymentsForEnvironmentRequest,
                                      Pagination::ListDeploymentsForEnvironmentPaginationTraits<AmplifyGen3Client>>;
using ListDomainAssociationsForAccountPaginator =
    Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListDomainAssociationsForAccountRequest,
                                      Pagination::ListDomainAssociationsForAccountPaginationTraits<AmplifyGen3Client>>;
using ListDomainAssociationsForAppPaginator =
    Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListDomainAssociationsForAppRequest,
                                      Pagination::ListDomainAssociationsForAppPaginationTraits<AmplifyGen3Client>>;
using ListEnvironmentsPaginator = Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListEnvironmentsRequest,
                                                                    Pagination::ListEnvironmentsPaginationTraits<AmplifyGen3Client>>;
using ListEnvironmentVariablesPaginator =
    Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListEnvironmentVariablesRequest,
                                      Pagination::ListEnvironmentVariablesPaginationTraits<AmplifyGen3Client>>;
using ListGitBranchesPaginator = Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListGitBranchesRequest,
                                                                   Pagination::ListGitBranchesPaginationTraits<AmplifyGen3Client>>;
using ListGitConnectionsPaginator = Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListGitConnectionsRequest,
                                                                      Pagination::ListGitConnectionsPaginationTraits<AmplifyGen3Client>>;
using ListIntegrationConfigurationsPaginator =
    Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListIntegrationConfigurationsRequest,
                                      Pagination::ListIntegrationConfigurationsPaginationTraits<AmplifyGen3Client>>;
using ListIntegrationConnectionsPaginator =
    Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListIntegrationConnectionsRequest,
                                      Pagination::ListIntegrationConnectionsPaginationTraits<AmplifyGen3Client>>;
using ListIntegrationTypesPaginator =
    Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListIntegrationTypesRequest,
                                      Pagination::ListIntegrationTypesPaginationTraits<AmplifyGen3Client>>;
using ListNetworkConnectorsPaginator =
    Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListNetworkConnectorsRequest,
                                      Pagination::ListNetworkConnectorsPaginationTraits<AmplifyGen3Client>>;
using ListPlanViolationsPaginator = Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListPlanViolationsRequest,
                                                                      Pagination::ListPlanViolationsPaginationTraits<AmplifyGen3Client>>;
using ListRepositoriesPaginator = Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListRepositoriesRequest,
                                                                    Pagination::ListRepositoriesPaginationTraits<AmplifyGen3Client>>;
using ListSourceUploadsPaginator = Aws::Utils::Pagination::Paginator<AmplifyGen3Client, Model::ListSourceUploadsRequest,
                                                                     Pagination::ListSourceUploadsPaginationTraits<AmplifyGen3Client>>;

}  // namespace AmplifyGen3
}  // namespace Aws
