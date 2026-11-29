/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControlServiceClientModel.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ListCredentialProviderPoolsRequest.h>
#include <aws/credentialbroker-control/model/ListCredentialProviderPoolsResult.h>

namespace Aws {
namespace CredentialBrokerControl {
namespace Pagination {

template <typename Client = CredentialBrokerControlClient>
struct ListCredentialProviderPoolsPaginationTraits {
  using RequestType = Model::ListCredentialProviderPoolsRequest;
  using ResultType = Model::ListCredentialProviderPoolsResult;
  using OutcomeType = Model::ListCredentialProviderPoolsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListCredentialProviderPools(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace CredentialBrokerControl
}  // namespace Aws
