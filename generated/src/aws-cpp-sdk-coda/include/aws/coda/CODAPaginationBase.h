/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/coda/model/ListAccessGroupsPaginationTraits.h>
#include <aws/coda/model/ListCapabilitiesPaginationTraits.h>
#include <aws/coda/model/ListCapabilityGrantsPaginationTraits.h>
#include <aws/coda/model/ListDelegationsPaginationTraits.h>
#include <aws/coda/model/ListLinkedAccountsPaginationTraits.h>
#include <aws/coda/model/ListPackagesPaginationTraits.h>
#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>

#include <memory>

namespace Aws {
namespace CODA {

template <typename DerivedClient>
class CODAPaginationBase {
 public:
  /**
   * Create a paginator for ListAccessGroups operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAccessGroupsRequest,
                                    Pagination::ListAccessGroupsPaginationTraits<DerivedClient>>
  ListAccessGroupsPaginator(const Model::ListAccessGroupsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAccessGroupsRequest,
                                             Pagination::ListAccessGroupsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListCapabilities operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCapabilitiesRequest,
                                    Pagination::ListCapabilitiesPaginationTraits<DerivedClient>>
  ListCapabilitiesPaginator(const Model::ListCapabilitiesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCapabilitiesRequest,
                                             Pagination::ListCapabilitiesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListCapabilityGrants operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCapabilityGrantsRequest,
                                    Pagination::ListCapabilityGrantsPaginationTraits<DerivedClient>>
  ListCapabilityGrantsPaginator(const Model::ListCapabilityGrantsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCapabilityGrantsRequest,
                                             Pagination::ListCapabilityGrantsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListDelegations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDelegationsRequest,
                                    Pagination::ListDelegationsPaginationTraits<DerivedClient>>
  ListDelegationsPaginator(const Model::ListDelegationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDelegationsRequest,
                                             Pagination::ListDelegationsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListLinkedAccounts operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListLinkedAccountsRequest,
                                    Pagination::ListLinkedAccountsPaginationTraits<DerivedClient>>
  ListLinkedAccountsPaginator(const Model::ListLinkedAccountsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListLinkedAccountsRequest,
                                             Pagination::ListLinkedAccountsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPackages operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPackagesRequest, Pagination::ListPackagesPaginationTraits<DerivedClient>>
  ListPackagesPaginator(const Model::ListPackagesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPackagesRequest,
                                             Pagination::ListPackagesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }
};
}  // namespace CODA
}  // namespace Aws
