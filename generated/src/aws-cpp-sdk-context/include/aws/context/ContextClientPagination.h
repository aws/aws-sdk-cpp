/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextClient.h>
#include <aws/context/model/ListAgentContextsPaginationTraits.h>
#include <aws/context/model/ListChangeSetOperationsPaginationTraits.h>
#include <aws/context/model/ListChangeSetsPaginationTraits.h>
#include <aws/context/model/ListConnectionsPaginationTraits.h>
#include <aws/context/model/ListCurationPoliciesPaginationTraits.h>
#include <aws/context/model/ListCurationProposalsPaginationTraits.h>
#include <aws/context/model/ListOntologiesPaginationTraits.h>
#include <aws/context/model/ListOntologyInductionsPaginationTraits.h>
#include <aws/context/model/ListTasksPaginationTraits.h>
#include <aws/context/model/SearchAgentContextPaginationTraits.h>
#include <aws/context/model/TraverseAgentContextPaginationTraits.h>
#include <aws/core/utils/pagination/Paginator.h>

namespace Aws {
namespace Context {

using ListAgentContextsPaginator = Aws::Utils::Pagination::Paginator<ContextClient, Model::ListAgentContextsRequest,
                                                                     Pagination::ListAgentContextsPaginationTraits<ContextClient>>;
using ListChangeSetOperationsPaginator =
    Aws::Utils::Pagination::Paginator<ContextClient, Model::ListChangeSetOperationsRequest,
                                      Pagination::ListChangeSetOperationsPaginationTraits<ContextClient>>;
using ListChangeSetsPaginator = Aws::Utils::Pagination::Paginator<ContextClient, Model::ListChangeSetsRequest,
                                                                  Pagination::ListChangeSetsPaginationTraits<ContextClient>>;
using ListConnectionsPaginator = Aws::Utils::Pagination::Paginator<ContextClient, Model::ListConnectionsRequest,
                                                                   Pagination::ListConnectionsPaginationTraits<ContextClient>>;
using ListCurationPoliciesPaginator = Aws::Utils::Pagination::Paginator<ContextClient, Model::ListCurationPoliciesRequest,
                                                                        Pagination::ListCurationPoliciesPaginationTraits<ContextClient>>;
using ListCurationProposalsPaginator = Aws::Utils::Pagination::Paginator<ContextClient, Model::ListCurationProposalsRequest,
                                                                         Pagination::ListCurationProposalsPaginationTraits<ContextClient>>;
using ListOntologiesPaginator = Aws::Utils::Pagination::Paginator<ContextClient, Model::ListOntologiesRequest,
                                                                  Pagination::ListOntologiesPaginationTraits<ContextClient>>;
using ListOntologyInductionsPaginator =
    Aws::Utils::Pagination::Paginator<ContextClient, Model::ListOntologyInductionsRequest,
                                      Pagination::ListOntologyInductionsPaginationTraits<ContextClient>>;
using ListTasksPaginator =
    Aws::Utils::Pagination::Paginator<ContextClient, Model::ListTasksRequest, Pagination::ListTasksPaginationTraits<ContextClient>>;
using SearchAgentContextPaginator = Aws::Utils::Pagination::Paginator<ContextClient, Model::SearchAgentContextRequest,
                                                                      Pagination::SearchAgentContextPaginationTraits<ContextClient>>;
using TraverseAgentContextPaginator = Aws::Utils::Pagination::Paginator<ContextClient, Model::TraverseAgentContextRequest,
                                                                        Pagination::TraverseAgentContextPaginationTraits<ContextClient>>;

}  // namespace Context
}  // namespace Aws
