/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3ServiceClientModel.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/ListAccessControlsRequest.h>
#include <aws/amplifygen3/model/ListAccessControlsResult.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Pagination {

template <typename Client = AmplifyGen3Client>
struct ListAccessControlsPaginationTraits {
  using RequestType = Model::ListAccessControlsRequest;
  using ResultType = Model::ListAccessControlsResult;
  using OutcomeType = Model::ListAccessControlsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListAccessControls(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace AmplifyGen3
}  // namespace Aws
