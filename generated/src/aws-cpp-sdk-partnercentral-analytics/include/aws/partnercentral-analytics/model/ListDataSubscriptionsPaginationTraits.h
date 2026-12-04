/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsServiceClientModel.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>
#include <aws/partnercentral-analytics/model/ListDataSubscriptionsRequest.h>
#include <aws/partnercentral-analytics/model/ListDataSubscriptionsResult.h>

namespace Aws {
namespace PartnerCentralAnalytics {
namespace Pagination {

template <typename Client = PartnerCentralAnalyticsClient>
struct ListDataSubscriptionsPaginationTraits {
  using RequestType = Model::ListDataSubscriptionsRequest;
  using ResultType = Model::ListDataSubscriptionsResult;
  using OutcomeType = Model::ListDataSubscriptionsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListDataSubscriptions(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
