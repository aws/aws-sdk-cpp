/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextServiceClientModel.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/ListChangeSetsRequest.h>
#include <aws/context/model/ListChangeSetsResult.h>

namespace Aws {
namespace Context {
namespace Pagination {

template <typename Client = ContextClient>
struct ListChangeSetsPaginationTraits {
  using RequestType = Model::ListChangeSetsRequest;
  using ResultType = Model::ListChangeSetsResult;
  using OutcomeType = Model::ListChangeSetsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListChangeSets(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace Context
}  // namespace Aws
