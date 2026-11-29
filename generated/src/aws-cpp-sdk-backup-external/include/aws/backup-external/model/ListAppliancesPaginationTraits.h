/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalServiceClientModel.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ListAppliancesRequest.h>
#include <aws/backup-external/model/ListAppliancesResult.h>

namespace Aws {
namespace BackupExternal {
namespace Pagination {

template <typename Client = BackupExternalClient>
struct ListAppliancesPaginationTraits {
  using RequestType = Model::ListAppliancesRequest;
  using ResultType = Model::ListAppliancesResult;
  using OutcomeType = Model::ListAppliancesOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListAppliances(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace BackupExternal
}  // namespace Aws
