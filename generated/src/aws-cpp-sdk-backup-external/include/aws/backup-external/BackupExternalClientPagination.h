/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalClient.h>
#include <aws/backup-external/model/ListAppliancesPaginationTraits.h>
#include <aws/backup-external/model/ListDisksPaginationTraits.h>
#include <aws/backup-external/model/ListNodesPaginationTraits.h>
#include <aws/backup-external/model/ListResourceProvidersPaginationTraits.h>
#include <aws/backup-external/model/ListResourceTargetsPaginationTraits.h>
#include <aws/core/utils/pagination/Paginator.h>

namespace Aws {
namespace BackupExternal {

using ListAppliancesPaginator = Aws::Utils::Pagination::Paginator<BackupExternalClient, Model::ListAppliancesRequest,
                                                                  Pagination::ListAppliancesPaginationTraits<BackupExternalClient>>;
using ListDisksPaginator = Aws::Utils::Pagination::Paginator<BackupExternalClient, Model::ListDisksRequest,
                                                             Pagination::ListDisksPaginationTraits<BackupExternalClient>>;
using ListNodesPaginator = Aws::Utils::Pagination::Paginator<BackupExternalClient, Model::ListNodesRequest,
                                                             Pagination::ListNodesPaginationTraits<BackupExternalClient>>;
using ListResourceProvidersPaginator =
    Aws::Utils::Pagination::Paginator<BackupExternalClient, Model::ListResourceProvidersRequest,
                                      Pagination::ListResourceProvidersPaginationTraits<BackupExternalClient>>;
using ListResourceTargetsPaginator =
    Aws::Utils::Pagination::Paginator<BackupExternalClient, Model::ListResourceTargetsRequest,
                                      Pagination::ListResourceTargetsPaginationTraits<BackupExternalClient>>;

}  // namespace BackupExternal
}  // namespace Aws
