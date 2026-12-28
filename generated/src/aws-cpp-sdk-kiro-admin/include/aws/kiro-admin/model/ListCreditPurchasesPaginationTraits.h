/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/kiro-admin/KiroAdminServiceClientModel.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/ListCreditPurchasesRequest.h>
#include <aws/kiro-admin/model/ListCreditPurchasesResult.h>

namespace Aws {
namespace KiroAdmin {
namespace Pagination {

template <typename Client = KiroAdminClient>
struct ListCreditPurchasesPaginationTraits {
  using RequestType = Model::ListCreditPurchasesRequest;
  using ResultType = Model::ListCreditPurchasesResult;
  using OutcomeType = Model::ListCreditPurchasesOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListCreditPurchases(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace KiroAdmin
}  // namespace Aws
