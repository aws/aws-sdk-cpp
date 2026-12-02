/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationServiceClientModel.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/ListMetricsRequest.h>
#include <aws/appmonetization/model/ListMetricsResult.h>

namespace Aws {
namespace AppMonetization {
namespace Pagination {

template <typename Client = AppMonetizationClient>
struct ListMetricsPaginationTraits {
  using RequestType = Model::ListMetricsRequest;
  using ResultType = Model::ListMetricsResult;
  using OutcomeType = Model::ListMetricsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListMetrics(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace AppMonetization
}  // namespace Aws
