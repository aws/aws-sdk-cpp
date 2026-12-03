/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3ServiceClientModel.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/ListIntegrationConfigurationsRequest.h>
#include <aws/amplifygen3/model/ListIntegrationConfigurationsResult.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Pagination {

template <typename Client = AmplifyGen3Client>
struct ListIntegrationConfigurationsPaginationTraits {
  using RequestType = Model::ListIntegrationConfigurationsRequest;
  using ResultType = Model::ListIntegrationConfigurationsResult;
  using OutcomeType = Model::ListIntegrationConfigurationsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListIntegrationConfigurations(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace AmplifyGen3
}  // namespace Aws
