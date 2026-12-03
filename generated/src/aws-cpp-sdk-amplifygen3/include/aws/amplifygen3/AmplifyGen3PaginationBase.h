/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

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
#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>

#include <memory>

namespace Aws {
namespace AmplifyGen3 {

template <typename DerivedClient>
class AmplifyGen3PaginationBase {
 public:
  /**
   * Create a paginator for GetEnvironmentsForNetworkConnector operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetEnvironmentsForNetworkConnectorRequest,
                                    Pagination::GetEnvironmentsForNetworkConnectorPaginationTraits<DerivedClient>>
  GetEnvironmentsForNetworkConnectorPaginator(const Model::GetEnvironmentsForNetworkConnectorRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetEnvironmentsForNetworkConnectorRequest,
                                             Pagination::GetEnvironmentsForNetworkConnectorPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAccessControls operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAccessControlsRequest,
                                    Pagination::ListAccessControlsPaginationTraits<DerivedClient>>
  ListAccessControlsPaginator(const Model::ListAccessControlsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAccessControlsRequest,
                                             Pagination::ListAccessControlsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAliases operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAliasesRequest, Pagination::ListAliasesPaginationTraits<DerivedClient>>
  ListAliasesPaginator(const Model::ListAliasesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAliasesRequest,
                                             Pagination::ListAliasesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for ListApiKeys operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListApiKeysRequest, Pagination::ListApiKeysPaginationTraits<DerivedClient>>
  ListApiKeysPaginator(const Model::ListApiKeysRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListApiKeysRequest,
                                             Pagination::ListApiKeysPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for ListApps operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAppsRequest, Pagination::ListAppsPaginationTraits<DerivedClient>>
  ListAppsPaginator(const Model::ListAppsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAppsRequest, Pagination::ListAppsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListBranches operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBranchesRequest, Pagination::ListBranchesPaginationTraits<DerivedClient>>
  ListBranchesPaginator(const Model::ListBranchesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBranchesRequest,
                                             Pagination::ListBranchesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }

  /**
   * Create a paginator for ListDeploymentsForApp operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDeploymentsForAppRequest,
                                    Pagination::ListDeploymentsForAppPaginationTraits<DerivedClient>>
  ListDeploymentsForAppPaginator(const Model::ListDeploymentsForAppRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDeploymentsForAppRequest,
                                             Pagination::ListDeploymentsForAppPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListDeploymentsForEnvironment operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDeploymentsForEnvironmentRequest,
                                    Pagination::ListDeploymentsForEnvironmentPaginationTraits<DerivedClient>>
  ListDeploymentsForEnvironmentPaginator(const Model::ListDeploymentsForEnvironmentRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDeploymentsForEnvironmentRequest,
                                             Pagination::ListDeploymentsForEnvironmentPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListDomainAssociationsForAccount operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDomainAssociationsForAccountRequest,
                                    Pagination::ListDomainAssociationsForAccountPaginationTraits<DerivedClient>>
  ListDomainAssociationsForAccountPaginator(const Model::ListDomainAssociationsForAccountRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDomainAssociationsForAccountRequest,
                                             Pagination::ListDomainAssociationsForAccountPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListDomainAssociationsForApp operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDomainAssociationsForAppRequest,
                                    Pagination::ListDomainAssociationsForAppPaginationTraits<DerivedClient>>
  ListDomainAssociationsForAppPaginator(const Model::ListDomainAssociationsForAppRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDomainAssociationsForAppRequest,
                                             Pagination::ListDomainAssociationsForAppPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListEnvironments operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEnvironmentsRequest,
                                    Pagination::ListEnvironmentsPaginationTraits<DerivedClient>>
  ListEnvironmentsPaginator(const Model::ListEnvironmentsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEnvironmentsRequest,
                                             Pagination::ListEnvironmentsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListEnvironmentVariables operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEnvironmentVariablesRequest,
                                    Pagination::ListEnvironmentVariablesPaginationTraits<DerivedClient>>
  ListEnvironmentVariablesPaginator(const Model::ListEnvironmentVariablesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEnvironmentVariablesRequest,
                                             Pagination::ListEnvironmentVariablesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListGitBranches operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListGitBranchesRequest,
                                    Pagination::ListGitBranchesPaginationTraits<DerivedClient>>
  ListGitBranchesPaginator(const Model::ListGitBranchesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListGitBranchesRequest,
                                             Pagination::ListGitBranchesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListGitConnections operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListGitConnectionsRequest,
                                    Pagination::ListGitConnectionsPaginationTraits<DerivedClient>>
  ListGitConnectionsPaginator(const Model::ListGitConnectionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListGitConnectionsRequest,
                                             Pagination::ListGitConnectionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListIntegrationConfigurations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIntegrationConfigurationsRequest,
                                    Pagination::ListIntegrationConfigurationsPaginationTraits<DerivedClient>>
  ListIntegrationConfigurationsPaginator(const Model::ListIntegrationConfigurationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIntegrationConfigurationsRequest,
                                             Pagination::ListIntegrationConfigurationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListIntegrationConnections operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIntegrationConnectionsRequest,
                                    Pagination::ListIntegrationConnectionsPaginationTraits<DerivedClient>>
  ListIntegrationConnectionsPaginator(const Model::ListIntegrationConnectionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIntegrationConnectionsRequest,
                                             Pagination::ListIntegrationConnectionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListIntegrationTypes operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIntegrationTypesRequest,
                                    Pagination::ListIntegrationTypesPaginationTraits<DerivedClient>>
  ListIntegrationTypesPaginator(const Model::ListIntegrationTypesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIntegrationTypesRequest,
                                             Pagination::ListIntegrationTypesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListNetworkConnectors operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListNetworkConnectorsRequest,
                                    Pagination::ListNetworkConnectorsPaginationTraits<DerivedClient>>
  ListNetworkConnectorsPaginator(const Model::ListNetworkConnectorsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListNetworkConnectorsRequest,
                                             Pagination::ListNetworkConnectorsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPlanViolations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPlanViolationsRequest,
                                    Pagination::ListPlanViolationsPaginationTraits<DerivedClient>>
  ListPlanViolationsPaginator(const Model::ListPlanViolationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPlanViolationsRequest,
                                             Pagination::ListPlanViolationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListRepositories operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRepositoriesRequest,
                                    Pagination::ListRepositoriesPaginationTraits<DerivedClient>>
  ListRepositoriesPaginator(const Model::ListRepositoriesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListRepositoriesRequest,
                                             Pagination::ListRepositoriesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListSourceUploads operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSourceUploadsRequest,
                                    Pagination::ListSourceUploadsPaginationTraits<DerivedClient>>
  ListSourceUploadsPaginator(const Model::ListSourceUploadsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSourceUploadsRequest,
                                             Pagination::ListSourceUploadsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace AmplifyGen3
}  // namespace Aws
