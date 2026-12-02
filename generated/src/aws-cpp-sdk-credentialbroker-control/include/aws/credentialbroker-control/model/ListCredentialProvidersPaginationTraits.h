/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControlServiceClientModel.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ListCredentialProvidersRequest.h>
#include <aws/credentialbroker-control/model/ListCredentialProvidersResult.h>

namespace Aws {
namespace CredentialBrokerControl {
namespace Pagination {

template <typename Client = CredentialBrokerControlClient>
struct ListCredentialProvidersPaginationTraits {
  using RequestType = Model::ListCredentialProvidersRequest;
  using ResultType = Model::ListCredentialProvidersResult;
  using OutcomeType = Model::ListCredentialProvidersOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListCredentialProviders(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace CredentialBrokerControl
}  // namespace Aws
