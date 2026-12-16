/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/s3vectors/S3VectorsPaginationBase.h>
#include <aws/s3vectors/S3VectorsServiceClientModel.h>
#include <aws/s3vectors/S3VectorsWaiter.h>
#include <aws/s3vectors/S3Vectors_EXPORTS.h>

namespace Aws {
namespace S3Vectors {
/**
 * <p>Amazon S3 vector buckets are a bucket type to store and search vectors with
 * sub-second search times. They are designed to provide dedicated API operations
 * for you to interact with vectors to do similarity search. Within a vector
 * bucket, you use a vector index to organize and logically group your vector data.
 * When you make a write or read request, you direct it to a single vector index.
 * You store your vector data as vectors. A vector contains a key (a name that you
 * assign), a multi-dimensional vector, and, optionally, metadata that describes a
 * vector. The key uniquely identifies the vector in a vector index.</p>
 */
class AWS_S3VECTORS_API S3VectorsClient : public Aws::Client::AWSJsonClient,
                                          public Aws::Client::ClientWithAsyncTemplateMethods<S3VectorsClient>,
                                          public S3VectorsPaginationBase<S3VectorsClient>,
                                          public S3VectorsWaiter<S3VectorsClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef S3VectorsClientConfiguration ClientConfigurationType;
  typedef S3VectorsEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  S3VectorsClient(const Aws::S3Vectors::S3VectorsClientConfiguration& clientConfiguration = Aws::S3Vectors::S3VectorsClientConfiguration(),
                  std::shared_ptr<S3VectorsEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  S3VectorsClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<S3VectorsEndpointProviderBase> endpointProvider = nullptr,
                  const Aws::S3Vectors::S3VectorsClientConfiguration& clientConfiguration = Aws::S3Vectors::S3VectorsClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  S3VectorsClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                  std::shared_ptr<S3VectorsEndpointProviderBase> endpointProvider = nullptr,
                  const Aws::S3Vectors::S3VectorsClientConfiguration& clientConfiguration = Aws::S3Vectors::S3VectorsClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  S3VectorsClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  S3VectorsClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  S3VectorsClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                  const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~S3VectorsClient();

  /**
   * <p>Creates a vector index within a vector bucket. To specify the vector bucket,
   * you must use either the vector bucket name or the vector bucket Amazon Resource
   * Name (ARN).</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:CreateIndex</code> permission to use this operation.</p> <p>You
   * must have the <code>s3vectors:TagResource</code> permission in addition to
   * <code>s3vectors:CreateIndex</code> permission to create a vector index with
   * tags.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/CreateIndex">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateIndexOutcome CreateIndex(const Model::CreateIndexRequest& request) const;

  /**
   * A Callable wrapper for CreateIndex that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateIndexRequestT = Model::CreateIndexRequest>
  Model::CreateIndexOutcomeCallable CreateIndexCallable(const CreateIndexRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::CreateIndex, request);
  }

  /**
   * An Async wrapper for CreateIndex that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateIndexRequestT = Model::CreateIndexRequest>
  void CreateIndexAsync(const CreateIndexRequestT& request, const CreateIndexResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::CreateIndex, request, handler, context);
  }

  /**
   * <p>Creates a vector bucket in the Amazon Web Services Region that you want your
   * bucket to be in. </p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:CreateVectorBucket</code> permission to use this operation. </p>
   * <p>You must have the <code>s3vectors:TagResource</code> permission in addition
   * to <code>s3vectors:CreateVectorBucket</code> permission to create a vector
   * bucket with tags.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/CreateVectorBucket">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateVectorBucketOutcome CreateVectorBucket(const Model::CreateVectorBucketRequest& request) const;

  /**
   * A Callable wrapper for CreateVectorBucket that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateVectorBucketRequestT = Model::CreateVectorBucketRequest>
  Model::CreateVectorBucketOutcomeCallable CreateVectorBucketCallable(const CreateVectorBucketRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::CreateVectorBucket, request);
  }

  /**
   * An Async wrapper for CreateVectorBucket that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateVectorBucketRequestT = Model::CreateVectorBucketRequest>
  void CreateVectorBucketAsync(const CreateVectorBucketRequestT& request, const CreateVectorBucketResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::CreateVectorBucket, request, handler, context);
  }

  /**
   * <p>Deletes a vector index. To specify the vector index, you can either use both
   * the vector bucket name and vector index name, or use the vector index Amazon
   * Resource Name (ARN). </p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:DeleteIndex</code> permission to use this operation. </p> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/DeleteIndex">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteIndexOutcome DeleteIndex(const Model::DeleteIndexRequest& request = {}) const;

  /**
   * A Callable wrapper for DeleteIndex that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteIndexRequestT = Model::DeleteIndexRequest>
  Model::DeleteIndexOutcomeCallable DeleteIndexCallable(const DeleteIndexRequestT& request = {}) const {
    return SubmitCallable(&S3VectorsClient::DeleteIndex, request);
  }

  /**
   * An Async wrapper for DeleteIndex that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteIndexRequestT = Model::DeleteIndexRequest>
  void DeleteIndexAsync(const DeleteIndexResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                        const DeleteIndexRequestT& request = {}) const {
    return SubmitAsync(&S3VectorsClient::DeleteIndex, request, handler, context);
  }

  /**
   * <p>Deletes a vector bucket. All vector indexes in the vector bucket must be
   * deleted before the vector bucket can be deleted. To perform this operation, you
   * must use either the vector bucket name or the vector bucket Amazon Resource Name
   * (ARN). </p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:DeleteVectorBucket</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/DeleteVectorBucket">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteVectorBucketOutcome DeleteVectorBucket(const Model::DeleteVectorBucketRequest& request = {}) const;

  /**
   * A Callable wrapper for DeleteVectorBucket that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteVectorBucketRequestT = Model::DeleteVectorBucketRequest>
  Model::DeleteVectorBucketOutcomeCallable DeleteVectorBucketCallable(const DeleteVectorBucketRequestT& request = {}) const {
    return SubmitCallable(&S3VectorsClient::DeleteVectorBucket, request);
  }

  /**
   * An Async wrapper for DeleteVectorBucket that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteVectorBucketRequestT = Model::DeleteVectorBucketRequest>
  void DeleteVectorBucketAsync(const DeleteVectorBucketResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                               const DeleteVectorBucketRequestT& request = {}) const {
    return SubmitAsync(&S3VectorsClient::DeleteVectorBucket, request, handler, context);
  }

  /**
   * <p>Deletes a vector bucket policy. To specify the bucket, you must use either
   * the vector bucket name or the vector bucket Amazon Resource Name (ARN).</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:DeleteVectorBucketPolicy</code> permission to use this
   * operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/DeleteVectorBucketPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteVectorBucketPolicyOutcome DeleteVectorBucketPolicy(const Model::DeleteVectorBucketPolicyRequest& request = {}) const;

  /**
   * A Callable wrapper for DeleteVectorBucketPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteVectorBucketPolicyRequestT = Model::DeleteVectorBucketPolicyRequest>
  Model::DeleteVectorBucketPolicyOutcomeCallable DeleteVectorBucketPolicyCallable(
      const DeleteVectorBucketPolicyRequestT& request = {}) const {
    return SubmitCallable(&S3VectorsClient::DeleteVectorBucketPolicy, request);
  }

  /**
   * An Async wrapper for DeleteVectorBucketPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteVectorBucketPolicyRequestT = Model::DeleteVectorBucketPolicyRequest>
  void DeleteVectorBucketPolicyAsync(const DeleteVectorBucketPolicyResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                     const DeleteVectorBucketPolicyRequestT& request = {}) const {
    return SubmitAsync(&S3VectorsClient::DeleteVectorBucketPolicy, request, handler, context);
  }

  /**
   * <p>Deletes one or more vectors in a vector index. To specify the vector index,
   * you can either use both the vector bucket name and vector index name, or use the
   * vector index Amazon Resource Name (ARN). </p> <dl> <dt>Permissions</dt> <dd>
   * <p>You must have the <code>s3vectors:DeleteVectors</code> permission to use this
   * operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/DeleteVectors">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteVectorsOutcome DeleteVectors(const Model::DeleteVectorsRequest& request) const;

  /**
   * A Callable wrapper for DeleteVectors that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteVectorsRequestT = Model::DeleteVectorsRequest>
  Model::DeleteVectorsOutcomeCallable DeleteVectorsCallable(const DeleteVectorsRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::DeleteVectors, request);
  }

  /**
   * An Async wrapper for DeleteVectors that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteVectorsRequestT = Model::DeleteVectorsRequest>
  void DeleteVectorsAsync(const DeleteVectorsRequestT& request, const DeleteVectorsResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::DeleteVectors, request, handler, context);
  }

  /**
   * <p>Returns vector index attributes. To specify the vector index, you can either
   * use both the vector bucket name and the vector index name, or use the vector
   * index Amazon Resource Name (ARN). </p> <dl> <dt>Permissions</dt> <dd> <p>You
   * must have the <code>s3vectors:GetIndex</code> permission to use this operation.
   * </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/GetIndex">AWS
   * API Reference</a></p>
   */
  virtual Model::GetIndexOutcome GetIndex(const Model::GetIndexRequest& request = {}) const;

  /**
   * A Callable wrapper for GetIndex that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetIndexRequestT = Model::GetIndexRequest>
  Model::GetIndexOutcomeCallable GetIndexCallable(const GetIndexRequestT& request = {}) const {
    return SubmitCallable(&S3VectorsClient::GetIndex, request);
  }

  /**
   * An Async wrapper for GetIndex that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetIndexRequestT = Model::GetIndexRequest>
  void GetIndexAsync(const GetIndexResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                     const GetIndexRequestT& request = {}) const {
    return SubmitAsync(&S3VectorsClient::GetIndex, request, handler, context);
  }

  /**
   * <p>Returns vector bucket attributes. To specify the bucket, you must use either
   * the vector bucket name or the vector bucket Amazon Resource Name (ARN). </p>
   * <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:GetVectorBucket</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/GetVectorBucket">AWS
   * API Reference</a></p>
   */
  virtual Model::GetVectorBucketOutcome GetVectorBucket(const Model::GetVectorBucketRequest& request = {}) const;

  /**
   * A Callable wrapper for GetVectorBucket that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetVectorBucketRequestT = Model::GetVectorBucketRequest>
  Model::GetVectorBucketOutcomeCallable GetVectorBucketCallable(const GetVectorBucketRequestT& request = {}) const {
    return SubmitCallable(&S3VectorsClient::GetVectorBucket, request);
  }

  /**
   * An Async wrapper for GetVectorBucket that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetVectorBucketRequestT = Model::GetVectorBucketRequest>
  void GetVectorBucketAsync(const GetVectorBucketResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const GetVectorBucketRequestT& request = {}) const {
    return SubmitAsync(&S3VectorsClient::GetVectorBucket, request, handler, context);
  }

  /**
   * <p>Gets the server access logging configuration for a vector bucket. To specify
   * the bucket, use either the vector bucket name or the vector bucket Amazon
   * Resource Name (ARN). For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-vectors-server-logs.html">Server
   * access logging for vector buckets</a> in the <i>Amazon Simple Storage Service
   * User Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:GetVectorBucketLogging</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/GetVectorBucketLogging">AWS
   * API Reference</a></p>
   */
  virtual Model::GetVectorBucketLoggingOutcome GetVectorBucketLogging(const Model::GetVectorBucketLoggingRequest& request = {}) const;

  /**
   * A Callable wrapper for GetVectorBucketLogging that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetVectorBucketLoggingRequestT = Model::GetVectorBucketLoggingRequest>
  Model::GetVectorBucketLoggingOutcomeCallable GetVectorBucketLoggingCallable(const GetVectorBucketLoggingRequestT& request = {}) const {
    return SubmitCallable(&S3VectorsClient::GetVectorBucketLogging, request);
  }

  /**
   * An Async wrapper for GetVectorBucketLogging that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetVectorBucketLoggingRequestT = Model::GetVectorBucketLoggingRequest>
  void GetVectorBucketLoggingAsync(const GetVectorBucketLoggingResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const GetVectorBucketLoggingRequestT& request = {}) const {
    return SubmitAsync(&S3VectorsClient::GetVectorBucketLogging, request, handler, context);
  }

  /**
   * <p>Gets details about a vector bucket policy. To specify the bucket, you must
   * use either the vector bucket name or the vector bucket Amazon Resource Name
   * (ARN). </p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:GetVectorBucketPolicy</code> permission to use this operation.
   * </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/GetVectorBucketPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetVectorBucketPolicyOutcome GetVectorBucketPolicy(const Model::GetVectorBucketPolicyRequest& request = {}) const;

  /**
   * A Callable wrapper for GetVectorBucketPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetVectorBucketPolicyRequestT = Model::GetVectorBucketPolicyRequest>
  Model::GetVectorBucketPolicyOutcomeCallable GetVectorBucketPolicyCallable(const GetVectorBucketPolicyRequestT& request = {}) const {
    return SubmitCallable(&S3VectorsClient::GetVectorBucketPolicy, request);
  }

  /**
   * An Async wrapper for GetVectorBucketPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetVectorBucketPolicyRequestT = Model::GetVectorBucketPolicyRequest>
  void GetVectorBucketPolicyAsync(const GetVectorBucketPolicyResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const GetVectorBucketPolicyRequestT& request = {}) const {
    return SubmitAsync(&S3VectorsClient::GetVectorBucketPolicy, request, handler, context);
  }

  /**
   * <p>Returns vector attributes. To specify the vector index, you can either use
   * both the vector bucket name and the vector index name, or use the vector index
   * Amazon Resource Name (ARN). </p> <dl> <dt>Permissions</dt> <dd> <p>You must have
   * the <code>s3vectors:GetVectors</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/GetVectors">AWS
   * API Reference</a></p>
   */
  virtual Model::GetVectorsOutcome GetVectors(const Model::GetVectorsRequest& request) const;

  /**
   * A Callable wrapper for GetVectors that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetVectorsRequestT = Model::GetVectorsRequest>
  Model::GetVectorsOutcomeCallable GetVectorsCallable(const GetVectorsRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::GetVectors, request);
  }

  /**
   * An Async wrapper for GetVectors that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetVectorsRequestT = Model::GetVectorsRequest>
  void GetVectorsAsync(const GetVectorsRequestT& request, const GetVectorsResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::GetVectors, request, handler, context);
  }

  /**
   * <p>Returns a list of all the vector indexes within the specified vector bucket.
   * To specify the bucket, you must use either the vector bucket name or the vector
   * bucket Amazon Resource Name (ARN). </p> <dl> <dt>Permissions</dt> <dd> <p>You
   * must have the <code>s3vectors:ListIndexes</code> permission to use this
   * operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/ListIndexes">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIndexesOutcome ListIndexes(const Model::ListIndexesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListIndexes that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListIndexesRequestT = Model::ListIndexesRequest>
  Model::ListIndexesOutcomeCallable ListIndexesCallable(const ListIndexesRequestT& request = {}) const {
    return SubmitCallable(&S3VectorsClient::ListIndexes, request);
  }

  /**
   * An Async wrapper for ListIndexes that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListIndexesRequestT = Model::ListIndexesRequest>
  void ListIndexesAsync(const ListIndexesResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                        const ListIndexesRequestT& request = {}) const {
    return SubmitAsync(&S3VectorsClient::ListIndexes, request, handler, context);
  }

  /**
   * <p>Lists all of the tags applied to a specified Amazon S3 Vectors resource. Each
   * tag is a label consisting of a key and value pair. Tags can help you organize,
   * track costs for, and control access to resources. </p>  <p>For a list of
   * S3 resources that support tagging, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/tagging.html#manage-tags">Managing
   * tags for Amazon S3 resources</a>.</p>  <dl> <dt>Permissions</dt> <dd>
   * <p>For vector buckets and vector indexes, you must have the
   * <code>s3vectors:ListTagsForResource</code> permission to use this operation.</p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Returns a list of all the vector buckets that are owned by the authenticated
   * sender of the request.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:ListVectorBuckets</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/ListVectorBuckets">AWS
   * API Reference</a></p>
   */
  virtual Model::ListVectorBucketsOutcome ListVectorBuckets(const Model::ListVectorBucketsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListVectorBuckets that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListVectorBucketsRequestT = Model::ListVectorBucketsRequest>
  Model::ListVectorBucketsOutcomeCallable ListVectorBucketsCallable(const ListVectorBucketsRequestT& request = {}) const {
    return SubmitCallable(&S3VectorsClient::ListVectorBuckets, request);
  }

  /**
   * An Async wrapper for ListVectorBuckets that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListVectorBucketsRequestT = Model::ListVectorBucketsRequest>
  void ListVectorBucketsAsync(const ListVectorBucketsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const ListVectorBucketsRequestT& request = {}) const {
    return SubmitAsync(&S3VectorsClient::ListVectorBuckets, request, handler, context);
  }

  /**
   * <p>List vectors in the specified vector index. To specify the vector index, you
   * can either use both the vector bucket name and the vector index name, or use the
   * vector index Amazon Resource Name (ARN). </p> <p> <code>ListVectors</code>
   * operations proceed sequentially; however, for faster performance on a large
   * number of vectors in a vector index, applications can request a parallel
   * <code>ListVectors</code> operation by providing the <code>segmentCount</code>
   * and <code>segmentIndex</code> parameters.</p> <dl> <dt>Permissions</dt> <dd>
   * <p>You must have the <code>s3vectors:ListVectors</code> permission to use this
   * operation. Additional permissions are required based on the request parameters
   * you specify:</p> <ul> <li> <p>With only <code>s3vectors:ListVectors</code>
   * permission, you can list vector keys when <code>returnData</code> and
   * <code>returnMetadata</code> are both set to false or not specified..</p> </li>
   * <li> <p>If you set <code>returnData</code> or <code>returnMetadata</code> to
   * true, you must have both <code>s3vectors:ListVectors</code> and
   * <code>s3vectors:GetVectors</code> permissions. The request fails with a
   * <code>403 Forbidden</code> error if you request vector data or metadata without
   * the <code>s3vectors:GetVectors</code> permission.</p> </li> </ul> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/ListVectors">AWS
   * API Reference</a></p>
   */
  virtual Model::ListVectorsOutcome ListVectors(const Model::ListVectorsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListVectors that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListVectorsRequestT = Model::ListVectorsRequest>
  Model::ListVectorsOutcomeCallable ListVectorsCallable(const ListVectorsRequestT& request = {}) const {
    return SubmitCallable(&S3VectorsClient::ListVectors, request);
  }

  /**
   * An Async wrapper for ListVectors that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListVectorsRequestT = Model::ListVectorsRequest>
  void ListVectorsAsync(const ListVectorsResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                        const ListVectorsRequestT& request = {}) const {
    return SubmitAsync(&S3VectorsClient::ListVectors, request, handler, context);
  }

  /**
   * <p>Updates the default index mode for a vector bucket. The updated default
   * applies to vector indexes that you create after the request succeeds. The
   * operation doesn't change existing vector indexes. To specify the vector bucket,
   * you must use either the vector bucket name or the vector bucket Amazon Resource
   * Name (ARN).</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:PutVectorBucketDefaultIndexMode</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/PutVectorBucketDefaultIndexMode">AWS
   * API Reference</a></p>
   */
  virtual Model::PutVectorBucketDefaultIndexModeOutcome PutVectorBucketDefaultIndexMode(
      const Model::PutVectorBucketDefaultIndexModeRequest& request) const;

  /**
   * A Callable wrapper for PutVectorBucketDefaultIndexMode that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename PutVectorBucketDefaultIndexModeRequestT = Model::PutVectorBucketDefaultIndexModeRequest>
  Model::PutVectorBucketDefaultIndexModeOutcomeCallable PutVectorBucketDefaultIndexModeCallable(
      const PutVectorBucketDefaultIndexModeRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::PutVectorBucketDefaultIndexMode, request);
  }

  /**
   * An Async wrapper for PutVectorBucketDefaultIndexMode that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename PutVectorBucketDefaultIndexModeRequestT = Model::PutVectorBucketDefaultIndexModeRequest>
  void PutVectorBucketDefaultIndexModeAsync(const PutVectorBucketDefaultIndexModeRequestT& request,
                                            const PutVectorBucketDefaultIndexModeResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::PutVectorBucketDefaultIndexMode, request, handler, context);
  }

  /**
   * <p>Sets, updates, or removes the server access logging configuration for a
   * vector bucket. When logging is enabled, Amazon S3 delivers a record of the
   * requests made to the vector bucket and its vector indexes to the target general
   * purpose bucket that you specify. To disable logging, call this operation with an
   * empty <code>vectorBucketLoggingStatus</code>. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-vectors-server-logs.html">Server
   * access logging for vector buckets</a> in the <i>Amazon Simple Storage Service
   * User Guide</i>.</p> <p>To specify the vector bucket, use either the vector
   * bucket name or the vector bucket Amazon Resource Name (ARN).</p> <p>When you
   * enable or update logging, <code>PutVectorBucketLogging</code> checks that the
   * target bucket is in the same Amazon Web Services Region and owned by the same
   * Amazon Web Services account as the vector bucket, doesn't use SSE-KMS or
   * DSSE-KMS default encryption, and doesn't have S3 Object Lock enabled. If a check
   * fails, the request returns a <code>ValidationException</code> that identifies
   * the failed requirement.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:PutVectorBucketLogging</code> permission to use this
   * operation.</p> <p>To enable or update logging, you also need the
   * <code>s3:ListBucket</code>, <code>s3:GetBucketLocation</code>,
   * <code>s3:GetEncryptionConfiguration</code>, and
   * <code>s3:GetBucketObjectLockConfiguration</code> permissions on the target
   * bucket. S3 Vectors uses your permissions to check the target bucket
   * requirements.</p> <p>To deliver logs, the target bucket must have a bucket
   * policy that grants <code>s3:PutObject</code> to the logging service principal
   * (<code>logging.s3.amazonaws.com</code>). If you enable logging with the Amazon
   * Web Services SDKs, the Amazon Web Services CLI, or the S3 Vectors API, you must
   * add this bucket policy. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-vectors-server-logs.html">Server
   * access logging for vector buckets</a> in the <i>Amazon Simple Storage Service
   * User Guide</i>.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/PutVectorBucketLogging">AWS
   * API Reference</a></p>
   */
  virtual Model::PutVectorBucketLoggingOutcome PutVectorBucketLogging(const Model::PutVectorBucketLoggingRequest& request) const;

  /**
   * A Callable wrapper for PutVectorBucketLogging that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutVectorBucketLoggingRequestT = Model::PutVectorBucketLoggingRequest>
  Model::PutVectorBucketLoggingOutcomeCallable PutVectorBucketLoggingCallable(const PutVectorBucketLoggingRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::PutVectorBucketLogging, request);
  }

  /**
   * An Async wrapper for PutVectorBucketLogging that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutVectorBucketLoggingRequestT = Model::PutVectorBucketLoggingRequest>
  void PutVectorBucketLoggingAsync(const PutVectorBucketLoggingRequestT& request,
                                   const PutVectorBucketLoggingResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::PutVectorBucketLogging, request, handler, context);
  }

  /**
   * <p>Creates a bucket policy for a vector bucket. To specify the bucket, you must
   * use either the vector bucket name or the vector bucket Amazon Resource Name
   * (ARN). </p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:PutVectorBucketPolicy</code> permission to use this operation.
   * </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/PutVectorBucketPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::PutVectorBucketPolicyOutcome PutVectorBucketPolicy(const Model::PutVectorBucketPolicyRequest& request) const;

  /**
   * A Callable wrapper for PutVectorBucketPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutVectorBucketPolicyRequestT = Model::PutVectorBucketPolicyRequest>
  Model::PutVectorBucketPolicyOutcomeCallable PutVectorBucketPolicyCallable(const PutVectorBucketPolicyRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::PutVectorBucketPolicy, request);
  }

  /**
   * An Async wrapper for PutVectorBucketPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutVectorBucketPolicyRequestT = Model::PutVectorBucketPolicyRequest>
  void PutVectorBucketPolicyAsync(const PutVectorBucketPolicyRequestT& request, const PutVectorBucketPolicyResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::PutVectorBucketPolicy, request, handler, context);
  }

  /**
   * <p>Adds one or more vectors to a vector index. To specify the vector index, you
   * can either use both the vector bucket name and the vector index name, or use the
   * vector index Amazon Resource Name (ARN). </p> <p>For more information about
   * limits, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-vectors-limitations.html">Limitations
   * and restrictions</a> in the <i>Amazon S3 User Guide</i>.</p>  <p>When
   * inserting vector data into your vector index, you must provide the vector data
   * as <code>float32</code> (32-bit floating point) values. If you pass
   * higher-precision values to an Amazon Web Services SDK, S3 Vectors converts the
   * values to 32-bit floating point before storing them, and
   * <code>GetVectors</code>, <code>ListVectors</code>, and <code>QueryVectors</code>
   * operations return the float32 values. Different Amazon Web Services SDKs may
   * have different default numeric types, so ensure your vectors are properly
   * formatted as <code>float32</code> values regardless of which SDK you're using.
   * For example, in Python, use <code>numpy.float32</code> or explicitly cast your
   * values.</p>  <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:PutVectors</code> permission to use this operation. </p> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/PutVectors">AWS
   * API Reference</a></p>
   */
  virtual Model::PutVectorsOutcome PutVectors(const Model::PutVectorsRequest& request) const;

  /**
   * A Callable wrapper for PutVectors that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename PutVectorsRequestT = Model::PutVectorsRequest>
  Model::PutVectorsOutcomeCallable PutVectorsCallable(const PutVectorsRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::PutVectors, request);
  }

  /**
   * An Async wrapper for PutVectors that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename PutVectorsRequestT = Model::PutVectorsRequest>
  void PutVectorsAsync(const PutVectorsRequestT& request, const PutVectorsResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::PutVectors, request, handler, context);
  }

  /**
   * <p>Returns matching vector keys from a vector index ranked by vector similarity,
   * full-text relevance, or both. Specify <code>queryVector</code> to perform a
   * vector search, specify <code>queryTexts</code> to perform a full-text search, or
   * specify both to perform a hybrid search. Full-text search ranks results using
   * BM25. Hybrid search combines the vector and full-text rankings using Reciprocal
   * Rank Fusion (RRF).</p> <p>Amazon S3 Vectors ranks results by distance for a
   * vector-only search, by BM25 score for a full-text-only search, and by RRF score
   * for a hybrid search. You can optionally include computed distances, relevance
   * scores, and vector metadata in the response. Full-text and hybrid searches
   * require a vector index in <code>ENHANCED</code> mode.</p> <p>To specify the
   * vector index, you can either use both the vector bucket name and the vector
   * index name, or use the vector index Amazon Resource Name (ARN). </p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:QueryVectors</code> permission to use this operation. Additional
   * permissions are required based on the request parameters you specify:</p> <ul>
   * <li> <p>With only <code>s3vectors:QueryVectors</code> permission, you can
   * retrieve vector keys of approximate nearest neighbors and computed distances
   * between these vectors. This permission is sufficient only when you don't set
   * <code>queryTexts</code>, don't set any metadata filters, and don't request
   * metadata (by keeping the <code>returnMetadata</code> parameter set to
   * <code>false</code> or not specified).</p> </li> <li> <p>To use
   * <code>queryTexts</code>, a metadata filter, or <code>returnMetadata</code> set
   * to <code>true</code> with this operation, you must have both the
   * <code>s3vectors:QueryVectors</code> and <code>s3vectors:GetVectors</code>
   * permissions. If you use any of these options without the
   * <code>s3vectors:GetVectors</code> permission, Amazon S3 Vectors returns an
   * <code>AccessDeniedException</code>.</p> </li> </ul> </dd> </dl><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/QueryVectors">AWS
   * API Reference</a></p>
   */
  virtual Model::QueryVectorsOutcome QueryVectors(const Model::QueryVectorsRequest& request) const;

  /**
   * A Callable wrapper for QueryVectors that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename QueryVectorsRequestT = Model::QueryVectorsRequest>
  Model::QueryVectorsOutcomeCallable QueryVectorsCallable(const QueryVectorsRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::QueryVectors, request);
  }

  /**
   * An Async wrapper for QueryVectors that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename QueryVectorsRequestT = Model::QueryVectorsRequest>
  void QueryVectorsAsync(const QueryVectorsRequestT& request, const QueryVectorsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::QueryVectors, request, handler, context);
  }

  /**
   * <p>Applies one or more user-defined tags to an Amazon S3 Vectors resource or
   * updates existing tags. Each tag is a label consisting of a key and value pair.
   * Tags can help you organize, track costs for, and control access to your
   * resources. You can add up to 50 tags for each resource.</p>  <p>For a list
   * of S3 resources that support tagging, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/tagging.html#manage-tags">Managing
   * tags for Amazon S3 resources</a>.</p>  <dl> <dt>Permissions</dt> <dd>
   * <p>For vector buckets and vector indexes, you must have the
   * <code>s3vectors:TagResource</code> permission to use this operation.</p> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes the specified user-defined tags from an Amazon S3 Vectors resource.
   * You can pass one or more tag keys. </p>  <p>For a list of S3 resources
   * that support tagging, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/tagging.html#manage-tags">Managing
   * tags for Amazon S3 resources</a>.</p>  <dl> <dt>Permissions</dt> <dd>
   * <p>For vector buckets and vector indexes, you must have the
   * <code>s3vectors:UntagResource</code> permission to use this operation.</p> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates the mode for an existing vector index. You can set the mode to
   * <code>ENHANCED</code> for any vector index. You can set the mode to
   * <code>CLASSIC</code> only for a vector index in a vector bucket created before
   * September 30, 2026. This operation doesn't change the default index mode of the
   * vector bucket or the mode of other vector indexes. Specify the vector index by
   * using its Amazon Resource Name (ARN) or both the vector bucket name and vector
   * index name.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3vectors:UpdateIndexMode</code> permission to use this operation.</p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/UpdateIndexMode">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateIndexModeOutcome UpdateIndexMode(const Model::UpdateIndexModeRequest& request) const;

  /**
   * A Callable wrapper for UpdateIndexMode that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateIndexModeRequestT = Model::UpdateIndexModeRequest>
  Model::UpdateIndexModeOutcomeCallable UpdateIndexModeCallable(const UpdateIndexModeRequestT& request) const {
    return SubmitCallable(&S3VectorsClient::UpdateIndexMode, request);
  }

  /**
   * An Async wrapper for UpdateIndexMode that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateIndexModeRequestT = Model::UpdateIndexModeRequest>
  void UpdateIndexModeAsync(const UpdateIndexModeRequestT& request, const UpdateIndexModeResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3VectorsClient::UpdateIndexMode, request, handler, context);
  }

  /**
   * <p>Adds or deletes text search configurations on a vector index. Specify either
   * <code>add</code> or <code>delete</code>, but not both. The vector index must be
   * in <code>ENHANCED</code> mode.</p> <dl> <dt>Permissions</dt> <dd> <p>You must
   * have the <code>s3vectors:UpdateMetadataConfiguration</code> permission to use
   * this operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3vectors-2025-07-15/UpdateMetadataConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateMetadataConfigurationOutcome UpdateMetadataConfiguration(
      const Model::UpdateMetadataConfigurationRequest& request = {}) const;

  /**
   * A Callable wrapper for UpdateMetadataConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateMetadataConfigurationRequestT = Model::UpdateMetadataConfigurationRequest>
  Model::UpdateMetadataConfigurationOutcomeCallable UpdateMetadataConfigurationCallable(
      const UpdateMetadataConfigurationRequestT& request = {}) const {
    return SubmitCallable(&S3VectorsClient::UpdateMetadataConfiguration, request);
  }

  /**
   * An Async wrapper for UpdateMetadataConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateMetadataConfigurationRequestT = Model::UpdateMetadataConfigurationRequest>
  void UpdateMetadataConfigurationAsync(const UpdateMetadataConfigurationResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                        const UpdateMetadataConfigurationRequestT& request = {}) const {
    return SubmitAsync(&S3VectorsClient::UpdateMetadataConfiguration, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<S3VectorsEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<S3VectorsClient>;
  void init(const S3VectorsClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, S3VectorsError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  S3VectorsClientConfiguration m_clientConfiguration;
  std::shared_ptr<S3VectorsEndpointProviderBase> m_endpointProvider;
};

}  // namespace S3Vectors
}  // namespace Aws
