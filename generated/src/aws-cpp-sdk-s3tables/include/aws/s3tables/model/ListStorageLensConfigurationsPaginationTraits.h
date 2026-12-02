/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/s3tables/S3TablesServiceClientModel.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>
#include <aws/s3tables/model/ListStorageLensConfigurationsRequest.h>
#include <aws/s3tables/model/ListStorageLensConfigurationsResult.h>

namespace Aws {
namespace S3Tables {
namespace Pagination {

template <typename Client = S3TablesClient>
struct ListStorageLensConfigurationsPaginationTraits {
  using RequestType = Model::ListStorageLensConfigurationsRequest;
  using ResultType = Model::ListStorageLensConfigurationsResult;
  using OutcomeType = Model::ListStorageLensConfigurationsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListStorageLensConfigurations(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace S3Tables
}  // namespace Aws
