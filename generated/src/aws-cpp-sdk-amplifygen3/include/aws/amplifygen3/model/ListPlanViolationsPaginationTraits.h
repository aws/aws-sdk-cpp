/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3ServiceClientModel.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/ListPlanViolationsRequest.h>
#include <aws/amplifygen3/model/ListPlanViolationsResult.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Pagination {

template <typename Client = AmplifyGen3Client>
struct ListPlanViolationsPaginationTraits {
  using RequestType = Model::ListPlanViolationsRequest;
  using ResultType = Model::ListPlanViolationsResult;
  using OutcomeType = Model::ListPlanViolationsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListPlanViolations(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace AmplifyGen3
}  // namespace Aws
