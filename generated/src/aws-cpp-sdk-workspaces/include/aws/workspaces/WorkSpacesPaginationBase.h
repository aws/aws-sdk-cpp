/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/workspaces/model/DescribeApplicationAssociationsPaginationTraits.h>
#include <aws/workspaces/model/DescribeApplicationsPaginationTraits.h>
#include <aws/workspaces/model/DescribeWorkspaceBundlesPaginationTraits.h>
#include <aws/workspaces/model/DescribeWorkspaceDirectoriesPaginationTraits.h>
#include <aws/workspaces/model/DescribeWorkspacesPaginationTraits.h>
#include <aws/workspaces/model/ListAccountLinksPaginationTraits.h>
#include <aws/workspaces/model/ListAccountModelsPaginationTraits.h>
#include <aws/workspaces/model/ListAgentEnforcedPoliciesPaginationTraits.h>
#include <aws/workspaces/model/ListAgenticConnectorsPaginationTraits.h>
#include <aws/workspaces/model/ListAgenticContextsPaginationTraits.h>
#include <aws/workspaces/model/ListAgenticPersonaConfigurationsPaginationTraits.h>
#include <aws/workspaces/model/ListSupportedModelsPaginationTraits.h>
#include <aws/workspaces/model/ListWorkspaceEnforcedPoliciesPaginationTraits.h>

#include <memory>

namespace Aws {
namespace WorkSpaces {

template <typename DerivedClient>
class WorkSpacesPaginationBase {
 public:
  /**
   * Create a paginator for DescribeApplicationAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeApplicationAssociationsRequest,
                                    Pagination::DescribeApplicationAssociationsPaginationTraits<DerivedClient>>
  DescribeApplicationAssociationsPaginator(const Model::DescribeApplicationAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeApplicationAssociationsRequest,
                                             Pagination::DescribeApplicationAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for DescribeApplications operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeApplicationsRequest,
                                    Pagination::DescribeApplicationsPaginationTraits<DerivedClient>>
  DescribeApplicationsPaginator(const Model::DescribeApplicationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeApplicationsRequest,
                                             Pagination::DescribeApplicationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for DescribeWorkspaceBundles operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeWorkspaceBundlesRequest,
                                    Pagination::DescribeWorkspaceBundlesPaginationTraits<DerivedClient>>
  DescribeWorkspaceBundlesPaginator(const Model::DescribeWorkspaceBundlesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeWorkspaceBundlesRequest,
                                             Pagination::DescribeWorkspaceBundlesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for DescribeWorkspaceDirectories operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeWorkspaceDirectoriesRequest,
                                    Pagination::DescribeWorkspaceDirectoriesPaginationTraits<DerivedClient>>
  DescribeWorkspaceDirectoriesPaginator(const Model::DescribeWorkspaceDirectoriesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeWorkspaceDirectoriesRequest,
                                             Pagination::DescribeWorkspaceDirectoriesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for DescribeWorkspaces operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeWorkspacesRequest,
                                    Pagination::DescribeWorkspacesPaginationTraits<DerivedClient>>
  DescribeWorkspacesPaginator(const Model::DescribeWorkspacesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeWorkspacesRequest,
                                             Pagination::DescribeWorkspacesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAccountLinks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAccountLinksRequest,
                                    Pagination::ListAccountLinksPaginationTraits<DerivedClient>>
  ListAccountLinksPaginator(const Model::ListAccountLinksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAccountLinksRequest,
                                             Pagination::ListAccountLinksPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListAccountModels operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAccountModelsRequest,
                                    Pagination::ListAccountModelsPaginationTraits<DerivedClient>>
  ListAccountModelsPaginator(const Model::ListAccountModelsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAccountModelsRequest,
                                             Pagination::ListAccountModelsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAgentEnforcedPolicies operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgentEnforcedPoliciesRequest,
                                    Pagination::ListAgentEnforcedPoliciesPaginationTraits<DerivedClient>>
  ListAgentEnforcedPoliciesPaginator(const Model::ListAgentEnforcedPoliciesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgentEnforcedPoliciesRequest,
                                             Pagination::ListAgentEnforcedPoliciesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAgenticConnectors operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgenticConnectorsRequest,
                                    Pagination::ListAgenticConnectorsPaginationTraits<DerivedClient>>
  ListAgenticConnectorsPaginator(const Model::ListAgenticConnectorsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgenticConnectorsRequest,
                                             Pagination::ListAgenticConnectorsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAgenticContexts operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgenticContextsRequest,
                                    Pagination::ListAgenticContextsPaginationTraits<DerivedClient>>
  ListAgenticContextsPaginator(const Model::ListAgenticContextsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgenticContextsRequest,
                                             Pagination::ListAgenticContextsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAgenticPersonaConfigurations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgenticPersonaConfigurationsRequest,
                                    Pagination::ListAgenticPersonaConfigurationsPaginationTraits<DerivedClient>>
  ListAgenticPersonaConfigurationsPaginator(const Model::ListAgenticPersonaConfigurationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgenticPersonaConfigurationsRequest,
                                             Pagination::ListAgenticPersonaConfigurationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListSupportedModels operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSupportedModelsRequest,
                                    Pagination::ListSupportedModelsPaginationTraits<DerivedClient>>
  ListSupportedModelsPaginator(const Model::ListSupportedModelsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSupportedModelsRequest,
                                             Pagination::ListSupportedModelsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListWorkspaceEnforcedPolicies operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListWorkspaceEnforcedPoliciesRequest,
                                    Pagination::ListWorkspaceEnforcedPoliciesPaginationTraits<DerivedClient>>
  ListWorkspaceEnforcedPoliciesPaginator(const Model::ListWorkspaceEnforcedPoliciesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListWorkspaceEnforcedPoliciesRequest,
                                             Pagination::ListWorkspaceEnforcedPoliciesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace WorkSpaces
}  // namespace Aws
