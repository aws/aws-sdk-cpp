/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/marketplace-reporting/MarketplaceReportingServiceClientModel.h>
#include <aws/marketplace-reporting/MarketplaceReporting_EXPORTS.h>
#include <aws/marketplace-reporting/model/ListDataSubscriptionsRequest.h>
#include <aws/marketplace-reporting/model/ListDataSubscriptionsResult.h>

namespace Aws {
namespace MarketplaceReporting {
namespace Pagination {

template <typename Client = MarketplaceReportingClient>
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
}  // namespace MarketplaceReporting
}  // namespace Aws
