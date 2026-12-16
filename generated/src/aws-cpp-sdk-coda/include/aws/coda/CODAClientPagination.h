/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODAClient.h>
#include <aws/coda/model/ListAccessGroupsPaginationTraits.h>
#include <aws/coda/model/ListCapabilitiesPaginationTraits.h>
#include <aws/coda/model/ListCapabilityGrantsPaginationTraits.h>
#include <aws/coda/model/ListDelegationsPaginationTraits.h>
#include <aws/coda/model/ListLinkedAccountsPaginationTraits.h>
#include <aws/coda/model/ListPackagesPaginationTraits.h>
#include <aws/core/utils/pagination/Paginator.h>

namespace Aws {
namespace CODA {

using ListAccessGroupsPaginator =
    Aws::Utils::Pagination::Paginator<CODAClient, Model::ListAccessGroupsRequest, Pagination::ListAccessGroupsPaginationTraits<CODAClient>>;
using ListCapabilitiesPaginator =
    Aws::Utils::Pagination::Paginator<CODAClient, Model::ListCapabilitiesRequest, Pagination::ListCapabilitiesPaginationTraits<CODAClient>>;
using ListCapabilityGrantsPaginator = Aws::Utils::Pagination::Paginator<CODAClient, Model::ListCapabilityGrantsRequest,
                                                                        Pagination::ListCapabilityGrantsPaginationTraits<CODAClient>>;
using ListDelegationsPaginator =
    Aws::Utils::Pagination::Paginator<CODAClient, Model::ListDelegationsRequest, Pagination::ListDelegationsPaginationTraits<CODAClient>>;
using ListLinkedAccountsPaginator = Aws::Utils::Pagination::Paginator<CODAClient, Model::ListLinkedAccountsRequest,
                                                                      Pagination::ListLinkedAccountsPaginationTraits<CODAClient>>;
using ListPackagesPaginator =
    Aws::Utils::Pagination::Paginator<CODAClient, Model::ListPackagesRequest, Pagination::ListPackagesPaginationTraits<CODAClient>>;

}  // namespace CODA
}  // namespace Aws
