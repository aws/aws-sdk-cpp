/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/route53/model/ListCidrBlocksPaginationTraits.h>
#include <aws/route53/model/ListCidrCollectionsPaginationTraits.h>
#include <aws/route53/model/ListCidrLocationsPaginationTraits.h>
#include <aws/route53/model/ListHealthCheckSourcesPaginationTraits.h>
#include <aws/route53/model/ListHealthChecksBySourcePaginationTraits.h>
#include <aws/route53/model/ListHealthChecksPaginationTraits.h>
#include <aws/route53/model/ListHostedZoneChangeBatchesPaginationTraits.h>
#include <aws/route53/model/ListHostedZonesByVPCPaginationTraits.h>
#include <aws/route53/model/ListHostedZonesPaginationTraits.h>
#include <aws/route53/model/ListQueryLoggingConfigsPaginationTraits.h>
#include <aws/route53/model/ListResourceRecordSetChangesPaginationTraits.h>
#include <aws/route53/model/ListResourceRecordSetProtectionsPaginationTraits.h>

#include <memory>

namespace Aws {
namespace Route53 {

template <typename DerivedClient>
class Route53PaginationBase {
 public:
  /**
   * Create a paginator for ListCidrBlocks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCidrBlocksRequest, Pagination::ListCidrBlocksPaginationTraits<DerivedClient>>
  ListCidrBlocksPaginator(const Model::ListCidrBlocksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCidrBlocksRequest,
                                             Pagination::ListCidrBlocksPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for ListCidrCollections operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCidrCollectionsRequest,
                                    Pagination::ListCidrCollectionsPaginationTraits<DerivedClient>>
  ListCidrCollectionsPaginator(const Model::ListCidrCollectionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCidrCollectionsRequest,
                                             Pagination::ListCidrCollectionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListCidrLocations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCidrLocationsRequest,
                                    Pagination::ListCidrLocationsPaginationTraits<DerivedClient>>
  ListCidrLocationsPaginator(const Model::ListCidrLocationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCidrLocationsRequest,
                                             Pagination::ListCidrLocationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListHealthChecks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHealthChecksRequest,
                                    Pagination::ListHealthChecksPaginationTraits<DerivedClient>>
  ListHealthChecksPaginator(const Model::ListHealthChecksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHealthChecksRequest,
                                             Pagination::ListHealthChecksPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListHealthChecksBySource operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHealthChecksBySourceRequest,
                                    Pagination::ListHealthChecksBySourcePaginationTraits<DerivedClient>>
  ListHealthChecksBySourcePaginator(const Model::ListHealthChecksBySourceRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHealthChecksBySourceRequest,
                                             Pagination::ListHealthChecksBySourcePaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListHealthCheckSources operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHealthCheckSourcesRequest,
                                    Pagination::ListHealthCheckSourcesPaginationTraits<DerivedClient>>
  ListHealthCheckSourcesPaginator(const Model::ListHealthCheckSourcesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHealthCheckSourcesRequest,
                                             Pagination::ListHealthCheckSourcesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListHostedZoneChangeBatches operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHostedZoneChangeBatchesRequest,
                                    Pagination::ListHostedZoneChangeBatchesPaginationTraits<DerivedClient>>
  ListHostedZoneChangeBatchesPaginator(const Model::ListHostedZoneChangeBatchesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHostedZoneChangeBatchesRequest,
                                             Pagination::ListHostedZoneChangeBatchesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListHostedZones operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHostedZonesRequest,
                                    Pagination::ListHostedZonesPaginationTraits<DerivedClient>>
  ListHostedZonesPaginator(const Model::ListHostedZonesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHostedZonesRequest,
                                             Pagination::ListHostedZonesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListHostedZonesByVPC operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHostedZonesByVPCRequest,
                                    Pagination::ListHostedZonesByVPCPaginationTraits<DerivedClient>>
  ListHostedZonesByVPCPaginator(const Model::ListHostedZonesByVPCRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListHostedZonesByVPCRequest,
                                             Pagination::ListHostedZonesByVPCPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListQueryLoggingConfigs operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListQueryLoggingConfigsRequest,
                                    Pagination::ListQueryLoggingConfigsPaginationTraits<DerivedClient>>
  ListQueryLoggingConfigsPaginator(const Model::ListQueryLoggingConfigsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListQueryLoggingConfigsRequest,
                                             Pagination::ListQueryLoggingConfigsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListResourceRecordSetChanges operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListResourceRecordSetChangesRequest,
                                    Pagination::ListResourceRecordSetChangesPaginationTraits<DerivedClient>>
  ListResourceRecordSetChangesPaginator(const Model::ListResourceRecordSetChangesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListResourceRecordSetChangesRequest,
                                             Pagination::ListResourceRecordSetChangesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListResourceRecordSetProtections operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListResourceRecordSetProtectionsRequest,
                                    Pagination::ListResourceRecordSetProtectionsPaginationTraits<DerivedClient>>
  ListResourceRecordSetProtectionsPaginator(const Model::ListResourceRecordSetProtectionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListResourceRecordSetProtectionsRequest,
                                             Pagination::ListResourceRecordSetProtectionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace Route53
}  // namespace Aws
