/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensionsServiceClientModel.h>
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/ListProfileEntriesRequest.h>
#include <aws/cloudextensions/model/ListProfileEntriesResult.h>

namespace Aws {
namespace CloudExtensions {
namespace Pagination {

template <typename Client = CloudExtensionsClient>
struct ListProfileEntriesPaginationTraits {
  using RequestType = Model::ListProfileEntriesRequest;
  using ResultType = Model::ListProfileEntriesResult;
  using OutcomeType = Model::ListProfileEntriesOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListProfileEntries(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace CloudExtensions
}  // namespace Aws
