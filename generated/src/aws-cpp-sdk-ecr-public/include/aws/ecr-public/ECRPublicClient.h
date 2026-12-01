/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/ECRPublicPaginationBase.h>
#include <aws/ecr-public/ECRPublicServiceClientModel.h>
#include <aws/ecr-public/ECRPublicWaiter.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

namespace Aws {
namespace ECRPublic {
/**
 * <fullname>Amazon Elastic Container Registry Public</fullname> <p>Amazon Elastic
 * Container Registry Public (Amazon ECR Public) is a managed container image
 * registry service. Amazon ECR provides both public and private registries to host
 * your container images. You can use the Docker CLI or your preferred client to
 * push, pull, and manage images. Amazon ECR provides a secure, scalable, and
 * reliable registry for your Docker or Open Container Initiative (OCI) images.
 * Amazon ECR supports public repositories with this API. For information about the
 * Amazon ECR API for private repositories, see <a
 * href="https://docs.aws.amazon.com/AmazonECR/latest/APIReference/Welcome.html">Amazon
 * Elastic Container Registry API Reference</a>.</p>
 */
class AWS_ECRPUBLIC_API ECRPublicClient : public Aws::Client::AWSJsonClient,
                                          public Aws::Client::ClientWithAsyncTemplateMethods<ECRPublicClient>,
                                          public ECRPublicPaginationBase<ECRPublicClient>,
                                          public ECRPublicWaiter<ECRPublicClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef ECRPublicClientConfiguration ClientConfigurationType;
  typedef ECRPublicEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  ECRPublicClient(const Aws::ECRPublic::ECRPublicClientConfiguration& clientConfiguration = Aws::ECRPublic::ECRPublicClientConfiguration(),
                  std::shared_ptr<ECRPublicEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  ECRPublicClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<ECRPublicEndpointProviderBase> endpointProvider = nullptr,
                  const Aws::ECRPublic::ECRPublicClientConfiguration& clientConfiguration = Aws::ECRPublic::ECRPublicClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  ECRPublicClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                  std::shared_ptr<ECRPublicEndpointProviderBase> endpointProvider = nullptr,
                  const Aws::ECRPublic::ECRPublicClientConfiguration& clientConfiguration = Aws::ECRPublic::ECRPublicClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  ECRPublicClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  ECRPublicClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  ECRPublicClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                  const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~ECRPublicClient();

  /**
   * <p>Associates a repository with another repository of a different type in the
   * same public registry, so that the Amazon ECR Public Gallery shows them side by
   * side. One repository must be <code>FREE</code> and the other must be
   * <code>PREMIUM</code>. Both repositories must already exist, and each repository
   * can have at most one associated repository.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/AssociateRepositories">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateRepositoriesOutcome AssociateRepositories(const Model::AssociateRepositoriesRequest& request) const;

  /**
   * A Callable wrapper for AssociateRepositories that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociateRepositoriesRequestT = Model::AssociateRepositoriesRequest>
  Model::AssociateRepositoriesOutcomeCallable AssociateRepositoriesCallable(const AssociateRepositoriesRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::AssociateRepositories, request);
  }

  /**
   * An Async wrapper for AssociateRepositories that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateRepositoriesRequestT = Model::AssociateRepositoriesRequest>
  void AssociateRepositoriesAsync(const AssociateRepositoriesRequestT& request, const AssociateRepositoriesResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::AssociateRepositories, request, handler, context);
  }

  /**
   * <p>Checks the availability of one or more image layers that are within a
   * repository in a public registry. When an image is pushed to a repository, each
   * image layer is checked to verify if it has been uploaded before. If it has been
   * uploaded, then the image layer is skipped.</p>  <p>This operation is used
   * by the Amazon ECR proxy and is not generally used by customers for pulling and
   * pushing images. In most cases, you should use the <code>docker</code> CLI to
   * pull, tag, and push images.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/BatchCheckLayerAvailability">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchCheckLayerAvailabilityOutcome BatchCheckLayerAvailability(
      const Model::BatchCheckLayerAvailabilityRequest& request) const;

  /**
   * A Callable wrapper for BatchCheckLayerAvailability that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename BatchCheckLayerAvailabilityRequestT = Model::BatchCheckLayerAvailabilityRequest>
  Model::BatchCheckLayerAvailabilityOutcomeCallable BatchCheckLayerAvailabilityCallable(
      const BatchCheckLayerAvailabilityRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::BatchCheckLayerAvailability, request);
  }

  /**
   * An Async wrapper for BatchCheckLayerAvailability that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchCheckLayerAvailabilityRequestT = Model::BatchCheckLayerAvailabilityRequest>
  void BatchCheckLayerAvailabilityAsync(const BatchCheckLayerAvailabilityRequestT& request,
                                        const BatchCheckLayerAvailabilityResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::BatchCheckLayerAvailability, request, handler, context);
  }

  /**
   * <p>Deletes a list of specified images that are within a repository in a public
   * registry. Images are specified with either an <code>imageTag</code> or
   * <code>imageDigest</code>.</p> <p>You can remove a tag from an image by
   * specifying the image's tag in your request. When you remove the last tag from an
   * image, the image is deleted from your repository.</p> <p>You can completely
   * delete an image (and all of its tags) by specifying the digest of the image in
   * your request.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/BatchDeleteImage">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchDeleteImageOutcome BatchDeleteImage(const Model::BatchDeleteImageRequest& request) const;

  /**
   * A Callable wrapper for BatchDeleteImage that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchDeleteImageRequestT = Model::BatchDeleteImageRequest>
  Model::BatchDeleteImageOutcomeCallable BatchDeleteImageCallable(const BatchDeleteImageRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::BatchDeleteImage, request);
  }

  /**
   * An Async wrapper for BatchDeleteImage that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename BatchDeleteImageRequestT = Model::BatchDeleteImageRequest>
  void BatchDeleteImageAsync(const BatchDeleteImageRequestT& request, const BatchDeleteImageResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::BatchDeleteImage, request, handler, context);
  }

  /**
   * <p>Informs Amazon ECR that the image layer upload is complete for a specified
   * public registry, repository name, and upload ID. You can optionally provide a
   * <code>sha256</code> digest of the image layer for data validation purposes.</p>
   * <p>When an image is pushed, the CompleteLayerUpload API is called once for each
   * new image layer to verify that the upload is complete.</p>  <p>This
   * operation is used by the Amazon ECR proxy and is not generally used by customers
   * for pulling and pushing images. In most cases, you should use the
   * <code>docker</code> CLI to pull, tag, and push images.</p> <p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/CompleteLayerUpload">AWS
   * API Reference</a></p>
   */
  virtual Model::CompleteLayerUploadOutcome CompleteLayerUpload(const Model::CompleteLayerUploadRequest& request) const;

  /**
   * A Callable wrapper for CompleteLayerUpload that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CompleteLayerUploadRequestT = Model::CompleteLayerUploadRequest>
  Model::CompleteLayerUploadOutcomeCallable CompleteLayerUploadCallable(const CompleteLayerUploadRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::CompleteLayerUpload, request);
  }

  /**
   * An Async wrapper for CompleteLayerUpload that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CompleteLayerUploadRequestT = Model::CompleteLayerUploadRequest>
  void CompleteLayerUploadAsync(const CompleteLayerUploadRequestT& request, const CompleteLayerUploadResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::CompleteLayerUpload, request, handler, context);
  }

  /**
   * <p>Creates a premium repository in a public registry for paid content that's
   * sold through Amazon Web Services Marketplace. Your registry must be verified and
   * have an approved custom registry alias; otherwise, the request fails with
   * <code>ValidationException</code>. The repository starts in the
   * <code>DRAFT</code> state, and you make it available with
   * <code>SetRepositoryState</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/CreatePremiumRepository">AWS
   * API Reference</a></p>
   */
  virtual Model::CreatePremiumRepositoryOutcome CreatePremiumRepository(const Model::CreatePremiumRepositoryRequest& request) const;

  /**
   * A Callable wrapper for CreatePremiumRepository that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreatePremiumRepositoryRequestT = Model::CreatePremiumRepositoryRequest>
  Model::CreatePremiumRepositoryOutcomeCallable CreatePremiumRepositoryCallable(const CreatePremiumRepositoryRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::CreatePremiumRepository, request);
  }

  /**
   * An Async wrapper for CreatePremiumRepository that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreatePremiumRepositoryRequestT = Model::CreatePremiumRepositoryRequest>
  void CreatePremiumRepositoryAsync(const CreatePremiumRepositoryRequestT& request,
                                    const CreatePremiumRepositoryResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::CreatePremiumRepository, request, handler, context);
  }

  /**
   * <p>Creates a repository in a public registry. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonECR/latest/public/public-repositories.html">Public
   * repositories</a> in the <i>Amazon Elastic Container Registry Public User
   * Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/CreateRepository">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateRepositoryOutcome CreateRepository(const Model::CreateRepositoryRequest& request) const;

  /**
   * A Callable wrapper for CreateRepository that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateRepositoryRequestT = Model::CreateRepositoryRequest>
  Model::CreateRepositoryOutcomeCallable CreateRepositoryCallable(const CreateRepositoryRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::CreateRepository, request);
  }

  /**
   * An Async wrapper for CreateRepository that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateRepositoryRequestT = Model::CreateRepositoryRequest>
  void CreateRepositoryAsync(const CreateRepositoryRequestT& request, const CreateRepositoryResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::CreateRepository, request, handler, context);
  }

  /**
   * <p>Deletes a premium repository in a public registry. The repository must be
   * empty before you can delete it. While the repository is in the
   * <code>DRAFT</code> state, you can remove images with
   * <code>BatchDeleteImage</code>; after it leaves the <code>DRAFT</code> state,
   * deprecate images with <code>SetImageStatus</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DeletePremiumRepository">AWS
   * API Reference</a></p>
   */
  virtual Model::DeletePremiumRepositoryOutcome DeletePremiumRepository(const Model::DeletePremiumRepositoryRequest& request) const;

  /**
   * A Callable wrapper for DeletePremiumRepository that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeletePremiumRepositoryRequestT = Model::DeletePremiumRepositoryRequest>
  Model::DeletePremiumRepositoryOutcomeCallable DeletePremiumRepositoryCallable(const DeletePremiumRepositoryRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::DeletePremiumRepository, request);
  }

  /**
   * An Async wrapper for DeletePremiumRepository that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeletePremiumRepositoryRequestT = Model::DeletePremiumRepositoryRequest>
  void DeletePremiumRepositoryAsync(const DeletePremiumRepositoryRequestT& request,
                                    const DeletePremiumRepositoryResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::DeletePremiumRepository, request, handler, context);
  }

  /**
   * <p>Deletes the repository policy that's associated with the specified premium
   * repository.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DeletePremiumRepositoryPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeletePremiumRepositoryPolicyOutcome DeletePremiumRepositoryPolicy(
      const Model::DeletePremiumRepositoryPolicyRequest& request) const;

  /**
   * A Callable wrapper for DeletePremiumRepositoryPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeletePremiumRepositoryPolicyRequestT = Model::DeletePremiumRepositoryPolicyRequest>
  Model::DeletePremiumRepositoryPolicyOutcomeCallable DeletePremiumRepositoryPolicyCallable(
      const DeletePremiumRepositoryPolicyRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::DeletePremiumRepositoryPolicy, request);
  }

  /**
   * An Async wrapper for DeletePremiumRepositoryPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeletePremiumRepositoryPolicyRequestT = Model::DeletePremiumRepositoryPolicyRequest>
  void DeletePremiumRepositoryPolicyAsync(const DeletePremiumRepositoryPolicyRequestT& request,
                                          const DeletePremiumRepositoryPolicyResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::DeletePremiumRepositoryPolicy, request, handler, context);
  }

  /**
   * <p>Deletes a repository in a public registry. If the repository contains images,
   * you must either manually delete all images in the repository or use the
   * <code>force</code> option. This option deletes all images on your behalf before
   * deleting the repository.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DeleteRepository">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteRepositoryOutcome DeleteRepository(const Model::DeleteRepositoryRequest& request) const;

  /**
   * A Callable wrapper for DeleteRepository that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteRepositoryRequestT = Model::DeleteRepositoryRequest>
  Model::DeleteRepositoryOutcomeCallable DeleteRepositoryCallable(const DeleteRepositoryRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::DeleteRepository, request);
  }

  /**
   * An Async wrapper for DeleteRepository that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteRepositoryRequestT = Model::DeleteRepositoryRequest>
  void DeleteRepositoryAsync(const DeleteRepositoryRequestT& request, const DeleteRepositoryResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::DeleteRepository, request, handler, context);
  }

  /**
   * <p>Deletes the repository policy that's associated with the specified
   * repository.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DeleteRepositoryPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteRepositoryPolicyOutcome DeleteRepositoryPolicy(const Model::DeleteRepositoryPolicyRequest& request) const;

  /**
   * A Callable wrapper for DeleteRepositoryPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteRepositoryPolicyRequestT = Model::DeleteRepositoryPolicyRequest>
  Model::DeleteRepositoryPolicyOutcomeCallable DeleteRepositoryPolicyCallable(const DeleteRepositoryPolicyRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::DeleteRepositoryPolicy, request);
  }

  /**
   * An Async wrapper for DeleteRepositoryPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteRepositoryPolicyRequestT = Model::DeleteRepositoryPolicyRequest>
  void DeleteRepositoryPolicyAsync(const DeleteRepositoryPolicyRequestT& request,
                                   const DeleteRepositoryPolicyResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::DeleteRepositoryPolicy, request, handler, context);
  }

  /**
   * <p>Returns the image tag details for a premium repository that you're entitled
   * to through an Amazon Web Services Marketplace purchase.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DescribeEntitledImageTags">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeEntitledImageTagsOutcome DescribeEntitledImageTags(const Model::DescribeEntitledImageTagsRequest& request) const;

  /**
   * A Callable wrapper for DescribeEntitledImageTags that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeEntitledImageTagsRequestT = Model::DescribeEntitledImageTagsRequest>
  Model::DescribeEntitledImageTagsOutcomeCallable DescribeEntitledImageTagsCallable(
      const DescribeEntitledImageTagsRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::DescribeEntitledImageTags, request);
  }

  /**
   * An Async wrapper for DescribeEntitledImageTags that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeEntitledImageTagsRequestT = Model::DescribeEntitledImageTagsRequest>
  void DescribeEntitledImageTagsAsync(const DescribeEntitledImageTagsRequestT& request,
                                      const DescribeEntitledImageTagsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::DescribeEntitledImageTags, request, handler, context);
  }

  /**
   * <p>Returns metadata about the images in a premium repository that you're
   * entitled to through an Amazon Web Services Marketplace purchase.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DescribeEntitledImages">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeEntitledImagesOutcome DescribeEntitledImages(const Model::DescribeEntitledImagesRequest& request) const;

  /**
   * A Callable wrapper for DescribeEntitledImages that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeEntitledImagesRequestT = Model::DescribeEntitledImagesRequest>
  Model::DescribeEntitledImagesOutcomeCallable DescribeEntitledImagesCallable(const DescribeEntitledImagesRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::DescribeEntitledImages, request);
  }

  /**
   * An Async wrapper for DescribeEntitledImages that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeEntitledImagesRequestT = Model::DescribeEntitledImagesRequest>
  void DescribeEntitledImagesAsync(const DescribeEntitledImagesRequestT& request,
                                   const DescribeEntitledImagesResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::DescribeEntitledImages, request, handler, context);
  }

  /**
   * <p>Returns the premium repositories that you're entitled to through your active
   * Amazon Web Services Marketplace purchases. Amazon ECR looks up your purchases by
   * calling the Amazon Web Services Marketplace <code>SearchAgreements</code>
   * operation on your behalf, so you need permission for the
   * <code>aws-marketplace:SearchAgreements</code> action in addition to
   * <code>ecr-public:DescribeEntitledRepositories</code>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DescribeEntitledRepositories">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeEntitledRepositoriesOutcome DescribeEntitledRepositories(
      const Model::DescribeEntitledRepositoriesRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeEntitledRepositories that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeEntitledRepositoriesRequestT = Model::DescribeEntitledRepositoriesRequest>
  Model::DescribeEntitledRepositoriesOutcomeCallable DescribeEntitledRepositoriesCallable(
      const DescribeEntitledRepositoriesRequestT& request = {}) const {
    return SubmitCallable(&ECRPublicClient::DescribeEntitledRepositories, request);
  }

  /**
   * An Async wrapper for DescribeEntitledRepositories that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeEntitledRepositoriesRequestT = Model::DescribeEntitledRepositoriesRequest>
  void DescribeEntitledRepositoriesAsync(const DescribeEntitledRepositoriesResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                         const DescribeEntitledRepositoriesRequestT& request = {}) const {
    return SubmitAsync(&ECRPublicClient::DescribeEntitledRepositories, request, handler, context);
  }

  /**
   * <p>Returns the scan status and vulnerability findings for an image in a premium
   * repository. Images in premium repositories are scanned automatically when
   * they're pushed, and are rescanned as new vulnerabilities are published. Image
   * scanning isn't currently supported for free repositories.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DescribeImageScanFindings">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeImageScanFindingsOutcome DescribeImageScanFindings(const Model::DescribeImageScanFindingsRequest& request) const;

  /**
   * A Callable wrapper for DescribeImageScanFindings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeImageScanFindingsRequestT = Model::DescribeImageScanFindingsRequest>
  Model::DescribeImageScanFindingsOutcomeCallable DescribeImageScanFindingsCallable(
      const DescribeImageScanFindingsRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::DescribeImageScanFindings, request);
  }

  /**
   * An Async wrapper for DescribeImageScanFindings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeImageScanFindingsRequestT = Model::DescribeImageScanFindingsRequest>
  void DescribeImageScanFindingsAsync(const DescribeImageScanFindingsRequestT& request,
                                      const DescribeImageScanFindingsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::DescribeImageScanFindings, request, handler, context);
  }

  /**
   * <p>Returns the image tag details for a repository in a public
   * registry.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DescribeImageTags">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeImageTagsOutcome DescribeImageTags(const Model::DescribeImageTagsRequest& request) const;

  /**
   * A Callable wrapper for DescribeImageTags that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeImageTagsRequestT = Model::DescribeImageTagsRequest>
  Model::DescribeImageTagsOutcomeCallable DescribeImageTagsCallable(const DescribeImageTagsRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::DescribeImageTags, request);
  }

  /**
   * An Async wrapper for DescribeImageTags that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeImageTagsRequestT = Model::DescribeImageTagsRequest>
  void DescribeImageTagsAsync(const DescribeImageTagsRequestT& request, const DescribeImageTagsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::DescribeImageTags, request, handler, context);
  }

  /**
   * <p>Returns metadata that's related to the images in a repository in a public
   * registry.</p>  <p>Beginning with Docker version 1.9, the Docker client
   * compresses image layers before pushing them to a V2 Docker registry. The output
   * of the <code>docker images</code> command shows the uncompressed image size.
   * Therefore, it might return a larger image size than the image sizes that are
   * returned by <code>DescribeImages</code>.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DescribeImages">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeImagesOutcome DescribeImages(const Model::DescribeImagesRequest& request) const;

  /**
   * A Callable wrapper for DescribeImages that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeImagesRequestT = Model::DescribeImagesRequest>
  Model::DescribeImagesOutcomeCallable DescribeImagesCallable(const DescribeImagesRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::DescribeImages, request);
  }

  /**
   * An Async wrapper for DescribeImages that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeImagesRequestT = Model::DescribeImagesRequest>
  void DescribeImagesAsync(const DescribeImagesRequestT& request, const DescribeImagesResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::DescribeImages, request, handler, context);
  }

  /**
   * <p>Describes the premium repositories in a public registry, including their
   * Amazon Web Services Marketplace products, associated repositories, and state.
   * Repositories in the <code>DRAFT</code>, <code>AVAILABLE</code>, and
   * <code>HIDDEN</code> states are returned.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DescribePremiumRepositories">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribePremiumRepositoriesOutcome DescribePremiumRepositories(
      const Model::DescribePremiumRepositoriesRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribePremiumRepositories that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribePremiumRepositoriesRequestT = Model::DescribePremiumRepositoriesRequest>
  Model::DescribePremiumRepositoriesOutcomeCallable DescribePremiumRepositoriesCallable(
      const DescribePremiumRepositoriesRequestT& request = {}) const {
    return SubmitCallable(&ECRPublicClient::DescribePremiumRepositories, request);
  }

  /**
   * An Async wrapper for DescribePremiumRepositories that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribePremiumRepositoriesRequestT = Model::DescribePremiumRepositoriesRequest>
  void DescribePremiumRepositoriesAsync(const DescribePremiumRepositoriesResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                        const DescribePremiumRepositoriesRequestT& request = {}) const {
    return SubmitAsync(&ECRPublicClient::DescribePremiumRepositories, request, handler, context);
  }

  /**
   * <p>Returns details for a public registry.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DescribeRegistries">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeRegistriesOutcome DescribeRegistries(const Model::DescribeRegistriesRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeRegistries that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeRegistriesRequestT = Model::DescribeRegistriesRequest>
  Model::DescribeRegistriesOutcomeCallable DescribeRegistriesCallable(const DescribeRegistriesRequestT& request = {}) const {
    return SubmitCallable(&ECRPublicClient::DescribeRegistries, request);
  }

  /**
   * An Async wrapper for DescribeRegistries that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeRegistriesRequestT = Model::DescribeRegistriesRequest>
  void DescribeRegistriesAsync(const DescribeRegistriesResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                               const DescribeRegistriesRequestT& request = {}) const {
    return SubmitAsync(&ECRPublicClient::DescribeRegistries, request, handler, context);
  }

  /**
   * <p>Describes repositories that are in a public registry.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DescribeRepositories">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeRepositoriesOutcome DescribeRepositories(const Model::DescribeRepositoriesRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeRepositories that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeRepositoriesRequestT = Model::DescribeRepositoriesRequest>
  Model::DescribeRepositoriesOutcomeCallable DescribeRepositoriesCallable(const DescribeRepositoriesRequestT& request = {}) const {
    return SubmitCallable(&ECRPublicClient::DescribeRepositories, request);
  }

  /**
   * An Async wrapper for DescribeRepositories that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeRepositoriesRequestT = Model::DescribeRepositoriesRequest>
  void DescribeRepositoriesAsync(const DescribeRepositoriesResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const DescribeRepositoriesRequestT& request = {}) const {
    return SubmitAsync(&ECRPublicClient::DescribeRepositories, request, handler, context);
  }

  /**
   * <p>Removes the association between two repositories in a public registry. One
   * repository must be <code>FREE</code> and the other must be
   * <code>PREMIUM</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/DisassociateRepositories">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateRepositoriesOutcome DisassociateRepositories(const Model::DisassociateRepositoriesRequest& request) const;

  /**
   * A Callable wrapper for DisassociateRepositories that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisassociateRepositoriesRequestT = Model::DisassociateRepositoriesRequest>
  Model::DisassociateRepositoriesOutcomeCallable DisassociateRepositoriesCallable(const DisassociateRepositoriesRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::DisassociateRepositories, request);
  }

  /**
   * An Async wrapper for DisassociateRepositories that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateRepositoriesRequestT = Model::DisassociateRepositoriesRequest>
  void DisassociateRepositoriesAsync(const DisassociateRepositoriesRequestT& request,
                                     const DisassociateRepositoriesResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::DisassociateRepositories, request, handler, context);
  }

  /**
   * <p>Retrieves an authorization token. An authorization token represents your IAM
   * authentication credentials. You can use it to access any Amazon ECR registry
   * that your IAM principal has access to. The authorization token is valid for 12
   * hours. This API requires the <code>ecr-public:GetAuthorizationToken</code> and
   * <code>sts:GetServiceBearerToken</code> permissions.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/GetAuthorizationToken">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAuthorizationTokenOutcome GetAuthorizationToken(const Model::GetAuthorizationTokenRequest& request = {}) const;

  /**
   * A Callable wrapper for GetAuthorizationToken that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAuthorizationTokenRequestT = Model::GetAuthorizationTokenRequest>
  Model::GetAuthorizationTokenOutcomeCallable GetAuthorizationTokenCallable(const GetAuthorizationTokenRequestT& request = {}) const {
    return SubmitCallable(&ECRPublicClient::GetAuthorizationToken, request);
  }

  /**
   * An Async wrapper for GetAuthorizationToken that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAuthorizationTokenRequestT = Model::GetAuthorizationTokenRequest>
  void GetAuthorizationTokenAsync(const GetAuthorizationTokenResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const GetAuthorizationTokenRequestT& request = {}) const {
    return SubmitAsync(&ECRPublicClient::GetAuthorizationToken, request, handler, context);
  }

  /**
   * <p>Returns a URL that you can use to download a publisher report as a compressed
   * CSV file. You can download only reports for your own account. Use
   * <code>ListPublisherReports</code> to get the report IDs.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/GetDownloadUrlForPublisherReport">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDownloadUrlForPublisherReportOutcome GetDownloadUrlForPublisherReport(
      const Model::GetDownloadUrlForPublisherReportRequest& request) const;

  /**
   * A Callable wrapper for GetDownloadUrlForPublisherReport that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetDownloadUrlForPublisherReportRequestT = Model::GetDownloadUrlForPublisherReportRequest>
  Model::GetDownloadUrlForPublisherReportOutcomeCallable GetDownloadUrlForPublisherReportCallable(
      const GetDownloadUrlForPublisherReportRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::GetDownloadUrlForPublisherReport, request);
  }

  /**
   * An Async wrapper for GetDownloadUrlForPublisherReport that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetDownloadUrlForPublisherReportRequestT = Model::GetDownloadUrlForPublisherReportRequest>
  void GetDownloadUrlForPublisherReportAsync(const GetDownloadUrlForPublisherReportRequestT& request,
                                             const GetDownloadUrlForPublisherReportResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::GetDownloadUrlForPublisherReport, request, handler, context);
  }

  /**
   * <p>Retrieves the catalog data that's associated with a premium
   * repository.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/GetPremiumRepositoryCatalogData">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPremiumRepositoryCatalogDataOutcome GetPremiumRepositoryCatalogData(
      const Model::GetPremiumRepositoryCatalogDataRequest& request) const;

  /**
   * A Callable wrapper for GetPremiumRepositoryCatalogData that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetPremiumRepositoryCatalogDataRequestT = Model::GetPremiumRepositoryCatalogDataRequest>
  Model::GetPremiumRepositoryCatalogDataOutcomeCallable GetPremiumRepositoryCatalogDataCallable(
      const GetPremiumRepositoryCatalogDataRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::GetPremiumRepositoryCatalogData, request);
  }

  /**
   * An Async wrapper for GetPremiumRepositoryCatalogData that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetPremiumRepositoryCatalogDataRequestT = Model::GetPremiumRepositoryCatalogDataRequest>
  void GetPremiumRepositoryCatalogDataAsync(const GetPremiumRepositoryCatalogDataRequestT& request,
                                            const GetPremiumRepositoryCatalogDataResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::GetPremiumRepositoryCatalogData, request, handler, context);
  }

  /**
   * <p>Retrieves the repository policy for the specified premium
   * repository.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/GetPremiumRepositoryPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPremiumRepositoryPolicyOutcome GetPremiumRepositoryPolicy(
      const Model::GetPremiumRepositoryPolicyRequest& request) const;

  /**
   * A Callable wrapper for GetPremiumRepositoryPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetPremiumRepositoryPolicyRequestT = Model::GetPremiumRepositoryPolicyRequest>
  Model::GetPremiumRepositoryPolicyOutcomeCallable GetPremiumRepositoryPolicyCallable(
      const GetPremiumRepositoryPolicyRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::GetPremiumRepositoryPolicy, request);
  }

  /**
   * An Async wrapper for GetPremiumRepositoryPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetPremiumRepositoryPolicyRequestT = Model::GetPremiumRepositoryPolicyRequest>
  void GetPremiumRepositoryPolicyAsync(const GetPremiumRepositoryPolicyRequestT& request,
                                       const GetPremiumRepositoryPolicyResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::GetPremiumRepositoryPolicy, request, handler, context);
  }

  /**
   * <p>Retrieves catalog metadata for a public registry.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/GetRegistryCatalogData">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRegistryCatalogDataOutcome GetRegistryCatalogData(const Model::GetRegistryCatalogDataRequest& request = {}) const;

  /**
   * A Callable wrapper for GetRegistryCatalogData that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetRegistryCatalogDataRequestT = Model::GetRegistryCatalogDataRequest>
  Model::GetRegistryCatalogDataOutcomeCallable GetRegistryCatalogDataCallable(const GetRegistryCatalogDataRequestT& request = {}) const {
    return SubmitCallable(&ECRPublicClient::GetRegistryCatalogData, request);
  }

  /**
   * An Async wrapper for GetRegistryCatalogData that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetRegistryCatalogDataRequestT = Model::GetRegistryCatalogDataRequest>
  void GetRegistryCatalogDataAsync(const GetRegistryCatalogDataResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const GetRegistryCatalogDataRequestT& request = {}) const {
    return SubmitAsync(&ECRPublicClient::GetRegistryCatalogData, request, handler, context);
  }

  /**
   * <p>Retrieve catalog metadata for a repository in a public registry. This
   * metadata is displayed publicly in the Amazon ECR Public Gallery.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/GetRepositoryCatalogData">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRepositoryCatalogDataOutcome GetRepositoryCatalogData(const Model::GetRepositoryCatalogDataRequest& request) const;

  /**
   * A Callable wrapper for GetRepositoryCatalogData that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetRepositoryCatalogDataRequestT = Model::GetRepositoryCatalogDataRequest>
  Model::GetRepositoryCatalogDataOutcomeCallable GetRepositoryCatalogDataCallable(const GetRepositoryCatalogDataRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::GetRepositoryCatalogData, request);
  }

  /**
   * An Async wrapper for GetRepositoryCatalogData that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetRepositoryCatalogDataRequestT = Model::GetRepositoryCatalogDataRequest>
  void GetRepositoryCatalogDataAsync(const GetRepositoryCatalogDataRequestT& request,
                                     const GetRepositoryCatalogDataResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::GetRepositoryCatalogData, request, handler, context);
  }

  /**
   * <p>Retrieves the repository policy for the specified repository.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/GetRepositoryPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRepositoryPolicyOutcome GetRepositoryPolicy(const Model::GetRepositoryPolicyRequest& request) const;

  /**
   * A Callable wrapper for GetRepositoryPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetRepositoryPolicyRequestT = Model::GetRepositoryPolicyRequest>
  Model::GetRepositoryPolicyOutcomeCallable GetRepositoryPolicyCallable(const GetRepositoryPolicyRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::GetRepositoryPolicy, request);
  }

  /**
   * An Async wrapper for GetRepositoryPolicy that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetRepositoryPolicyRequestT = Model::GetRepositoryPolicyRequest>
  void GetRepositoryPolicyAsync(const GetRepositoryPolicyRequestT& request, const GetRepositoryPolicyResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::GetRepositoryPolicy, request, handler, context);
  }

  /**
   * <p>Notifies Amazon ECR that you intend to upload an image layer.</p> <p>When an
   * image is pushed, the InitiateLayerUpload API is called once for each image layer
   * that hasn't already been uploaded. Whether an image layer uploads is determined
   * by the BatchCheckLayerAvailability API action.</p>  <p>This operation is
   * used by the Amazon ECR proxy and is not generally used by customers for pulling
   * and pushing images. In most cases, you should use the <code>docker</code> CLI to
   * pull, tag, and push images.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/InitiateLayerUpload">AWS
   * API Reference</a></p>
   */
  virtual Model::InitiateLayerUploadOutcome InitiateLayerUpload(const Model::InitiateLayerUploadRequest& request) const;

  /**
   * A Callable wrapper for InitiateLayerUpload that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename InitiateLayerUploadRequestT = Model::InitiateLayerUploadRequest>
  Model::InitiateLayerUploadOutcomeCallable InitiateLayerUploadCallable(const InitiateLayerUploadRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::InitiateLayerUpload, request);
  }

  /**
   * An Async wrapper for InitiateLayerUpload that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename InitiateLayerUploadRequestT = Model::InitiateLayerUploadRequest>
  void InitiateLayerUploadAsync(const InitiateLayerUploadRequestT& request, const InitiateLayerUploadResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::InitiateLayerUpload, request, handler, context);
  }

  /**
   * <p>Lists the publisher reports for your public registry that were created in the
   * last 365 days. Each report is a compressed CSV file. Reports include images in
   * your premium repositories and in free repositories that are associated with a
   * premium repository.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/ListPublisherReports">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPublisherReportsOutcome ListPublisherReports(const Model::ListPublisherReportsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListPublisherReports that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListPublisherReportsRequestT = Model::ListPublisherReportsRequest>
  Model::ListPublisherReportsOutcomeCallable ListPublisherReportsCallable(const ListPublisherReportsRequestT& request = {}) const {
    return SubmitCallable(&ECRPublicClient::ListPublisherReports, request);
  }

  /**
   * An Async wrapper for ListPublisherReports that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListPublisherReportsRequestT = Model::ListPublisherReportsRequest>
  void ListPublisherReportsAsync(const ListPublisherReportsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const ListPublisherReportsRequestT& request = {}) const {
    return SubmitAsync(&ECRPublicClient::ListPublisherReports, request, handler, context);
  }

  /**
   * <p>List the tags for an Amazon ECR Public resource.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Creates or updates the image manifest and tags that are associated with an
   * image.</p> <p>When an image is pushed and all new image layers have been
   * uploaded, the PutImage API is called once to create or update the image manifest
   * and the tags that are associated with the image.</p>  <p>This operation is
   * used by the Amazon ECR proxy and is not generally used by customers for pulling
   * and pushing images. In most cases, you should use the <code>docker</code> CLI to
   * pull, tag, and push images.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/PutImage">AWS
   * API Reference</a></p>
   */
  virtual Model::PutImageOutcome PutImage(const Model::PutImageRequest& request) const;

  /**
   * A Callable wrapper for PutImage that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename PutImageRequestT = Model::PutImageRequest>
  Model::PutImageOutcomeCallable PutImageCallable(const PutImageRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::PutImage, request);
  }

  /**
   * An Async wrapper for PutImage that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename PutImageRequestT = Model::PutImageRequest>
  void PutImageAsync(const PutImageRequestT& request, const PutImageResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::PutImage, request, handler, context);
  }

  /**
   * <p>Updates the catalog data for a premium repository. Fields that you include
   * replace the stored values, and fields that you leave out aren't changed. A
   * premium repository is listed in the Amazon ECR Public Gallery when it's
   * <code>AVAILABLE</code> and at least one of its Amazon Web Services Marketplace
   * products is public.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/PutPremiumRepositoryCatalogData">AWS
   * API Reference</a></p>
   */
  virtual Model::PutPremiumRepositoryCatalogDataOutcome PutPremiumRepositoryCatalogData(
      const Model::PutPremiumRepositoryCatalogDataRequest& request) const;

  /**
   * A Callable wrapper for PutPremiumRepositoryCatalogData that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename PutPremiumRepositoryCatalogDataRequestT = Model::PutPremiumRepositoryCatalogDataRequest>
  Model::PutPremiumRepositoryCatalogDataOutcomeCallable PutPremiumRepositoryCatalogDataCallable(
      const PutPremiumRepositoryCatalogDataRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::PutPremiumRepositoryCatalogData, request);
  }

  /**
   * An Async wrapper for PutPremiumRepositoryCatalogData that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename PutPremiumRepositoryCatalogDataRequestT = Model::PutPremiumRepositoryCatalogDataRequest>
  void PutPremiumRepositoryCatalogDataAsync(const PutPremiumRepositoryCatalogDataRequestT& request,
                                            const PutPremiumRepositoryCatalogDataResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::PutPremiumRepositoryCatalogData, request, handler, context);
  }

  /**
   * <p>Replaces the list of Amazon Web Services Marketplace products for a premium
   * repository. You must specify the full list of products, from one to five. To add
   * a product, include it with the existing products.</p> <p>You can remove a
   * product only while the repository is in the <code>DRAFT</code> state. After the
   * repository leaves the <code>DRAFT</code> state, you can only add products. A
   * request that leaves out an existing product fails with
   * <code>InvalidParameterException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/PutPremiumRepositoryProducts">AWS
   * API Reference</a></p>
   */
  virtual Model::PutPremiumRepositoryProductsOutcome PutPremiumRepositoryProducts(
      const Model::PutPremiumRepositoryProductsRequest& request) const;

  /**
   * A Callable wrapper for PutPremiumRepositoryProducts that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename PutPremiumRepositoryProductsRequestT = Model::PutPremiumRepositoryProductsRequest>
  Model::PutPremiumRepositoryProductsOutcomeCallable PutPremiumRepositoryProductsCallable(
      const PutPremiumRepositoryProductsRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::PutPremiumRepositoryProducts, request);
  }

  /**
   * An Async wrapper for PutPremiumRepositoryProducts that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutPremiumRepositoryProductsRequestT = Model::PutPremiumRepositoryProductsRequest>
  void PutPremiumRepositoryProductsAsync(const PutPremiumRepositoryProductsRequestT& request,
                                         const PutPremiumRepositoryProductsResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::PutPremiumRepositoryProducts, request, handler, context);
  }

  /**
   * <p>Create or update the catalog data for a public registry.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/PutRegistryCatalogData">AWS
   * API Reference</a></p>
   */
  virtual Model::PutRegistryCatalogDataOutcome PutRegistryCatalogData(const Model::PutRegistryCatalogDataRequest& request = {}) const;

  /**
   * A Callable wrapper for PutRegistryCatalogData that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutRegistryCatalogDataRequestT = Model::PutRegistryCatalogDataRequest>
  Model::PutRegistryCatalogDataOutcomeCallable PutRegistryCatalogDataCallable(const PutRegistryCatalogDataRequestT& request = {}) const {
    return SubmitCallable(&ECRPublicClient::PutRegistryCatalogData, request);
  }

  /**
   * An Async wrapper for PutRegistryCatalogData that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutRegistryCatalogDataRequestT = Model::PutRegistryCatalogDataRequest>
  void PutRegistryCatalogDataAsync(const PutRegistryCatalogDataResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const PutRegistryCatalogDataRequestT& request = {}) const {
    return SubmitAsync(&ECRPublicClient::PutRegistryCatalogData, request, handler, context);
  }

  /**
   * <p>Creates or updates the catalog data for a repository in a public
   * registry.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/PutRepositoryCatalogData">AWS
   * API Reference</a></p>
   */
  virtual Model::PutRepositoryCatalogDataOutcome PutRepositoryCatalogData(const Model::PutRepositoryCatalogDataRequest& request) const;

  /**
   * A Callable wrapper for PutRepositoryCatalogData that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutRepositoryCatalogDataRequestT = Model::PutRepositoryCatalogDataRequest>
  Model::PutRepositoryCatalogDataOutcomeCallable PutRepositoryCatalogDataCallable(const PutRepositoryCatalogDataRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::PutRepositoryCatalogData, request);
  }

  /**
   * An Async wrapper for PutRepositoryCatalogData that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutRepositoryCatalogDataRequestT = Model::PutRepositoryCatalogDataRequest>
  void PutRepositoryCatalogDataAsync(const PutRepositoryCatalogDataRequestT& request,
                                     const PutRepositoryCatalogDataResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::PutRepositoryCatalogData, request, handler, context);
  }

  /**
   * <p>Sets the status of an image in a premium repository to <code>ACTIVE</code> or
   * <code>DEPRECATED</code>. When you deprecate an image, Amazon ECR deletes it
   * after the deprecation period ends. You can't use this operation while the
   * repository is in the <code>DRAFT</code> state.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/SetImageStatus">AWS
   * API Reference</a></p>
   */
  virtual Model::SetImageStatusOutcome SetImageStatus(const Model::SetImageStatusRequest& request) const;

  /**
   * A Callable wrapper for SetImageStatus that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename SetImageStatusRequestT = Model::SetImageStatusRequest>
  Model::SetImageStatusOutcomeCallable SetImageStatusCallable(const SetImageStatusRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::SetImageStatus, request);
  }

  /**
   * An Async wrapper for SetImageStatus that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename SetImageStatusRequestT = Model::SetImageStatusRequest>
  void SetImageStatusAsync(const SetImageStatusRequestT& request, const SetImageStatusResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::SetImageStatus, request, handler, context);
  }

  /**
   * <p>Applies a repository policy to the specified premium repository to control
   * access permissions. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonECR/latest/public/public-repository-policies.html">Amazon
   * ECR repository policies</a> in the <i>Amazon Elastic Container Registry Public
   * User Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/SetPremiumRepositoryPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::SetPremiumRepositoryPolicyOutcome SetPremiumRepositoryPolicy(
      const Model::SetPremiumRepositoryPolicyRequest& request) const;

  /**
   * A Callable wrapper for SetPremiumRepositoryPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename SetPremiumRepositoryPolicyRequestT = Model::SetPremiumRepositoryPolicyRequest>
  Model::SetPremiumRepositoryPolicyOutcomeCallable SetPremiumRepositoryPolicyCallable(
      const SetPremiumRepositoryPolicyRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::SetPremiumRepositoryPolicy, request);
  }

  /**
   * An Async wrapper for SetPremiumRepositoryPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename SetPremiumRepositoryPolicyRequestT = Model::SetPremiumRepositoryPolicyRequest>
  void SetPremiumRepositoryPolicyAsync(const SetPremiumRepositoryPolicyRequestT& request,
                                       const SetPremiumRepositoryPolicyResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::SetPremiumRepositoryPolicy, request, handler, context);
  }

  /**
   * <p>Applies a repository policy to the specified public repository to control
   * access permissions. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonECR/latest/public/public-repository-policies.html">Amazon
   * ECR repository policies</a> in the <i>Amazon Elastic Container Registry Public
   * User Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/SetRepositoryPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::SetRepositoryPolicyOutcome SetRepositoryPolicy(const Model::SetRepositoryPolicyRequest& request) const;

  /**
   * A Callable wrapper for SetRepositoryPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename SetRepositoryPolicyRequestT = Model::SetRepositoryPolicyRequest>
  Model::SetRepositoryPolicyOutcomeCallable SetRepositoryPolicyCallable(const SetRepositoryPolicyRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::SetRepositoryPolicy, request);
  }

  /**
   * An Async wrapper for SetRepositoryPolicy that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename SetRepositoryPolicyRequestT = Model::SetRepositoryPolicyRequest>
  void SetRepositoryPolicyAsync(const SetRepositoryPolicyRequestT& request, const SetRepositoryPolicyResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::SetRepositoryPolicy, request, handler, context);
  }

  /**
   * <p>Sets the state of a premium repository. Use the state to control whether the
   * repository is shown in the Amazon ECR Public Gallery. A premium repository is
   * listed in the Amazon ECR Public Gallery when it's <code>AVAILABLE</code> and at
   * least one of its Amazon Web Services Marketplace products is
   * public.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/SetRepositoryState">AWS
   * API Reference</a></p>
   */
  virtual Model::SetRepositoryStateOutcome SetRepositoryState(const Model::SetRepositoryStateRequest& request) const;

  /**
   * A Callable wrapper for SetRepositoryState that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename SetRepositoryStateRequestT = Model::SetRepositoryStateRequest>
  Model::SetRepositoryStateOutcomeCallable SetRepositoryStateCallable(const SetRepositoryStateRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::SetRepositoryState, request);
  }

  /**
   * An Async wrapper for SetRepositoryState that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename SetRepositoryStateRequestT = Model::SetRepositoryStateRequest>
  void SetRepositoryStateAsync(const SetRepositoryStateRequestT& request, const SetRepositoryStateResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::SetRepositoryState, request, handler, context);
  }

  /**
   * <p>Associates the specified tags to a resource with the specified
   * <code>resourceArn</code>. If existing tags on a resource aren't specified in the
   * request parameters, they aren't changed. When a resource is deleted, the tags
   * associated with that resource are also deleted.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::TagResource, request, handler, context);
  }

  /**
   * <p>Deletes specified tags from a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Uploads an image layer part to Amazon ECR.</p> <p>When an image is pushed,
   * each new image layer is uploaded in parts. The maximum size of each image layer
   * part can be 20971520 bytes (about 20MB). The UploadLayerPart API is called once
   * for each new image layer part.</p>  <p>This operation is used by the
   * Amazon ECR proxy and is not generally used by customers for pulling and pushing
   * images. In most cases, you should use the <code>docker</code> CLI to pull, tag,
   * and push images.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/ecr-public-2020-10-30/UploadLayerPart">AWS
   * API Reference</a></p>
   */
  virtual Model::UploadLayerPartOutcome UploadLayerPart(const Model::UploadLayerPartRequest& request) const;

  /**
   * A Callable wrapper for UploadLayerPart that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UploadLayerPartRequestT = Model::UploadLayerPartRequest>
  Model::UploadLayerPartOutcomeCallable UploadLayerPartCallable(const UploadLayerPartRequestT& request) const {
    return SubmitCallable(&ECRPublicClient::UploadLayerPart, request);
  }

  /**
   * An Async wrapper for UploadLayerPart that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UploadLayerPartRequestT = Model::UploadLayerPartRequest>
  void UploadLayerPartAsync(const UploadLayerPartRequestT& request, const UploadLayerPartResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ECRPublicClient::UploadLayerPart, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<ECRPublicEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<ECRPublicClient>;
  void init(const ECRPublicClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, ECRPublicError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  ECRPublicClientConfiguration m_clientConfiguration;
  std::shared_ptr<ECRPublicEndpointProviderBase> m_endpointProvider;
};

}  // namespace ECRPublic
}  // namespace Aws
