/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/partnercentral-analytics/model/ListDataSubscriptionsPaginationTraits.h>

#include <memory>

namespace Aws {
namespace PartnerCentralAnalytics {

template <typename DerivedClient>
class PartnerCentralAnalyticsPaginationBase {
 public:
  /**
   * Create a paginator for ListDataSubscriptions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDataSubscriptionsRequest,
                                    Pagination::ListDataSubscriptionsPaginationTraits<DerivedClient>>
  ListDataSubscriptionsPaginator(const Model::ListDataSubscriptionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDataSubscriptionsRequest,
                                             Pagination::ListDataSubscriptionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
