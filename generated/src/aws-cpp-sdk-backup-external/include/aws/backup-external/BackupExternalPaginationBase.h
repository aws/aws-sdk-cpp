/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/backup-external/model/ListAppliancesPaginationTraits.h>
#include <aws/backup-external/model/ListDisksPaginationTraits.h>
#include <aws/backup-external/model/ListNodesPaginationTraits.h>
#include <aws/backup-external/model/ListResourceProvidersPaginationTraits.h>
#include <aws/backup-external/model/ListResourceTargetsPaginationTraits.h>
#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>

#include <memory>

namespace Aws {
namespace BackupExternal {

template <typename DerivedClient>
class BackupExternalPaginationBase {
 public:
  /**
   * Create a paginator for ListAppliances operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAppliancesRequest, Pagination::ListAppliancesPaginationTraits<DerivedClient>>
  ListAppliancesPaginator(const Model::ListAppliancesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAppliancesRequest,
                                             Pagination::ListAppliancesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for ListDisks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDisksRequest, Pagination::ListDisksPaginationTraits<DerivedClient>>
  ListDisksPaginator(const Model::ListDisksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDisksRequest, Pagination::ListDisksPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListNodes operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListNodesRequest, Pagination::ListNodesPaginationTraits<DerivedClient>>
  ListNodesPaginator(const Model::ListNodesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListNodesRequest, Pagination::ListNodesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListResourceProviders operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListResourceProvidersRequest,
                                    Pagination::ListResourceProvidersPaginationTraits<DerivedClient>>
  ListResourceProvidersPaginator(const Model::ListResourceProvidersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListResourceProvidersRequest,
                                             Pagination::ListResourceProvidersPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListResourceTargets operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListResourceTargetsRequest,
                                    Pagination::ListResourceTargetsPaginationTraits<DerivedClient>>
  ListResourceTargetsPaginator(const Model::ListResourceTargetsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListResourceTargetsRequest,
                                             Pagination::ListResourceTargetsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace BackupExternal
}  // namespace Aws
