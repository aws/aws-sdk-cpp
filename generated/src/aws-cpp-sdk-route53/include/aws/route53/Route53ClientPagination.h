/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/route53/Route53Client.h>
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

namespace Aws {
namespace Route53 {

using ListCidrBlocksPaginator = Aws::Utils::Pagination::Paginator<Route53Client, Model::ListCidrBlocksRequest,
                                                                  Pagination::ListCidrBlocksPaginationTraits<Route53Client>>;
using ListCidrCollectionsPaginator = Aws::Utils::Pagination::Paginator<Route53Client, Model::ListCidrCollectionsRequest,
                                                                       Pagination::ListCidrCollectionsPaginationTraits<Route53Client>>;
using ListCidrLocationsPaginator = Aws::Utils::Pagination::Paginator<Route53Client, Model::ListCidrLocationsRequest,
                                                                     Pagination::ListCidrLocationsPaginationTraits<Route53Client>>;
using ListHealthChecksPaginator = Aws::Utils::Pagination::Paginator<Route53Client, Model::ListHealthChecksRequest,
                                                                    Pagination::ListHealthChecksPaginationTraits<Route53Client>>;
using ListHealthChecksBySourcePaginator =
    Aws::Utils::Pagination::Paginator<Route53Client, Model::ListHealthChecksBySourceRequest,
                                      Pagination::ListHealthChecksBySourcePaginationTraits<Route53Client>>;
using ListHealthCheckSourcesPaginator =
    Aws::Utils::Pagination::Paginator<Route53Client, Model::ListHealthCheckSourcesRequest,
                                      Pagination::ListHealthCheckSourcesPaginationTraits<Route53Client>>;
using ListHostedZoneChangeBatchesPaginator =
    Aws::Utils::Pagination::Paginator<Route53Client, Model::ListHostedZoneChangeBatchesRequest,
                                      Pagination::ListHostedZoneChangeBatchesPaginationTraits<Route53Client>>;
using ListHostedZonesPaginator = Aws::Utils::Pagination::Paginator<Route53Client, Model::ListHostedZonesRequest,
                                                                   Pagination::ListHostedZonesPaginationTraits<Route53Client>>;
using ListHostedZonesByVPCPaginator = Aws::Utils::Pagination::Paginator<Route53Client, Model::ListHostedZonesByVPCRequest,
                                                                        Pagination::ListHostedZonesByVPCPaginationTraits<Route53Client>>;
using ListQueryLoggingConfigsPaginator =
    Aws::Utils::Pagination::Paginator<Route53Client, Model::ListQueryLoggingConfigsRequest,
                                      Pagination::ListQueryLoggingConfigsPaginationTraits<Route53Client>>;
using ListResourceRecordSetChangesPaginator =
    Aws::Utils::Pagination::Paginator<Route53Client, Model::ListResourceRecordSetChangesRequest,
                                      Pagination::ListResourceRecordSetChangesPaginationTraits<Route53Client>>;
using ListResourceRecordSetProtectionsPaginator =
    Aws::Utils::Pagination::Paginator<Route53Client, Model::ListResourceRecordSetProtectionsRequest,
                                      Pagination::ListResourceRecordSetProtectionsPaginationTraits<Route53Client>>;

}  // namespace Route53
}  // namespace Aws
