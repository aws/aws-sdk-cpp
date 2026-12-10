/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/interconnect/InterconnectServiceClientModel.h>
#include <aws/interconnect/Interconnect_EXPORTS.h>
#include <aws/interconnect/model/ListPartnerAvailabilitySearchesRequest.h>
#include <aws/interconnect/model/ListPartnerAvailabilitySearchesResult.h>

namespace Aws {
namespace Interconnect {
namespace Pagination {

template <typename Client = InterconnectClient>
struct ListPartnerAvailabilitySearchesPaginationTraits {
  using RequestType = Model::ListPartnerAvailabilitySearchesRequest;
  using ResultType = Model::ListPartnerAvailabilitySearchesResult;
  using OutcomeType = Model::ListPartnerAvailabilitySearchesOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListPartnerAvailabilitySearches(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace Interconnect
}  // namespace Aws
