/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/marketplace-discovery/MarketplaceDiscoveryServiceClientModel.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/GetPrincipalOfferTermsRequest.h>
#include <aws/marketplace-discovery/model/GetPrincipalOfferTermsResult.h>

namespace Aws {
namespace MarketplaceDiscovery {
namespace Pagination {

template <typename Client = MarketplaceDiscoveryClient>
struct GetPrincipalOfferTermsPaginationTraits {
  using RequestType = Model::GetPrincipalOfferTermsRequest;
  using ResultType = Model::GetPrincipalOfferTermsResult;
  using OutcomeType = Model::GetPrincipalOfferTermsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->GetPrincipalOfferTerms(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace MarketplaceDiscovery
}  // namespace Aws
