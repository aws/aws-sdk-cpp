/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/credentialbroker-control/CredentialBrokerControlClient.h>
#include <aws/credentialbroker-control/model/ListCredentialProviderPoolsPaginationTraits.h>
#include <aws/credentialbroker-control/model/ListCredentialProvidersPaginationTraits.h>

namespace Aws {
namespace CredentialBrokerControl {

using ListCredentialProviderPoolsPaginator =
    Aws::Utils::Pagination::Paginator<CredentialBrokerControlClient, Model::ListCredentialProviderPoolsRequest,
                                      Pagination::ListCredentialProviderPoolsPaginationTraits<CredentialBrokerControlClient>>;
using ListCredentialProvidersPaginator =
    Aws::Utils::Pagination::Paginator<CredentialBrokerControlClient, Model::ListCredentialProvidersRequest,
                                      Pagination::ListCredentialProvidersPaginationTraits<CredentialBrokerControlClient>>;

}  // namespace CredentialBrokerControl
}  // namespace Aws
