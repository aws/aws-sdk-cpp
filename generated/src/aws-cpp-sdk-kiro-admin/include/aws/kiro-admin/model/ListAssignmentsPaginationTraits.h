/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/kiro-admin/KiroAdminServiceClientModel.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/ListAssignmentsRequest.h>
#include <aws/kiro-admin/model/ListAssignmentsResult.h>

namespace Aws {
namespace KiroAdmin {
namespace Pagination {

template <typename Client = KiroAdminClient>
struct ListAssignmentsPaginationTraits {
  using RequestType = Model::ListAssignmentsRequest;
  using ResultType = Model::ListAssignmentsResult;
  using OutcomeType = Model::ListAssignmentsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListAssignments(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace KiroAdmin
}  // namespace Aws
