/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceServiceClientModel.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ListAssessmentJournalRecordsRequest.h>
#include <aws/assurance/model/ListAssessmentJournalRecordsResult.h>

namespace Aws {
namespace Assurance {
namespace Pagination {

template <typename Client = AssuranceClient>
struct ListAssessmentJournalRecordsPaginationTraits {
  using RequestType = Model::ListAssessmentJournalRecordsRequest;
  using ResultType = Model::ListAssessmentJournalRecordsResult;
  using OutcomeType = Model::ListAssessmentJournalRecordsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListAssessmentJournalRecords(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace Assurance
}  // namespace Aws
