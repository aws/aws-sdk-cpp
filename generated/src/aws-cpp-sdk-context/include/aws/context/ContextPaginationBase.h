/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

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
#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>

#include <memory>

namespace Aws {
namespace Context {

template <typename DerivedClient>
class ContextPaginationBase {
 public:
  /**
   * Create a paginator for ListAgentContexts operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgentContextsRequest,
                                    Pagination::ListAgentContextsPaginationTraits<DerivedClient>>
  ListAgentContextsPaginator(const Model::ListAgentContextsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAgentContextsRequest,
                                             Pagination::ListAgentContextsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListChangeSetOperations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListChangeSetOperationsRequest,
                                    Pagination::ListChangeSetOperationsPaginationTraits<DerivedClient>>
  ListChangeSetOperationsPaginator(const Model::ListChangeSetOperationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListChangeSetOperationsRequest,
                                             Pagination::ListChangeSetOperationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListChangeSets operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListChangeSetsRequest, Pagination::ListChangeSetsPaginationTraits<DerivedClient>>
  ListChangeSetsPaginator(const Model::ListChangeSetsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListChangeSetsRequest,
                                             Pagination::ListChangeSetsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for ListConnections operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListConnectionsRequest,
                                    Pagination::ListConnectionsPaginationTraits<DerivedClient>>
  ListConnectionsPaginator(const Model::ListConnectionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListConnectionsRequest,
                                             Pagination::ListConnectionsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListCurationPolicies operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCurationPoliciesRequest,
                                    Pagination::ListCurationPoliciesPaginationTraits<DerivedClient>>
  ListCurationPoliciesPaginator(const Model::ListCurationPoliciesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCurationPoliciesRequest,
                                             Pagination::ListCurationPoliciesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListCurationProposals operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCurationProposalsRequest,
                                    Pagination::ListCurationProposalsPaginationTraits<DerivedClient>>
  ListCurationProposalsPaginator(const Model::ListCurationProposalsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCurationProposalsRequest,
                                             Pagination::ListCurationProposalsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListOntologies operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListOntologiesRequest, Pagination::ListOntologiesPaginationTraits<DerivedClient>>
  ListOntologiesPaginator(const Model::ListOntologiesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListOntologiesRequest,
                                             Pagination::ListOntologiesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for ListOntologyInductions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListOntologyInductionsRequest,
                                    Pagination::ListOntologyInductionsPaginationTraits<DerivedClient>>
  ListOntologyInductionsPaginator(const Model::ListOntologyInductionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListOntologyInductionsRequest,
                                             Pagination::ListOntologyInductionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListTasks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTasksRequest, Pagination::ListTasksPaginationTraits<DerivedClient>>
  ListTasksPaginator(const Model::ListTasksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTasksRequest, Pagination::ListTasksPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for SearchAgentContext operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchAgentContextRequest,
                                    Pagination::SearchAgentContextPaginationTraits<DerivedClient>>
  SearchAgentContextPaginator(const Model::SearchAgentContextRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::SearchAgentContextRequest,
                                             Pagination::SearchAgentContextPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for TraverseAgentContext operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::TraverseAgentContextRequest,
                                    Pagination::TraverseAgentContextPaginationTraits<DerivedClient>>
  TraverseAgentContextPaginator(const Model::TraverseAgentContextRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::TraverseAgentContextRequest,
                                             Pagination::TraverseAgentContextPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace Context
}  // namespace Aws
