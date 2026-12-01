/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensionsClient.h>
#include <aws/cloudextensions/model/ListExtensionVersionsPaginationTraits.h>
#include <aws/cloudextensions/model/ListExtensionsPaginationTraits.h>
#include <aws/cloudextensions/model/ListProfileEntriesPaginationTraits.h>
#include <aws/cloudextensions/model/ListProfilesPaginationTraits.h>
#include <aws/core/utils/pagination/Paginator.h>

namespace Aws {
namespace CloudExtensions {

using ListExtensionsPaginator = Aws::Utils::Pagination::Paginator<CloudExtensionsClient, Model::ListExtensionsRequest,
                                                                  Pagination::ListExtensionsPaginationTraits<CloudExtensionsClient>>;
using ListExtensionVersionsPaginator =
    Aws::Utils::Pagination::Paginator<CloudExtensionsClient, Model::ListExtensionVersionsRequest,
                                      Pagination::ListExtensionVersionsPaginationTraits<CloudExtensionsClient>>;
using ListProfileEntriesPaginator =
    Aws::Utils::Pagination::Paginator<CloudExtensionsClient, Model::ListProfileEntriesRequest,
                                      Pagination::ListProfileEntriesPaginationTraits<CloudExtensionsClient>>;
using ListProfilesPaginator = Aws::Utils::Pagination::Paginator<CloudExtensionsClient, Model::ListProfilesRequest,
                                                                Pagination::ListProfilesPaginationTraits<CloudExtensionsClient>>;

}  // namespace CloudExtensions
}  // namespace Aws
