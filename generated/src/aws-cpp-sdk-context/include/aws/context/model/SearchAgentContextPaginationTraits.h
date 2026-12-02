/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextServiceClientModel.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/SearchAgentContextRequest.h>
#include <aws/context/model/SearchAgentContextResult.h>

namespace Aws {
namespace Context {
namespace Pagination {

template <typename Client = ContextClient>
struct SearchAgentContextPaginationTraits {
  using RequestType = Model::SearchAgentContextRequest;
  using ResultType = Model::SearchAgentContextResult;
  using OutcomeType = Model::SearchAgentContextOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->SearchAgentContext(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace Context
}  // namespace Aws
