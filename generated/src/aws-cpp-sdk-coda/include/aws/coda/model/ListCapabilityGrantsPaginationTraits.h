/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODAServiceClientModel.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/ListCapabilityGrantsRequest.h>
#include <aws/coda/model/ListCapabilityGrantsResult.h>

namespace Aws {
namespace CODA {
namespace Pagination {

template <typename Client = CODAClient>
struct ListCapabilityGrantsPaginationTraits {
  using RequestType = Model::ListCapabilityGrantsRequest;
  using ResultType = Model::ListCapabilityGrantsResult;
  using OutcomeType = Model::ListCapabilityGrantsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListCapabilityGrants(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace CODA
}  // namespace Aws
