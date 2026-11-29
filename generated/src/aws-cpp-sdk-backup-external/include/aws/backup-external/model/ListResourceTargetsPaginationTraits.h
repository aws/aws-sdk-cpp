/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalServiceClientModel.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ListResourceTargetsRequest.h>
#include <aws/backup-external/model/ListResourceTargetsResult.h>

namespace Aws {
namespace BackupExternal {
namespace Pagination {

template <typename Client = BackupExternalClient>
struct ListResourceTargetsPaginationTraits {
  using RequestType = Model::ListResourceTargetsRequest;
  using ResultType = Model::ListResourceTargetsResult;
  using OutcomeType = Model::ListResourceTargetsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListResourceTargets(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace BackupExternal
}  // namespace Aws
