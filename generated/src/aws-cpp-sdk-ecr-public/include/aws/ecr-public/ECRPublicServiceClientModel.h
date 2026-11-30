/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublicEndpointProvider.h>
#include <aws/ecr-public/ECRPublicErrors.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in ECRPublicClient header */
#include <aws/ecr-public/model/AssociateRepositoriesResult.h>
#include <aws/ecr-public/model/BatchCheckLayerAvailabilityResult.h>
#include <aws/ecr-public/model/BatchDeleteImageResult.h>
#include <aws/ecr-public/model/CompleteLayerUploadResult.h>
#include <aws/ecr-public/model/CreatePremiumRepositoryResult.h>
#include <aws/ecr-public/model/CreateRepositoryResult.h>
#include <aws/ecr-public/model/DeletePremiumRepositoryPolicyResult.h>
#include <aws/ecr-public/model/DeletePremiumRepositoryResult.h>
#include <aws/ecr-public/model/DeleteRepositoryPolicyResult.h>
#include <aws/ecr-public/model/DeleteRepositoryResult.h>
#include <aws/ecr-public/model/DescribeEntitledImageTagsResult.h>
#include <aws/ecr-public/model/DescribeEntitledImagesResult.h>
#include <aws/ecr-public/model/DescribeEntitledRepositoriesRequest.h>
#include <aws/ecr-public/model/DescribeEntitledRepositoriesResult.h>
#include <aws/ecr-public/model/DescribeImageScanFindingsResult.h>
#include <aws/ecr-public/model/DescribeImageTagsResult.h>
#include <aws/ecr-public/model/DescribeImagesResult.h>
#include <aws/ecr-public/model/DescribePremiumRepositoriesRequest.h>
#include <aws/ecr-public/model/DescribePremiumRepositoriesResult.h>
#include <aws/ecr-public/model/DescribeRegistriesRequest.h>
#include <aws/ecr-public/model/DescribeRegistriesResult.h>
#include <aws/ecr-public/model/DescribeRepositoriesRequest.h>
#include <aws/ecr-public/model/DescribeRepositoriesResult.h>
#include <aws/ecr-public/model/DisassociateRepositoriesResult.h>
#include <aws/ecr-public/model/GetAuthorizationTokenRequest.h>
#include <aws/ecr-public/model/GetAuthorizationTokenResult.h>
#include <aws/ecr-public/model/GetDownloadUrlForPublisherReportResult.h>
#include <aws/ecr-public/model/GetPremiumRepositoryCatalogDataResult.h>
#include <aws/ecr-public/model/GetPremiumRepositoryPolicyResult.h>
#include <aws/ecr-public/model/GetRegistryCatalogDataRequest.h>
#include <aws/ecr-public/model/GetRegistryCatalogDataResult.h>
#include <aws/ecr-public/model/GetRepositoryCatalogDataResult.h>
#include <aws/ecr-public/model/GetRepositoryPolicyResult.h>
#include <aws/ecr-public/model/InitiateLayerUploadResult.h>
#include <aws/ecr-public/model/ListPublisherReportsRequest.h>
#include <aws/ecr-public/model/ListPublisherReportsResult.h>
#include <aws/ecr-public/model/ListTagsForResourceResult.h>
#include <aws/ecr-public/model/PutImageResult.h>
#include <aws/ecr-public/model/PutPremiumRepositoryCatalogDataResult.h>
#include <aws/ecr-public/model/PutPremiumRepositoryProductsResult.h>
#include <aws/ecr-public/model/PutRegistryCatalogDataRequest.h>
#include <aws/ecr-public/model/PutRegistryCatalogDataResult.h>
#include <aws/ecr-public/model/PutRepositoryCatalogDataResult.h>
#include <aws/ecr-public/model/SetImageStatusResult.h>
#include <aws/ecr-public/model/SetPremiumRepositoryPolicyResult.h>
#include <aws/ecr-public/model/SetRepositoryPolicyResult.h>
#include <aws/ecr-public/model/SetRepositoryStateResult.h>
#include <aws/ecr-public/model/TagResourceResult.h>
#include <aws/ecr-public/model/UntagResourceResult.h>
#include <aws/ecr-public/model/UploadLayerPartResult.h>
/* End of service model headers required in ECRPublicClient header */

