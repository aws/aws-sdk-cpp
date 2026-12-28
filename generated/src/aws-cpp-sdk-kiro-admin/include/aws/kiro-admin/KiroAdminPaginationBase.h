/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/kiro-admin/model/ListAssignmentsPaginationTraits.h>
#include <aws/kiro-admin/model/ListCreditPurchasesPaginationTraits.h>
#include <aws/kiro-admin/model/ListGroupsPaginationTraits.h>
#include <aws/kiro-admin/model/ListProfilesPaginationTraits.h>
#include <aws/kiro-admin/model/ListUsageLimitsPaginationTraits.h>
#include <aws/kiro-admin/model/ListUsersPaginationTraits.h>

#include <memory>

namespace Aws {
namespace KiroAdmin {

template <typename DerivedClient>
class KiroAdminPaginationBase {
 public:
  /**
   * Create a paginator for ListAssignments operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssignmentsRequest,
                                    Pagination::ListAssignmentsPaginationTraits<DerivedClient>>
  ListAssignmentsPaginator(const Model::ListAssignmentsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssignmentsRequest,
                                             Pagination::ListAssignmentsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListCreditPurchases operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCreditPurchasesRequest,
                                    Pagination::ListCreditPurchasesPaginationTraits<DerivedClient>>
  ListCreditPurchasesPaginator(const Model::ListCreditPurchasesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCreditPurchasesRequest,
                                             Pagination::ListCreditPurchasesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListGroups operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListGroupsRequest, Pagination::ListGroupsPaginationTraits<DerivedClient>>
  ListGroupsPaginator(const Model::ListGroupsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListGroupsRequest,
                                             Pagination::ListGroupsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                    request};
  }

  /**
   * Create a paginator for ListProfiles operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListProfilesRequest, Pagination::ListProfilesPaginationTraits<DerivedClient>>
  ListProfilesPaginator(const Model::ListProfilesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListProfilesRequest,
                                             Pagination::ListProfilesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }

  /**
   * Create a paginator for ListUsageLimits operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUsageLimitsRequest,
                                    Pagination::ListUsageLimitsPaginationTraits<DerivedClient>>
  ListUsageLimitsPaginator(const Model::ListUsageLimitsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUsageLimitsRequest,
                                             Pagination::ListUsageLimitsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListUsers operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUsersRequest, Pagination::ListUsersPaginationTraits<DerivedClient>>
  ListUsersPaginator(const Model::ListUsersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListUsersRequest, Pagination::ListUsersPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace KiroAdmin
}  // namespace Aws
