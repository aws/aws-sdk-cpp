/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODAServiceClientModel.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/ListPackagesRequest.h>
#include <aws/coda/model/ListPackagesResult.h>

namespace Aws {
namespace CODA {
namespace Pagination {

template <typename Client = CODAClient>
struct ListPackagesPaginationTraits {
  using RequestType = Model::ListPackagesRequest;
  using ResultType = Model::ListPackagesResult;
  using OutcomeType = Model::ListPackagesOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListPackages(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace CODA
}  // namespace Aws
