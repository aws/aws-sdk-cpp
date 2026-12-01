/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceServiceClientModel.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/GetResourceActivitiesQueryResultsRequest.h>
#include <aws/assurance/model/GetResourceActivitiesQueryResultsResult.h>

namespace Aws {
namespace Assurance {
namespace Pagination {

template <typename Client = AssuranceClient>
struct GetResourceActivitiesQueryResultsPaginationTraits {
  using RequestType = Model::GetResourceActivitiesQueryResultsRequest;
  using ResultType = Model::GetResourceActivitiesQueryResultsResult;
  using OutcomeType = Model::GetResourceActivitiesQueryResultsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->GetResourceActivitiesQueryResults(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace Assurance
}  // namespace Aws
