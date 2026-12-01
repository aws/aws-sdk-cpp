/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/iam/IAMServiceClientModel.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/ListWorkloadIdentityProviderOutboundSignersRequest.h>
#include <aws/iam/model/ListWorkloadIdentityProviderOutboundSignersResult.h>

namespace Aws {
namespace IAM {
namespace Pagination {

template <typename Client = IAMClient>
struct ListWorkloadIdentityProviderOutboundSignersPaginationTraits {
  using RequestType = Model::ListWorkloadIdentityProviderOutboundSignersRequest;
  using ResultType = Model::ListWorkloadIdentityProviderOutboundSignersResult;
  using OutcomeType = Model::ListWorkloadIdentityProviderOutboundSignersOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) {
    return client->ListWorkloadIdentityProviderOutboundSigners(request);
  }

  static bool HasMoreResults(const ResultType& result) { return !result.GetMarker().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetMarker(result.GetMarker()); }
};

}  // namespace Pagination
}  // namespace IAM
}  // namespace Aws
