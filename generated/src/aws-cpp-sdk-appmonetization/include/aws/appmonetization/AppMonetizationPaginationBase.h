/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/appmonetization/model/GetMetricUsagePaginationTraits.h>
#include <aws/appmonetization/model/GetSubscriptionHistoryPaginationTraits.h>
#include <aws/appmonetization/model/ListAppsPaginationTraits.h>
#include <aws/appmonetization/model/ListMetricsPaginationTraits.h>
#include <aws/appmonetization/model/ListOneTimePricesPaginationTraits.h>
#include <aws/appmonetization/model/ListPlansPaginationTraits.h>
#include <aws/appmonetization/model/ListSubscriptionsPaginationTraits.h>
#include <aws/appmonetization/model/ListThirdPartyCostsPaginationTraits.h>
#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>

#include <memory>

namespace Aws {
namespace AppMonetization {

template <typename DerivedClient>
class AppMonetizationPaginationBase {
 public:
  /**
   * Create a paginator for GetMetricUsage operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetMetricUsageRequest, Pagination::GetMetricUsagePaginationTraits<DerivedClient>>
  GetMetricUsagePaginator(const Model::GetMetricUsageRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetMetricUsageRequest,
                                             Pagination::GetMetricUsagePaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for GetSubscriptionHistory operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetSubscriptionHistoryRequest,
                                    Pagination::GetSubscriptionHistoryPaginationTraits<DerivedClient>>
  GetSubscriptionHistoryPaginator(const Model::GetSubscriptionHistoryRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetSubscriptionHistoryRequest,
                                             Pagination::GetSubscriptionHistoryPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListApps operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAppsRequest, Pagination::ListAppsPaginationTraits<DerivedClient>>
  ListAppsPaginator(const Model::ListAppsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAppsRequest, Pagination::ListAppsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListMetrics operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListMetricsRequest, Pagination::ListMetricsPaginationTraits<DerivedClient>>
  ListMetricsPaginator(const Model::ListMetricsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListMetricsRequest,
                                             Pagination::ListMetricsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for ListOneTimePrices operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListOneTimePricesRequest,
                                    Pagination::ListOneTimePricesPaginationTraits<DerivedClient>>
  ListOneTimePricesPaginator(const Model::ListOneTimePricesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListOneTimePricesRequest,
                                             Pagination::ListOneTimePricesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPlans operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPlansRequest, Pagination::ListPlansPaginationTraits<DerivedClient>>
  ListPlansPaginator(const Model::ListPlansRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPlansRequest, Pagination::ListPlansPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListSubscriptions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSubscriptionsRequest,
                                    Pagination::ListSubscriptionsPaginationTraits<DerivedClient>>
  ListSubscriptionsPaginator(const Model::ListSubscriptionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSubscriptionsRequest,
                                             Pagination::ListSubscriptionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListThirdPartyCosts operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListThirdPartyCostsRequest,
                                    Pagination::ListThirdPartyCostsPaginationTraits<DerivedClient>>
  ListThirdPartyCostsPaginator(const Model::ListThirdPartyCostsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListThirdPartyCostsRequest,
                                             Pagination::ListThirdPartyCostsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace AppMonetization
}  // namespace Aws
