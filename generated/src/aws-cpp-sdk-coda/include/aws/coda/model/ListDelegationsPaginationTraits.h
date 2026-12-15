/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODAServiceClientModel.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/ListDelegationsRequest.h>
#include <aws/coda/model/ListDelegationsResult.h>

namespace Aws {
namespace CODA {
namespace Pagination {

template <typename Client = CODAClient>
struct ListDelegationsPaginationTraits {
  using RequestType = Model::ListDelegationsRequest;
  using ResultType = Model::ListDelegationsResult;
  using OutcomeType = Model::ListDelegationsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListDelegations(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace CODA
}  // namespace Aws
