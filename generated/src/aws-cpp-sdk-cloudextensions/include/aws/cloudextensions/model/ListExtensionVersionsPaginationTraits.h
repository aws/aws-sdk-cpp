/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensionsServiceClientModel.h>
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/ListExtensionVersionsRequest.h>
#include <aws/cloudextensions/model/ListExtensionVersionsResult.h>

namespace Aws {
namespace CloudExtensions {
namespace Pagination {

template <typename Client = CloudExtensionsClient>
struct ListExtensionVersionsPaginationTraits {
  using RequestType = Model::ListExtensionVersionsRequest;
  using ResultType = Model::ListExtensionVersionsResult;
  using OutcomeType = Model::ListExtensionVersionsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListExtensionVersions(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace CloudExtensions
}  // namespace Aws
