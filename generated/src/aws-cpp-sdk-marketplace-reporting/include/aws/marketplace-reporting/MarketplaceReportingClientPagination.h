/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/marketplace-reporting/MarketplaceReportingClient.h>
#include <aws/marketplace-reporting/model/ListDataSubscriptionsPaginationTraits.h>

namespace Aws {
namespace MarketplaceReporting {

using ListDataSubscriptionsPaginator =
    Aws::Utils::Pagination::Paginator<MarketplaceReportingClient, Model::ListDataSubscriptionsRequest,
                                      Pagination::ListDataSubscriptionsPaginationTraits<MarketplaceReportingClient>>;

}  // namespace MarketplaceReporting
}  // namespace Aws
