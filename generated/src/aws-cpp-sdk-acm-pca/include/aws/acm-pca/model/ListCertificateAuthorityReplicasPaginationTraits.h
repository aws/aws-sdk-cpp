/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm-pca/ACMPCAServiceClientModel.h>
#include <aws/acm-pca/ACMPCA_EXPORTS.h>
#include <aws/acm-pca/model/ListCertificateAuthorityReplicasRequest.h>
#include <aws/acm-pca/model/ListCertificateAuthorityReplicasResult.h>

namespace Aws {
namespace ACMPCA {
namespace Pagination {

template <typename Client = ACMPCAClient>
struct ListCertificateAuthorityReplicasPaginationTraits {
  using RequestType = Model::ListCertificateAuthorityReplicasRequest;
  using ResultType = Model::ListCertificateAuthorityReplicasResult;
  using OutcomeType = Model::ListCertificateAuthorityReplicasOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListCertificateAuthorityReplicas(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace ACMPCA
}  // namespace Aws
