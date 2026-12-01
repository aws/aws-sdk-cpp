/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalServiceClientModel.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ListResourceProvidersRequest.h>
#include <aws/backup-external/model/ListResourceProvidersResult.h>

namespace Aws {
namespace BackupExternal {
namespace Pagination {

template <typename Client = BackupExternalClient>
struct ListResourceProvidersPaginationTraits {
  using RequestType = Model::ListResourceProvidersRequest;
  using ResultType = Model::ListResourceProvidersResult;
  using OutcomeType = Model::ListResourceProvidersOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListResourceProviders(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace BackupExternal
}  // namespace Aws
