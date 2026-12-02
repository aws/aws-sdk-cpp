/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensionsServiceClientModel.h>
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/ListExtensionsRequest.h>
#include <aws/cloudextensions/model/ListExtensionsResult.h>

namespace Aws {
namespace CloudExtensions {
namespace Pagination {

template <typename Client = CloudExtensionsClient>
struct ListExtensionsPaginationTraits {
  using RequestType = Model::ListExtensionsRequest;
  using ResultType = Model::ListExtensionsResult;
  using OutcomeType = Model::ListExtensionsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListExtensions(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace CloudExtensions
}  // namespace Aws
