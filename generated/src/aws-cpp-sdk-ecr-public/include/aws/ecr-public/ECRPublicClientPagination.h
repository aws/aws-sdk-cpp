/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/ecr-public/ECRPublicClient.h>
#include <aws/ecr-public/model/DescribeEntitledImageTagsPaginationTraits.h>
#include <aws/ecr-public/model/DescribeEntitledImagesPaginationTraits.h>
#include <aws/ecr-public/model/DescribeEntitledRepositoriesPaginationTraits.h>
#include <aws/ecr-public/model/DescribeImageScanFindingsPaginationTraits.h>
#include <aws/ecr-public/model/DescribeImageTagsPaginationTraits.h>
#include <aws/ecr-public/model/DescribeImagesPaginationTraits.h>
#include <aws/ecr-public/model/DescribePremiumRepositoriesPaginationTraits.h>
#include <aws/ecr-public/model/DescribeRegistriesPaginationTraits.h>
#include <aws/ecr-public/model/DescribeRepositoriesPaginationTraits.h>
#include <aws/ecr-public/model/ListPublisherReportsPaginationTraits.h>

namespace Aws {
namespace ECRPublic {

using DescribeEntitledImagesPaginator =
    Aws::Utils::Pagination::Paginator<ECRPublicClient, Model::DescribeEntitledImagesRequest,
                                      Pagination::DescribeEntitledImagesPaginationTraits<ECRPublicClient>>;
using DescribeEntitledImageTagsPaginator =
    Aws::Utils::Pagination::Paginator<ECRPublicClient, Model::DescribeEntitledImageTagsRequest,
                                      Pagination::DescribeEntitledImageTagsPaginationTraits<ECRPublicClient>>;
using DescribeEntitledRepositoriesPaginator =
    Aws::Utils::Pagination::Paginator<ECRPublicClient, Model::DescribeEntitledRepositoriesRequest,
                                      Pagination::DescribeEntitledRepositoriesPaginationTraits<ECRPublicClient>>;
using DescribeImagesPaginator = Aws::Utils::Pagination::Paginator<ECRPublicClient, Model::DescribeImagesRequest,
                                                                  Pagination::DescribeImagesPaginationTraits<ECRPublicClient>>;
using DescribeImageScanFindingsPaginator =
    Aws::Utils::Pagination::Paginator<ECRPublicClient, Model::DescribeImageScanFindingsRequest,
                                      Pagination::DescribeImageScanFindingsPaginationTraits<ECRPublicClient>>;
using DescribeImageTagsPaginator = Aws::Utils::Pagination::Paginator<ECRPublicClient, Model::DescribeImageTagsRequest,
                                                                     Pagination::DescribeImageTagsPaginationTraits<ECRPublicClient>>;
using DescribePremiumRepositoriesPaginator =
    Aws::Utils::Pagination::Paginator<ECRPublicClient, Model::DescribePremiumRepositoriesRequest,
                                      Pagination::DescribePremiumRepositoriesPaginationTraits<ECRPublicClient>>;
using DescribeRegistriesPaginator = Aws::Utils::Pagination::Paginator<ECRPublicClient, Model::DescribeRegistriesRequest,
                                                                      Pagination::DescribeRegistriesPaginationTraits<ECRPublicClient>>;
using DescribeRepositoriesPaginator = Aws::Utils::Pagination::Paginator<ECRPublicClient, Model::DescribeRepositoriesRequest,
                                                                        Pagination::DescribeRepositoriesPaginationTraits<ECRPublicClient>>;
using ListPublisherReportsPaginator = Aws::Utils::Pagination::Paginator<ECRPublicClient, Model::ListPublisherReportsRequest,
                                                                        Pagination::ListPublisherReportsPaginationTraits<ECRPublicClient>>;

}  // namespace ECRPublic
}  // namespace Aws
