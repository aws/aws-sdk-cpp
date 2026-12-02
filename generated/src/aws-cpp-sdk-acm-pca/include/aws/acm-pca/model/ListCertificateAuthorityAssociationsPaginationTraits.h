/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm-pca/ACMPCAServiceClientModel.h>
#include <aws/acm-pca/ACMPCA_EXPORTS.h>
#include <aws/acm-pca/model/ListCertificateAuthorityAssociationsRequest.h>
#include <aws/acm-pca/model/ListCertificateAuthorityAssociationsResult.h>

namespace Aws {
namespace ACMPCA {
namespace Pagination {

template <typename Client = ACMPCAClient>
struct ListCertificateAuthorityAssociationsPaginationTraits {
  using RequestType = Model::ListCertificateAuthorityAssociationsRequest;
  using ResultType = Model::ListCertificateAuthorityAssociationsResult;
  using OutcomeType = Model::ListCertificateAuthorityAssociationsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListCertificateAuthorityAssociations(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace ACMPCA
}  // namespace Aws
