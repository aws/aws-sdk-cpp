/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsClient.h>
#include <aws/partnercentral-analytics/model/ListDataSubscriptionsPaginationTraits.h>

namespace Aws {
namespace PartnerCentralAnalytics {

using ListDataSubscriptionsPaginator =
    Aws::Utils::Pagination::Paginator<PartnerCentralAnalyticsClient, Model::ListDataSubscriptionsRequest,
                                      Pagination::ListDataSubscriptionsPaginationTraits<PartnerCentralAnalyticsClient>>;

}  // namespace PartnerCentralAnalytics
}  // namespace Aws
