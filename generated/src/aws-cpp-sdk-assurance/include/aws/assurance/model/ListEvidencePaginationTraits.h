/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceServiceClientModel.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ListEvidenceRequest.h>
#include <aws/assurance/model/ListEvidenceResult.h>

namespace Aws {
namespace Assurance {
namespace Pagination {

template <typename Client = AssuranceClient>
struct ListEvidencePaginationTraits {
  using RequestType = Model::ListEvidenceRequest;
  using ResultType = Model::ListEvidenceResult;
  using OutcomeType = Model::ListEvidenceOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListEvidence(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace Assurance
}  // namespace Aws
