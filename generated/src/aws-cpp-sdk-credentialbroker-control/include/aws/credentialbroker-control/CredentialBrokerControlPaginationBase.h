/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/credentialbroker-control/model/ListCredentialProviderPoolsPaginationTraits.h>
#include <aws/credentialbroker-control/model/ListCredentialProvidersPaginationTraits.h>

#include <memory>

namespace Aws {
namespace CredentialBrokerControl {

template <typename DerivedClient>
class CredentialBrokerControlPaginationBase {
 public:
  /**
   * Create a paginator for ListCredentialProviderPools operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCredentialProviderPoolsRequest,
                                    Pagination::ListCredentialProviderPoolsPaginationTraits<DerivedClient>>
  ListCredentialProviderPoolsPaginator(const Model::ListCredentialProviderPoolsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCredentialProviderPoolsRequest,
                                             Pagination::ListCredentialProviderPoolsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListCredentialProviders operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCredentialProvidersRequest,
                                    Pagination::ListCredentialProvidersPaginationTraits<DerivedClient>>
  ListCredentialProvidersPaginator(const Model::ListCredentialProvidersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCredentialProvidersRequest,
                                             Pagination::ListCredentialProvidersPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace CredentialBrokerControl
}  // namespace Aws
