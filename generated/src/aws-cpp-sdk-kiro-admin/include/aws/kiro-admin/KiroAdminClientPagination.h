/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/kiro-admin/KiroAdminClient.h>
#include <aws/kiro-admin/model/ListAssignmentsPaginationTraits.h>
#include <aws/kiro-admin/model/ListCreditPurchasesPaginationTraits.h>
#include <aws/kiro-admin/model/ListGroupsPaginationTraits.h>
#include <aws/kiro-admin/model/ListProfilesPaginationTraits.h>
#include <aws/kiro-admin/model/ListUsageLimitsPaginationTraits.h>
#include <aws/kiro-admin/model/ListUsersPaginationTraits.h>

namespace Aws {
namespace KiroAdmin {

using ListAssignmentsPaginator = Aws::Utils::Pagination::Paginator<KiroAdminClient, Model::ListAssignmentsRequest,
                                                                   Pagination::ListAssignmentsPaginationTraits<KiroAdminClient>>;
using ListCreditPurchasesPaginator = Aws::Utils::Pagination::Paginator<KiroAdminClient, Model::ListCreditPurchasesRequest,
                                                                       Pagination::ListCreditPurchasesPaginationTraits<KiroAdminClient>>;
using ListGroupsPaginator =
    Aws::Utils::Pagination::Paginator<KiroAdminClient, Model::ListGroupsRequest, Pagination::ListGroupsPaginationTraits<KiroAdminClient>>;
using ListProfilesPaginator = Aws::Utils::Pagination::Paginator<KiroAdminClient, Model::ListProfilesRequest,
                                                                Pagination::ListProfilesPaginationTraits<KiroAdminClient>>;
using ListUsageLimitsPaginator = Aws::Utils::Pagination::Paginator<KiroAdminClient, Model::ListUsageLimitsRequest,
                                                                   Pagination::ListUsageLimitsPaginationTraits<KiroAdminClient>>;
using ListUsersPaginator =
    Aws::Utils::Pagination::Paginator<KiroAdminClient, Model::ListUsersRequest, Pagination::ListUsersPaginationTraits<KiroAdminClient>>;

}  // namespace KiroAdmin
}  // namespace Aws
