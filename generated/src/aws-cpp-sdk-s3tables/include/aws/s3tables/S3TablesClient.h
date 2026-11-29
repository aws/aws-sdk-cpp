/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/s3tables/S3TablesPaginationBase.h>
#include <aws/s3tables/S3TablesServiceClientModel.h>
#include <aws/s3tables/S3TablesWaiter.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>

namespace Aws {
namespace S3Tables {
/**
 * <p>An Amazon S3 table represents a structured dataset consisting of tabular data
 * in <a href="https://parquet.apache.org/docs/">Apache Parquet</a> format and
 * related metadata. This data is stored inside an S3 table as a subresource. All
 * tables in a table bucket are stored in the <a
 * href="https://iceberg.apache.org/docs/latest/">Apache Iceberg</a> table format.
 * Through integration with the <a
 * href="https://docs.aws.amazon.com/glue/latest/dg/catalog-and-crawler.html">Amazon
 * Web Services Glue Data Catalog</a> you can interact with your tables using
 * Amazon Web Services analytics services, such as <a
 * href="https://docs.aws.amazon.com/athena/">Amazon Athena</a> and <a
 * href="https://docs.aws.amazon.com/redshift/">Amazon Redshift</a>. Amazon S3
 * manages maintenance of your tables through automatic file compaction and
 * snapshot management. For more information, see <a
 * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-buckets.html">Amazon
 * S3 table buckets</a>.</p>
 */
class AWS_S3TABLES_API S3TablesClient : public Aws::Client::AWSJsonClient,
                                        public Aws::Client::ClientWithAsyncTemplateMethods<S3TablesClient>,
                                        public S3TablesPaginationBase<S3TablesClient>,
                                        public S3TablesWaiter<S3TablesClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef S3TablesClientConfiguration ClientConfigurationType;
  typedef S3TablesEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  S3TablesClient(const Aws::S3Tables::S3TablesClientConfiguration& clientConfiguration = Aws::S3Tables::S3TablesClientConfiguration(),
                 std::shared_ptr<S3TablesEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  S3TablesClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<S3TablesEndpointProviderBase> endpointProvider = nullptr,
                 const Aws::S3Tables::S3TablesClientConfiguration& clientConfiguration = Aws::S3Tables::S3TablesClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  S3TablesClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                 std::shared_ptr<S3TablesEndpointProviderBase> endpointProvider = nullptr,
                 const Aws::S3Tables::S3TablesClientConfiguration& clientConfiguration = Aws::S3Tables::S3TablesClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  S3TablesClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  S3TablesClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  S3TablesClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                 const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~S3TablesClient();

  /**
   * <p>Completes the migration of a table. The table's most recent migration must be
   * in the <code>succeeded</code>, <code>failed</code> or <code>cancelled</code>
   * state. After you complete the migration, you can't sync the table again, and you
   * can write to and maintain the table as you do any other table: compaction
   * starts, and unreferenced file removal follows the table bucket's configuration.
   * You can't undo this operation. Calling it again for the same table returns a
   * <code>ConflictException</code>.</p> <dl> <dt>Permissions</dt> <dd> <ul> <li>
   * <p>You must have the <code>s3tables:CompleteTableMigration</code> permission to
   * use this operation.</p> </li> </ul> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/CompleteTableMigration">AWS
   * API Reference</a></p>
   */
  virtual Model::CompleteTableMigrationOutcome CompleteTableMigration(const Model::CompleteTableMigrationRequest& request) const;

  /**
   * A Callable wrapper for CompleteTableMigration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CompleteTableMigrationRequestT = Model::CompleteTableMigrationRequest>
  Model::CompleteTableMigrationOutcomeCallable CompleteTableMigrationCallable(const CompleteTableMigrationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::CompleteTableMigration, request);
  }

  /**
   * An Async wrapper for CompleteTableMigration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CompleteTableMigrationRequestT = Model::CompleteTableMigrationRequest>
  void CompleteTableMigrationAsync(const CompleteTableMigrationRequestT& request,
                                   const CompleteTableMigrationResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::CompleteTableMigration, request, handler, context);
  }

  /**
   * <p>Creates a namespace. A namespace is a logical grouping of tables within your
   * table bucket, which you can use to organize tables. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-namespace-create.html">Create
   * a namespace</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:CreateNamespace</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/CreateNamespace">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateNamespaceOutcome CreateNamespace(const Model::CreateNamespaceRequest& request) const;

  /**
   * A Callable wrapper for CreateNamespace that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateNamespaceRequestT = Model::CreateNamespaceRequest>
  Model::CreateNamespaceOutcomeCallable CreateNamespaceCallable(const CreateNamespaceRequestT& request) const {
    return SubmitCallable(&S3TablesClient::CreateNamespace, request);
  }

  /**
   * An Async wrapper for CreateNamespace that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateNamespaceRequestT = Model::CreateNamespaceRequest>
  void CreateNamespaceAsync(const CreateNamespaceRequestT& request, const CreateNamespaceResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::CreateNamespace, request, handler, context);
  }

  /**
   * <p>Creates a new table associated with the given namespace in a table bucket.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-create.html">Creating
   * an Amazon S3 table</a> in the <i>Amazon Simple Storage Service User
   * Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <ul> <li> <p>You must have the
   * <code>s3tables:CreateTable</code> permission to use this operation. </p> </li>
   * <li> <p>If you use this operation with the optional <code>metadata</code>
   * request parameter you must have the <code>s3tables:PutTableData</code>
   * permission. </p> </li> <li> <p>If you use this operation with the optional
   * <code>encryptionConfiguration</code> request parameter you must have the
   * <code>s3tables:PutTableEncryption</code> permission. </p> </li> <li> <p>If you
   * use this operation with the <code>storageClassConfiguration</code> request
   * parameter, you must have the <code>s3tables:PutTableStorageClass</code>
   * permission.</p> </li> <li> <p>To create a table with tags, you must have the
   * <code>s3tables:TagResource</code> permission in addition to
   * <code>s3tables:CreateTable</code> permission.</p> </li> </ul>
   * <p>Additionally, If you choose SSE-KMS encryption you must grant the S3 Tables
   * maintenance principal access to your KMS key. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-kms-permissions.html">Permissions
   * requirements for S3 Tables SSE-KMS encryption</a>. </p>  </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/CreateTable">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateTableOutcome CreateTable(const Model::CreateTableRequest& request) const;

  /**
   * A Callable wrapper for CreateTable that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateTableRequestT = Model::CreateTableRequest>
  Model::CreateTableOutcomeCallable CreateTableCallable(const CreateTableRequestT& request) const {
    return SubmitCallable(&S3TablesClient::CreateTable, request);
  }

  /**
   * An Async wrapper for CreateTable that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateTableRequestT = Model::CreateTableRequest>
  void CreateTableAsync(const CreateTableRequestT& request, const CreateTableResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::CreateTable, request, handler, context);
  }

  /**
   * <p>Creates a table bucket. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-buckets-create.html">Creating
   * a table bucket</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p>
   * <dl> <dt>Permissions</dt> <dd> <ul> <li> <p>You must have the
   * <code>s3tables:CreateTableBucket</code> permission to use this operation. </p>
   * </li> <li> <p>If you use this operation with the optional
   * <code>encryptionConfiguration</code> parameter you must have the
   * <code>s3tables:PutTableBucketEncryption</code> permission.</p> </li> <li> <p>If
   * you use this operation with the <code>storageClassConfiguration</code> request
   * parameter, you must have the <code>s3tables:PutTableBucketStorageClass</code>
   * permission.</p> </li> <li> <p>To create a table bucket with tags, you must have
   * the <code>s3tables:TagResource</code> permission in addition to
   * <code>s3tables:CreateTableBucket</code> permission.</p> </li> </ul> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/CreateTableBucket">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateTableBucketOutcome CreateTableBucket(const Model::CreateTableBucketRequest& request) const;

  /**
   * A Callable wrapper for CreateTableBucket that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateTableBucketRequestT = Model::CreateTableBucketRequest>
  Model::CreateTableBucketOutcomeCallable CreateTableBucketCallable(const CreateTableBucketRequestT& request) const {
    return SubmitCallable(&S3TablesClient::CreateTableBucket, request);
  }

  /**
   * An Async wrapper for CreateTableBucket that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateTableBucketRequestT = Model::CreateTableBucketRequest>
  void CreateTableBucketAsync(const CreateTableBucketRequestT& request, const CreateTableBucketResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::CreateTableBucket, request, handler, context);
  }

  /**
   * <p>Deletes a namespace. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-namespace-delete.html">Delete
   * a namespace</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:DeleteNamespace</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/DeleteNamespace">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteNamespaceOutcome DeleteNamespace(const Model::DeleteNamespaceRequest& request) const;

  /**
   * A Callable wrapper for DeleteNamespace that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteNamespaceRequestT = Model::DeleteNamespaceRequest>
  Model::DeleteNamespaceOutcomeCallable DeleteNamespaceCallable(const DeleteNamespaceRequestT& request) const {
    return SubmitCallable(&S3TablesClient::DeleteNamespace, request);
  }

  /**
   * An Async wrapper for DeleteNamespace that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteNamespaceRequestT = Model::DeleteNamespaceRequest>
  void DeleteNamespaceAsync(const DeleteNamespaceRequestT& request, const DeleteNamespaceResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::DeleteNamespace, request, handler, context);
  }

  /**
   * <p>Deletes an Amazon S3 Storage Lens for Tables configuration. Send the request
   * to the configuration's home Region. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-storage-lens.html">Gaining
   * visibility into your S3 Tables storage activity and usage with Amazon S3 Storage
   * Lens for Tables</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p>
   * <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:DeleteStorageLensConfiguration</code> permission to use this
   * operation. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-storage-lens-permissions.html">Setting
   * Amazon S3 Storage Lens for Tables permissions</a> in the <i>Amazon Simple
   * Storage Service User Guide</i>.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/DeleteStorageLensConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteStorageLensConfigurationOutcome DeleteStorageLensConfiguration(
      const Model::DeleteStorageLensConfigurationRequest& request) const;

  /**
   * A Callable wrapper for DeleteStorageLensConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteStorageLensConfigurationRequestT = Model::DeleteStorageLensConfigurationRequest>
  Model::DeleteStorageLensConfigurationOutcomeCallable DeleteStorageLensConfigurationCallable(
      const DeleteStorageLensConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::DeleteStorageLensConfiguration, request);
  }

  /**
   * An Async wrapper for DeleteStorageLensConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DeleteStorageLensConfigurationRequestT = Model::DeleteStorageLensConfigurationRequest>
  void DeleteStorageLensConfigurationAsync(const DeleteStorageLensConfigurationRequestT& request,
                                           const DeleteStorageLensConfigurationResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::DeleteStorageLensConfiguration, request, handler, context);
  }

  /**
   * <p>Deletes a table. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-delete.html">Deleting
   * an Amazon S3 table</a> in the <i>Amazon Simple Storage Service User
   * Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:DeleteTable</code> permission to use this operation. </p> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/DeleteTable">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTableOutcome DeleteTable(const Model::DeleteTableRequest& request) const;

  /**
   * A Callable wrapper for DeleteTable that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteTableRequestT = Model::DeleteTableRequest>
  Model::DeleteTableOutcomeCallable DeleteTableCallable(const DeleteTableRequestT& request) const {
    return SubmitCallable(&S3TablesClient::DeleteTable, request);
  }

  /**
   * An Async wrapper for DeleteTable that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteTableRequestT = Model::DeleteTableRequest>
  void DeleteTableAsync(const DeleteTableRequestT& request, const DeleteTableResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::DeleteTable, request, handler, context);
  }

  /**
   * <p>Deletes a table bucket. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-buckets-delete.html">Deleting
   * a table bucket</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p>
   * <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:DeleteTableBucket</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/DeleteTableBucket">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTableBucketOutcome DeleteTableBucket(const Model::DeleteTableBucketRequest& request) const;

  /**
   * A Callable wrapper for DeleteTableBucket that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteTableBucketRequestT = Model::DeleteTableBucketRequest>
  Model::DeleteTableBucketOutcomeCallable DeleteTableBucketCallable(const DeleteTableBucketRequestT& request) const {
    return SubmitCallable(&S3TablesClient::DeleteTableBucket, request);
  }

  /**
   * An Async wrapper for DeleteTableBucket that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteTableBucketRequestT = Model::DeleteTableBucketRequest>
  void DeleteTableBucketAsync(const DeleteTableBucketRequestT& request, const DeleteTableBucketResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::DeleteTableBucket, request, handler, context);
  }

  /**
   * <p>Deletes the encryption configuration for a table bucket.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:DeleteTableBucketEncryption</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/DeleteTableBucketEncryption">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTableBucketEncryptionOutcome DeleteTableBucketEncryption(
      const Model::DeleteTableBucketEncryptionRequest& request) const;

  /**
   * A Callable wrapper for DeleteTableBucketEncryption that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteTableBucketEncryptionRequestT = Model::DeleteTableBucketEncryptionRequest>
  Model::DeleteTableBucketEncryptionOutcomeCallable DeleteTableBucketEncryptionCallable(
      const DeleteTableBucketEncryptionRequestT& request) const {
    return SubmitCallable(&S3TablesClient::DeleteTableBucketEncryption, request);
  }

  /**
   * An Async wrapper for DeleteTableBucketEncryption that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteTableBucketEncryptionRequestT = Model::DeleteTableBucketEncryptionRequest>
  void DeleteTableBucketEncryptionAsync(const DeleteTableBucketEncryptionRequestT& request,
                                        const DeleteTableBucketEncryptionResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::DeleteTableBucketEncryption, request, handler, context);
  }

  /**
   * <p>Deletes the metrics configuration for a table bucket.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:DeleteTableBucketMetricsConfiguration</code> permission to use
   * this operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/DeleteTableBucketMetricsConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTableBucketMetricsConfigurationOutcome DeleteTableBucketMetricsConfiguration(
      const Model::DeleteTableBucketMetricsConfigurationRequest& request) const;

  /**
   * A Callable wrapper for DeleteTableBucketMetricsConfiguration that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename DeleteTableBucketMetricsConfigurationRequestT = Model::DeleteTableBucketMetricsConfigurationRequest>
  Model::DeleteTableBucketMetricsConfigurationOutcomeCallable DeleteTableBucketMetricsConfigurationCallable(
      const DeleteTableBucketMetricsConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::DeleteTableBucketMetricsConfiguration, request);
  }

  /**
   * An Async wrapper for DeleteTableBucketMetricsConfiguration that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename DeleteTableBucketMetricsConfigurationRequestT = Model::DeleteTableBucketMetricsConfigurationRequest>
  void DeleteTableBucketMetricsConfigurationAsync(const DeleteTableBucketMetricsConfigurationRequestT& request,
                                                  const DeleteTableBucketMetricsConfigurationResponseReceivedHandler& handler,
                                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::DeleteTableBucketMetricsConfiguration, request, handler, context);
  }

  /**
   * <p>Deletes a table bucket policy. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-bucket-policy.html#table-bucket-policy-delete">Deleting
   * a table bucket policy</a> in the <i>Amazon Simple Storage Service User
   * Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:DeleteTableBucketPolicy</code> permission to use this operation.
   * </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/DeleteTableBucketPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTableBucketPolicyOutcome DeleteTableBucketPolicy(const Model::DeleteTableBucketPolicyRequest& request) const;

  /**
   * A Callable wrapper for DeleteTableBucketPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteTableBucketPolicyRequestT = Model::DeleteTableBucketPolicyRequest>
  Model::DeleteTableBucketPolicyOutcomeCallable DeleteTableBucketPolicyCallable(const DeleteTableBucketPolicyRequestT& request) const {
    return SubmitCallable(&S3TablesClient::DeleteTableBucketPolicy, request);
  }

  /**
   * An Async wrapper for DeleteTableBucketPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteTableBucketPolicyRequestT = Model::DeleteTableBucketPolicyRequest>
  void DeleteTableBucketPolicyAsync(const DeleteTableBucketPolicyRequestT& request,
                                    const DeleteTableBucketPolicyResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::DeleteTableBucketPolicy, request, handler, context);
  }

  /**
   * <p>Deletes the replication configuration for a table bucket. After deletion, new
   * table updates will no longer be replicated to destination buckets, though
   * existing replicated tables will remain in destination buckets.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:DeleteTableBucketReplication</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/DeleteTableBucketReplication">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTableBucketReplicationOutcome DeleteTableBucketReplication(
      const Model::DeleteTableBucketReplicationRequest& request) const;

  /**
   * A Callable wrapper for DeleteTableBucketReplication that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteTableBucketReplicationRequestT = Model::DeleteTableBucketReplicationRequest>
  Model::DeleteTableBucketReplicationOutcomeCallable DeleteTableBucketReplicationCallable(
      const DeleteTableBucketReplicationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::DeleteTableBucketReplication, request);
  }

  /**
   * An Async wrapper for DeleteTableBucketReplication that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteTableBucketReplicationRequestT = Model::DeleteTableBucketReplicationRequest>
  void DeleteTableBucketReplicationAsync(const DeleteTableBucketReplicationRequestT& request,
                                         const DeleteTableBucketReplicationResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::DeleteTableBucketReplication, request, handler, context);
  }

  /**
   * <p>Deletes a table policy. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-table-policy.html#table-policy-delete">Deleting
   * a table policy</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p>
   * <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:DeleteTablePolicy</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/DeleteTablePolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTablePolicyOutcome DeleteTablePolicy(const Model::DeleteTablePolicyRequest& request) const;

  /**
   * A Callable wrapper for DeleteTablePolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteTablePolicyRequestT = Model::DeleteTablePolicyRequest>
  Model::DeleteTablePolicyOutcomeCallable DeleteTablePolicyCallable(const DeleteTablePolicyRequestT& request) const {
    return SubmitCallable(&S3TablesClient::DeleteTablePolicy, request);
  }

  /**
   * An Async wrapper for DeleteTablePolicy that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteTablePolicyRequestT = Model::DeleteTablePolicyRequest>
  void DeleteTablePolicyAsync(const DeleteTablePolicyRequestT& request, const DeleteTablePolicyResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::DeleteTablePolicy, request, handler, context);
  }

  /**
   * <p>Deletes the replication configuration for a specific table. After deletion,
   * new updates to this table will no longer be replicated to destination tables,
   * though existing replicated copies will remain in destination buckets.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:DeleteTableReplication</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/DeleteTableReplication">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTableReplicationOutcome DeleteTableReplication(const Model::DeleteTableReplicationRequest& request) const;

  /**
   * A Callable wrapper for DeleteTableReplication that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteTableReplicationRequestT = Model::DeleteTableReplicationRequest>
  Model::DeleteTableReplicationOutcomeCallable DeleteTableReplicationCallable(const DeleteTableReplicationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::DeleteTableReplication, request);
  }

  /**
   * An Async wrapper for DeleteTableReplication that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteTableReplicationRequestT = Model::DeleteTableReplicationRequest>
  void DeleteTableReplicationAsync(const DeleteTableReplicationRequestT& request,
                                   const DeleteTableReplicationResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::DeleteTableReplication, request, handler, context);
  }

  /**
   * <p>Disassociates a replica table from replication, making it a standalone
   * writable table. Any in-progress replication to the table stops, and in-flight
   * commits fail without being committed to the table. Disassociating a table from
   * replication is permanent and can't be reversed.</p> <p>You can only disassociate
   * a replica table. If you call this operation on a table that isn't a replica
   * table, including a table that you have already disassociated, the request
   * fails.</p> <p>After you disassociate a table from replication, you can write to
   * the table as you do any other table. <code>GetTable</code> no longer returns
   * <code>managedByService</code> and <code>managedTableInformation</code> for the
   * table, and <code>ListTables</code> no longer returns
   * <code>managedByService</code> for it. On the source table,
   * <code>GetTableReplicationStatus</code> reports a failure for this destination
   * the next time replication to it is attempted.</p> <p>Disassociating a table from
   * replication doesn't change its maintenance configuration. Review the maintenance
   * settings of the table, such as compaction, after you disassociate it.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:DisassociateTableReplication</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/DisassociateTableReplication">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateTableReplicationOutcome DisassociateTableReplication(
      const Model::DisassociateTableReplicationRequest& request) const;

  /**
   * A Callable wrapper for DisassociateTableReplication that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DisassociateTableReplicationRequestT = Model::DisassociateTableReplicationRequest>
  Model::DisassociateTableReplicationOutcomeCallable DisassociateTableReplicationCallable(
      const DisassociateTableReplicationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::DisassociateTableReplication, request);
  }

  /**
   * An Async wrapper for DisassociateTableReplication that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateTableReplicationRequestT = Model::DisassociateTableReplicationRequest>
  void DisassociateTableReplicationAsync(const DisassociateTableReplicationRequestT& request,
                                         const DisassociateTableReplicationResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::DisassociateTableReplication, request, handler, context);
  }

  /**
   * <p>Gets the current state of a table's channel in Amazon S3 Tables.</p> <p>The
   * operation returns the following information about the channel:</p> <ul> <li>
   * <p>The state of the channel</p> </li> <li> <p>The approximate number of rows
   * that the channel has buffered and not yet committed to the table</p> </li> <li>
   * <p>An error code and a message that describe the error, if an error blocks
   * commits</p> </li> </ul> <p>The default channel is created the first time that
   * <code>PutRows</code> writes to the table. Until then, <code>GetChannel</code>
   * fails with a <code>NotFoundException</code> error.</p> <dl> <dt>Permissions</dt>
   * <dd> <p>To use this operation, you must have the
   * <code>s3tables:GetChannel</code> permission on the table.</p> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetChannel">AWS
   * API Reference</a></p>
   */
  virtual Model::GetChannelOutcome GetChannel(const Model::GetChannelRequest& request) const;

  /**
   * A Callable wrapper for GetChannel that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetChannelRequestT = Model::GetChannelRequest>
  Model::GetChannelOutcomeCallable GetChannelCallable(const GetChannelRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetChannel, request);
  }

  /**
   * An Async wrapper for GetChannel that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetChannelRequestT = Model::GetChannelRequest>
  void GetChannelAsync(const GetChannelRequestT& request, const GetChannelResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetChannel, request, handler, context);
  }

  /**
   * <p>Gets details about a namespace. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-namespace.html">Table
   * namespaces</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetNamespace</code> permission to use this operation. </p> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetNamespace">AWS
   * API Reference</a></p>
   */
  virtual Model::GetNamespaceOutcome GetNamespace(const Model::GetNamespaceRequest& request) const;

  /**
   * A Callable wrapper for GetNamespace that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetNamespaceRequestT = Model::GetNamespaceRequest>
  Model::GetNamespaceOutcomeCallable GetNamespaceCallable(const GetNamespaceRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetNamespace, request);
  }

  /**
   * An Async wrapper for GetNamespace that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetNamespaceRequestT = Model::GetNamespaceRequest>
  void GetNamespaceAsync(const GetNamespaceRequestT& request, const GetNamespaceResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetNamespace, request, handler, context);
  }

  /**
   * <p>Gets an Amazon S3 Storage Lens for Tables configuration. Send the request to
   * the configuration's home Region. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-storage-lens.html">Gaining
   * visibility into your S3 Tables storage activity and usage with Amazon S3 Storage
   * Lens for Tables</a> in the <i>Amazon Simple Storage Service User Guide</i>. For
   * a complete list of S3 Storage Lens for Tables metrics, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-storage-lens-metrics-glossary.html">Amazon
   * S3 Storage Lens for Tables metrics glossary</a> in the <i>Amazon Simple Storage
   * Service User Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetStorageLensConfiguration</code> permission to use this
   * operation. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-storage-lens-permissions.html">Setting
   * Amazon S3 Storage Lens for Tables permissions</a> in the <i>Amazon Simple
   * Storage Service User Guide</i>.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetStorageLensConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetStorageLensConfigurationOutcome GetStorageLensConfiguration(
      const Model::GetStorageLensConfigurationRequest& request) const;

  /**
   * A Callable wrapper for GetStorageLensConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetStorageLensConfigurationRequestT = Model::GetStorageLensConfigurationRequest>
  Model::GetStorageLensConfigurationOutcomeCallable GetStorageLensConfigurationCallable(
      const GetStorageLensConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetStorageLensConfiguration, request);
  }

  /**
   * An Async wrapper for GetStorageLensConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetStorageLensConfigurationRequestT = Model::GetStorageLensConfigurationRequest>
  void GetStorageLensConfigurationAsync(const GetStorageLensConfigurationRequestT& request,
                                        const GetStorageLensConfigurationResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetStorageLensConfiguration, request, handler, context);
  }

  /**
   * <p>Gets details about a table. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-tables.html">S3
   * Tables</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the <code>s3tables:GetTable</code>
   * permission to use this operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTable">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableOutcome GetTable(const Model::GetTableRequest& request = {}) const;

  /**
   * A Callable wrapper for GetTable that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetTableRequestT = Model::GetTableRequest>
  Model::GetTableOutcomeCallable GetTableCallable(const GetTableRequestT& request = {}) const {
    return SubmitCallable(&S3TablesClient::GetTable, request);
  }

  /**
   * An Async wrapper for GetTable that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetTableRequestT = Model::GetTableRequest>
  void GetTableAsync(const GetTableResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                     const GetTableRequestT& request = {}) const {
    return SubmitAsync(&S3TablesClient::GetTable, request, handler, context);
  }

  /**
   * <p>Gets details on a table bucket. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-buckets-details.html">Viewing
   * details about an Amazon S3 table bucket</a> in the <i>Amazon Simple Storage
   * Service User Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTableBucket</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableBucket">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableBucketOutcome GetTableBucket(const Model::GetTableBucketRequest& request) const;

  /**
   * A Callable wrapper for GetTableBucket that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetTableBucketRequestT = Model::GetTableBucketRequest>
  Model::GetTableBucketOutcomeCallable GetTableBucketCallable(const GetTableBucketRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableBucket, request);
  }

  /**
   * An Async wrapper for GetTableBucket that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetTableBucketRequestT = Model::GetTableBucketRequest>
  void GetTableBucketAsync(const GetTableBucketRequestT& request, const GetTableBucketResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableBucket, request, handler, context);
  }

  /**
   * <p>Gets the encryption configuration for a table bucket.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTableBucketEncryption</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableBucketEncryption">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableBucketEncryptionOutcome GetTableBucketEncryption(const Model::GetTableBucketEncryptionRequest& request) const;

  /**
   * A Callable wrapper for GetTableBucketEncryption that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetTableBucketEncryptionRequestT = Model::GetTableBucketEncryptionRequest>
  Model::GetTableBucketEncryptionOutcomeCallable GetTableBucketEncryptionCallable(const GetTableBucketEncryptionRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableBucketEncryption, request);
  }

  /**
   * An Async wrapper for GetTableBucketEncryption that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetTableBucketEncryptionRequestT = Model::GetTableBucketEncryptionRequest>
  void GetTableBucketEncryptionAsync(const GetTableBucketEncryptionRequestT& request,
                                     const GetTableBucketEncryptionResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableBucketEncryption, request, handler, context);
  }

  /**
   * <p>Gets the server access logging configuration for a table bucket. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-server-logs.html">Server
   * access logging for table buckets</a> in the <i>Amazon Simple Storage Service
   * User Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTableBucketLogging</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableBucketLogging">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableBucketLoggingOutcome GetTableBucketLogging(const Model::GetTableBucketLoggingRequest& request) const;

  /**
   * A Callable wrapper for GetTableBucketLogging that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetTableBucketLoggingRequestT = Model::GetTableBucketLoggingRequest>
  Model::GetTableBucketLoggingOutcomeCallable GetTableBucketLoggingCallable(const GetTableBucketLoggingRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableBucketLogging, request);
  }

  /**
   * An Async wrapper for GetTableBucketLogging that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetTableBucketLoggingRequestT = Model::GetTableBucketLoggingRequest>
  void GetTableBucketLoggingAsync(const GetTableBucketLoggingRequestT& request, const GetTableBucketLoggingResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableBucketLogging, request, handler, context);
  }

  /**
   * <p>Gets details about a maintenance configuration for a given table bucket. For
   * more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-table-buckets-maintenance.html">Amazon
   * S3 table bucket maintenance</a> in the <i>Amazon Simple Storage Service User
   * Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTableBucketMaintenanceConfiguration</code> permission to use
   * this operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableBucketMaintenanceConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableBucketMaintenanceConfigurationOutcome GetTableBucketMaintenanceConfiguration(
      const Model::GetTableBucketMaintenanceConfigurationRequest& request) const;

  /**
   * A Callable wrapper for GetTableBucketMaintenanceConfiguration that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename GetTableBucketMaintenanceConfigurationRequestT = Model::GetTableBucketMaintenanceConfigurationRequest>
  Model::GetTableBucketMaintenanceConfigurationOutcomeCallable GetTableBucketMaintenanceConfigurationCallable(
      const GetTableBucketMaintenanceConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableBucketMaintenanceConfiguration, request);
  }

  /**
   * An Async wrapper for GetTableBucketMaintenanceConfiguration that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename GetTableBucketMaintenanceConfigurationRequestT = Model::GetTableBucketMaintenanceConfigurationRequest>
  void GetTableBucketMaintenanceConfigurationAsync(const GetTableBucketMaintenanceConfigurationRequestT& request,
                                                   const GetTableBucketMaintenanceConfigurationResponseReceivedHandler& handler,
                                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableBucketMaintenanceConfiguration, request, handler, context);
  }

  /**
   * <p>Gets the metrics configuration for a table bucket.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTableBucketMetricsConfiguration</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableBucketMetricsConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableBucketMetricsConfigurationOutcome GetTableBucketMetricsConfiguration(
      const Model::GetTableBucketMetricsConfigurationRequest& request) const;

  /**
   * A Callable wrapper for GetTableBucketMetricsConfiguration that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetTableBucketMetricsConfigurationRequestT = Model::GetTableBucketMetricsConfigurationRequest>
  Model::GetTableBucketMetricsConfigurationOutcomeCallable GetTableBucketMetricsConfigurationCallable(
      const GetTableBucketMetricsConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableBucketMetricsConfiguration, request);
  }

  /**
   * An Async wrapper for GetTableBucketMetricsConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetTableBucketMetricsConfigurationRequestT = Model::GetTableBucketMetricsConfigurationRequest>
  void GetTableBucketMetricsConfigurationAsync(const GetTableBucketMetricsConfigurationRequestT& request,
                                               const GetTableBucketMetricsConfigurationResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableBucketMetricsConfiguration, request, handler, context);
  }

  /**
   * <p>Gets details about a table bucket policy. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-bucket-policy.html#table-bucket-policy-get">Viewing
   * a table bucket policy</a> in the <i>Amazon Simple Storage Service User
   * Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTableBucketPolicy</code> permission to use this operation.
   * </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableBucketPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableBucketPolicyOutcome GetTableBucketPolicy(const Model::GetTableBucketPolicyRequest& request) const;

  /**
   * A Callable wrapper for GetTableBucketPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetTableBucketPolicyRequestT = Model::GetTableBucketPolicyRequest>
  Model::GetTableBucketPolicyOutcomeCallable GetTableBucketPolicyCallable(const GetTableBucketPolicyRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableBucketPolicy, request);
  }

  /**
   * An Async wrapper for GetTableBucketPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetTableBucketPolicyRequestT = Model::GetTableBucketPolicyRequest>
  void GetTableBucketPolicyAsync(const GetTableBucketPolicyRequestT& request, const GetTableBucketPolicyResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableBucketPolicy, request, handler, context);
  }

  /**
   * <p>Retrieves the replication configuration for a table bucket.This operation
   * returns the IAM role, <code>versionToken</code>, and replication rules that
   * define how tables in this bucket are replicated to other buckets.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTableBucketReplication</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableBucketReplication">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableBucketReplicationOutcome GetTableBucketReplication(const Model::GetTableBucketReplicationRequest& request) const;

  /**
   * A Callable wrapper for GetTableBucketReplication that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetTableBucketReplicationRequestT = Model::GetTableBucketReplicationRequest>
  Model::GetTableBucketReplicationOutcomeCallable GetTableBucketReplicationCallable(
      const GetTableBucketReplicationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableBucketReplication, request);
  }

  /**
   * An Async wrapper for GetTableBucketReplication that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetTableBucketReplicationRequestT = Model::GetTableBucketReplicationRequest>
  void GetTableBucketReplicationAsync(const GetTableBucketReplicationRequestT& request,
                                      const GetTableBucketReplicationResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableBucketReplication, request, handler, context);
  }

  /**
   * <p>Retrieves the storage class configuration for a specific table. This allows
   * you to view the storage class settings that apply to an individual table, which
   * may differ from the table bucket's default configuration.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTableBucketStorageClass</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableBucketStorageClass">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableBucketStorageClassOutcome GetTableBucketStorageClass(
      const Model::GetTableBucketStorageClassRequest& request) const;

  /**
   * A Callable wrapper for GetTableBucketStorageClass that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetTableBucketStorageClassRequestT = Model::GetTableBucketStorageClassRequest>
  Model::GetTableBucketStorageClassOutcomeCallable GetTableBucketStorageClassCallable(
      const GetTableBucketStorageClassRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableBucketStorageClass, request);
  }

  /**
   * An Async wrapper for GetTableBucketStorageClass that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetTableBucketStorageClassRequestT = Model::GetTableBucketStorageClassRequest>
  void GetTableBucketStorageClassAsync(const GetTableBucketStorageClassRequestT& request,
                                       const GetTableBucketStorageClassResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableBucketStorageClass, request, handler, context);
  }

  /**
   * <p>Gets the encryption configuration for a table.</p> <dl> <dt>Permissions</dt>
   * <dd> <p>You must have the <code>s3tables:GetTableEncryption</code> permission to
   * use this operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableEncryption">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableEncryptionOutcome GetTableEncryption(const Model::GetTableEncryptionRequest& request) const;

  /**
   * A Callable wrapper for GetTableEncryption that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetTableEncryptionRequestT = Model::GetTableEncryptionRequest>
  Model::GetTableEncryptionOutcomeCallable GetTableEncryptionCallable(const GetTableEncryptionRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableEncryption, request);
  }

  /**
   * An Async wrapper for GetTableEncryption that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetTableEncryptionRequestT = Model::GetTableEncryptionRequest>
  void GetTableEncryptionAsync(const GetTableEncryptionRequestT& request, const GetTableEncryptionResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableEncryption, request, handler, context);
  }

  /**
   * <p>Gets details about the maintenance configuration of a table. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-maintenance.html">S3
   * Tables maintenance</a> in the <i>Amazon Simple Storage Service User
   * Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <ul> <li> <p>You must have the
   * <code>s3tables:GetTableMaintenanceConfiguration</code> permission to use this
   * operation. </p> </li> <li> <p>You must have the
   * <code>s3tables:GetTableData</code> permission to use set the compaction strategy
   * to <code>sort</code> or <code>zorder</code>.</p> </li> </ul> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableMaintenanceConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableMaintenanceConfigurationOutcome GetTableMaintenanceConfiguration(
      const Model::GetTableMaintenanceConfigurationRequest& request) const;

  /**
   * A Callable wrapper for GetTableMaintenanceConfiguration that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetTableMaintenanceConfigurationRequestT = Model::GetTableMaintenanceConfigurationRequest>
  Model::GetTableMaintenanceConfigurationOutcomeCallable GetTableMaintenanceConfigurationCallable(
      const GetTableMaintenanceConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableMaintenanceConfiguration, request);
  }

  /**
   * An Async wrapper for GetTableMaintenanceConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetTableMaintenanceConfigurationRequestT = Model::GetTableMaintenanceConfigurationRequest>
  void GetTableMaintenanceConfigurationAsync(const GetTableMaintenanceConfigurationRequestT& request,
                                             const GetTableMaintenanceConfigurationResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableMaintenanceConfiguration, request, handler, context);
  }

  /**
   * <p>Gets the status of a maintenance job for a table. For more information, see
   * <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-maintenance.html">S3
   * Tables maintenance</a> in the <i>Amazon Simple Storage Service User
   * Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTableMaintenanceJobStatus</code> permission to use this
   * operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableMaintenanceJobStatus">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableMaintenanceJobStatusOutcome GetTableMaintenanceJobStatus(
      const Model::GetTableMaintenanceJobStatusRequest& request) const;

  /**
   * A Callable wrapper for GetTableMaintenanceJobStatus that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetTableMaintenanceJobStatusRequestT = Model::GetTableMaintenanceJobStatusRequest>
  Model::GetTableMaintenanceJobStatusOutcomeCallable GetTableMaintenanceJobStatusCallable(
      const GetTableMaintenanceJobStatusRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableMaintenanceJobStatus, request);
  }

  /**
   * An Async wrapper for GetTableMaintenanceJobStatus that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetTableMaintenanceJobStatusRequestT = Model::GetTableMaintenanceJobStatusRequest>
  void GetTableMaintenanceJobStatusAsync(const GetTableMaintenanceJobStatusRequestT& request,
                                         const GetTableMaintenanceJobStatusResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableMaintenanceJobStatus, request, handler, context);
  }

  /**
   * <p>Gets the location of the table metadata.</p> <dl> <dt>Permissions</dt> <dd>
   * <p>You must have the <code>s3tables:GetTableMetadataLocation</code> permission
   * to use this operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableMetadataLocation">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableMetadataLocationOutcome GetTableMetadataLocation(const Model::GetTableMetadataLocationRequest& request) const;

  /**
   * A Callable wrapper for GetTableMetadataLocation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetTableMetadataLocationRequestT = Model::GetTableMetadataLocationRequest>
  Model::GetTableMetadataLocationOutcomeCallable GetTableMetadataLocationCallable(const GetTableMetadataLocationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableMetadataLocation, request);
  }

  /**
   * An Async wrapper for GetTableMetadataLocation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetTableMetadataLocationRequestT = Model::GetTableMetadataLocationRequest>
  void GetTableMetadataLocationAsync(const GetTableMetadataLocationRequestT& request,
                                     const GetTableMetadataLocationResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableMetadataLocation, request, handler, context);
  }

  /**
   * <p>Gets the details of a migration, including its state, the reason it failed,
   * its statistics and the location of its reports. Identify the migration by its
   * <code>migrationId</code>, or specify the <code>tableARN</code> of a destination
   * table to get that table's most recent migration.</p> <dl> <dt>Permissions</dt>
   * <dd> <ul> <li> <p>You must have the <code>s3tables:GetTableMigration</code>
   * permission to use this operation.</p> </li> </ul> </dd> </dl><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableMigration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableMigrationOutcome GetTableMigration(const Model::GetTableMigrationRequest& request = {}) const;

  /**
   * A Callable wrapper for GetTableMigration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetTableMigrationRequestT = Model::GetTableMigrationRequest>
  Model::GetTableMigrationOutcomeCallable GetTableMigrationCallable(const GetTableMigrationRequestT& request = {}) const {
    return SubmitCallable(&S3TablesClient::GetTableMigration, request);
  }

  /**
   * An Async wrapper for GetTableMigration that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetTableMigrationRequestT = Model::GetTableMigrationRequest>
  void GetTableMigrationAsync(const GetTableMigrationResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const GetTableMigrationRequestT& request = {}) const {
    return SubmitAsync(&S3TablesClient::GetTableMigration, request, handler, context);
  }

  /**
   * <p>Gets details about a table policy. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-table-policy.html#table-policy-get">Viewing
   * a table policy</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p>
   * <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTablePolicy</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTablePolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTablePolicyOutcome GetTablePolicy(const Model::GetTablePolicyRequest& request) const;

  /**
   * A Callable wrapper for GetTablePolicy that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetTablePolicyRequestT = Model::GetTablePolicyRequest>
  Model::GetTablePolicyOutcomeCallable GetTablePolicyCallable(const GetTablePolicyRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTablePolicy, request);
  }

  /**
   * An Async wrapper for GetTablePolicy that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetTablePolicyRequestT = Model::GetTablePolicyRequest>
  void GetTablePolicyAsync(const GetTablePolicyRequestT& request, const GetTablePolicyResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTablePolicy, request, handler, context);
  }

  /**
   * <p>Retrieves the expiration configuration settings for records in a table, and
   * the status of the configuration. If the status of the configuration is
   * <code>enabled</code>, records expire and are automatically removed from the
   * table after the specified number of days.</p> <dl> <dt>Permissions</dt> <dd>
   * <p>You must have the <code>s3tables:GetTableRecordExpirationConfiguration</code>
   * permission to use this operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableRecordExpirationConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableRecordExpirationConfigurationOutcome GetTableRecordExpirationConfiguration(
      const Model::GetTableRecordExpirationConfigurationRequest& request) const;

  /**
   * A Callable wrapper for GetTableRecordExpirationConfiguration that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename GetTableRecordExpirationConfigurationRequestT = Model::GetTableRecordExpirationConfigurationRequest>
  Model::GetTableRecordExpirationConfigurationOutcomeCallable GetTableRecordExpirationConfigurationCallable(
      const GetTableRecordExpirationConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableRecordExpirationConfiguration, request);
  }

  /**
   * An Async wrapper for GetTableRecordExpirationConfiguration that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename GetTableRecordExpirationConfigurationRequestT = Model::GetTableRecordExpirationConfigurationRequest>
  void GetTableRecordExpirationConfigurationAsync(const GetTableRecordExpirationConfigurationRequestT& request,
                                                  const GetTableRecordExpirationConfigurationResponseReceivedHandler& handler,
                                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableRecordExpirationConfiguration, request, handler, context);
  }

  /**
   * <p>Retrieves the status, metrics, and details of the latest record expiration
   * job for a table. This includes when the job ran, and whether it succeeded or
   * failed. If the job ran successfully, this also includes statistics about the
   * records that were removed.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have
   * the <code>s3tables:GetTableRecordExpirationJobStatus</code> permission to use
   * this operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableRecordExpirationJobStatus">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableRecordExpirationJobStatusOutcome GetTableRecordExpirationJobStatus(
      const Model::GetTableRecordExpirationJobStatusRequest& request) const;

  /**
   * A Callable wrapper for GetTableRecordExpirationJobStatus that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetTableRecordExpirationJobStatusRequestT = Model::GetTableRecordExpirationJobStatusRequest>
  Model::GetTableRecordExpirationJobStatusOutcomeCallable GetTableRecordExpirationJobStatusCallable(
      const GetTableRecordExpirationJobStatusRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableRecordExpirationJobStatus, request);
  }

  /**
   * An Async wrapper for GetTableRecordExpirationJobStatus that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetTableRecordExpirationJobStatusRequestT = Model::GetTableRecordExpirationJobStatusRequest>
  void GetTableRecordExpirationJobStatusAsync(const GetTableRecordExpirationJobStatusRequestT& request,
                                              const GetTableRecordExpirationJobStatusResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableRecordExpirationJobStatus, request, handler, context);
  }

  /**
   * <p>Retrieves the replication configuration for a specific table.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTableReplication</code> permission to use this operation.</p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableReplication">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableReplicationOutcome GetTableReplication(const Model::GetTableReplicationRequest& request) const;

  /**
   * A Callable wrapper for GetTableReplication that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetTableReplicationRequestT = Model::GetTableReplicationRequest>
  Model::GetTableReplicationOutcomeCallable GetTableReplicationCallable(const GetTableReplicationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableReplication, request);
  }

  /**
   * An Async wrapper for GetTableReplication that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetTableReplicationRequestT = Model::GetTableReplicationRequest>
  void GetTableReplicationAsync(const GetTableReplicationRequestT& request, const GetTableReplicationResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableReplication, request, handler, context);
  }

  /**
   * <p>Retrieves the replication status for a table, including the status of
   * replication to each destination. This operation provides visibility into
   * replication health and progress.</p> <dl> <dt>Permissions</dt> <dd> <p>You must
   * have the <code>s3tables:GetTableReplicationStatus</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableReplicationStatus">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableReplicationStatusOutcome GetTableReplicationStatus(const Model::GetTableReplicationStatusRequest& request) const;

  /**
   * A Callable wrapper for GetTableReplicationStatus that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetTableReplicationStatusRequestT = Model::GetTableReplicationStatusRequest>
  Model::GetTableReplicationStatusOutcomeCallable GetTableReplicationStatusCallable(
      const GetTableReplicationStatusRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableReplicationStatus, request);
  }

  /**
   * An Async wrapper for GetTableReplicationStatus that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetTableReplicationStatusRequestT = Model::GetTableReplicationStatusRequest>
  void GetTableReplicationStatusAsync(const GetTableReplicationStatusRequestT& request,
                                      const GetTableReplicationStatusResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableReplicationStatus, request, handler, context);
  }

  /**
   * <p>Retrieves the storage class configuration for a specific table. This allows
   * you to view the storage class settings that apply to an individual table, which
   * may differ from the table bucket's default configuration.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:GetTableStorageClass</code> permission to use this operation.</p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/GetTableStorageClass">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTableStorageClassOutcome GetTableStorageClass(const Model::GetTableStorageClassRequest& request) const;

  /**
   * A Callable wrapper for GetTableStorageClass that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetTableStorageClassRequestT = Model::GetTableStorageClassRequest>
  Model::GetTableStorageClassOutcomeCallable GetTableStorageClassCallable(const GetTableStorageClassRequestT& request) const {
    return SubmitCallable(&S3TablesClient::GetTableStorageClass, request);
  }

  /**
   * An Async wrapper for GetTableStorageClass that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetTableStorageClassRequestT = Model::GetTableStorageClassRequest>
  void GetTableStorageClassAsync(const GetTableStorageClassRequestT& request, const GetTableStorageClassResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::GetTableStorageClass, request, handler, context);
  }

  /**
   * <p>Lists the namespaces within a table bucket. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-namespace.html">Table
   * namespaces</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:ListNamespaces</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/ListNamespaces">AWS
   * API Reference</a></p>
   */
  virtual Model::ListNamespacesOutcome ListNamespaces(const Model::ListNamespacesRequest& request) const;

  /**
   * A Callable wrapper for ListNamespaces that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListNamespacesRequestT = Model::ListNamespacesRequest>
  Model::ListNamespacesOutcomeCallable ListNamespacesCallable(const ListNamespacesRequestT& request) const {
    return SubmitCallable(&S3TablesClient::ListNamespaces, request);
  }

  /**
   * An Async wrapper for ListNamespaces that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListNamespacesRequestT = Model::ListNamespacesRequest>
  void ListNamespacesAsync(const ListNamespacesRequestT& request, const ListNamespacesResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::ListNamespaces, request, handler, context);
  }

  /**
   * <p>Lists the Amazon S3 Storage Lens for Tables configurations in your account
   * whose home Region is the Region that you send the request to. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-storage-lens.html">Gaining
   * visibility into your S3 Tables storage activity and usage with Amazon S3 Storage
   * Lens for Tables</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p>
   * <p>Results are paginated. To get the next page of results, pass the
   * <code>nextToken</code> from a response in your next request. Continue until a
   * response has no <code>nextToken</code>.</p> <dl> <dt>Permissions</dt> <dd>
   * <p>You must have the <code>s3tables:ListStorageLensConfigurations</code>
   * permission to use this operation. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-storage-lens-permissions.html">Setting
   * Amazon S3 Storage Lens for Tables permissions</a> in the <i>Amazon Simple
   * Storage Service User Guide</i>.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/ListStorageLensConfigurations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListStorageLensConfigurationsOutcome ListStorageLensConfigurations(
      const Model::ListStorageLensConfigurationsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListStorageLensConfigurations that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListStorageLensConfigurationsRequestT = Model::ListStorageLensConfigurationsRequest>
  Model::ListStorageLensConfigurationsOutcomeCallable ListStorageLensConfigurationsCallable(
      const ListStorageLensConfigurationsRequestT& request = {}) const {
    return SubmitCallable(&S3TablesClient::ListStorageLensConfigurations, request);
  }

  /**
   * An Async wrapper for ListStorageLensConfigurations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListStorageLensConfigurationsRequestT = Model::ListStorageLensConfigurationsRequest>
  void ListStorageLensConfigurationsAsync(const ListStorageLensConfigurationsResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                          const ListStorageLensConfigurationsRequestT& request = {}) const {
    return SubmitAsync(&S3TablesClient::ListStorageLensConfigurations, request, handler, context);
  }

  /**
   * <p>Lists table buckets for your account. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-buckets.html">S3
   * Table buckets</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p>
   * <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:ListTableBuckets</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/ListTableBuckets">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTableBucketsOutcome ListTableBuckets(const Model::ListTableBucketsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListTableBuckets that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTableBucketsRequestT = Model::ListTableBucketsRequest>
  Model::ListTableBucketsOutcomeCallable ListTableBucketsCallable(const ListTableBucketsRequestT& request = {}) const {
    return SubmitCallable(&S3TablesClient::ListTableBuckets, request);
  }

  /**
   * An Async wrapper for ListTableBuckets that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTableBucketsRequestT = Model::ListTableBucketsRequest>
  void ListTableBucketsAsync(const ListTableBucketsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListTableBucketsRequestT& request = {}) const {
    return SubmitAsync(&S3TablesClient::ListTableBuckets, request, handler, context);
  }

  /**
   * <p>Lists the migrations whose destination is in a table bucket, a namespace or a
   * table. Specify a <code>tableBucketARN</code> to list the migrations into a table
   * bucket, and add a <code>namespace</code>, or a <code>namespace</code> and a
   * <code>name</code>, to narrow the list. Or specify a <code>tableARN</code> to
   * list the migrations into a table.</p> <p>Migrations are listed newest first.
   * Results are paginated: use <code>maxResults</code> to set the page size, and
   * pass the <code>nextToken</code> from a response to retrieve the next page of
   * results. A page can contain fewer migrations than <code>maxResults</code>, or
   * none, and still return a <code>nextToken</code>. Continue until a response has
   * no <code>nextToken</code>.</p> <dl> <dt>Permissions</dt> <dd> <ul> <li> <p>You
   * must have the <code>s3tables:ListTableMigrations</code> permission to use this
   * operation.</p> </li> </ul> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/ListTableMigrations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTableMigrationsOutcome ListTableMigrations(const Model::ListTableMigrationsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListTableMigrations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTableMigrationsRequestT = Model::ListTableMigrationsRequest>
  Model::ListTableMigrationsOutcomeCallable ListTableMigrationsCallable(const ListTableMigrationsRequestT& request = {}) const {
    return SubmitCallable(&S3TablesClient::ListTableMigrations, request);
  }

  /**
   * An Async wrapper for ListTableMigrations that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTableMigrationsRequestT = Model::ListTableMigrationsRequest>
  void ListTableMigrationsAsync(const ListTableMigrationsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                const ListTableMigrationsRequestT& request = {}) const {
    return SubmitAsync(&S3TablesClient::ListTableMigrations, request, handler, context);
  }

  /**
   * <p>List tables in the given table bucket. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-tables.html">S3
   * Tables</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the <code>s3tables:ListTables</code>
   * permission to use this operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/ListTables">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTablesOutcome ListTables(const Model::ListTablesRequest& request) const;

  /**
   * A Callable wrapper for ListTables that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListTablesRequestT = Model::ListTablesRequest>
  Model::ListTablesOutcomeCallable ListTablesCallable(const ListTablesRequestT& request) const {
    return SubmitCallable(&S3TablesClient::ListTables, request);
  }

  /**
   * An Async wrapper for ListTables that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListTablesRequestT = Model::ListTablesRequest>
  void ListTablesAsync(const ListTablesRequestT& request, const ListTablesResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::ListTables, request, handler, context);
  }

  /**
   * <p>Lists all of the tags applied to a specified Amazon S3 Tables resource. Each
   * tag is a label consisting of a key and value pair. Tags can help you organize,
   * track costs for, and control access to resources. </p>  <p>For a list of
   * S3 resources that support tagging, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/tagging.html#manage-tags">Managing
   * tags for Amazon S3 resources</a>.</p>  <dl> <dt>Permissions</dt> <dd>
   * <p>For tables, table buckets, and S3 Storage Lens for Tables configurations, you
   * must have the <code>s3tables:ListTagsForResource</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&S3TablesClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>The <code>PutRows</code> operation writes rows to a channel of a table in
   * Amazon S3 Tables, so that you can stream data into the table.</p> <p>The
   * following limits apply to each request:</p> <ul> <li> <p>The maximum payload
   * size is 50 MiB (52,428,800 bytes). If the payload is larger, the request fails
   * with a <code>BadRequestException</code> error.</p> </li> <li> <p>The maximum
   * number of rows in a payload is 500,000. If the payload contains more rows, the
   * request fails with a <code>BadRequestException</code> error.</p> </li> <li>
   * <p>Only the <code>default</code> channel is supported. If you specify any other
   * <code>channelId</code>, the request fails with a
   * <code>BadRequestException</code> error.</p> </li> </ul> <p>You can gzip-compress
   * the request body and set <code>Content-Encoding: gzip</code>. The 50 MiB limit
   * applies to the request body and, if the body is compressed, also to the
   * decompressed body. The data decoded from the payload is also limited to 50
   * MiB.</p> <p>To send Avro, set <code>payloadFormat</code> to <code>AVRO</code>.
   * The payload of each request must be a single Apache Avro Object Container File
   * (OCF) with at least one row. To write more files, send a separate request for
   * each one. Each field of the writer schema must match a column of the table. The
   * row limit counts the rows in the file.</p> <dl> <dt>Permissions</dt> <dd> <p>To
   * use this operation, you must have all of the following permissions on the table.
   * Amazon S3 Tables doesn't have a separate <code>s3tables:PutRows</code>
   * permission.</p> <ul> <li> <p> <code>s3tables:GetTableData</code> </p> </li> <li>
   * <p> <code>s3tables:PutTableData</code> </p> </li> <li> <p>
   * <code>s3tables:GetTableMetadataLocation</code> </p> </li> <li> <p>
   * <code>s3tables:UpdateTableMetadataLocation</code> </p> </li> </ul> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutRows">AWS
   * API Reference</a></p>
   */
  virtual Model::PutRowsOutcome PutRows(const Model::PutRowsRequest& request) const;

  /**
   * A Callable wrapper for PutRows that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename PutRowsRequestT = Model::PutRowsRequest>
  Model::PutRowsOutcomeCallable PutRowsCallable(const PutRowsRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutRows, request);
  }

  /**
   * An Async wrapper for PutRows that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename PutRowsRequestT = Model::PutRowsRequest>
  void PutRowsAsync(const PutRowsRequestT& request, const PutRowsResponseReceivedHandler& handler,
                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutRows, request, handler, context);
  }

  /**
   * <p>Creates a new Amazon S3 Storage Lens for Tables configuration, or replaces an
   * existing configuration that has the same ID. A configuration reports daily
   * metrics about how the data in your table buckets is stored, accessed, and
   * maintained. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-storage-lens.html">Gaining
   * visibility into your S3 Tables storage activity and usage with Amazon S3 Storage
   * Lens for Tables</a> in the <i>Amazon Simple Storage Service User Guide</i>. For
   * a complete list of S3 Storage Lens for Tables metrics, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-storage-lens-metrics-glossary.html">Amazon
   * S3 Storage Lens for Tables metrics glossary</a> in the <i>Amazon Simple Storage
   * Service User Guide</i>.</p> <p>The Amazon Web Services Region that you send the
   * request to becomes the configuration's home Region, and you can't change it
   * later. You can create a configuration only in a supported home Region.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>To use this operation, you must have the following
   * permissions:</p> <ul> <li> <p> <code>s3tables:PutStorageLensConfiguration</code>
   * </p> </li> <li> <p> <code>s3tables:TagResource</code> – Required if you specify
   * <code>tags</code>.</p> </li> <li> <p> <code>s3tables:UntagResource</code> –
   * Required if the request removes tags from an existing configuration.</p> </li>
   * <li> <p> <code>s3tables:CreateTableBucket</code> and
   * <code>s3tables:PutTableBucketPolicy</code> – Required if you enable
   * <code>storageLensTableDestination</code>. S3 Storage Lens uses them to create
   * the Amazon Web Services managed table bucket <code>aws-s3</code> in your
   * account.</p> </li> <li> <p> <code>organizations:DescribeOrganization</code> and
   * <code>organizations:ListAWSServiceAccessForOrganization</code> – Required if you
   * specify <code>awsOrg</code>.</p> </li> <li> <p>
   * <code>organizations:ListDelegatedAdministrators</code> – Required if you specify
   * <code>awsOrg</code> in a delegated administrator account.</p> </li> <li> <p>
   * <code>iam:CreateServiceLinkedRole</code> – Required if you specify
   * <code>awsOrg</code> and the service-linked role
   * <code>AWSServiceRoleForS3StorageLens</code> doesn't exist in your account.</p>
   * </li> </ul> <p>For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-storage-lens-permissions.html">Setting
   * Amazon S3 Storage Lens for Tables permissions</a> in the <i>Amazon Simple
   * Storage Service User Guide</i>.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutStorageLensConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::PutStorageLensConfigurationOutcome PutStorageLensConfiguration(
      const Model::PutStorageLensConfigurationRequest& request) const;

  /**
   * A Callable wrapper for PutStorageLensConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename PutStorageLensConfigurationRequestT = Model::PutStorageLensConfigurationRequest>
  Model::PutStorageLensConfigurationOutcomeCallable PutStorageLensConfigurationCallable(
      const PutStorageLensConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutStorageLensConfiguration, request);
  }

  /**
   * An Async wrapper for PutStorageLensConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutStorageLensConfigurationRequestT = Model::PutStorageLensConfigurationRequest>
  void PutStorageLensConfigurationAsync(const PutStorageLensConfigurationRequestT& request,
                                        const PutStorageLensConfigurationResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutStorageLensConfiguration, request, handler, context);
  }

  /**
   * <p>Sets the encryption configuration for a table bucket.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:PutTableBucketEncryption</code> permission to use this
   * operation.</p>  <p>If you choose SSE-KMS encryption you must grant the S3
   * Tables maintenance principal access to your KMS key. For more information, see
   * <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-kms-permissions.html">Permissions
   * requirements for S3 Tables SSE-KMS encryption</a> in the <i>Amazon Simple
   * Storage Service User Guide</i>.</p>  </dd> </dl><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutTableBucketEncryption">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTableBucketEncryptionOutcome PutTableBucketEncryption(const Model::PutTableBucketEncryptionRequest& request) const;

  /**
   * A Callable wrapper for PutTableBucketEncryption that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutTableBucketEncryptionRequestT = Model::PutTableBucketEncryptionRequest>
  Model::PutTableBucketEncryptionOutcomeCallable PutTableBucketEncryptionCallable(const PutTableBucketEncryptionRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutTableBucketEncryption, request);
  }

  /**
   * An Async wrapper for PutTableBucketEncryption that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutTableBucketEncryptionRequestT = Model::PutTableBucketEncryptionRequest>
  void PutTableBucketEncryptionAsync(const PutTableBucketEncryptionRequestT& request,
                                     const PutTableBucketEncryptionResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutTableBucketEncryption, request, handler, context);
  }

  /**
   * <p>Sets, updates, or removes the server access logging configuration for a table
   * bucket. When logging is enabled, Amazon S3 delivers a record of the requests
   * made to the table bucket and its tables to the target general purpose bucket
   * that you specify. To disable logging, call this operation with an empty
   * <code>tableBucketLoggingStatus</code>. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-server-logs.html">Server
   * access logging for table buckets</a> in the <i>Amazon Simple Storage Service
   * User Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:PutTableBucketLogging</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutTableBucketLogging">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTableBucketLoggingOutcome PutTableBucketLogging(const Model::PutTableBucketLoggingRequest& request) const;

  /**
   * A Callable wrapper for PutTableBucketLogging that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutTableBucketLoggingRequestT = Model::PutTableBucketLoggingRequest>
  Model::PutTableBucketLoggingOutcomeCallable PutTableBucketLoggingCallable(const PutTableBucketLoggingRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutTableBucketLogging, request);
  }

  /**
   * An Async wrapper for PutTableBucketLogging that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutTableBucketLoggingRequestT = Model::PutTableBucketLoggingRequest>
  void PutTableBucketLoggingAsync(const PutTableBucketLoggingRequestT& request, const PutTableBucketLoggingResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutTableBucketLogging, request, handler, context);
  }

  /**
   * <p>Creates a new maintenance configuration or replaces an existing maintenance
   * configuration for a table bucket. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-table-buckets-maintenance.html">Amazon
   * S3 table bucket maintenance</a> in the <i>Amazon Simple Storage Service User
   * Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:PutTableBucketMaintenanceConfiguration</code> permission to use
   * this operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutTableBucketMaintenanceConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTableBucketMaintenanceConfigurationOutcome PutTableBucketMaintenanceConfiguration(
      const Model::PutTableBucketMaintenanceConfigurationRequest& request) const;

  /**
   * A Callable wrapper for PutTableBucketMaintenanceConfiguration that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename PutTableBucketMaintenanceConfigurationRequestT = Model::PutTableBucketMaintenanceConfigurationRequest>
  Model::PutTableBucketMaintenanceConfigurationOutcomeCallable PutTableBucketMaintenanceConfigurationCallable(
      const PutTableBucketMaintenanceConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutTableBucketMaintenanceConfiguration, request);
  }

  /**
   * An Async wrapper for PutTableBucketMaintenanceConfiguration that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename PutTableBucketMaintenanceConfigurationRequestT = Model::PutTableBucketMaintenanceConfigurationRequest>
  void PutTableBucketMaintenanceConfigurationAsync(const PutTableBucketMaintenanceConfigurationRequestT& request,
                                                   const PutTableBucketMaintenanceConfigurationResponseReceivedHandler& handler,
                                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutTableBucketMaintenanceConfiguration, request, handler, context);
  }

  /**
   * <p>Sets the metrics configuration for a table bucket.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:PutTableBucketMetricsConfiguration</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutTableBucketMetricsConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTableBucketMetricsConfigurationOutcome PutTableBucketMetricsConfiguration(
      const Model::PutTableBucketMetricsConfigurationRequest& request) const;

  /**
   * A Callable wrapper for PutTableBucketMetricsConfiguration that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename PutTableBucketMetricsConfigurationRequestT = Model::PutTableBucketMetricsConfigurationRequest>
  Model::PutTableBucketMetricsConfigurationOutcomeCallable PutTableBucketMetricsConfigurationCallable(
      const PutTableBucketMetricsConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutTableBucketMetricsConfiguration, request);
  }

  /**
   * An Async wrapper for PutTableBucketMetricsConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename PutTableBucketMetricsConfigurationRequestT = Model::PutTableBucketMetricsConfigurationRequest>
  void PutTableBucketMetricsConfigurationAsync(const PutTableBucketMetricsConfigurationRequestT& request,
                                               const PutTableBucketMetricsConfigurationResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutTableBucketMetricsConfiguration, request, handler, context);
  }

  /**
   * <p>Creates a new table bucket policy or replaces an existing table bucket policy
   * for a table bucket. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-bucket-policy.html#table-bucket-policy-add">Adding
   * a table bucket policy</a> in the <i>Amazon Simple Storage Service User
   * Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:PutTableBucketPolicy</code> permission to use this operation.
   * </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutTableBucketPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTableBucketPolicyOutcome PutTableBucketPolicy(const Model::PutTableBucketPolicyRequest& request) const;

  /**
   * A Callable wrapper for PutTableBucketPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutTableBucketPolicyRequestT = Model::PutTableBucketPolicyRequest>
  Model::PutTableBucketPolicyOutcomeCallable PutTableBucketPolicyCallable(const PutTableBucketPolicyRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutTableBucketPolicy, request);
  }

  /**
   * An Async wrapper for PutTableBucketPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutTableBucketPolicyRequestT = Model::PutTableBucketPolicyRequest>
  void PutTableBucketPolicyAsync(const PutTableBucketPolicyRequestT& request, const PutTableBucketPolicyResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutTableBucketPolicy, request, handler, context);
  }

  /**
   * <p>Creates or updates the replication configuration for a table bucket. This
   * operation defines how tables in the source bucket are replicated to destination
   * buckets. Replication helps ensure data availability and disaster recovery across
   * regions or accounts.</p> <dl> <dt>Permissions</dt> <dd> <ul> <li> <p>You must
   * have the <code>s3tables:PutTableBucketReplication</code> permission to use this
   * operation. The IAM role specified in the configuration must have permissions to
   * read from the source bucket and write permissions to all destination
   * buckets.</p> </li> <li> <p>You must also have the following permissions:</p>
   * <ul> <li> <p> <code>s3tables:GetTable</code> permission on the source table.</p>
   * </li> <li> <p> <code>s3tables:ListTables</code> permission on the bucket
   * containing the table.</p> </li> <li> <p> <code>s3tables:CreateTable</code>
   * permission for the destination.</p> </li> <li> <p>
   * <code>s3tables:CreateNamespace</code> permission for the destination.</p> </li>
   * <li> <p> <code>s3tables:GetTableMaintenanceConfig</code> permission for the
   * source bucket.</p> </li> <li> <p>
   * <code>s3tables:PutTableMaintenanceConfig</code> permission for the destination
   * bucket.</p> </li> </ul> </li> <li> <p>You must have <code>iam:PassRole</code>
   * permission with condition allowing roles to be passed to
   * <code>replication.s3tables.amazonaws.com</code>.</p> </li> </ul> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutTableBucketReplication">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTableBucketReplicationOutcome PutTableBucketReplication(const Model::PutTableBucketReplicationRequest& request) const;

  /**
   * A Callable wrapper for PutTableBucketReplication that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutTableBucketReplicationRequestT = Model::PutTableBucketReplicationRequest>
  Model::PutTableBucketReplicationOutcomeCallable PutTableBucketReplicationCallable(
      const PutTableBucketReplicationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutTableBucketReplication, request);
  }

  /**
   * An Async wrapper for PutTableBucketReplication that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutTableBucketReplicationRequestT = Model::PutTableBucketReplicationRequest>
  void PutTableBucketReplicationAsync(const PutTableBucketReplicationRequestT& request,
                                      const PutTableBucketReplicationResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutTableBucketReplication, request, handler, context);
  }

  /**
   * <p>Sets or updates the storage class configuration for a table bucket. This
   * configuration serves as the default storage class for all new tables created in
   * the bucket, allowing you to optimize storage costs at the bucket level.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:PutTableBucketStorageClass</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutTableBucketStorageClass">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTableBucketStorageClassOutcome PutTableBucketStorageClass(
      const Model::PutTableBucketStorageClassRequest& request) const;

  /**
   * A Callable wrapper for PutTableBucketStorageClass that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename PutTableBucketStorageClassRequestT = Model::PutTableBucketStorageClassRequest>
  Model::PutTableBucketStorageClassOutcomeCallable PutTableBucketStorageClassCallable(
      const PutTableBucketStorageClassRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutTableBucketStorageClass, request);
  }

  /**
   * An Async wrapper for PutTableBucketStorageClass that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutTableBucketStorageClassRequestT = Model::PutTableBucketStorageClassRequest>
  void PutTableBucketStorageClassAsync(const PutTableBucketStorageClassRequestT& request,
                                       const PutTableBucketStorageClassResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutTableBucketStorageClass, request, handler, context);
  }

  /**
   * <p>Creates a new maintenance configuration or replaces an existing maintenance
   * configuration for a table. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-maintenance.html">S3
   * Tables maintenance</a> in the <i>Amazon Simple Storage Service User
   * Guide</i>.</p> <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:PutTableMaintenanceConfiguration</code> permission to use this
   * operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutTableMaintenanceConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTableMaintenanceConfigurationOutcome PutTableMaintenanceConfiguration(
      const Model::PutTableMaintenanceConfigurationRequest& request) const;

  /**
   * A Callable wrapper for PutTableMaintenanceConfiguration that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename PutTableMaintenanceConfigurationRequestT = Model::PutTableMaintenanceConfigurationRequest>
  Model::PutTableMaintenanceConfigurationOutcomeCallable PutTableMaintenanceConfigurationCallable(
      const PutTableMaintenanceConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutTableMaintenanceConfiguration, request);
  }

  /**
   * An Async wrapper for PutTableMaintenanceConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename PutTableMaintenanceConfigurationRequestT = Model::PutTableMaintenanceConfigurationRequest>
  void PutTableMaintenanceConfigurationAsync(const PutTableMaintenanceConfigurationRequestT& request,
                                             const PutTableMaintenanceConfigurationResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutTableMaintenanceConfiguration, request, handler, context);
  }

  /**
   * <p>Creates a new table policy or replaces an existing table policy for a table.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-table-policy.html#table-policy-add">Adding
   * a table policy</a> in the <i>Amazon Simple Storage Service User Guide</i>. </p>
   * <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:PutTablePolicy</code> permission to use this operation. </p>
   * </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutTablePolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTablePolicyOutcome PutTablePolicy(const Model::PutTablePolicyRequest& request) const;

  /**
   * A Callable wrapper for PutTablePolicy that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename PutTablePolicyRequestT = Model::PutTablePolicyRequest>
  Model::PutTablePolicyOutcomeCallable PutTablePolicyCallable(const PutTablePolicyRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutTablePolicy, request);
  }

  /**
   * An Async wrapper for PutTablePolicy that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename PutTablePolicyRequestT = Model::PutTablePolicyRequest>
  void PutTablePolicyAsync(const PutTablePolicyRequestT& request, const PutTablePolicyResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutTablePolicy, request, handler, context);
  }

  /**
   * <p>Creates or updates the expiration configuration settings for records in a
   * table, including the status of the configuration. If you enable record
   * expiration for a table, records expire and are automatically removed from the
   * table after the number of days that you specify.</p> <dl> <dt>Permissions</dt>
   * <dd> <p>You must have the
   * <code>s3tables:PutTableRecordExpirationConfiguration</code> permission to use
   * this operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutTableRecordExpirationConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTableRecordExpirationConfigurationOutcome PutTableRecordExpirationConfiguration(
      const Model::PutTableRecordExpirationConfigurationRequest& request) const;

  /**
   * A Callable wrapper for PutTableRecordExpirationConfiguration that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename PutTableRecordExpirationConfigurationRequestT = Model::PutTableRecordExpirationConfigurationRequest>
  Model::PutTableRecordExpirationConfigurationOutcomeCallable PutTableRecordExpirationConfigurationCallable(
      const PutTableRecordExpirationConfigurationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutTableRecordExpirationConfiguration, request);
  }

  /**
   * An Async wrapper for PutTableRecordExpirationConfiguration that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename PutTableRecordExpirationConfigurationRequestT = Model::PutTableRecordExpirationConfigurationRequest>
  void PutTableRecordExpirationConfigurationAsync(const PutTableRecordExpirationConfigurationRequestT& request,
                                                  const PutTableRecordExpirationConfigurationResponseReceivedHandler& handler,
                                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutTableRecordExpirationConfiguration, request, handler, context);
  }

  /**
   * <p>Creates or updates the replication configuration for a specific table. This
   * operation allows you to define table-level replication independently of
   * bucket-level replication, providing granular control over which tables are
   * replicated and where.</p> <dl> <dt>Permissions</dt> <dd> <ul> <li> <p>You must
   * have the <code>s3tables:PutTableReplication</code> permission to use this
   * operation. The IAM role specified in the configuration must have permissions to
   * read from the source table and write to all destination tables.</p> </li> <li>
   * <p>You must also have the following permissions:</p> <ul> <li> <p>
   * <code>s3tables:GetTable</code> permission on the source table being
   * replicated.</p> </li> <li> <p> <code>s3tables:CreateTable</code> permission for
   * the destination.</p> </li> <li> <p> <code>s3tables:CreateNamespace</code>
   * permission for the destination.</p> </li> <li> <p>
   * <code>s3tables:GetTableMaintenanceConfig</code> permission for the source
   * table.</p> </li> <li> <p> <code>s3tables:PutTableMaintenanceConfig</code>
   * permission for the destination table.</p> </li> </ul> </li> <li> <p>You must
   * have <code>iam:PassRole</code> permission with condition allowing roles to be
   * passed to <code>replication.s3tables.amazonaws.com</code>.</p> </li> </ul> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/PutTableReplication">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTableReplicationOutcome PutTableReplication(const Model::PutTableReplicationRequest& request) const;

  /**
   * A Callable wrapper for PutTableReplication that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutTableReplicationRequestT = Model::PutTableReplicationRequest>
  Model::PutTableReplicationOutcomeCallable PutTableReplicationCallable(const PutTableReplicationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::PutTableReplication, request);
  }

  /**
   * An Async wrapper for PutTableReplication that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename PutTableReplicationRequestT = Model::PutTableReplicationRequest>
  void PutTableReplicationAsync(const PutTableReplicationRequestT& request, const PutTableReplicationResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::PutTableReplication, request, handler, context);
  }

  /**
   * <p>Renames a table or a namespace. For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-tables.html">S3
   * Tables</a> in the <i>Amazon Simple Storage Service User Guide</i>.</p> <dl>
   * <dt>Permissions</dt> <dd> <p>You must have the <code>s3tables:RenameTable</code>
   * permission to use this operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/RenameTable">AWS
   * API Reference</a></p>
   */
  virtual Model::RenameTableOutcome RenameTable(const Model::RenameTableRequest& request) const;

  /**
   * A Callable wrapper for RenameTable that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename RenameTableRequestT = Model::RenameTableRequest>
  Model::RenameTableOutcomeCallable RenameTableCallable(const RenameTableRequestT& request) const {
    return SubmitCallable(&S3TablesClient::RenameTable, request);
  }

  /**
   * An Async wrapper for RenameTable that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename RenameTableRequestT = Model::RenameTableRequest>
  void RenameTableAsync(const RenameTableRequestT& request, const RenameTableResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::RenameTable, request, handler, context);
  }

  /**
   * <p>Starts migrating an Amazon Web Services Glue Data Catalog table into a new
   * table in a table bucket. The migration runs asynchronously: this operation
   * returns the migration ID and its initial state, and you track progress with
   * <code>GetTableMigration</code>.</p> <p>The namespace must already exist. If a
   * table with the specified name already exists, the request fails with a
   * <code>ConflictException</code>. The request has no client token. If a request
   * times out, call <code>ListTableMigrations</code> to check whether the migration
   * started before you retry.</p> <p>The migration creates the table during planning
   * and commits data to it as it runs. Until you call
   * <code>CompleteTableMigration</code>, you can read the table, but you can't write
   * to it. If the migration fails or is cancelled, the table and the data already
   * committed to it remain.</p> <p>The migration first checks the source and the
   * destination, and writes the table compatibility and object compatibility reports
   * to the bucket that you specify in <code>migrationOutput</code>. If you set
   * <code>reviewMigrationPlan</code> to <code>true</code>, the migration waits in
   * the <code>pendingReview</code> state so that you can review the reports, and
   * continues only when you call <code>UpdateTableMigration</code> with
   * <code>requestedState</code> set to <code>queued</code>. Otherwise, it continues
   * to migrate the data, and writes the object migration report when the migration
   * ends. If planning fails, the migration writes no object migration report.</p>
   * <dl> <dt>Permissions</dt> <dd> <ul> <li> <p>You must have the
   * <code>s3tables:StartTableMigration</code> permission to use this operation.</p>
   * </li> <li> <p>You must have the <code>iam:PassRole</code> permission on the role
   * that you specify in <code>roleARN</code>, with a condition that allows passing
   * it to <code>migration.s3tables.amazonaws.com</code>. Set the
   * <code>iam:AssociatedResourceArn</code> condition key to the table bucket
   * ARN.</p> </li> <li> <p>If <code>destinationTable</code> specifies SSE-KMS
   * encryption, you must have the <code>kms:DescribeKey</code> and
   * <code>kms:GenerateDataKey</code> permissions on the KMS key. You must also grant
   * the S3 Tables maintenance principal access to the key. For more information, see
   * <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-kms-permissions.html">Permissions
   * requirements for S3 Tables SSE-KMS encryption</a>.</p> </li> </ul> </dd>
   * </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/StartTableMigration">AWS
   * API Reference</a></p>
   */
  virtual Model::StartTableMigrationOutcome StartTableMigration(const Model::StartTableMigrationRequest& request) const;

  /**
   * A Callable wrapper for StartTableMigration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartTableMigrationRequestT = Model::StartTableMigrationRequest>
  Model::StartTableMigrationOutcomeCallable StartTableMigrationCallable(const StartTableMigrationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::StartTableMigration, request);
  }

  /**
   * An Async wrapper for StartTableMigration that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename StartTableMigrationRequestT = Model::StartTableMigrationRequest>
  void StartTableMigrationAsync(const StartTableMigrationRequestT& request, const StartTableMigrationResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::StartTableMigration, request, handler, context);
  }

  /**
   * <p>Migrates the changes in the source table since the previous start or sync,
   * such as added and deleted source objects, into the destination table. The sync
   * runs asynchronously: this operation returns the migration ID of the sync and its
   * initial state, and you track progress with <code>GetTableMigration</code>.</p>
   * <p>A sync uses the source, destination, and data migration settings of the
   * table's migration, and plans the work and writes its reports in the same way as
   * <code>StartTableMigration</code>. You can sync after a start or sync that
   * succeeded, failed, or was cancelled, if an earlier start or sync of the table
   * has a valid plan (<code>hasValidPlan</code>). You can't sync a table while a
   * start or sync is in progress for it, and you can sync a table until you call
   * <code>CompleteTableMigration</code> for it.</p> <p>If you overwrite a source
   * object after an earlier migration migrated it, the sync fails. If no earlier
   * start or sync of the table has a valid plan, you can't sync the table. To
   * migrate it again, delete the destination table and start a new migration.</p>
   * <dl> <dt>Permissions</dt> <dd> <ul> <li> <p>You must have the
   * <code>s3tables:SyncTableMigration</code> permission to use this operation.</p>
   * </li> <li> <p>You must have the <code>iam:PassRole</code> permission on the role
   * that you specify in <code>roleARN</code>, with a condition that allows passing
   * it to <code>migration.s3tables.amazonaws.com</code>. Set the
   * <code>iam:AssociatedResourceArn</code> condition key to the table ARN.</p> </li>
   * </ul> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/SyncTableMigration">AWS
   * API Reference</a></p>
   */
  virtual Model::SyncTableMigrationOutcome SyncTableMigration(const Model::SyncTableMigrationRequest& request) const;

  /**
   * A Callable wrapper for SyncTableMigration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename SyncTableMigrationRequestT = Model::SyncTableMigrationRequest>
  Model::SyncTableMigrationOutcomeCallable SyncTableMigrationCallable(const SyncTableMigrationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::SyncTableMigration, request);
  }

  /**
   * An Async wrapper for SyncTableMigration that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename SyncTableMigrationRequestT = Model::SyncTableMigrationRequest>
  void SyncTableMigrationAsync(const SyncTableMigrationRequestT& request, const SyncTableMigrationResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::SyncTableMigration, request, handler, context);
  }

  /**
   * <p>Applies one or more user-defined tags to an Amazon S3 Tables resource or
   * updates existing tags. Each tag is a label consisting of a key and value pair.
   * Tags can help you organize, track costs for, and control access to your
   * resources. You can add up to 50 tags for each S3 resource. </p>  <p>For a
   * list of S3 resources that support tagging, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/tagging.html#manage-tags">Managing
   * tags for Amazon S3 resources</a>.</p>  <dl> <dt>Permissions</dt> <dd>
   * <p>For tables, table buckets, and S3 Storage Lens for Tables configurations, you
   * must have the <code>s3tables:TagResource</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&S3TablesClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes the specified user-defined tags from an Amazon S3 Tables resource.
   * You can pass one or more tag keys. </p>  <p>For a list of S3 resources
   * that support tagging, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/tagging.html#manage-tags">Managing
   * tags for Amazon S3 resources</a>.</p>  <dl> <dt>Permissions</dt> <dd>
   * <p>For tables, table buckets, and S3 Storage Lens for Tables configurations, you
   * must have the <code>s3tables:UntagResource</code> permission to use this
   * operation.</p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&S3TablesClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates the metadata location for a table. The metadata location of a table
   * must be an S3 URI that begins with the table's warehouse location. The metadata
   * location for an Apache Iceberg table must end with <code>.metadata.json</code>,
   * or if the metadata file is Gzip-compressed, <code>.metadata.json.gz</code>.</p>
   * <dl> <dt>Permissions</dt> <dd> <p>You must have the
   * <code>s3tables:UpdateTableMetadataLocation</code> permission to use this
   * operation. </p> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/UpdateTableMetadataLocation">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateTableMetadataLocationOutcome UpdateTableMetadataLocation(
      const Model::UpdateTableMetadataLocationRequest& request) const;

  /**
   * A Callable wrapper for UpdateTableMetadataLocation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateTableMetadataLocationRequestT = Model::UpdateTableMetadataLocationRequest>
  Model::UpdateTableMetadataLocationOutcomeCallable UpdateTableMetadataLocationCallable(
      const UpdateTableMetadataLocationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::UpdateTableMetadataLocation, request);
  }

  /**
   * An Async wrapper for UpdateTableMetadataLocation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateTableMetadataLocationRequestT = Model::UpdateTableMetadataLocationRequest>
  void UpdateTableMetadataLocationAsync(const UpdateTableMetadataLocationRequestT& request,
                                        const UpdateTableMetadataLocationResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::UpdateTableMetadataLocation, request, handler, context);
  }

  /**
   * <p>Requests a state change for a migration. Identify the migration by its
   * <code>migrationId</code> or by the <code>tableARN</code> of its destination
   * table.</p> <p>Set <code>requestedState</code> to <code>queued</code> to continue
   * a migration in the <code>pendingReview</code> state. The migration then moves to
   * <code>queued</code> or <code>migrating</code>. Set it to <code>cancelled</code>
   * to cancel a migration that's <code>new</code>, <code>planning</code>,
   * <code>pendingReview</code>, <code>queued</code>, or <code>migrating</code>. A
   * migration in the <code>new</code> state moves directly to
   * <code>cancelled</code>. From the other states, the migration moves to
   * <code>cancelling</code> and finishes the work in progress. It then ends in the
   * <code>cancelled</code> state, or in the <code>failed</code> state if any objects
   * failed to migrate. Data that the migration already committed stays in the
   * destination table.</p> <p>If you request <code>queued</code> for a migration
   * that's already <code>queued</code> or <code>migrating</code>, the request fails
   * with a <code>ConflictException</code>. From any other state except
   * <code>pendingReview</code>, it fails with a
   * <code>BadRequestException</code>.</p> <dl> <dt>Permissions</dt> <dd> <ul> <li>
   * <p>You must have the <code>s3tables:UpdateTableMigration</code> permission to
   * use this operation.</p> </li> </ul> </dd> </dl><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/UpdateTableMigration">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateTableMigrationOutcome UpdateTableMigration(const Model::UpdateTableMigrationRequest& request) const;

  /**
   * A Callable wrapper for UpdateTableMigration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateTableMigrationRequestT = Model::UpdateTableMigrationRequest>
  Model::UpdateTableMigrationOutcomeCallable UpdateTableMigrationCallable(const UpdateTableMigrationRequestT& request) const {
    return SubmitCallable(&S3TablesClient::UpdateTableMigration, request);
  }

  /**
   * An Async wrapper for UpdateTableMigration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateTableMigrationRequestT = Model::UpdateTableMigrationRequest>
  void UpdateTableMigrationAsync(const UpdateTableMigrationRequestT& request, const UpdateTableMigrationResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&S3TablesClient::UpdateTableMigration, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<S3TablesEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<S3TablesClient>;
  void init(const S3TablesClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, S3TablesError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  S3TablesClientConfiguration m_clientConfiguration;
  std::shared_ptr<S3TablesEndpointProviderBase> m_endpointProvider;
};

}  // namespace S3Tables
}  // namespace Aws
