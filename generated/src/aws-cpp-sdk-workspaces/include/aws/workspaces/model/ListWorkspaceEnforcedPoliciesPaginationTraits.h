/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/workspaces/WorkSpacesServiceClientModel.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/ListWorkspaceEnforcedPoliciesRequest.h>
#include <aws/workspaces/model/ListWorkspaceEnforcedPoliciesResult.h>

namespace Aws {
namespace WorkSpaces {
namespace Pagination {

template <typename Client = WorkSpacesClient>
struct ListWorkspaceEnforcedPoliciesPaginationTraits {
  using RequestType = Model::ListWorkspaceEnforcedPoliciesRequest;
  using ResultType = Model::ListWorkspaceEnforcedPoliciesResult;
  using OutcomeType = Model::ListWorkspaceEnforcedPoliciesOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListWorkspaceEnforcedPolicies(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace WorkSpaces
}  // namespace Aws