namespace Aws {
namespace Http {
class HttpClient;
class HttpClientFactory;
}  // namespace Http

namespace Utils {
template <typename R, typename E>
class Outcome;

namespace Threading {
class Executor;
}  // namespace Threading
}  // namespace Utils

namespace Auth {
class AWSCredentials;
class AWSCredentialsProvider;
}  // namespace Auth

namespace Client {
class RetryStrategy;
}  // namespace Client

namespace ECRPublic {
using ECRPublicClientConfiguration = Aws::Client::GenericClientConfiguration;
using ECRPublicEndpointProviderBase = Aws::ECRPublic::Endpoint::ECRPublicEndpointProviderBase;
using ECRPublicEndpointProvider = Aws::ECRPublic::Endpoint::ECRPublicEndpointProvider;

namespace Model {
/* Service model forward declarations required in ECRPublicClient header */
class AssociateRepositoriesRequest;
class BatchCheckLayerAvailabilityRequest;
class BatchDeleteImageRequest;
class CompleteLayerUploadRequest;
class CreatePremiumRepositoryRequest;
class CreateRepositoryRequest;
class DeletePremiumRepositoryRequest;
class DeletePremiumRepositoryPolicyRequest;
class DeleteRepositoryRequest;
class DeleteRepositoryPolicyRequest;
class DescribeEntitledImageTagsRequest;
class DescribeEntitledImagesRequest;
class DescribeEntitledRepositoriesRequest;
class DescribeImageScanFindingsRequest;
class DescribeImageTagsRequest;
class DescribeImagesRequest;
class DescribePremiumRepositoriesRequest;
class DescribeRegistriesRequest;
class DescribeRepositoriesRequest;
class DisassociateRepositoriesRequest;
class GetAuthorizationTokenRequest;
class GetDownloadUrlForPublisherReportRequest;
class GetPremiumRepositoryCatalogDataRequest;
class GetPremiumRepositoryPolicyRequest;
class GetRegistryCatalogDataRequest;
class GetRepositoryCatalogDataRequest;
class GetRepositoryPolicyRequest;
class InitiateLayerUploadRequest;
class ListPublisherReportsRequest;
class ListTagsForResourceRequest;
class PutImageRequest;
class PutPremiumRepositoryCatalogDataRequest;
class PutPremiumRepositoryProductsRequest;
class PutRegistryCatalogDataRequest;
class PutRepositoryCatalogDataRequest;
class SetImageStatusRequest;
class SetPremiumRepositoryPolicyRequest;
class SetRepositoryPolicyRequest;
class SetRepositoryStateRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UploadLayerPartRequest;
/* End of service model forward declarations required in ECRPublicClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AssociateRepositoriesResult, ECRPublicError> AssociateRepositoriesOutcome;
typedef Aws::Utils::Outcome<BatchCheckLayerAvailabilityResult, ECRPublicError> BatchCheckLayerAvailabilityOutcome;
typedef Aws::Utils::Outcome<BatchDeleteImageResult, ECRPublicError> BatchDeleteImageOutcome;
typedef Aws::Utils::Outcome<CompleteLayerUploadResult, ECRPublicError> CompleteLayerUploadOutcome;
typedef Aws::Utils::Outcome<CreatePremiumRepositoryResult, ECRPublicError> CreatePremiumRepositoryOutcome;
typedef Aws::Utils::Outcome<CreateRepositoryResult, ECRPublicError> CreateRepositoryOutcome;
typedef Aws::Utils::Outcome<DeletePremiumRepositoryResult, ECRPublicError> DeletePremiumRepositoryOutcome;
typedef Aws::Utils::Outcome<DeletePremiumRepositoryPolicyResult, ECRPublicError> DeletePremiumRepositoryPolicyOutcome;
typedef Aws::Utils::Outcome<DeleteRepositoryResult, ECRPublicError> DeleteRepositoryOutcome;
typedef Aws::Utils::Outcome<DeleteRepositoryPolicyResult, ECRPublicError> DeleteRepositoryPolicyOutcome;
typedef Aws::Utils::Outcome<DescribeEntitledImageTagsResult, ECRPublicError> DescribeEntitledImageTagsOutcome;
typedef Aws::Utils::Outcome<DescribeEntitledImagesResult, ECRPublicError> DescribeEntitledImagesOutcome;
typedef Aws::Utils::Outcome<DescribeEntitledRepositoriesResult, ECRPublicError> DescribeEntitledRepositoriesOutcome;
typedef Aws::Utils::Outcome<DescribeImageScanFindingsResult, ECRPublicError> DescribeImageScanFindingsOutcome;
typedef Aws::Utils::Outcome<DescribeImageTagsResult, ECRPublicError> DescribeImageTagsOutcome;
typedef Aws::Utils::Outcome<DescribeImagesResult, ECRPublicError> DescribeImagesOutcome;
typedef Aws::Utils::Outcome<DescribePremiumRepositoriesResult, ECRPublicError> DescribePremiumRepositoriesOutcome;
typedef Aws::Utils::Outcome<DescribeRegistriesResult, ECRPublicError> DescribeRegistriesOutcome;
typedef Aws::Utils::Outcome<DescribeRepositoriesResult, ECRPublicError> DescribeRepositoriesOutcome;
typedef Aws::Utils::Outcome<DisassociateRepositoriesResult, ECRPublicError> DisassociateRepositoriesOutcome;
typedef Aws::Utils::Outcome<GetAuthorizationTokenResult, ECRPublicError> GetAuthorizationTokenOutcome;
typedef Aws::Utils::Outcome<GetDownloadUrlForPublisherReportResult, ECRPublicError> GetDownloadUrlForPublisherReportOutcome;
typedef Aws::Utils::Outcome<GetPremiumRepositoryCatalogDataResult, ECRPublicError> GetPremiumRepositoryCatalogDataOutcome;
typedef Aws::Utils::Outcome<GetPremiumRepositoryPolicyResult, ECRPublicError> GetPremiumRepositoryPolicyOutcome;
typedef Aws::Utils::Outcome<GetRegistryCatalogDataResult, ECRPublicError> GetRegistryCatalogDataOutcome;
typedef Aws::Utils::Outcome<GetRepositoryCatalogDataResult, ECRPublicError> GetRepositoryCatalogDataOutcome;
typedef Aws::Utils::Outcome<GetRepositoryPolicyResult, ECRPublicError> GetRepositoryPolicyOutcome;
typedef Aws::Utils::Outcome<InitiateLayerUploadResult, ECRPublicError> InitiateLayerUploadOutcome;
typedef Aws::Utils::Outcome<ListPublisherReportsResult, ECRPublicError> ListPublisherReportsOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, ECRPublicError> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<PutImageResult, ECRPublicError> PutImageOutcome;
typedef Aws::Utils::Outcome<PutPremiumRepositoryCatalogDataResult, ECRPublicError> PutPremiumRepositoryCatalogDataOutcome;
typedef Aws::Utils::Outcome<PutPremiumRepositoryProductsResult, ECRPublicError> PutPremiumRepositoryProductsOutcome;
typedef Aws::Utils::Outcome<PutRegistryCatalogDataResult, ECRPublicError> PutRegistryCatalogDataOutcome;
typedef Aws::Utils::Outcome<PutRepositoryCatalogDataResult, ECRPublicError> PutRepositoryCatalogDataOutcome;
typedef Aws::Utils::Outcome<SetImageStatusResult, ECRPublicError> SetImageStatusOutcome;
typedef Aws::Utils::Outcome<SetPremiumRepositoryPolicyResult, ECRPublicError> SetPremiumRepositoryPolicyOutcome;
typedef Aws::Utils::Outcome<SetRepositoryPolicyResult, ECRPublicError> SetRepositoryPolicyOutcome;
typedef Aws::Utils::Outcome<SetRepositoryStateResult, ECRPublicError> SetRepositoryStateOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, ECRPublicError> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, ECRPublicError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UploadLayerPartResult, ECRPublicError> UploadLayerPartOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AssociateRepositoriesOutcome> AssociateRepositoriesOutcomeCallable;
typedef std::future<BatchCheckLayerAvailabilityOutcome> BatchCheckLayerAvailabilityOutcomeCallable;
typedef std::future<BatchDeleteImageOutcome> BatchDeleteImageOutcomeCallable;
typedef std::future<CompleteLayerUploadOutcome> CompleteLayerUploadOutcomeCallable;
typedef std::future<CreatePremiumRepositoryOutcome> CreatePremiumRepositoryOutcomeCallable;
typedef std::future<CreateRepositoryOutcome> CreateRepositoryOutcomeCallable;
typedef std::future<DeletePremiumRepositoryOutcome> DeletePremiumRepositoryOutcomeCallable;
typedef std::future<DeletePremiumRepositoryPolicyOutcome> DeletePremiumRepositoryPolicyOutcomeCallable;
typedef std::future<DeleteRepositoryOutcome> DeleteRepositoryOutcomeCallable;
typedef std::future<DeleteRepositoryPolicyOutcome> DeleteRepositoryPolicyOutcomeCallable;
typedef std::future<DescribeEntitledImageTagsOutcome> DescribeEntitledImageTagsOutcomeCallable;
typedef std::future<DescribeEntitledImagesOutcome> DescribeEntitledImagesOutcomeCallable;
typedef std::future<DescribeEntitledRepositoriesOutcome> DescribeEntitledRepositoriesOutcomeCallable;
typedef std::future<DescribeImageScanFindingsOutcome> DescribeImageScanFindingsOutcomeCallable;
typedef std::future<DescribeImageTagsOutcome> DescribeImageTagsOutcomeCallable;
typedef std::future<DescribeImagesOutcome> DescribeImagesOutcomeCallable;
typedef std::future<DescribePremiumRepositoriesOutcome> DescribePremiumRepositoriesOutcomeCallable;
typedef std::future<DescribeRegistriesOutcome> DescribeRegistriesOutcomeCallable;
typedef std::future<DescribeRepositoriesOutcome> DescribeRepositoriesOutcomeCallable;
typedef std::future<DisassociateRepositoriesOutcome> DisassociateRepositoriesOutcomeCallable;
typedef std::future<GetAuthorizationTokenOutcome> GetAuthorizationTokenOutcomeCallable;
typedef std::future<GetDownloadUrlForPublisherReportOutcome> GetDownloadUrlForPublisherReportOutcomeCallable;
typedef std::future<GetPremiumRepositoryCatalogDataOutcome> GetPremiumRepositoryCatalogDataOutcomeCallable;
typedef std::future<GetPremiumRepositoryPolicyOutcome> GetPremiumRepositoryPolicyOutcomeCallable;
typedef std::future<GetRegistryCatalogDataOutcome> GetRegistryCatalogDataOutcomeCallable;
typedef std::future<GetRepositoryCatalogDataOutcome> GetRepositoryCatalogDataOutcomeCallable;
typedef std::future<GetRepositoryPolicyOutcome> GetRepositoryPolicyOutcomeCallable;
typedef std::future<InitiateLayerUploadOutcome> InitiateLayerUploadOutcomeCallable;
typedef std::future<ListPublisherReportsOutcome> ListPublisherReportsOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<PutImageOutcome> PutImageOutcomeCallable;
typedef std::future<PutPremiumRepositoryCatalogDataOutcome> PutPremiumRepositoryCatalogDataOutcomeCallable;
typedef std::future<PutPremiumRepositoryProductsOutcome> PutPremiumRepositoryProductsOutcomeCallable;
typedef std::future<PutRegistryCatalogDataOutcome> PutRegistryCatalogDataOutcomeCallable;
typedef std::future<PutRepositoryCatalogDataOutcome> PutRepositoryCatalogDataOutcomeCallable;
typedef std::future<SetImageStatusOutcome> SetImageStatusOutcomeCallable;
typedef std::future<SetPremiumRepositoryPolicyOutcome> SetPremiumRepositoryPolicyOutcomeCallable;
typedef std::future<SetRepositoryPolicyOutcome> SetRepositoryPolicyOutcomeCallable;
typedef std::future<SetRepositoryStateOutcome> SetRepositoryStateOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UploadLayerPartOutcome> UploadLayerPartOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class ECRPublicClient;

/* Service model async handlers definitions */
typedef std::function<void(const ECRPublicClient*, const Model::AssociateRepositoriesRequest&, const Model::AssociateRepositoriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateRepositoriesResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::BatchCheckLayerAvailabilityRequest&,
                           const Model::BatchCheckLayerAvailabilityOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchCheckLayerAvailabilityResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::BatchDeleteImageRequest&, const Model::BatchDeleteImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchDeleteImageResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::CompleteLayerUploadRequest&, const Model::CompleteLayerUploadOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CompleteLayerUploadResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::CreatePremiumRepositoryRequest&,
                           const Model::CreatePremiumRepositoryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreatePremiumRepositoryResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::CreateRepositoryRequest&, const Model::CreateRepositoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateRepositoryResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DeletePremiumRepositoryRequest&,
                           const Model::DeletePremiumRepositoryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeletePremiumRepositoryResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DeletePremiumRepositoryPolicyRequest&,
                           const Model::DeletePremiumRepositoryPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeletePremiumRepositoryPolicyResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DeleteRepositoryRequest&, const Model::DeleteRepositoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteRepositoryResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DeleteRepositoryPolicyRequest&, const Model::DeleteRepositoryPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteRepositoryPolicyResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DescribeEntitledImageTagsRequest&,
                           const Model::DescribeEntitledImageTagsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeEntitledImageTagsResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DescribeEntitledImagesRequest&, const Model::DescribeEntitledImagesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeEntitledImagesResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DescribeEntitledRepositoriesRequest&,
                           const Model::DescribeEntitledRepositoriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeEntitledRepositoriesResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DescribeImageScanFindingsRequest&,
                           const Model::DescribeImageScanFindingsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeImageScanFindingsResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DescribeImageTagsRequest&, const Model::DescribeImageTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeImageTagsResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DescribeImagesRequest&, const Model::DescribeImagesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeImagesResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DescribePremiumRepositoriesRequest&,
                           const Model::DescribePremiumRepositoriesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribePremiumRepositoriesResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DescribeRegistriesRequest&, const Model::DescribeRegistriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeRegistriesResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DescribeRepositoriesRequest&, const Model::DescribeRepositoriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeRepositoriesResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::DisassociateRepositoriesRequest&,
                           const Model::DisassociateRepositoriesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateRepositoriesResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::GetAuthorizationTokenRequest&, const Model::GetAuthorizationTokenOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAuthorizationTokenResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::GetDownloadUrlForPublisherReportRequest&,
                           const Model::GetDownloadUrlForPublisherReportOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDownloadUrlForPublisherReportResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::GetPremiumRepositoryCatalogDataRequest&,
                           const Model::GetPremiumRepositoryCatalogDataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPremiumRepositoryCatalogDataResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::GetPremiumRepositoryPolicyRequest&,
                           const Model::GetPremiumRepositoryPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPremiumRepositoryPolicyResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::GetRegistryCatalogDataRequest&, const Model::GetRegistryCatalogDataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRegistryCatalogDataResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::GetRepositoryCatalogDataRequest&,
                           const Model::GetRepositoryCatalogDataOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRepositoryCatalogDataResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::GetRepositoryPolicyRequest&, const Model::GetRepositoryPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRepositoryPolicyResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::InitiateLayerUploadRequest&, const Model::InitiateLayerUploadOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    InitiateLayerUploadResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::ListPublisherReportsRequest&, const Model::ListPublisherReportsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPublisherReportsResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::ListTagsForResourceRequest&, const Model::ListTagsForResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::PutImageRequest&, const Model::PutImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutImageResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::PutPremiumRepositoryCatalogDataRequest&,
                           const Model::PutPremiumRepositoryCatalogDataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutPremiumRepositoryCatalogDataResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::PutPremiumRepositoryProductsRequest&,
                           const Model::PutPremiumRepositoryProductsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutPremiumRepositoryProductsResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::PutRegistryCatalogDataRequest&, const Model::PutRegistryCatalogDataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutRegistryCatalogDataResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::PutRepositoryCatalogDataRequest&,
                           const Model::PutRepositoryCatalogDataOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutRepositoryCatalogDataResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::SetImageStatusRequest&, const Model::SetImageStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SetImageStatusResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::SetPremiumRepositoryPolicyRequest&,
                           const Model::SetPremiumRepositoryPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SetPremiumRepositoryPolicyResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::SetRepositoryPolicyRequest&, const Model::SetRepositoryPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SetRepositoryPolicyResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::SetRepositoryStateRequest&, const Model::SetRepositoryStateOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SetRepositoryStateResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const ECRPublicClient*, const Model::UploadLayerPartRequest&, const Model::UploadLayerPartOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UploadLayerPartResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace ECRPublic
}  // namespace Aws
