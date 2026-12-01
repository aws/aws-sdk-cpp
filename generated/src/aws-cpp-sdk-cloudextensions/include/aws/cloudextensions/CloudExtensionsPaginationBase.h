/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/cloudextensions/model/ListExtensionVersionsPaginationTraits.h>
#include <aws/cloudextensions/model/ListExtensionsPaginationTraits.h>
#include <aws/cloudextensions/model/ListProfileEntriesPaginationTraits.h>
#include <aws/cloudextensions/model/ListProfilesPaginationTraits.h>
#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>

#include <memory>

namespace Aws {
namespace CloudExtensions {

template <typename DerivedClient>
class CloudExtensionsPaginationBase {
 public:
  /**
   * Create a paginator for ListExtensions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListExtensionsRequest, Pagination::ListExtensionsPaginationTraits<DerivedClient>>
  ListExtensionsPaginator(const Model::ListExtensionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListExtensionsRequest,
                                             Pagination::ListExtensionsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for ListExtensionVersions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListExtensionVersionsRequest,
                                    Pagination::ListExtensionVersionsPaginationTraits<DerivedClient>>
  ListExtensionVersionsPaginator(const Model::ListExtensionVersionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListExtensionVersionsRequest,
                                             Pagination::ListExtensionVersionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListProfileEntries operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListProfileEntriesRequest,
                                    Pagination::ListProfileEntriesPaginationTraits<DerivedClient>>
  ListProfileEntriesPaginator(const Model::ListProfileEntriesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListProfileEntriesRequest,
                                             Pagination::ListProfileEntriesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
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
};
}  // namespace CloudExtensions
}  // namespace Aws
