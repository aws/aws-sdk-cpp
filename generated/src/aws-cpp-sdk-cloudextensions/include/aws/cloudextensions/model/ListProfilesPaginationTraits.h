/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensionsServiceClientModel.h>
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/ListProfilesRequest.h>
#include <aws/cloudextensions/model/ListProfilesResult.h>

namespace Aws {
namespace CloudExtensions {
namespace Pagination {

template <typename Client = CloudExtensionsClient>
struct ListProfilesPaginationTraits {
  using RequestType = Model::ListProfilesRequest;
  using ResultType = Model::ListProfilesResult;
  using OutcomeType = Model::ListProfilesOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListProfiles(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace CloudExtensions
}  // namespace Aws
