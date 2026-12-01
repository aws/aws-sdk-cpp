/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationClient.h>
#include <aws/appmonetization/model/GetMetricUsagePaginationTraits.h>
#include <aws/appmonetization/model/GetSubscriptionHistoryPaginationTraits.h>
#include <aws/appmonetization/model/ListAppsPaginationTraits.h>
#include <aws/appmonetization/model/ListMetricsPaginationTraits.h>
#include <aws/appmonetization/model/ListOneTimePricesPaginationTraits.h>
#include <aws/appmonetization/model/ListPlansPaginationTraits.h>
#include <aws/appmonetization/model/ListSubscriptionsPaginationTraits.h>
#include <aws/appmonetization/model/ListThirdPartyCostsPaginationTraits.h>
#include <aws/core/utils/pagination/Paginator.h>

namespace Aws {
namespace AppMonetization {

using GetMetricUsagePaginator = Aws::Utils::Pagination::Paginator<AppMonetizationClient, Model::GetMetricUsageRequest,
                                                                  Pagination::GetMetricUsagePaginationTraits<AppMonetizationClient>>;
using GetSubscriptionHistoryPaginator =
    Aws::Utils::Pagination::Paginator<AppMonetizationClient, Model::GetSubscriptionHistoryRequest,
                                      Pagination::GetSubscriptionHistoryPaginationTraits<AppMonetizationClient>>;
using ListAppsPaginator = Aws::Utils::Pagination::Paginator<AppMonetizationClient, Model::ListAppsRequest,
                                                            Pagination::ListAppsPaginationTraits<AppMonetizationClient>>;
using ListMetricsPaginator = Aws::Utils::Pagination::Paginator<AppMonetizationClient, Model::ListMetricsRequest,
                                                               Pagination::ListMetricsPaginationTraits<AppMonetizationClient>>;
using ListOneTimePricesPaginator = Aws::Utils::Pagination::Paginator<AppMonetizationClient, Model::ListOneTimePricesRequest,
                                                                     Pagination::ListOneTimePricesPaginationTraits<AppMonetizationClient>>;
using ListPlansPaginator = Aws::Utils::Pagination::Paginator<AppMonetizationClient, Model::ListPlansRequest,
                                                             Pagination::ListPlansPaginationTraits<AppMonetizationClient>>;
using ListSubscriptionsPaginator = Aws::Utils::Pagination::Paginator<AppMonetizationClient, Model::ListSubscriptionsRequest,
                                                                     Pagination::ListSubscriptionsPaginationTraits<AppMonetizationClient>>;
using ListThirdPartyCostsPaginator =
    Aws::Utils::Pagination::Paginator<AppMonetizationClient, Model::ListThirdPartyCostsRequest,
                                      Pagination::ListThirdPartyCostsPaginationTraits<AppMonetizationClient>>;

}  // namespace AppMonetization
}  // namespace Aws
