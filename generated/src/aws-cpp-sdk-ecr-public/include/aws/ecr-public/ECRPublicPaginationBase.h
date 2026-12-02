/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>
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

#include <memory>

namespace Aws {
namespace ECRPublic {

template <typename DerivedClient>
class ECRPublicPaginationBase {
 public:
  /**
   * Create a paginator for DescribeEntitledImages operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeEntitledImagesRequest,
                                    Pagination::DescribeEntitledImagesPaginationTraits<DerivedClient>>
  DescribeEntitledImagesPaginator(const Model::DescribeEntitledImagesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeEntitledImagesRequest,
                                             Pagination::DescribeEntitledImagesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for DescribeEntitledImageTags operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeEntitledImageTagsRequest,
                                    Pagination::DescribeEntitledImageTagsPaginationTraits<DerivedClient>>
  DescribeEntitledImageTagsPaginator(const Model::DescribeEntitledImageTagsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeEntitledImageTagsRequest,
                                             Pagination::DescribeEntitledImageTagsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for DescribeEntitledRepositories operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeEntitledRepositoriesRequest,
                                    Pagination::DescribeEntitledRepositoriesPaginationTraits<DerivedClient>>
  DescribeEntitledRepositoriesPaginator(const Model::DescribeEntitledRepositoriesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeEntitledRepositoriesRequest,
                                             Pagination::DescribeEntitledRepositoriesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for DescribeImages operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeImagesRequest, Pagination::DescribeImagesPaginationTraits<DerivedClient>>
  DescribeImagesPaginator(const Model::DescribeImagesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeImagesRequest,
                                             Pagination::DescribeImagesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for DescribeImageScanFindings operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeImageScanFindingsRequest,
                                    Pagination::DescribeImageScanFindingsPaginationTraits<DerivedClient>>
  DescribeImageScanFindingsPaginator(const Model::DescribeImageScanFindingsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeImageScanFindingsRequest,
                                             Pagination::DescribeImageScanFindingsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for DescribeImageTags operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeImageTagsRequest,
                                    Pagination::DescribeImageTagsPaginationTraits<DerivedClient>>
  DescribeImageTagsPaginator(const Model::DescribeImageTagsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeImageTagsRequest,
                                             Pagination::DescribeImageTagsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for DescribePremiumRepositories operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribePremiumRepositoriesRequest,
                                    Pagination::DescribePremiumRepositoriesPaginationTraits<DerivedClient>>
  DescribePremiumRepositoriesPaginator(const Model::DescribePremiumRepositoriesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribePremiumRepositoriesRequest,
                                             Pagination::DescribePremiumRepositoriesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for DescribeRegistries operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeRegistriesRequest,
                                    Pagination::DescribeRegistriesPaginationTraits<DerivedClient>>
  DescribeRegistriesPaginator(const Model::DescribeRegistriesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeRegistriesRequest,
                                             Pagination::DescribeRegistriesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for DescribeRepositories operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeRepositoriesRequest,
                                    Pagination::DescribeRepositoriesPaginationTraits<DerivedClient>>
  DescribeRepositoriesPaginator(const Model::DescribeRepositoriesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::DescribeRepositoriesRequest,
                                             Pagination::DescribeRepositoriesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPublisherReports operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPublisherReportsRequest,
                                    Pagination::ListPublisherReportsPaginationTraits<DerivedClient>>
  ListPublisherReportsPaginator(const Model::ListPublisherReportsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPublisherReportsRequest,
                                             Pagination::ListPublisherReportsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace ECRPublic
}  // namespace Aws
