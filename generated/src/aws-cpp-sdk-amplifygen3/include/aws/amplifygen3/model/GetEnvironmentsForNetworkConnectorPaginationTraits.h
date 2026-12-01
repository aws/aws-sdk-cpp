/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3ServiceClientModel.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/GetEnvironmentsForNetworkConnectorRequest.h>
#include <aws/amplifygen3/model/GetEnvironmentsForNetworkConnectorResult.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Pagination {

template <typename Client = AmplifyGen3Client>
struct GetEnvironmentsForNetworkConnectorPaginationTraits {
  using RequestType = Model::GetEnvironmentsForNetworkConnectorRequest;
  using ResultType = Model::GetEnvironmentsForNetworkConnectorResult;
  using OutcomeType = Model::GetEnvironmentsForNetworkConnectorOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->GetEnvironmentsForNetworkConnector(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace AmplifyGen3
}  // namespace Aws
