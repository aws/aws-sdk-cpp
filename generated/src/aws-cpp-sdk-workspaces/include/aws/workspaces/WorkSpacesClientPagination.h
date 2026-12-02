/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/workspaces/WorkSpacesClient.h>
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

namespace Aws {
namespace WorkSpaces {

using DescribeApplicationAssociationsPaginator =
    Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::DescribeApplicationAssociationsRequest,
                                      Pagination::DescribeApplicationAssociationsPaginationTraits<WorkSpacesClient>>;
using DescribeApplicationsPaginator = Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::DescribeApplicationsRequest,
                                                                        Pagination::DescribeApplicationsPaginationTraits<WorkSpacesClient>>;
using DescribeWorkspaceBundlesPaginator =
    Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::DescribeWorkspaceBundlesRequest,
                                      Pagination::DescribeWorkspaceBundlesPaginationTraits<WorkSpacesClient>>;
using DescribeWorkspaceDirectoriesPaginator =
    Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::DescribeWorkspaceDirectoriesRequest,
                                      Pagination::DescribeWorkspaceDirectoriesPaginationTraits<WorkSpacesClient>>;
using DescribeWorkspacesPaginator = Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::DescribeWorkspacesRequest,
                                                                      Pagination::DescribeWorkspacesPaginationTraits<WorkSpacesClient>>;
using ListAccountLinksPaginator = Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::ListAccountLinksRequest,
                                                                    Pagination::ListAccountLinksPaginationTraits<WorkSpacesClient>>;
using ListAccountModelsPaginator = Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::ListAccountModelsRequest,
                                                                     Pagination::ListAccountModelsPaginationTraits<WorkSpacesClient>>;
using ListAgentEnforcedPoliciesPaginator =
    Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::ListAgentEnforcedPoliciesRequest,
                                      Pagination::ListAgentEnforcedPoliciesPaginationTraits<WorkSpacesClient>>;
using ListAgenticConnectorsPaginator =
    Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::ListAgenticConnectorsRequest,
                                      Pagination::ListAgenticConnectorsPaginationTraits<WorkSpacesClient>>;
using ListAgenticContextsPaginator = Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::ListAgenticContextsRequest,
                                                                       Pagination::ListAgenticContextsPaginationTraits<WorkSpacesClient>>;
using ListAgenticPersonaConfigurationsPaginator =
    Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::ListAgenticPersonaConfigurationsRequest,
                                      Pagination::ListAgenticPersonaConfigurationsPaginationTraits<WorkSpacesClient>>;
using ListSupportedModelsPaginator = Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::ListSupportedModelsRequest,
                                                                       Pagination::ListSupportedModelsPaginationTraits<WorkSpacesClient>>;
using ListWorkspaceEnforcedPoliciesPaginator =
    Aws::Utils::Pagination::Paginator<WorkSpacesClient, Model::ListWorkspaceEnforcedPoliciesRequest,
                                      Pagination::ListWorkspaceEnforcedPoliciesPaginationTraits<WorkSpacesClient>>;

}  // namespace WorkSpaces
}  // namespace Aws
