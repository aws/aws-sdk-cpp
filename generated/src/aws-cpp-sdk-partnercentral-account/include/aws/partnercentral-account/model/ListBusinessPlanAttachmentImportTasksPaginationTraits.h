/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/partnercentral-account/PartnerCentralAccountServiceClientModel.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/ListBusinessPlanAttachmentImportTasksRequest.h>
#include <aws/partnercentral-account/model/ListBusinessPlanAttachmentImportTasksResult.h>

namespace Aws {
namespace PartnerCentralAccount {
namespace Pagination {

template <typename Client = PartnerCentralAccountClient>
struct ListBusinessPlanAttachmentImportTasksPaginationTraits {
  using RequestType = Model::ListBusinessPlanAttachmentImportTasksRequest;
  using ResultType = Model::ListBusinessPlanAttachmentImportTasksResult;
  using OutcomeType = Model::ListBusinessPlanAttachmentImportTasksOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListBusinessPlanAttachmentImportTasks(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace PartnerCentralAccount
}  // namespace Aws
