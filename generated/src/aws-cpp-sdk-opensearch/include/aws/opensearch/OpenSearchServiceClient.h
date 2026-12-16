/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/opensearch/OpenSearchServicePaginationBase.h>
#include <aws/opensearch/OpenSearchServiceServiceClientModel.h>
#include <aws/opensearch/OpenSearchServiceWaiter.h>
#include <aws/opensearch/OpenSearchService_EXPORTS.h>

namespace Aws {
namespace OpenSearchService {
/**
 * <p>Use the Amazon OpenSearch Service configuration API to create, configure, and
 * manage OpenSearch Service domains. The endpoint for configuration service
 * requests is Region specific: es.<i>region</i>.amazonaws.com. For example,
 * es.us-east-1.amazonaws.com. For a current list of supported Regions and
 * endpoints, see <a
 * href="https://docs.aws.amazon.com/general/latest/gr/rande.html#service-regions">Amazon
 * Web Services service endpoints</a>.</p>
 */
class AWS_OPENSEARCHSERVICE_API OpenSearchServiceClient : public Aws::Client::AWSJsonClient,
                                                          public Aws::Client::ClientWithAsyncTemplateMethods<OpenSearchServiceClient>,
                                                          public OpenSearchServicePaginationBase<OpenSearchServiceClient>,
                                                          public OpenSearchServiceWaiter<OpenSearchServiceClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef OpenSearchServiceClientConfiguration ClientConfigurationType;
  typedef OpenSearchServiceEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  OpenSearchServiceClient(const Aws::OpenSearchService::OpenSearchServiceClientConfiguration& clientConfiguration =
                              Aws::OpenSearchService::OpenSearchServiceClientConfiguration(),
                          std::shared_ptr<OpenSearchServiceEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  OpenSearchServiceClient(const Aws::Auth::AWSCredentials& credentials,
                          std::shared_ptr<OpenSearchServiceEndpointProviderBase> endpointProvider = nullptr,
                          const Aws::OpenSearchService::OpenSearchServiceClientConfiguration& clientConfiguration =
                              Aws::OpenSearchService::OpenSearchServiceClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  OpenSearchServiceClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                          std::shared_ptr<OpenSearchServiceEndpointProviderBase> endpointProvider = nullptr,
                          const Aws::OpenSearchService::OpenSearchServiceClientConfiguration& clientConfiguration =
                              Aws::OpenSearchService::OpenSearchServiceClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  OpenSearchServiceClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  OpenSearchServiceClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  OpenSearchServiceClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                          const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~OpenSearchServiceClient();

  /**
   * <p>Allows the destination Amazon OpenSearch Service domain owner to accept an
   * inbound cross-cluster search connection request. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/cross-cluster-search.html">Cross-cluster
   * search for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/AcceptInboundConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptInboundConnectionOutcome AcceptInboundConnection(const Model::AcceptInboundConnectionRequest& request) const;

  /**
   * A Callable wrapper for AcceptInboundConnection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AcceptInboundConnectionRequestT = Model::AcceptInboundConnectionRequest>
  Model::AcceptInboundConnectionOutcomeCallable AcceptInboundConnectionCallable(const AcceptInboundConnectionRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::AcceptInboundConnection, request);
  }

  /**
   * An Async wrapper for AcceptInboundConnection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AcceptInboundConnectionRequestT = Model::AcceptInboundConnectionRequest>
  void AcceptInboundConnectionAsync(const AcceptInboundConnectionRequestT& request,
                                    const AcceptInboundConnectionResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::AcceptInboundConnection, request, handler, context);
  }

  /**
   * <p>Creates a new direct-query data source to the specified domain. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/direct-query-s3-creating.html">Creating
   * Amazon OpenSearch Service data source integrations with Amazon
   * S3</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/AddDataSource">AWS
   * API Reference</a></p>
   */
  virtual Model::AddDataSourceOutcome AddDataSource(const Model::AddDataSourceRequest& request) const;

  /**
   * A Callable wrapper for AddDataSource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename AddDataSourceRequestT = Model::AddDataSourceRequest>
  Model::AddDataSourceOutcomeCallable AddDataSourceCallable(const AddDataSourceRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::AddDataSource, request);
  }

  /**
   * An Async wrapper for AddDataSource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename AddDataSourceRequestT = Model::AddDataSourceRequest>
  void AddDataSourceAsync(const AddDataSourceRequestT& request, const AddDataSourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::AddDataSource, request, handler, context);
  }

  /**
   * <p> Adds a new data source in Amazon OpenSearch Service so that you can perform
   * direct queries on external data. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/AddDirectQueryDataSource">AWS
   * API Reference</a></p>
   */
  virtual Model::AddDirectQueryDataSourceOutcome AddDirectQueryDataSource(const Model::AddDirectQueryDataSourceRequest& request) const;

  /**
   * A Callable wrapper for AddDirectQueryDataSource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AddDirectQueryDataSourceRequestT = Model::AddDirectQueryDataSourceRequest>
  Model::AddDirectQueryDataSourceOutcomeCallable AddDirectQueryDataSourceCallable(const AddDirectQueryDataSourceRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::AddDirectQueryDataSource, request);
  }

  /**
   * An Async wrapper for AddDirectQueryDataSource that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AddDirectQueryDataSourceRequestT = Model::AddDirectQueryDataSourceRequest>
  void AddDirectQueryDataSourceAsync(const AddDirectQueryDataSourceRequestT& request,
                                     const AddDirectQueryDataSourceResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::AddDirectQueryDataSource, request, handler, context);
  }

  /**
   * <p>Starts replicating a domain to a peer domain in another AWS Region. A domain
   * can have one peer. The domain you call becomes the primary and the peer becomes
   * the secondary, which receives a copy of the primary's indexes and serves read
   * requests.</p> <p>Replication is established asynchronously. Use the
   * <code>DescribeDomainReplication</code> operation to check whether the
   * relationship has reached the <code>ACTIVE</code> state.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/AddReplicationPeer">AWS
   * API Reference</a></p>
   */
  virtual Model::AddReplicationPeerOutcome AddReplicationPeer(const Model::AddReplicationPeerRequest& request) const;

  /**
   * A Callable wrapper for AddReplicationPeer that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AddReplicationPeerRequestT = Model::AddReplicationPeerRequest>
  Model::AddReplicationPeerOutcomeCallable AddReplicationPeerCallable(const AddReplicationPeerRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::AddReplicationPeer, request);
  }

  /**
   * An Async wrapper for AddReplicationPeer that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename AddReplicationPeerRequestT = Model::AddReplicationPeerRequest>
  void AddReplicationPeerAsync(const AddReplicationPeerRequestT& request, const AddReplicationPeerResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::AddReplicationPeer, request, handler, context);
  }

  /**
   * <p>Attaches tags to an existing Amazon OpenSearch Service domain, data source,
   * or application. </p> <p>Tags are a set of case-sensitive key-value pairs. A
   * domain, data source, or application can have up to 10 tags. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/managedomains-awsresourcetagging.html">Tagging
   * Amazon OpenSearch Service resources</a>. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/AddTags">AWS
   * API Reference</a></p>
   */
  virtual Model::AddTagsOutcome AddTags(const Model::AddTagsRequest& request) const;

  /**
   * A Callable wrapper for AddTags that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename AddTagsRequestT = Model::AddTagsRequest>
  Model::AddTagsOutcomeCallable AddTagsCallable(const AddTagsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::AddTags, request);
  }

  /**
   * An Async wrapper for AddTags that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename AddTagsRequestT = Model::AddTagsRequest>
  void AddTagsAsync(const AddTagsRequestT& request, const AddTagsResponseReceivedHandler& handler,
                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::AddTags, request, handler, context);
  }

  /**
   * <p>Associates a package with an Amazon OpenSearch Service domain. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/custom-packages.html">Custom
   * packages for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/AssociatePackage">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociatePackageOutcome AssociatePackage(const Model::AssociatePackageRequest& request) const;

  /**
   * A Callable wrapper for AssociatePackage that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociatePackageRequestT = Model::AssociatePackageRequest>
  Model::AssociatePackageOutcomeCallable AssociatePackageCallable(const AssociatePackageRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::AssociatePackage, request);
  }

  /**
   * An Async wrapper for AssociatePackage that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename AssociatePackageRequestT = Model::AssociatePackageRequest>
  void AssociatePackageAsync(const AssociatePackageRequestT& request, const AssociatePackageResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::AssociatePackage, request, handler, context);
  }

  /**
   * <p>Operation in the Amazon OpenSearch Service API for associating multiple
   * packages with a domain simultaneously.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/AssociatePackages">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociatePackagesOutcome AssociatePackages(const Model::AssociatePackagesRequest& request) const;

  /**
   * A Callable wrapper for AssociatePackages that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociatePackagesRequestT = Model::AssociatePackagesRequest>
  Model::AssociatePackagesOutcomeCallable AssociatePackagesCallable(const AssociatePackagesRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::AssociatePackages, request);
  }

  /**
   * An Async wrapper for AssociatePackages that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename AssociatePackagesRequestT = Model::AssociatePackagesRequest>
  void AssociatePackagesAsync(const AssociatePackagesRequestT& request, const AssociatePackagesResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::AssociatePackages, request, handler, context);
  }

  /**
   * <p>Attaches a data source to an OpenSearch application. The data source must be
   * an Amazon OpenSearch Service domain. If both the application and the data source
   * are active, the attachment completes immediately with a status of
   * <code>ATTACHED</code>. Otherwise, the operation returns <code>PENDING</code> and
   * completes the attachment automatically once both become active. If the
   * attachment cannot be completed, its status becomes <code>FAILED</code>. This
   * operation is idempotent: If the data source is already attached or pending, the
   * operation returns the existing attachment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/AttachDataSource">AWS
   * API Reference</a></p>
   */
  virtual Model::AttachDataSourceOutcome AttachDataSource(const Model::AttachDataSourceRequest& request) const;

  /**
   * A Callable wrapper for AttachDataSource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AttachDataSourceRequestT = Model::AttachDataSourceRequest>
  Model::AttachDataSourceOutcomeCallable AttachDataSourceCallable(const AttachDataSourceRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::AttachDataSource, request);
  }

  /**
   * An Async wrapper for AttachDataSource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename AttachDataSourceRequestT = Model::AttachDataSourceRequest>
  void AttachDataSourceAsync(const AttachDataSourceRequestT& request, const AttachDataSourceResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::AttachDataSource, request, handler, context);
  }

  /**
   * <p>Provides access to an Amazon OpenSearch Service domain through the use of an
   * interface VPC endpoint.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/AuthorizeVpcEndpointAccess">AWS
   * API Reference</a></p>
   */
  virtual Model::AuthorizeVpcEndpointAccessOutcome AuthorizeVpcEndpointAccess(
      const Model::AuthorizeVpcEndpointAccessRequest& request) const;

  /**
   * A Callable wrapper for AuthorizeVpcEndpointAccess that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename AuthorizeVpcEndpointAccessRequestT = Model::AuthorizeVpcEndpointAccessRequest>
  Model::AuthorizeVpcEndpointAccessOutcomeCallable AuthorizeVpcEndpointAccessCallable(
      const AuthorizeVpcEndpointAccessRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::AuthorizeVpcEndpointAccess, request);
  }

  /**
   * An Async wrapper for AuthorizeVpcEndpointAccess that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AuthorizeVpcEndpointAccessRequestT = Model::AuthorizeVpcEndpointAccessRequest>
  void AuthorizeVpcEndpointAccessAsync(const AuthorizeVpcEndpointAccessRequestT& request,
                                       const AuthorizeVpcEndpointAccessResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::AuthorizeVpcEndpointAccess, request, handler, context);
  }

  /**
   * <p>Cancels a pending configuration change on an Amazon OpenSearch Service
   * domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CancelDomainConfigChange">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelDomainConfigChangeOutcome CancelDomainConfigChange(const Model::CancelDomainConfigChangeRequest& request) const;

  /**
   * A Callable wrapper for CancelDomainConfigChange that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CancelDomainConfigChangeRequestT = Model::CancelDomainConfigChangeRequest>
  Model::CancelDomainConfigChangeOutcomeCallable CancelDomainConfigChangeCallable(const CancelDomainConfigChangeRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CancelDomainConfigChange, request);
  }

  /**
   * An Async wrapper for CancelDomainConfigChange that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CancelDomainConfigChangeRequestT = Model::CancelDomainConfigChangeRequest>
  void CancelDomainConfigChangeAsync(const CancelDomainConfigChangeRequestT& request,
                                     const CancelDomainConfigChangeResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CancelDomainConfigChange, request, handler, context);
  }

  /**
   * <p>Cancels an in-progress ingestion job. Documents that were already indexed
   * before the cancellation remain in the index.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CancelIngestionJob">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelIngestionJobOutcome CancelIngestionJob(const Model::CancelIngestionJobRequest& request) const;

  /**
   * A Callable wrapper for CancelIngestionJob that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CancelIngestionJobRequestT = Model::CancelIngestionJobRequest>
  Model::CancelIngestionJobOutcomeCallable CancelIngestionJobCallable(const CancelIngestionJobRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CancelIngestionJob, request);
  }

  /**
   * An Async wrapper for CancelIngestionJob that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CancelIngestionJobRequestT = Model::CancelIngestionJobRequest>
  void CancelIngestionJobAsync(const CancelIngestionJobRequestT& request, const CancelIngestionJobResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CancelIngestionJob, request, handler, context);
  }

  /**
   * <p>Cancels a scheduled service software update for an Amazon OpenSearch Service
   * domain. You can only perform this operation before the
   * <code>AutomatedUpdateDate</code> and when the domain's <code>UpdateStatus</code>
   * is <code>PENDING_UPDATE</code>. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/service-software.html">Service
   * software updates in Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CancelServiceSoftwareUpdate">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelServiceSoftwareUpdateOutcome CancelServiceSoftwareUpdate(
      const Model::CancelServiceSoftwareUpdateRequest& request) const;

  /**
   * A Callable wrapper for CancelServiceSoftwareUpdate that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CancelServiceSoftwareUpdateRequestT = Model::CancelServiceSoftwareUpdateRequest>
  Model::CancelServiceSoftwareUpdateOutcomeCallable CancelServiceSoftwareUpdateCallable(
      const CancelServiceSoftwareUpdateRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CancelServiceSoftwareUpdate, request);
  }

  /**
   * An Async wrapper for CancelServiceSoftwareUpdate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CancelServiceSoftwareUpdateRequestT = Model::CancelServiceSoftwareUpdateRequest>
  void CancelServiceSoftwareUpdateAsync(const CancelServiceSoftwareUpdateRequestT& request,
                                        const CancelServiceSoftwareUpdateResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CancelServiceSoftwareUpdate, request, handler, context);
  }

  /**
   * <p>Compares the metadata of two domains and reports where they differ. Use this
   * operation to check that a secondary domain is configured consistently with its
   * primary before you rely on it, because replication copies index data but does
   * not copy domain metadata such as index templates, ingest pipelines, or security
   * roles.</p> <p>You choose which categories to compare. The response reports, for
   * each category, how many items match, how many exist on only one domain, and
   * which fields diverge.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CompareDomainConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::CompareDomainConfigurationOutcome CompareDomainConfiguration(
      const Model::CompareDomainConfigurationRequest& request) const;

  /**
   * A Callable wrapper for CompareDomainConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CompareDomainConfigurationRequestT = Model::CompareDomainConfigurationRequest>
  Model::CompareDomainConfigurationOutcomeCallable CompareDomainConfigurationCallable(
      const CompareDomainConfigurationRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CompareDomainConfiguration, request);
  }

  /**
   * An Async wrapper for CompareDomainConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CompareDomainConfigurationRequestT = Model::CompareDomainConfigurationRequest>
  void CompareDomainConfigurationAsync(const CompareDomainConfigurationRequestT& request,
                                       const CompareDomainConfigurationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CompareDomainConfiguration, request, handler, context);
  }

  /**
   * <p>Creates an OpenSearch UI application. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/application.html">Using
   * the OpenSearch user interface in Amazon OpenSearch Service</a>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CreateApplication">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateApplicationOutcome CreateApplication(const Model::CreateApplicationRequest& request) const;

  /**
   * A Callable wrapper for CreateApplication that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateApplicationRequestT = Model::CreateApplicationRequest>
  Model::CreateApplicationOutcomeCallable CreateApplicationCallable(const CreateApplicationRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CreateApplication, request);
  }

  /**
   * An Async wrapper for CreateApplication that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateApplicationRequestT = Model::CreateApplicationRequest>
  void CreateApplicationAsync(const CreateApplicationRequestT& request, const CreateApplicationResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CreateApplication, request, handler, context);
  }

  /**
   * <p>Creates an Amazon OpenSearch Service domain. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/createupdatedomains.html">Creating
   * and managing Amazon OpenSearch Service domains</a>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CreateDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateDomainOutcome CreateDomain(const Model::CreateDomainRequest& request) const;

  /**
   * A Callable wrapper for CreateDomain that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateDomainRequestT = Model::CreateDomainRequest>
  Model::CreateDomainOutcomeCallable CreateDomainCallable(const CreateDomainRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CreateDomain, request);
  }

  /**
   * An Async wrapper for CreateDomain that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateDomainRequestT = Model::CreateDomainRequest>
  void CreateDomainAsync(const CreateDomainRequestT& request, const CreateDomainResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CreateDomain, request, handler, context);
  }

  /**
   * <p>Creates an OpenSearch index with optional automatic semantic enrichment for
   * specified text fields. Automatic semantic enrichment enables semantic search
   * capabilities without requiring machine learning expertise, improving search
   * relevance by up to 20% by understanding search intent and contextual meaning
   * beyond keyword matching. The semantic enrichment process has zero impact on
   * search latency as sparse encodings are stored directly within the index during
   * indexing. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/opensearch-semantic-enrichment.html">Automatic
   * semantic enrichment</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CreateIndex">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateIndexOutcome CreateIndex(const Model::CreateIndexRequest& request) const;

  /**
   * A Callable wrapper for CreateIndex that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateIndexRequestT = Model::CreateIndexRequest>
  Model::CreateIndexOutcomeCallable CreateIndexCallable(const CreateIndexRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CreateIndex, request);
  }

  /**
   * An Async wrapper for CreateIndex that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateIndexRequestT = Model::CreateIndexRequest>
  void CreateIndexAsync(const CreateIndexRequestT& request, const CreateIndexResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CreateIndex, request, handler, context);
  }

  /**
   * <p>Creates an ingestion job that performs a one-time bulk ingestion of data from
   * an Amazon S3 bucket into an index in an OpenSearch Service domain. An ingestion
   * job scans the source bucket, indexes the documents it finds, and then completes.
   * To continuously ingest new data as it arrives, use
   * <code>CreateIngestionStream</code> instead.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CreateIngestionJob">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateIngestionJobOutcome CreateIngestionJob(const Model::CreateIngestionJobRequest& request) const;

  /**
   * A Callable wrapper for CreateIngestionJob that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateIngestionJobRequestT = Model::CreateIngestionJobRequest>
  Model::CreateIngestionJobOutcomeCallable CreateIngestionJobCallable(const CreateIngestionJobRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CreateIngestionJob, request);
  }

  /**
   * An Async wrapper for CreateIngestionJob that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateIngestionJobRequestT = Model::CreateIngestionJobRequest>
  void CreateIngestionJobAsync(const CreateIngestionJobRequestT& request, const CreateIngestionJobResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CreateIngestionJob, request, handler, context);
  }

  /**
   * <p>Creates an ingestion stream that continuously ingests data from Amazon S3
   * buckets into an index in an OpenSearch Service domain. An ingestion stream
   * processes Amazon S3 event notifications delivered to an Amazon SQS queue and
   * ingests new objects as they arrive. The stream continues to ingest data until
   * you delete it. To perform a one-time bulk ingestion instead, use
   * <code>CreateIngestionJob</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CreateIngestionStream">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateIngestionStreamOutcome CreateIngestionStream(const Model::CreateIngestionStreamRequest& request) const;

  /**
   * A Callable wrapper for CreateIngestionStream that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateIngestionStreamRequestT = Model::CreateIngestionStreamRequest>
  Model::CreateIngestionStreamOutcomeCallable CreateIngestionStreamCallable(const CreateIngestionStreamRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CreateIngestionStream, request);
  }

  /**
   * An Async wrapper for CreateIngestionStream that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateIngestionStreamRequestT = Model::CreateIngestionStreamRequest>
  void CreateIngestionStreamAsync(const CreateIngestionStreamRequestT& request, const CreateIngestionStreamResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CreateIngestionStream, request, handler, context);
  }

  /**
   * <p>Creates a new cross-cluster search connection from a source Amazon OpenSearch
   * Service domain to a destination domain. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/cross-cluster-search.html">Cross-cluster
   * search for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CreateOutboundConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateOutboundConnectionOutcome CreateOutboundConnection(const Model::CreateOutboundConnectionRequest& request) const;

  /**
   * A Callable wrapper for CreateOutboundConnection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateOutboundConnectionRequestT = Model::CreateOutboundConnectionRequest>
  Model::CreateOutboundConnectionOutcomeCallable CreateOutboundConnectionCallable(const CreateOutboundConnectionRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CreateOutboundConnection, request);
  }

  /**
   * An Async wrapper for CreateOutboundConnection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateOutboundConnectionRequestT = Model::CreateOutboundConnectionRequest>
  void CreateOutboundConnectionAsync(const CreateOutboundConnectionRequestT& request,
                                     const CreateOutboundConnectionResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CreateOutboundConnection, request, handler, context);
  }

  /**
   * <p>Creates a package for use with Amazon OpenSearch Service domains. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/custom-packages.html">Custom
   * packages for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CreatePackage">AWS
   * API Reference</a></p>
   */
  virtual Model::CreatePackageOutcome CreatePackage(const Model::CreatePackageRequest& request) const;

  /**
   * A Callable wrapper for CreatePackage that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreatePackageRequestT = Model::CreatePackageRequest>
  Model::CreatePackageOutcomeCallable CreatePackageCallable(const CreatePackageRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CreatePackage, request);
  }

  /**
   * An Async wrapper for CreatePackage that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreatePackageRequestT = Model::CreatePackageRequest>
  void CreatePackageAsync(const CreatePackageRequestT& request, const CreatePackageResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CreatePackage, request, handler, context);
  }

  /**
   * <p>Creates an Amazon OpenSearch Service-managed VPC endpoint.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/CreateVpcEndpoint">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateVpcEndpointOutcome CreateVpcEndpoint(const Model::CreateVpcEndpointRequest& request) const;

  /**
   * A Callable wrapper for CreateVpcEndpoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateVpcEndpointRequestT = Model::CreateVpcEndpointRequest>
  Model::CreateVpcEndpointOutcomeCallable CreateVpcEndpointCallable(const CreateVpcEndpointRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::CreateVpcEndpoint, request);
  }

  /**
   * An Async wrapper for CreateVpcEndpoint that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateVpcEndpointRequestT = Model::CreateVpcEndpointRequest>
  void CreateVpcEndpointAsync(const CreateVpcEndpointRequestT& request, const CreateVpcEndpointResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::CreateVpcEndpoint, request, handler, context);
  }

  /**
   * <p>Deletes a specified OpenSearch application.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DeleteApplication">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteApplicationOutcome DeleteApplication(const Model::DeleteApplicationRequest& request) const;

  /**
   * A Callable wrapper for DeleteApplication that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteApplicationRequestT = Model::DeleteApplicationRequest>
  Model::DeleteApplicationOutcomeCallable DeleteApplicationCallable(const DeleteApplicationRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DeleteApplication, request);
  }

  /**
   * An Async wrapper for DeleteApplication that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteApplicationRequestT = Model::DeleteApplicationRequest>
  void DeleteApplicationAsync(const DeleteApplicationRequestT& request, const DeleteApplicationResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DeleteApplication, request, handler, context);
  }

  /**
   * <p>Deletes a direct-query data source. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/direct-query-s3-delete.html">Deleting
   * an Amazon OpenSearch Service data source with Amazon S3</a>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DeleteDataSource">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteDataSourceOutcome DeleteDataSource(const Model::DeleteDataSourceRequest& request) const;

  /**
   * A Callable wrapper for DeleteDataSource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteDataSourceRequestT = Model::DeleteDataSourceRequest>
  Model::DeleteDataSourceOutcomeCallable DeleteDataSourceCallable(const DeleteDataSourceRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DeleteDataSource, request);
  }

  /**
   * An Async wrapper for DeleteDataSource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteDataSourceRequestT = Model::DeleteDataSourceRequest>
  void DeleteDataSourceAsync(const DeleteDataSourceRequestT& request, const DeleteDataSourceResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DeleteDataSource, request, handler, context);
  }

  /**
   * <p> Deletes a previously configured direct query data source from Amazon
   * OpenSearch Service. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DeleteDirectQueryDataSource">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteDirectQueryDataSourceOutcome DeleteDirectQueryDataSource(
      const Model::DeleteDirectQueryDataSourceRequest& request) const;

  /**
   * A Callable wrapper for DeleteDirectQueryDataSource that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteDirectQueryDataSourceRequestT = Model::DeleteDirectQueryDataSourceRequest>
  Model::DeleteDirectQueryDataSourceOutcomeCallable DeleteDirectQueryDataSourceCallable(
      const DeleteDirectQueryDataSourceRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DeleteDirectQueryDataSource, request);
  }

  /**
   * An Async wrapper for DeleteDirectQueryDataSource that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteDirectQueryDataSourceRequestT = Model::DeleteDirectQueryDataSourceRequest>
  void DeleteDirectQueryDataSourceAsync(const DeleteDirectQueryDataSourceRequestT& request,
                                        const DeleteDirectQueryDataSourceResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DeleteDirectQueryDataSource, request, handler, context);
  }

  /**
   * <p>Deletes an Amazon OpenSearch Service domain and all of its data. You can't
   * recover a domain after you delete it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DeleteDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteDomainOutcome DeleteDomain(const Model::DeleteDomainRequest& request) const;

  /**
   * A Callable wrapper for DeleteDomain that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteDomainRequestT = Model::DeleteDomainRequest>
  Model::DeleteDomainOutcomeCallable DeleteDomainCallable(const DeleteDomainRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DeleteDomain, request);
  }

  /**
   * An Async wrapper for DeleteDomain that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteDomainRequestT = Model::DeleteDomainRequest>
  void DeleteDomainAsync(const DeleteDomainRequestT& request, const DeleteDomainResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DeleteDomain, request, handler, context);
  }

  /**
   * <p>Allows the destination Amazon OpenSearch Service domain owner to delete an
   * existing inbound cross-cluster search connection. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/cross-cluster-search.html">Cross-cluster
   * search for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DeleteInboundConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteInboundConnectionOutcome DeleteInboundConnection(const Model::DeleteInboundConnectionRequest& request) const;

  /**
   * A Callable wrapper for DeleteInboundConnection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteInboundConnectionRequestT = Model::DeleteInboundConnectionRequest>
  Model::DeleteInboundConnectionOutcomeCallable DeleteInboundConnectionCallable(const DeleteInboundConnectionRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DeleteInboundConnection, request);
  }

  /**
   * An Async wrapper for DeleteInboundConnection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteInboundConnectionRequestT = Model::DeleteInboundConnectionRequest>
  void DeleteInboundConnectionAsync(const DeleteInboundConnectionRequestT& request,
                                    const DeleteInboundConnectionResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DeleteInboundConnection, request, handler, context);
  }

  /**
   * <p>Deletes an OpenSearch index. This operation permanently removes the index and
   * cannot be undone.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DeleteIndex">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteIndexOutcome DeleteIndex(const Model::DeleteIndexRequest& request) const;

  /**
   * A Callable wrapper for DeleteIndex that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteIndexRequestT = Model::DeleteIndexRequest>
  Model::DeleteIndexOutcomeCallable DeleteIndexCallable(const DeleteIndexRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DeleteIndex, request);
  }

  /**
   * An Async wrapper for DeleteIndex that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteIndexRequestT = Model::DeleteIndexRequest>
  void DeleteIndexAsync(const DeleteIndexRequestT& request, const DeleteIndexResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DeleteIndex, request, handler, context);
  }

  /**
   * <p>Deletes an ingestion stream. Documents that were already indexed by the
   * stream remain in the index.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DeleteIngestionStream">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteIngestionStreamOutcome DeleteIngestionStream(const Model::DeleteIngestionStreamRequest& request) const;

  /**
   * A Callable wrapper for DeleteIngestionStream that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteIngestionStreamRequestT = Model::DeleteIngestionStreamRequest>
  Model::DeleteIngestionStreamOutcomeCallable DeleteIngestionStreamCallable(const DeleteIngestionStreamRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DeleteIngestionStream, request);
  }

  /**
   * An Async wrapper for DeleteIngestionStream that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteIngestionStreamRequestT = Model::DeleteIngestionStreamRequest>
  void DeleteIngestionStreamAsync(const DeleteIngestionStreamRequestT& request, const DeleteIngestionStreamResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DeleteIngestionStream, request, handler, context);
  }

  /**
   * <p>Allows the source Amazon OpenSearch Service domain owner to delete an
   * existing outbound cross-cluster search connection. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/cross-cluster-search.html">Cross-cluster
   * search for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DeleteOutboundConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteOutboundConnectionOutcome DeleteOutboundConnection(const Model::DeleteOutboundConnectionRequest& request) const;

  /**
   * A Callable wrapper for DeleteOutboundConnection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteOutboundConnectionRequestT = Model::DeleteOutboundConnectionRequest>
  Model::DeleteOutboundConnectionOutcomeCallable DeleteOutboundConnectionCallable(const DeleteOutboundConnectionRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DeleteOutboundConnection, request);
  }

  /**
   * An Async wrapper for DeleteOutboundConnection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteOutboundConnectionRequestT = Model::DeleteOutboundConnectionRequest>
  void DeleteOutboundConnectionAsync(const DeleteOutboundConnectionRequestT& request,
                                     const DeleteOutboundConnectionResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DeleteOutboundConnection, request, handler, context);
  }

  /**
   * <p>Deletes an Amazon OpenSearch Service package. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/custom-packages.html">Custom
   * packages for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DeletePackage">AWS
   * API Reference</a></p>
   */
  virtual Model::DeletePackageOutcome DeletePackage(const Model::DeletePackageRequest& request) const;

  /**
   * A Callable wrapper for DeletePackage that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeletePackageRequestT = Model::DeletePackageRequest>
  Model::DeletePackageOutcomeCallable DeletePackageCallable(const DeletePackageRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DeletePackage, request);
  }

  /**
   * An Async wrapper for DeletePackage that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeletePackageRequestT = Model::DeletePackageRequest>
  void DeletePackageAsync(const DeletePackageRequestT& request, const DeletePackageResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DeletePackage, request, handler, context);
  }

  /**
   * <p>Deletes an Amazon OpenSearch Service-managed interface VPC
   * endpoint.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DeleteVpcEndpoint">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteVpcEndpointOutcome DeleteVpcEndpoint(const Model::DeleteVpcEndpointRequest& request) const;

  /**
   * A Callable wrapper for DeleteVpcEndpoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteVpcEndpointRequestT = Model::DeleteVpcEndpointRequest>
  Model::DeleteVpcEndpointOutcomeCallable DeleteVpcEndpointCallable(const DeleteVpcEndpointRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DeleteVpcEndpoint, request);
  }

  /**
   * An Async wrapper for DeleteVpcEndpoint that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteVpcEndpointRequestT = Model::DeleteVpcEndpointRequest>
  void DeleteVpcEndpointAsync(const DeleteVpcEndpointRequestT& request, const DeleteVpcEndpointResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DeleteVpcEndpoint, request, handler, context);
  }

  /**
   * <p>Deregisters a capability from an OpenSearch UI application. This operation
   * removes the capability and its associated configuration.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DeregisterCapability">AWS
   * API Reference</a></p>
   */
  virtual Model::DeregisterCapabilityOutcome DeregisterCapability(const Model::DeregisterCapabilityRequest& request) const;

  /**
   * A Callable wrapper for DeregisterCapability that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeregisterCapabilityRequestT = Model::DeregisterCapabilityRequest>
  Model::DeregisterCapabilityOutcomeCallable DeregisterCapabilityCallable(const DeregisterCapabilityRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DeregisterCapability, request);
  }

  /**
   * An Async wrapper for DeregisterCapability that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeregisterCapabilityRequestT = Model::DeregisterCapabilityRequest>
  void DeregisterCapabilityAsync(const DeregisterCapabilityRequestT& request, const DeregisterCapabilityResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DeregisterCapability, request, handler, context);
  }

  /**
   * <p>Returns the current status and details of a specific data source attachment
   * for an OpenSearch application. Throws a <code>ResourceNotFoundException</code>
   * if no attachment record exists for the specified application and data source
   * combination.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeDataSourceAttachment">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeDataSourceAttachmentOutcome DescribeDataSourceAttachment(
      const Model::DescribeDataSourceAttachmentRequest& request) const;

  /**
   * A Callable wrapper for DescribeDataSourceAttachment that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeDataSourceAttachmentRequestT = Model::DescribeDataSourceAttachmentRequest>
  Model::DescribeDataSourceAttachmentOutcomeCallable DescribeDataSourceAttachmentCallable(
      const DescribeDataSourceAttachmentRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeDataSourceAttachment, request);
  }

  /**
   * An Async wrapper for DescribeDataSourceAttachment that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeDataSourceAttachmentRequestT = Model::DescribeDataSourceAttachmentRequest>
  void DescribeDataSourceAttachmentAsync(const DescribeDataSourceAttachmentRequestT& request,
                                         const DescribeDataSourceAttachmentResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeDataSourceAttachment, request, handler, context);
  }

  /**
   * <p>Describes the domain configuration for the specified Amazon OpenSearch
   * Service domain, including the domain ID, domain service endpoint, and domain
   * ARN.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeDomainOutcome DescribeDomain(const Model::DescribeDomainRequest& request) const;

  /**
   * A Callable wrapper for DescribeDomain that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeDomainRequestT = Model::DescribeDomainRequest>
  Model::DescribeDomainOutcomeCallable DescribeDomainCallable(const DescribeDomainRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeDomain, request);
  }

  /**
   * An Async wrapper for DescribeDomain that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeDomainRequestT = Model::DescribeDomainRequest>
  void DescribeDomainAsync(const DescribeDomainRequestT& request, const DescribeDomainResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeDomain, request, handler, context);
  }

  /**
   * <p>Returns the list of optimizations that Auto-Tune has made to an Amazon
   * OpenSearch Service domain. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/auto-tune.html">Auto-Tune
   * for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeDomainAutoTunes">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeDomainAutoTunesOutcome DescribeDomainAutoTunes(const Model::DescribeDomainAutoTunesRequest& request) const;

  /**
   * A Callable wrapper for DescribeDomainAutoTunes that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeDomainAutoTunesRequestT = Model::DescribeDomainAutoTunesRequest>
  Model::DescribeDomainAutoTunesOutcomeCallable DescribeDomainAutoTunesCallable(const DescribeDomainAutoTunesRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeDomainAutoTunes, request);
  }

  /**
   * An Async wrapper for DescribeDomainAutoTunes that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeDomainAutoTunesRequestT = Model::DescribeDomainAutoTunesRequest>
  void DescribeDomainAutoTunesAsync(const DescribeDomainAutoTunesRequestT& request,
                                    const DescribeDomainAutoTunesResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeDomainAutoTunes, request, handler, context);
  }

  /**
   * <p>Returns information about the current blue/green deployment happening on an
   * Amazon OpenSearch Service domain. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/managedomains-configuration-changes.html">Making
   * configuration changes in Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeDomainChangeProgress">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeDomainChangeProgressOutcome DescribeDomainChangeProgress(
      const Model::DescribeDomainChangeProgressRequest& request) const;

  /**
   * A Callable wrapper for DescribeDomainChangeProgress that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeDomainChangeProgressRequestT = Model::DescribeDomainChangeProgressRequest>
  Model::DescribeDomainChangeProgressOutcomeCallable DescribeDomainChangeProgressCallable(
      const DescribeDomainChangeProgressRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeDomainChangeProgress, request);
  }

  /**
   * An Async wrapper for DescribeDomainChangeProgress that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeDomainChangeProgressRequestT = Model::DescribeDomainChangeProgressRequest>
  void DescribeDomainChangeProgressAsync(const DescribeDomainChangeProgressRequestT& request,
                                         const DescribeDomainChangeProgressResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeDomainChangeProgress, request, handler, context);
  }

  /**
   * <p>Returns the configuration of an Amazon OpenSearch Service
   * domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeDomainConfig">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeDomainConfigOutcome DescribeDomainConfig(const Model::DescribeDomainConfigRequest& request) const;

  /**
   * A Callable wrapper for DescribeDomainConfig that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeDomainConfigRequestT = Model::DescribeDomainConfigRequest>
  Model::DescribeDomainConfigOutcomeCallable DescribeDomainConfigCallable(const DescribeDomainConfigRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeDomainConfig, request);
  }

  /**
   * An Async wrapper for DescribeDomainConfig that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeDomainConfigRequestT = Model::DescribeDomainConfigRequest>
  void DescribeDomainConfigAsync(const DescribeDomainConfigRequestT& request, const DescribeDomainConfigResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeDomainConfig, request, handler, context);
  }

  /**
   * <p>Returns information about domain and node health, the standby Availability
   * Zone, number of nodes per Availability Zone, and shard count per
   * node.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeDomainHealth">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeDomainHealthOutcome DescribeDomainHealth(const Model::DescribeDomainHealthRequest& request) const;

  /**
   * A Callable wrapper for DescribeDomainHealth that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeDomainHealthRequestT = Model::DescribeDomainHealthRequest>
  Model::DescribeDomainHealthOutcomeCallable DescribeDomainHealthCallable(const DescribeDomainHealthRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeDomainHealth, request);
  }

  /**
   * An Async wrapper for DescribeDomainHealth that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeDomainHealthRequestT = Model::DescribeDomainHealthRequest>
  void DescribeDomainHealthAsync(const DescribeDomainHealthRequestT& request, const DescribeDomainHealthResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeDomainHealth, request, handler, context);
  }

  /**
   * <p>Returns information about domain and nodes, including data nodes, master
   * nodes, ultrawarm nodes, Availability Zone(s), standby nodes, node
   * configurations, and node states.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeDomainNodes">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeDomainNodesOutcome DescribeDomainNodes(const Model::DescribeDomainNodesRequest& request) const;

  /**
   * A Callable wrapper for DescribeDomainNodes that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeDomainNodesRequestT = Model::DescribeDomainNodesRequest>
  Model::DescribeDomainNodesOutcomeCallable DescribeDomainNodesCallable(const DescribeDomainNodesRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeDomainNodes, request);
  }

  /**
   * An Async wrapper for DescribeDomainNodes that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeDomainNodesRequestT = Model::DescribeDomainNodesRequest>
  void DescribeDomainNodesAsync(const DescribeDomainNodesRequestT& request, const DescribeDomainNodesResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeDomainNodes, request, handler, context);
  }

  /**
   * <p>Describes the replication arrangement that a domain participates in,
   * including the domain's role and the state of its relationship with each
   * peer.</p> <p>A domain that is not replicating is returned with an empty
   * <code>Peers</code> list and no <code>Role</code>. Returns
   * <code>ResourceNotFoundException</code> if the domain does not
   * exist.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeDomainReplication">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeDomainReplicationOutcome DescribeDomainReplication(const Model::DescribeDomainReplicationRequest& request) const;

  /**
   * A Callable wrapper for DescribeDomainReplication that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeDomainReplicationRequestT = Model::DescribeDomainReplicationRequest>
  Model::DescribeDomainReplicationOutcomeCallable DescribeDomainReplicationCallable(
      const DescribeDomainReplicationRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeDomainReplication, request);
  }

  /**
   * An Async wrapper for DescribeDomainReplication that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeDomainReplicationRequestT = Model::DescribeDomainReplicationRequest>
  void DescribeDomainReplicationAsync(const DescribeDomainReplicationRequestT& request,
                                      const DescribeDomainReplicationResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeDomainReplication, request, handler, context);
  }

  /**
   * <p>Returns domain configuration information about the specified Amazon
   * OpenSearch Service domains.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeDomains">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeDomainsOutcome DescribeDomains(const Model::DescribeDomainsRequest& request) const;

  /**
   * A Callable wrapper for DescribeDomains that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeDomainsRequestT = Model::DescribeDomainsRequest>
  Model::DescribeDomainsOutcomeCallable DescribeDomainsCallable(const DescribeDomainsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeDomains, request);
  }

  /**
   * An Async wrapper for DescribeDomains that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeDomainsRequestT = Model::DescribeDomainsRequest>
  void DescribeDomainsAsync(const DescribeDomainsRequestT& request, const DescribeDomainsResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeDomains, request, handler, context);
  }

  /**
   * <p>Describes the progress of a pre-update dry run analysis on an Amazon
   * OpenSearch Service domain. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/managedomains-configuration-changes#dryrun">Determining
   * whether a change will cause a blue/green deployment</a>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeDryRunProgress">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeDryRunProgressOutcome DescribeDryRunProgress(const Model::DescribeDryRunProgressRequest& request) const;

  /**
   * A Callable wrapper for DescribeDryRunProgress that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeDryRunProgressRequestT = Model::DescribeDryRunProgressRequest>
  Model::DescribeDryRunProgressOutcomeCallable DescribeDryRunProgressCallable(const DescribeDryRunProgressRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeDryRunProgress, request);
  }

  /**
   * An Async wrapper for DescribeDryRunProgress that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeDryRunProgressRequestT = Model::DescribeDryRunProgressRequest>
  void DescribeDryRunProgressAsync(const DescribeDryRunProgressRequestT& request,
                                   const DescribeDryRunProgressResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeDryRunProgress, request, handler, context);
  }

  /**
   * <p>Lists all the inbound cross-cluster search connections for a destination
   * (remote) Amazon OpenSearch Service domain. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/cross-cluster-search.html">Cross-cluster
   * search for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeInboundConnections">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeInboundConnectionsOutcome DescribeInboundConnections(
      const Model::DescribeInboundConnectionsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeInboundConnections that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeInboundConnectionsRequestT = Model::DescribeInboundConnectionsRequest>
  Model::DescribeInboundConnectionsOutcomeCallable DescribeInboundConnectionsCallable(
      const DescribeInboundConnectionsRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeInboundConnections, request);
  }

  /**
   * An Async wrapper for DescribeInboundConnections that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeInboundConnectionsRequestT = Model::DescribeInboundConnectionsRequest>
  void DescribeInboundConnectionsAsync(const DescribeInboundConnectionsResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                       const DescribeInboundConnectionsRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeInboundConnections, request, handler, context);
  }

  /**
   * <p>Describes the details of an existing insight for an Amazon OpenSearch Service
   * domain. Returns detailed fields associated with the specified insight, such as
   * text descriptions and metric data.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeInsightDetails">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeInsightDetailsOutcome DescribeInsightDetails(const Model::DescribeInsightDetailsRequest& request) const;

  /**
   * A Callable wrapper for DescribeInsightDetails that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeInsightDetailsRequestT = Model::DescribeInsightDetailsRequest>
  Model::DescribeInsightDetailsOutcomeCallable DescribeInsightDetailsCallable(const DescribeInsightDetailsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeInsightDetails, request);
  }

  /**
   * An Async wrapper for DescribeInsightDetails that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeInsightDetailsRequestT = Model::DescribeInsightDetailsRequest>
  void DescribeInsightDetailsAsync(const DescribeInsightDetailsRequestT& request,
                                   const DescribeInsightDetailsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeInsightDetails, request, handler, context);
  }

  /**
   * <p>Describes the instance count, storage, and master node limits for a given
   * OpenSearch or Elasticsearch version and instance type.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeInstanceTypeLimits">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeInstanceTypeLimitsOutcome DescribeInstanceTypeLimits(
      const Model::DescribeInstanceTypeLimitsRequest& request) const;

  /**
   * A Callable wrapper for DescribeInstanceTypeLimits that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeInstanceTypeLimitsRequestT = Model::DescribeInstanceTypeLimitsRequest>
  Model::DescribeInstanceTypeLimitsOutcomeCallable DescribeInstanceTypeLimitsCallable(
      const DescribeInstanceTypeLimitsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeInstanceTypeLimits, request);
  }

  /**
   * An Async wrapper for DescribeInstanceTypeLimits that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeInstanceTypeLimitsRequestT = Model::DescribeInstanceTypeLimitsRequest>
  void DescribeInstanceTypeLimitsAsync(const DescribeInstanceTypeLimitsRequestT& request,
                                       const DescribeInstanceTypeLimitsResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeInstanceTypeLimits, request, handler, context);
  }

  /**
   * <p>Lists all the outbound cross-cluster connections for a local (source) Amazon
   * OpenSearch Service domain. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/cross-cluster-search.html">Cross-cluster
   * search for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeOutboundConnections">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeOutboundConnectionsOutcome DescribeOutboundConnections(
      const Model::DescribeOutboundConnectionsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeOutboundConnections that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeOutboundConnectionsRequestT = Model::DescribeOutboundConnectionsRequest>
  Model::DescribeOutboundConnectionsOutcomeCallable DescribeOutboundConnectionsCallable(
      const DescribeOutboundConnectionsRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeOutboundConnections, request);
  }

  /**
   * An Async wrapper for DescribeOutboundConnections that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeOutboundConnectionsRequestT = Model::DescribeOutboundConnectionsRequest>
  void DescribeOutboundConnectionsAsync(const DescribeOutboundConnectionsResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                        const DescribeOutboundConnectionsRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeOutboundConnections, request, handler, context);
  }

  /**
   * <p>Describes all packages available to OpenSearch Service. For more information,
   * see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/custom-packages.html">Custom
   * packages for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribePackages">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribePackagesOutcome DescribePackages(const Model::DescribePackagesRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribePackages that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribePackagesRequestT = Model::DescribePackagesRequest>
  Model::DescribePackagesOutcomeCallable DescribePackagesCallable(const DescribePackagesRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribePackages, request);
  }

  /**
   * An Async wrapper for DescribePackages that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribePackagesRequestT = Model::DescribePackagesRequest>
  void DescribePackagesAsync(const DescribePackagesResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const DescribePackagesRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribePackages, request, handler, context);
  }

  /**
   * <p>Describes the available Amazon OpenSearch Service Reserved Instance offerings
   * for a given Region. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/ri.html">Reserved
   * Instances in Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeReservedInstanceOfferings">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeReservedInstanceOfferingsOutcome DescribeReservedInstanceOfferings(
      const Model::DescribeReservedInstanceOfferingsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeReservedInstanceOfferings that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DescribeReservedInstanceOfferingsRequestT = Model::DescribeReservedInstanceOfferingsRequest>
  Model::DescribeReservedInstanceOfferingsOutcomeCallable DescribeReservedInstanceOfferingsCallable(
      const DescribeReservedInstanceOfferingsRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeReservedInstanceOfferings, request);
  }

  /**
   * An Async wrapper for DescribeReservedInstanceOfferings that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribeReservedInstanceOfferingsRequestT = Model::DescribeReservedInstanceOfferingsRequest>
  void DescribeReservedInstanceOfferingsAsync(const DescribeReservedInstanceOfferingsResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                              const DescribeReservedInstanceOfferingsRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeReservedInstanceOfferings, request, handler, context);
  }

  /**
   * <p>Describes the Amazon OpenSearch Service instances that you have reserved in a
   * given Region. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/ri.html">Reserved
   * Instances in Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeReservedInstances">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeReservedInstancesOutcome DescribeReservedInstances(
      const Model::DescribeReservedInstancesRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeReservedInstances that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeReservedInstancesRequestT = Model::DescribeReservedInstancesRequest>
  Model::DescribeReservedInstancesOutcomeCallable DescribeReservedInstancesCallable(
      const DescribeReservedInstancesRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeReservedInstances, request);
  }

  /**
   * An Async wrapper for DescribeReservedInstances that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeReservedInstancesRequestT = Model::DescribeReservedInstancesRequest>
  void DescribeReservedInstancesAsync(const DescribeReservedInstancesResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                      const DescribeReservedInstancesRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeReservedInstances, request, handler, context);
  }

  /**
   * <p>Describes one or more Amazon OpenSearch Service-managed VPC
   * endpoints.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DescribeVpcEndpoints">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeVpcEndpointsOutcome DescribeVpcEndpoints(const Model::DescribeVpcEndpointsRequest& request) const;

  /**
   * A Callable wrapper for DescribeVpcEndpoints that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeVpcEndpointsRequestT = Model::DescribeVpcEndpointsRequest>
  Model::DescribeVpcEndpointsOutcomeCallable DescribeVpcEndpointsCallable(const DescribeVpcEndpointsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DescribeVpcEndpoints, request);
  }

  /**
   * An Async wrapper for DescribeVpcEndpoints that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeVpcEndpointsRequestT = Model::DescribeVpcEndpointsRequest>
  void DescribeVpcEndpointsAsync(const DescribeVpcEndpointsRequestT& request, const DescribeVpcEndpointsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DescribeVpcEndpoints, request, handler, context);
  }

  /**
   * <p>Removes a data source from an OpenSearch application. The application must be
   * in the <code>ACTIVE</code> state. This operation removes the data source saved
   * object from the application and deletes the attachment record. Throws a
   * <code>ConflictException</code> if the specified data source has a
   * <code>PENDING</code> attachment, and a <code>ResourceNotFoundException</code> if
   * the data source is not currently attached to the application.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DetachDataSource">AWS
   * API Reference</a></p>
   */
  virtual Model::DetachDataSourceOutcome DetachDataSource(const Model::DetachDataSourceRequest& request) const;

  /**
   * A Callable wrapper for DetachDataSource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DetachDataSourceRequestT = Model::DetachDataSourceRequest>
  Model::DetachDataSourceOutcomeCallable DetachDataSourceCallable(const DetachDataSourceRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DetachDataSource, request);
  }

  /**
   * An Async wrapper for DetachDataSource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DetachDataSourceRequestT = Model::DetachDataSourceRequest>
  void DetachDataSourceAsync(const DetachDataSourceRequestT& request, const DetachDataSourceResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DetachDataSource, request, handler, context);
  }

  /**
   * <p>Removes a package from the specified Amazon OpenSearch Service domain. The
   * package can't be in use with any OpenSearch index for the dissociation to
   * succeed. The package is still available in OpenSearch Service for association
   * later. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/custom-packages.html">Custom
   * packages for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DissociatePackage">AWS
   * API Reference</a></p>
   */
  virtual Model::DissociatePackageOutcome DissociatePackage(const Model::DissociatePackageRequest& request) const;

  /**
   * A Callable wrapper for DissociatePackage that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DissociatePackageRequestT = Model::DissociatePackageRequest>
  Model::DissociatePackageOutcomeCallable DissociatePackageCallable(const DissociatePackageRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DissociatePackage, request);
  }

  /**
   * An Async wrapper for DissociatePackage that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DissociatePackageRequestT = Model::DissociatePackageRequest>
  void DissociatePackageAsync(const DissociatePackageRequestT& request, const DissociatePackageResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DissociatePackage, request, handler, context);
  }

  /**
   * <p>Dissociates multiple packages from a domain simultaneously.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/DissociatePackages">AWS
   * API Reference</a></p>
   */
  virtual Model::DissociatePackagesOutcome DissociatePackages(const Model::DissociatePackagesRequest& request) const;

  /**
   * A Callable wrapper for DissociatePackages that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DissociatePackagesRequestT = Model::DissociatePackagesRequest>
  Model::DissociatePackagesOutcomeCallable DissociatePackagesCallable(const DissociatePackagesRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::DissociatePackages, request);
  }

  /**
   * An Async wrapper for DissociatePackages that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DissociatePackagesRequestT = Model::DissociatePackagesRequest>
  void DissociatePackagesAsync(const DissociatePackagesRequestT& request, const DissociatePackagesResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::DissociatePackages, request, handler, context);
  }

  /**
   * <p>Promotes a secondary domain to primary without coordinating with the current
   * primary. Use this operation when the primary is unreachable and you cannot wait
   * for it to recover.</p> <p>Writes that had not yet replicated when the primary
   * became unreachable are lost. You must set <code>AllowDataLoss</code> to
   * acknowledge this. To promote a domain without losing writes, use the
   * <code>SwitchoverReplication</code> operation instead.</p> <p>Call this operation
   * in the Region of the domain you want to promote.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/FailoverReplication">AWS
   * API Reference</a></p>
   */
  virtual Model::FailoverReplicationOutcome FailoverReplication(const Model::FailoverReplicationRequest& request) const;

  /**
   * A Callable wrapper for FailoverReplication that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename FailoverReplicationRequestT = Model::FailoverReplicationRequest>
  Model::FailoverReplicationOutcomeCallable FailoverReplicationCallable(const FailoverReplicationRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::FailoverReplication, request);
  }

  /**
   * An Async wrapper for FailoverReplication that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename FailoverReplicationRequestT = Model::FailoverReplicationRequest>
  void FailoverReplicationAsync(const FailoverReplicationRequestT& request, const FailoverReplicationResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::FailoverReplication, request, handler, context);
  }

  /**
   * <p>Retrieves the configuration and status of an existing OpenSearch
   * application.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetApplication">AWS
   * API Reference</a></p>
   */
  virtual Model::GetApplicationOutcome GetApplication(const Model::GetApplicationRequest& request) const;

  /**
   * A Callable wrapper for GetApplication that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetApplicationRequestT = Model::GetApplicationRequest>
  Model::GetApplicationOutcomeCallable GetApplicationCallable(const GetApplicationRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetApplication, request);
  }

  /**
   * An Async wrapper for GetApplication that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetApplicationRequestT = Model::GetApplicationRequest>
  void GetApplicationAsync(const GetApplicationRequestT& request, const GetApplicationResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetApplication, request, handler, context);
  }

  /**
   * <p>Retrieves information about a registered capability for an OpenSearch UI
   * application, including its configuration and current status.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetCapability">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCapabilityOutcome GetCapability(const Model::GetCapabilityRequest& request) const;

  /**
   * A Callable wrapper for GetCapability that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetCapabilityRequestT = Model::GetCapabilityRequest>
  Model::GetCapabilityOutcomeCallable GetCapabilityCallable(const GetCapabilityRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetCapability, request);
  }

  /**
   * An Async wrapper for GetCapability that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetCapabilityRequestT = Model::GetCapabilityRequest>
  void GetCapabilityAsync(const GetCapabilityRequestT& request, const GetCapabilityResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetCapability, request, handler, context);
  }

  /**
   * <p>Returns a map of OpenSearch or Elasticsearch versions and the versions you
   * can upgrade them to.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetCompatibleVersions">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCompatibleVersionsOutcome GetCompatibleVersions(const Model::GetCompatibleVersionsRequest& request = {}) const;

  /**
   * A Callable wrapper for GetCompatibleVersions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetCompatibleVersionsRequestT = Model::GetCompatibleVersionsRequest>
  Model::GetCompatibleVersionsOutcomeCallable GetCompatibleVersionsCallable(const GetCompatibleVersionsRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::GetCompatibleVersions, request);
  }

  /**
   * An Async wrapper for GetCompatibleVersions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetCompatibleVersionsRequestT = Model::GetCompatibleVersionsRequest>
  void GetCompatibleVersionsAsync(const GetCompatibleVersionsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const GetCompatibleVersionsRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::GetCompatibleVersions, request, handler, context);
  }

  /**
   * <p>Retrieves information about a direct query data source.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetDataSource">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDataSourceOutcome GetDataSource(const Model::GetDataSourceRequest& request) const;

  /**
   * A Callable wrapper for GetDataSource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetDataSourceRequestT = Model::GetDataSourceRequest>
  Model::GetDataSourceOutcomeCallable GetDataSourceCallable(const GetDataSourceRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetDataSource, request);
  }

  /**
   * An Async wrapper for GetDataSource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetDataSourceRequestT = Model::GetDataSourceRequest>
  void GetDataSourceAsync(const GetDataSourceRequestT& request, const GetDataSourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetDataSource, request, handler, context);
  }

  /**
   * <p>Gets the ARN of the current default application.</p> <p> If the default
   * application isn't set, the operation returns a resource not found
   * error.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetDefaultApplicationSetting">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDefaultApplicationSettingOutcome GetDefaultApplicationSetting(
      const Model::GetDefaultApplicationSettingRequest& request = {}) const;

  /**
   * A Callable wrapper for GetDefaultApplicationSetting that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetDefaultApplicationSettingRequestT = Model::GetDefaultApplicationSettingRequest>
  Model::GetDefaultApplicationSettingOutcomeCallable GetDefaultApplicationSettingCallable(
      const GetDefaultApplicationSettingRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::GetDefaultApplicationSetting, request);
  }

  /**
   * An Async wrapper for GetDefaultApplicationSetting that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetDefaultApplicationSettingRequestT = Model::GetDefaultApplicationSettingRequest>
  void GetDefaultApplicationSettingAsync(const GetDefaultApplicationSettingResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                         const GetDefaultApplicationSettingRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::GetDefaultApplicationSetting, request, handler, context);
  }

  /**
   * <p> Returns detailed configuration information for a specific direct query data
   * source in Amazon OpenSearch Service. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetDirectQueryDataSource">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDirectQueryDataSourceOutcome GetDirectQueryDataSource(const Model::GetDirectQueryDataSourceRequest& request) const;

  /**
   * A Callable wrapper for GetDirectQueryDataSource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetDirectQueryDataSourceRequestT = Model::GetDirectQueryDataSourceRequest>
  Model::GetDirectQueryDataSourceOutcomeCallable GetDirectQueryDataSourceCallable(const GetDirectQueryDataSourceRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetDirectQueryDataSource, request);
  }

  /**
   * An Async wrapper for GetDirectQueryDataSource that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetDirectQueryDataSourceRequestT = Model::GetDirectQueryDataSourceRequest>
  void GetDirectQueryDataSourceAsync(const GetDirectQueryDataSourceRequestT& request,
                                     const GetDirectQueryDataSourceResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetDirectQueryDataSource, request, handler, context);
  }

  /**
   * <p>The status of the maintenance action.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetDomainMaintenanceStatus">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDomainMaintenanceStatusOutcome GetDomainMaintenanceStatus(
      const Model::GetDomainMaintenanceStatusRequest& request) const;

  /**
   * A Callable wrapper for GetDomainMaintenanceStatus that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetDomainMaintenanceStatusRequestT = Model::GetDomainMaintenanceStatusRequest>
  Model::GetDomainMaintenanceStatusOutcomeCallable GetDomainMaintenanceStatusCallable(
      const GetDomainMaintenanceStatusRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetDomainMaintenanceStatus, request);
  }

  /**
   * An Async wrapper for GetDomainMaintenanceStatus that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetDomainMaintenanceStatusRequestT = Model::GetDomainMaintenanceStatusRequest>
  void GetDomainMaintenanceStatusAsync(const GetDomainMaintenanceStatusRequestT& request,
                                       const GetDomainMaintenanceStatusResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetDomainMaintenanceStatus, request, handler, context);
  }

  /**
   * <p>Retrieves information about an OpenSearch index including its schema and
   * semantic enrichment configuration. Use this operation to view the current index
   * structure and semantic search settings.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetIndex">AWS
   * API Reference</a></p>
   */
  virtual Model::GetIndexOutcome GetIndex(const Model::GetIndexRequest& request) const;

  /**
   * A Callable wrapper for GetIndex that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetIndexRequestT = Model::GetIndexRequest>
  Model::GetIndexOutcomeCallable GetIndexCallable(const GetIndexRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetIndex, request);
  }

  /**
   * An Async wrapper for GetIndex that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetIndexRequestT = Model::GetIndexRequest>
  void GetIndexAsync(const GetIndexRequestT& request, const GetIndexResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetIndex, request, handler, context);
  }

  /**
   * <p>Returns information about an ingestion job, including its configuration,
   * status, and processing state.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetIngestionJob">AWS
   * API Reference</a></p>
   */
  virtual Model::GetIngestionJobOutcome GetIngestionJob(const Model::GetIngestionJobRequest& request) const;

  /**
   * A Callable wrapper for GetIngestionJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetIngestionJobRequestT = Model::GetIngestionJobRequest>
  Model::GetIngestionJobOutcomeCallable GetIngestionJobCallable(const GetIngestionJobRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetIngestionJob, request);
  }

  /**
   * An Async wrapper for GetIngestionJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetIngestionJobRequestT = Model::GetIngestionJobRequest>
  void GetIngestionJobAsync(const GetIngestionJobRequestT& request, const GetIngestionJobResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetIngestionJob, request, handler, context);
  }

  /**
   * <p>Returns information about an ingestion stream, including its configuration,
   * status, and processing state.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetIngestionStream">AWS
   * API Reference</a></p>
   */
  virtual Model::GetIngestionStreamOutcome GetIngestionStream(const Model::GetIngestionStreamRequest& request) const;

  /**
   * A Callable wrapper for GetIngestionStream that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetIngestionStreamRequestT = Model::GetIngestionStreamRequest>
  Model::GetIngestionStreamOutcomeCallable GetIngestionStreamCallable(const GetIngestionStreamRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetIngestionStream, request);
  }

  /**
   * An Async wrapper for GetIngestionStream that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetIngestionStreamRequestT = Model::GetIngestionStreamRequest>
  void GetIngestionStreamAsync(const GetIngestionStreamRequestT& request, const GetIngestionStreamResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetIngestionStream, request, handler, context);
  }

  /**
   * <p>Retrieves the current status and progress of a migration job, including the
   * number of exported and imported objects and error details if the migration
   * failed.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetMigration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetMigrationOutcome GetMigration(const Model::GetMigrationRequest& request) const;

  /**
   * A Callable wrapper for GetMigration that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetMigrationRequestT = Model::GetMigrationRequest>
  Model::GetMigrationOutcomeCallable GetMigrationCallable(const GetMigrationRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetMigration, request);
  }

  /**
   * An Async wrapper for GetMigration that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetMigrationRequestT = Model::GetMigrationRequest>
  void GetMigrationAsync(const GetMigrationRequestT& request, const GetMigrationResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetMigration, request, handler, context);
  }

  /**
   * <p>Returns a list of Amazon OpenSearch Service package versions, along with
   * their creation time, commit message, and plugin properties (if the package is a
   * zip plugin package). For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/custom-packages.html">Custom
   * packages for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetPackageVersionHistory">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPackageVersionHistoryOutcome GetPackageVersionHistory(const Model::GetPackageVersionHistoryRequest& request) const;

  /**
   * A Callable wrapper for GetPackageVersionHistory that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetPackageVersionHistoryRequestT = Model::GetPackageVersionHistoryRequest>
  Model::GetPackageVersionHistoryOutcomeCallable GetPackageVersionHistoryCallable(const GetPackageVersionHistoryRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetPackageVersionHistory, request);
  }

  /**
   * An Async wrapper for GetPackageVersionHistory that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetPackageVersionHistoryRequestT = Model::GetPackageVersionHistoryRequest>
  void GetPackageVersionHistoryAsync(const GetPackageVersionHistoryRequestT& request,
                                     const GetPackageVersionHistoryResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetPackageVersionHistory, request, handler, context);
  }

  /**
   * <p>Retrieves the complete history of the last 10 upgrades performed on an Amazon
   * OpenSearch Service domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetUpgradeHistory">AWS
   * API Reference</a></p>
   */
  virtual Model::GetUpgradeHistoryOutcome GetUpgradeHistory(const Model::GetUpgradeHistoryRequest& request) const;

  /**
   * A Callable wrapper for GetUpgradeHistory that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetUpgradeHistoryRequestT = Model::GetUpgradeHistoryRequest>
  Model::GetUpgradeHistoryOutcomeCallable GetUpgradeHistoryCallable(const GetUpgradeHistoryRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetUpgradeHistory, request);
  }

  /**
   * An Async wrapper for GetUpgradeHistory that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetUpgradeHistoryRequestT = Model::GetUpgradeHistoryRequest>
  void GetUpgradeHistoryAsync(const GetUpgradeHistoryRequestT& request, const GetUpgradeHistoryResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetUpgradeHistory, request, handler, context);
  }

  /**
   * <p>Returns the most recent status of the last upgrade or upgrade eligibility
   * check performed on an Amazon OpenSearch Service domain.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/GetUpgradeStatus">AWS
   * API Reference</a></p>
   */
  virtual Model::GetUpgradeStatusOutcome GetUpgradeStatus(const Model::GetUpgradeStatusRequest& request) const;

  /**
   * A Callable wrapper for GetUpgradeStatus that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetUpgradeStatusRequestT = Model::GetUpgradeStatusRequest>
  Model::GetUpgradeStatusOutcomeCallable GetUpgradeStatusCallable(const GetUpgradeStatusRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::GetUpgradeStatus, request);
  }

  /**
   * An Async wrapper for GetUpgradeStatus that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetUpgradeStatusRequestT = Model::GetUpgradeStatusRequest>
  void GetUpgradeStatusAsync(const GetUpgradeStatusRequestT& request, const GetUpgradeStatusResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::GetUpgradeStatus, request, handler, context);
  }

  /**
   * <p>Submits feedback for an existing insight in an Amazon OpenSearch Service
   * domain. Allows users to provide a thumbs up or thumbs down rating and optional
   * text feedback for a specific insight.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/InsightFeedback">AWS
   * API Reference</a></p>
   */
  virtual Model::InsightFeedbackOutcome InsightFeedback(const Model::InsightFeedbackRequest& request) const;

  /**
   * A Callable wrapper for InsightFeedback that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename InsightFeedbackRequestT = Model::InsightFeedbackRequest>
  Model::InsightFeedbackOutcomeCallable InsightFeedbackCallable(const InsightFeedbackRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::InsightFeedback, request);
  }

  /**
   * An Async wrapper for InsightFeedback that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename InsightFeedbackRequestT = Model::InsightFeedbackRequest>
  void InsightFeedbackAsync(const InsightFeedbackRequestT& request, const InsightFeedbackResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::InsightFeedback, request, handler, context);
  }

  /**
   * <p>Lists all OpenSearch applications under your account.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListApplications">AWS
   * API Reference</a></p>
   */
  virtual Model::ListApplicationsOutcome ListApplications(const Model::ListApplicationsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListApplications that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListApplicationsRequestT = Model::ListApplicationsRequest>
  Model::ListApplicationsOutcomeCallable ListApplicationsCallable(const ListApplicationsRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::ListApplications, request);
  }

  /**
   * An Async wrapper for ListApplications that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListApplicationsRequestT = Model::ListApplicationsRequest>
  void ListApplicationsAsync(const ListApplicationsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListApplicationsRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::ListApplications, request, handler, context);
  }

  /**
   * <p>Returns a paginated list of all data source attachments for an OpenSearch
   * application, including attachments in all states (<code>PENDING</code>,
   * <code>ATTACHED</code>, and <code>FAILED</code>).</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListDataSourceAttachments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDataSourceAttachmentsOutcome ListDataSourceAttachments(const Model::ListDataSourceAttachmentsRequest& request) const;

  /**
   * A Callable wrapper for ListDataSourceAttachments that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListDataSourceAttachmentsRequestT = Model::ListDataSourceAttachmentsRequest>
  Model::ListDataSourceAttachmentsOutcomeCallable ListDataSourceAttachmentsCallable(
      const ListDataSourceAttachmentsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListDataSourceAttachments, request);
  }

  /**
   * An Async wrapper for ListDataSourceAttachments that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDataSourceAttachmentsRequestT = Model::ListDataSourceAttachmentsRequest>
  void ListDataSourceAttachmentsAsync(const ListDataSourceAttachmentsRequestT& request,
                                      const ListDataSourceAttachmentsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListDataSourceAttachments, request, handler, context);
  }

  /**
   * <p>Lists direct-query data sources for a specific domain. For more information,
   * see For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/direct-query-s3.html">Working
   * with Amazon OpenSearch Service direct queries with Amazon S3</a>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListDataSources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDataSourcesOutcome ListDataSources(const Model::ListDataSourcesRequest& request) const;

  /**
   * A Callable wrapper for ListDataSources that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListDataSourcesRequestT = Model::ListDataSourcesRequest>
  Model::ListDataSourcesOutcomeCallable ListDataSourcesCallable(const ListDataSourcesRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListDataSources, request);
  }

  /**
   * An Async wrapper for ListDataSources that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListDataSourcesRequestT = Model::ListDataSourcesRequest>
  void ListDataSourcesAsync(const ListDataSourcesRequestT& request, const ListDataSourcesResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListDataSources, request, handler, context);
  }

  /**
   * <p> Lists an inventory of all the direct query data sources that you have
   * configured within Amazon OpenSearch Service. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListDirectQueryDataSources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDirectQueryDataSourcesOutcome ListDirectQueryDataSources(
      const Model::ListDirectQueryDataSourcesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListDirectQueryDataSources that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListDirectQueryDataSourcesRequestT = Model::ListDirectQueryDataSourcesRequest>
  Model::ListDirectQueryDataSourcesOutcomeCallable ListDirectQueryDataSourcesCallable(
      const ListDirectQueryDataSourcesRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::ListDirectQueryDataSources, request);
  }

  /**
   * An Async wrapper for ListDirectQueryDataSources that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDirectQueryDataSourcesRequestT = Model::ListDirectQueryDataSourcesRequest>
  void ListDirectQueryDataSourcesAsync(const ListDirectQueryDataSourcesResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                       const ListDirectQueryDataSourcesRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::ListDirectQueryDataSources, request, handler, context);
  }

  /**
   * <p>A list of maintenance actions for the domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListDomainMaintenances">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDomainMaintenancesOutcome ListDomainMaintenances(const Model::ListDomainMaintenancesRequest& request) const;

  /**
   * A Callable wrapper for ListDomainMaintenances that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListDomainMaintenancesRequestT = Model::ListDomainMaintenancesRequest>
  Model::ListDomainMaintenancesOutcomeCallable ListDomainMaintenancesCallable(const ListDomainMaintenancesRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListDomainMaintenances, request);
  }

  /**
   * An Async wrapper for ListDomainMaintenances that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDomainMaintenancesRequestT = Model::ListDomainMaintenancesRequest>
  void ListDomainMaintenancesAsync(const ListDomainMaintenancesRequestT& request,
                                   const ListDomainMaintenancesResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListDomainMaintenances, request, handler, context);
  }

  /**
   * <p>Returns the names of all Amazon OpenSearch Service domains owned by the
   * current user in the active Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListDomainNames">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDomainNamesOutcome ListDomainNames(const Model::ListDomainNamesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListDomainNames that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListDomainNamesRequestT = Model::ListDomainNamesRequest>
  Model::ListDomainNamesOutcomeCallable ListDomainNamesCallable(const ListDomainNamesRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::ListDomainNames, request);
  }

  /**
   * An Async wrapper for ListDomainNames that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListDomainNamesRequestT = Model::ListDomainNamesRequest>
  void ListDomainNamesAsync(const ListDomainNamesResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const ListDomainNamesRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::ListDomainNames, request, handler, context);
  }

  /**
   * <p>Lists all Amazon OpenSearch Service domains associated with a given package.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/custom-packages.html">Custom
   * packages for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListDomainsForPackage">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDomainsForPackageOutcome ListDomainsForPackage(const Model::ListDomainsForPackageRequest& request) const;

  /**
   * A Callable wrapper for ListDomainsForPackage that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListDomainsForPackageRequestT = Model::ListDomainsForPackageRequest>
  Model::ListDomainsForPackageOutcomeCallable ListDomainsForPackageCallable(const ListDomainsForPackageRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListDomainsForPackage, request);
  }

  /**
   * An Async wrapper for ListDomainsForPackage that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDomainsForPackageRequestT = Model::ListDomainsForPackageRequest>
  void ListDomainsForPackageAsync(const ListDomainsForPackageRequestT& request, const ListDomainsForPackageResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListDomainsForPackage, request, handler, context);
  }

  /**
   * <p>Returns a list of ingestion jobs in a domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListIngestionJobs">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIngestionJobsOutcome ListIngestionJobs(const Model::ListIngestionJobsRequest& request) const;

  /**
   * A Callable wrapper for ListIngestionJobs that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListIngestionJobsRequestT = Model::ListIngestionJobsRequest>
  Model::ListIngestionJobsOutcomeCallable ListIngestionJobsCallable(const ListIngestionJobsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListIngestionJobs, request);
  }

  /**
   * An Async wrapper for ListIngestionJobs that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListIngestionJobsRequestT = Model::ListIngestionJobsRequest>
  void ListIngestionJobsAsync(const ListIngestionJobsRequestT& request, const ListIngestionJobsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListIngestionJobs, request, handler, context);
  }

  /**
   * <p>Returns a list of ingestion streams in a domain.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListIngestionStreams">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIngestionStreamsOutcome ListIngestionStreams(const Model::ListIngestionStreamsRequest& request) const;

  /**
   * A Callable wrapper for ListIngestionStreams that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListIngestionStreamsRequestT = Model::ListIngestionStreamsRequest>
  Model::ListIngestionStreamsOutcomeCallable ListIngestionStreamsCallable(const ListIngestionStreamsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListIngestionStreams, request);
  }

  /**
   * An Async wrapper for ListIngestionStreams that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListIngestionStreamsRequestT = Model::ListIngestionStreamsRequest>
  void ListIngestionStreamsAsync(const ListIngestionStreamsRequestT& request, const ListIngestionStreamsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListIngestionStreams, request, handler, context);
  }

  /**
   * <p>Lists insights for an Amazon OpenSearch Service domain or Amazon Web Services
   * account. Returns a paginated list of insights based on the specified entity,
   * filters, time range, and sort order.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListInsights">AWS
   * API Reference</a></p>
   */
  virtual Model::ListInsightsOutcome ListInsights(const Model::ListInsightsRequest& request) const;

  /**
   * A Callable wrapper for ListInsights that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListInsightsRequestT = Model::ListInsightsRequest>
  Model::ListInsightsOutcomeCallable ListInsightsCallable(const ListInsightsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListInsights, request);
  }

  /**
   * An Async wrapper for ListInsights that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListInsightsRequestT = Model::ListInsightsRequest>
  void ListInsightsAsync(const ListInsightsRequestT& request, const ListInsightsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListInsights, request, handler, context);
  }

  /**
   * <p>Lists all instance types and available features for a given OpenSearch or
   * Elasticsearch version.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListInstanceTypeDetails">AWS
   * API Reference</a></p>
   */
  virtual Model::ListInstanceTypeDetailsOutcome ListInstanceTypeDetails(const Model::ListInstanceTypeDetailsRequest& request) const;

  /**
   * A Callable wrapper for ListInstanceTypeDetails that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListInstanceTypeDetailsRequestT = Model::ListInstanceTypeDetailsRequest>
  Model::ListInstanceTypeDetailsOutcomeCallable ListInstanceTypeDetailsCallable(const ListInstanceTypeDetailsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListInstanceTypeDetails, request);
  }

  /**
   * An Async wrapper for ListInstanceTypeDetails that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListInstanceTypeDetailsRequestT = Model::ListInstanceTypeDetailsRequest>
  void ListInstanceTypeDetailsAsync(const ListInstanceTypeDetailsRequestT& request,
                                    const ListInstanceTypeDetailsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListInstanceTypeDetails, request, handler, context);
  }

  /**
   * <p>Lists migration jobs for an Amazon OpenSearch Service application. You can
   * filter results by migration status. Use pagination to ensure that the operation
   * returns quickly and successfully.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListMigrations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListMigrationsOutcome ListMigrations(const Model::ListMigrationsRequest& request) const;

  /**
   * A Callable wrapper for ListMigrations that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListMigrationsRequestT = Model::ListMigrationsRequest>
  Model::ListMigrationsOutcomeCallable ListMigrationsCallable(const ListMigrationsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListMigrations, request);
  }

  /**
   * An Async wrapper for ListMigrations that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListMigrationsRequestT = Model::ListMigrationsRequest>
  void ListMigrationsAsync(const ListMigrationsRequestT& request, const ListMigrationsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListMigrations, request, handler, context);
  }

  /**
   * <p>Lists all packages associated with an Amazon OpenSearch Service domain. For
   * more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/custom-packages.html">Custom
   * packages for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListPackagesForDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPackagesForDomainOutcome ListPackagesForDomain(const Model::ListPackagesForDomainRequest& request) const;

  /**
   * A Callable wrapper for ListPackagesForDomain that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListPackagesForDomainRequestT = Model::ListPackagesForDomainRequest>
  Model::ListPackagesForDomainOutcomeCallable ListPackagesForDomainCallable(const ListPackagesForDomainRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListPackagesForDomain, request);
  }

  /**
   * An Async wrapper for ListPackagesForDomain that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListPackagesForDomainRequestT = Model::ListPackagesForDomainRequest>
  void ListPackagesForDomainAsync(const ListPackagesForDomainRequestT& request, const ListPackagesForDomainResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListPackagesForDomain, request, handler, context);
  }

  /**
   * <p>Retrieves a list of configuration changes that are scheduled for a domain.
   * These changes can be <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/service-software.html">service
   * software updates</a> or <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/auto-tune.html#auto-tune-types">blue/green
   * Auto-Tune enhancements</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListScheduledActions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListScheduledActionsOutcome ListScheduledActions(const Model::ListScheduledActionsRequest& request) const;

  /**
   * A Callable wrapper for ListScheduledActions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListScheduledActionsRequestT = Model::ListScheduledActionsRequest>
  Model::ListScheduledActionsOutcomeCallable ListScheduledActionsCallable(const ListScheduledActionsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListScheduledActions, request);
  }

  /**
   * An Async wrapper for ListScheduledActions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListScheduledActionsRequestT = Model::ListScheduledActionsRequest>
  void ListScheduledActionsAsync(const ListScheduledActionsRequestT& request, const ListScheduledActionsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListScheduledActions, request, handler, context);
  }

  /**
   * <p>Returns all resource tags for an Amazon OpenSearch Service domain, data
   * source, or application. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/managedomains-awsresourcetagging.html">Tagging
   * Amazon OpenSearch Service resources</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListTags">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsOutcome ListTags(const Model::ListTagsRequest& request) const;

  /**
   * A Callable wrapper for ListTags that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListTagsRequestT = Model::ListTagsRequest>
  Model::ListTagsOutcomeCallable ListTagsCallable(const ListTagsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListTags, request);
  }

  /**
   * An Async wrapper for ListTags that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListTagsRequestT = Model::ListTagsRequest>
  void ListTagsAsync(const ListTagsRequestT& request, const ListTagsResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListTags, request, handler, context);
  }

  /**
   * <p>Lists all versions of OpenSearch and Elasticsearch that Amazon OpenSearch
   * Service supports.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListVersions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListVersionsOutcome ListVersions(const Model::ListVersionsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListVersions that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListVersionsRequestT = Model::ListVersionsRequest>
  Model::ListVersionsOutcomeCallable ListVersionsCallable(const ListVersionsRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::ListVersions, request);
  }

  /**
   * An Async wrapper for ListVersions that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListVersionsRequestT = Model::ListVersionsRequest>
  void ListVersionsAsync(const ListVersionsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                         const ListVersionsRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::ListVersions, request, handler, context);
  }

  /**
   * <p>Retrieves information about each Amazon Web Services principal that is
   * allowed to access a given Amazon OpenSearch Service domain through the use of an
   * interface VPC endpoint.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListVpcEndpointAccess">AWS
   * API Reference</a></p>
   */
  virtual Model::ListVpcEndpointAccessOutcome ListVpcEndpointAccess(const Model::ListVpcEndpointAccessRequest& request) const;

  /**
   * A Callable wrapper for ListVpcEndpointAccess that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListVpcEndpointAccessRequestT = Model::ListVpcEndpointAccessRequest>
  Model::ListVpcEndpointAccessOutcomeCallable ListVpcEndpointAccessCallable(const ListVpcEndpointAccessRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListVpcEndpointAccess, request);
  }

  /**
   * An Async wrapper for ListVpcEndpointAccess that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListVpcEndpointAccessRequestT = Model::ListVpcEndpointAccessRequest>
  void ListVpcEndpointAccessAsync(const ListVpcEndpointAccessRequestT& request, const ListVpcEndpointAccessResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListVpcEndpointAccess, request, handler, context);
  }

  /**
   * <p>Retrieves all Amazon OpenSearch Service-managed VPC endpoints in the current
   * Amazon Web Services account and Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListVpcEndpoints">AWS
   * API Reference</a></p>
   */
  virtual Model::ListVpcEndpointsOutcome ListVpcEndpoints(const Model::ListVpcEndpointsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListVpcEndpoints that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListVpcEndpointsRequestT = Model::ListVpcEndpointsRequest>
  Model::ListVpcEndpointsOutcomeCallable ListVpcEndpointsCallable(const ListVpcEndpointsRequestT& request = {}) const {
    return SubmitCallable(&OpenSearchServiceClient::ListVpcEndpoints, request);
  }

  /**
   * An Async wrapper for ListVpcEndpoints that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListVpcEndpointsRequestT = Model::ListVpcEndpointsRequest>
  void ListVpcEndpointsAsync(const ListVpcEndpointsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListVpcEndpointsRequestT& request = {}) const {
    return SubmitAsync(&OpenSearchServiceClient::ListVpcEndpoints, request, handler, context);
  }

  /**
   * <p>Retrieves all Amazon OpenSearch Service-managed VPC endpoints associated with
   * a particular domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/ListVpcEndpointsForDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::ListVpcEndpointsForDomainOutcome ListVpcEndpointsForDomain(const Model::ListVpcEndpointsForDomainRequest& request) const;

  /**
   * A Callable wrapper for ListVpcEndpointsForDomain that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListVpcEndpointsForDomainRequestT = Model::ListVpcEndpointsForDomainRequest>
  Model::ListVpcEndpointsForDomainOutcomeCallable ListVpcEndpointsForDomainCallable(
      const ListVpcEndpointsForDomainRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::ListVpcEndpointsForDomain, request);
  }

  /**
   * An Async wrapper for ListVpcEndpointsForDomain that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListVpcEndpointsForDomainRequestT = Model::ListVpcEndpointsForDomainRequest>
  void ListVpcEndpointsForDomainAsync(const ListVpcEndpointsForDomainRequestT& request,
                                      const ListVpcEndpointsForDomainResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::ListVpcEndpointsForDomain, request, handler, context);
  }

  /**
   * <p>Allows you to purchase Amazon OpenSearch Service Reserved
   * Instances.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/PurchaseReservedInstanceOffering">AWS
   * API Reference</a></p>
   */
  virtual Model::PurchaseReservedInstanceOfferingOutcome PurchaseReservedInstanceOffering(
      const Model::PurchaseReservedInstanceOfferingRequest& request) const;

  /**
   * A Callable wrapper for PurchaseReservedInstanceOffering that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename PurchaseReservedInstanceOfferingRequestT = Model::PurchaseReservedInstanceOfferingRequest>
  Model::PurchaseReservedInstanceOfferingOutcomeCallable PurchaseReservedInstanceOfferingCallable(
      const PurchaseReservedInstanceOfferingRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::PurchaseReservedInstanceOffering, request);
  }

  /**
   * An Async wrapper for PurchaseReservedInstanceOffering that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename PurchaseReservedInstanceOfferingRequestT = Model::PurchaseReservedInstanceOfferingRequest>
  void PurchaseReservedInstanceOfferingAsync(const PurchaseReservedInstanceOfferingRequestT& request,
                                             const PurchaseReservedInstanceOfferingResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::PurchaseReservedInstanceOffering, request, handler, context);
  }

  /**
   * <p>Sets the default application to the application with the specified ARN.</p>
   * <p> To remove the default application, use the
   * <code>GetDefaultApplicationSetting</code> operation to get the current default
   * and then call the <code>PutDefaultApplicationSetting</code> with the current
   * applications ARN and the <code>setAsDefault</code> parameter set to
   * <code>false</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/PutDefaultApplicationSetting">AWS
   * API Reference</a></p>
   */
  virtual Model::PutDefaultApplicationSettingOutcome PutDefaultApplicationSetting(
      const Model::PutDefaultApplicationSettingRequest& request) const;

  /**
   * A Callable wrapper for PutDefaultApplicationSetting that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename PutDefaultApplicationSettingRequestT = Model::PutDefaultApplicationSettingRequest>
  Model::PutDefaultApplicationSettingOutcomeCallable PutDefaultApplicationSettingCallable(
      const PutDefaultApplicationSettingRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::PutDefaultApplicationSetting, request);
  }

  /**
   * An Async wrapper for PutDefaultApplicationSetting that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutDefaultApplicationSettingRequestT = Model::PutDefaultApplicationSettingRequest>
  void PutDefaultApplicationSettingAsync(const PutDefaultApplicationSettingRequestT& request,
                                         const PutDefaultApplicationSettingResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::PutDefaultApplicationSetting, request, handler, context);
  }

  /**
   * <p>Registers a capability for an OpenSearch UI application. Use this operation
   * to enable specific capabilities, such as AI features, for a given application.
   * The capability configuration defines the type and settings of the capability to
   * register. For more information about the AI features, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/application-ai-assistant.html">Agentic
   * AI for OpenSearch UI</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/RegisterCapability">AWS
   * API Reference</a></p>
   */
  virtual Model::RegisterCapabilityOutcome RegisterCapability(const Model::RegisterCapabilityRequest& request) const;

  /**
   * A Callable wrapper for RegisterCapability that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RegisterCapabilityRequestT = Model::RegisterCapabilityRequest>
  Model::RegisterCapabilityOutcomeCallable RegisterCapabilityCallable(const RegisterCapabilityRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::RegisterCapability, request);
  }

  /**
   * An Async wrapper for RegisterCapability that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RegisterCapabilityRequestT = Model::RegisterCapabilityRequest>
  void RegisterCapabilityAsync(const RegisterCapabilityRequestT& request, const RegisterCapabilityResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::RegisterCapability, request, handler, context);
  }

  /**
   * <p>Allows the remote Amazon OpenSearch Service domain owner to reject an inbound
   * cross-cluster connection request.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/RejectInboundConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::RejectInboundConnectionOutcome RejectInboundConnection(const Model::RejectInboundConnectionRequest& request) const;

  /**
   * A Callable wrapper for RejectInboundConnection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RejectInboundConnectionRequestT = Model::RejectInboundConnectionRequest>
  Model::RejectInboundConnectionOutcomeCallable RejectInboundConnectionCallable(const RejectInboundConnectionRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::RejectInboundConnection, request);
  }

  /**
   * An Async wrapper for RejectInboundConnection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RejectInboundConnectionRequestT = Model::RejectInboundConnectionRequest>
  void RejectInboundConnectionAsync(const RejectInboundConnectionRequestT& request,
                                    const RejectInboundConnectionResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::RejectInboundConnection, request, handler, context);
  }

  /**
   * <p>Stops replicating a domain to its peer. Replication ends for both domains,
   * and each domain keeps the data it holds at that point. Neither domain is
   * deleted.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/RemoveReplicationPeer">AWS
   * API Reference</a></p>
   */
  virtual Model::RemoveReplicationPeerOutcome RemoveReplicationPeer(const Model::RemoveReplicationPeerRequest& request) const;

  /**
   * A Callable wrapper for RemoveReplicationPeer that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RemoveReplicationPeerRequestT = Model::RemoveReplicationPeerRequest>
  Model::RemoveReplicationPeerOutcomeCallable RemoveReplicationPeerCallable(const RemoveReplicationPeerRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::RemoveReplicationPeer, request);
  }

  /**
   * An Async wrapper for RemoveReplicationPeer that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RemoveReplicationPeerRequestT = Model::RemoveReplicationPeerRequest>
  void RemoveReplicationPeerAsync(const RemoveReplicationPeerRequestT& request, const RemoveReplicationPeerResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::RemoveReplicationPeer, request, handler, context);
  }

  /**
   * <p>Removes the specified set of tags from an Amazon OpenSearch Service domain,
   * data source, or application. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/managedomains.html#managedomains-awsresorcetagging">
   * Tagging Amazon OpenSearch Service resources</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/RemoveTags">AWS
   * API Reference</a></p>
   */
  virtual Model::RemoveTagsOutcome RemoveTags(const Model::RemoveTagsRequest& request) const;

  /**
   * A Callable wrapper for RemoveTags that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename RemoveTagsRequestT = Model::RemoveTagsRequest>
  Model::RemoveTagsOutcomeCallable RemoveTagsCallable(const RemoveTagsRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::RemoveTags, request);
  }

  /**
   * An Async wrapper for RemoveTags that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename RemoveTagsRequestT = Model::RemoveTagsRequest>
  void RemoveTagsAsync(const RemoveTagsRequestT& request, const RemoveTagsResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::RemoveTags, request, handler, context);
  }

  /**
   * <p>Revokes access to an Amazon OpenSearch Service domain that was provided
   * through an interface VPC endpoint.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/RevokeVpcEndpointAccess">AWS
   * API Reference</a></p>
   */
  virtual Model::RevokeVpcEndpointAccessOutcome RevokeVpcEndpointAccess(const Model::RevokeVpcEndpointAccessRequest& request) const;

  /**
   * A Callable wrapper for RevokeVpcEndpointAccess that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RevokeVpcEndpointAccessRequestT = Model::RevokeVpcEndpointAccessRequest>
  Model::RevokeVpcEndpointAccessOutcomeCallable RevokeVpcEndpointAccessCallable(const RevokeVpcEndpointAccessRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::RevokeVpcEndpointAccess, request);
  }

  /**
   * An Async wrapper for RevokeVpcEndpointAccess that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RevokeVpcEndpointAccessRequestT = Model::RevokeVpcEndpointAccessRequest>
  void RevokeVpcEndpointAccessAsync(const RevokeVpcEndpointAccessRequestT& request,
                                    const RevokeVpcEndpointAccessResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::RevokeVpcEndpointAccess, request, handler, context);
  }

  /**
   * <p>Rolls back a service software update for a domain to the previous version.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/service-software.html">Service
   * software updates in Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/RollbackServiceSoftwareUpdate">AWS
   * API Reference</a></p>
   */
  virtual Model::RollbackServiceSoftwareUpdateOutcome RollbackServiceSoftwareUpdate(
      const Model::RollbackServiceSoftwareUpdateRequest& request) const;

  /**
   * A Callable wrapper for RollbackServiceSoftwareUpdate that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename RollbackServiceSoftwareUpdateRequestT = Model::RollbackServiceSoftwareUpdateRequest>
  Model::RollbackServiceSoftwareUpdateOutcomeCallable RollbackServiceSoftwareUpdateCallable(
      const RollbackServiceSoftwareUpdateRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::RollbackServiceSoftwareUpdate, request);
  }

  /**
   * An Async wrapper for RollbackServiceSoftwareUpdate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RollbackServiceSoftwareUpdateRequestT = Model::RollbackServiceSoftwareUpdateRequest>
  void RollbackServiceSoftwareUpdateAsync(const RollbackServiceSoftwareUpdateRequestT& request,
                                          const RollbackServiceSoftwareUpdateResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::RollbackServiceSoftwareUpdate, request, handler, context);
  }

  /**
   * <p>Starts the node maintenance process on the data node. These processes can
   * include a node reboot, an Opensearch or Elasticsearch process restart, or a
   * Dashboard or Kibana restart.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/StartDomainMaintenance">AWS
   * API Reference</a></p>
   */
  virtual Model::StartDomainMaintenanceOutcome StartDomainMaintenance(const Model::StartDomainMaintenanceRequest& request) const;

  /**
   * A Callable wrapper for StartDomainMaintenance that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartDomainMaintenanceRequestT = Model::StartDomainMaintenanceRequest>
  Model::StartDomainMaintenanceOutcomeCallable StartDomainMaintenanceCallable(const StartDomainMaintenanceRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::StartDomainMaintenance, request);
  }

  /**
   * An Async wrapper for StartDomainMaintenance that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartDomainMaintenanceRequestT = Model::StartDomainMaintenanceRequest>
  void StartDomainMaintenanceAsync(const StartDomainMaintenanceRequestT& request,
                                   const StartDomainMaintenanceResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::StartDomainMaintenance, request, handler, context);
  }

  /**
   * <p>Initiates a migration job to migrate saved objects from a data source to an
   * Amazon OpenSearch Service application workspace. Saved objects include
   * dashboards, visualizations, index patterns, and searches. You can specify export
   * filters to control the scope of the migration and a conflict resolution strategy
   * for handling existing objects in the target workspace.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/StartMigration">AWS
   * API Reference</a></p>
   */
  virtual Model::StartMigrationOutcome StartMigration(const Model::StartMigrationRequest& request) const;

  /**
   * A Callable wrapper for StartMigration that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartMigrationRequestT = Model::StartMigrationRequest>
  Model::StartMigrationOutcomeCallable StartMigrationCallable(const StartMigrationRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::StartMigration, request);
  }

  /**
   * An Async wrapper for StartMigration that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartMigrationRequestT = Model::StartMigrationRequest>
  void StartMigrationAsync(const StartMigrationRequestT& request, const StartMigrationResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::StartMigration, request, handler, context);
  }

  /**
   * <p>Schedules a service software update for an Amazon OpenSearch Service domain.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/service-software.html">Service
   * software updates in Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/StartServiceSoftwareUpdate">AWS
   * API Reference</a></p>
   */
  virtual Model::StartServiceSoftwareUpdateOutcome StartServiceSoftwareUpdate(
      const Model::StartServiceSoftwareUpdateRequest& request) const;

  /**
   * A Callable wrapper for StartServiceSoftwareUpdate that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename StartServiceSoftwareUpdateRequestT = Model::StartServiceSoftwareUpdateRequest>
  Model::StartServiceSoftwareUpdateOutcomeCallable StartServiceSoftwareUpdateCallable(
      const StartServiceSoftwareUpdateRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::StartServiceSoftwareUpdate, request);
  }

  /**
   * An Async wrapper for StartServiceSoftwareUpdate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartServiceSoftwareUpdateRequestT = Model::StartServiceSoftwareUpdateRequest>
  void StartServiceSoftwareUpdateAsync(const StartServiceSoftwareUpdateRequestT& request,
                                       const StartServiceSoftwareUpdateResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::StartServiceSoftwareUpdate, request, handler, context);
  }

  /**
   * <p>Promotes a secondary domain to primary, coordinating with the current primary
   * so that no writes are lost. Use this operation for planned role changes, such as
   * testing your recovery procedure or moving write traffic to another Region.</p>
   * <p>Call this operation in the Region of the domain you want to promote. If the
   * current primary is unreachable, use the <code>FailoverReplication</code>
   * operation instead.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/SwitchoverReplication">AWS
   * API Reference</a></p>
   */
  virtual Model::SwitchoverReplicationOutcome SwitchoverReplication(const Model::SwitchoverReplicationRequest& request) const;

  /**
   * A Callable wrapper for SwitchoverReplication that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename SwitchoverReplicationRequestT = Model::SwitchoverReplicationRequest>
  Model::SwitchoverReplicationOutcomeCallable SwitchoverReplicationCallable(const SwitchoverReplicationRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::SwitchoverReplication, request);
  }

  /**
   * An Async wrapper for SwitchoverReplication that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename SwitchoverReplicationRequestT = Model::SwitchoverReplicationRequest>
  void SwitchoverReplicationAsync(const SwitchoverReplicationRequestT& request, const SwitchoverReplicationResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::SwitchoverReplication, request, handler, context);
  }

  /**
   * <p>Updates the configuration and settings of an existing OpenSearch
   * application.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/UpdateApplication">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateApplicationOutcome UpdateApplication(const Model::UpdateApplicationRequest& request) const;

  /**
   * A Callable wrapper for UpdateApplication that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateApplicationRequestT = Model::UpdateApplicationRequest>
  Model::UpdateApplicationOutcomeCallable UpdateApplicationCallable(const UpdateApplicationRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::UpdateApplication, request);
  }

  /**
   * An Async wrapper for UpdateApplication that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateApplicationRequestT = Model::UpdateApplicationRequest>
  void UpdateApplicationAsync(const UpdateApplicationRequestT& request, const UpdateApplicationResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::UpdateApplication, request, handler, context);
  }

  /**
   * <p>Manages a cloned blue/green upgrade that is in progress on a domain. Use it
   * to shift a percentage of search traffic to the cloned cluster, to cut over to
   * the cloned cluster or back to the primary cluster, or to change the retention
   * period. Specify exactly one of <code>TrafficSplitOptions</code>,
   * <code>CutoverOptions</code>, or <code>RetentionOptions</code> in each
   * request.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/UpdateClone">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateCloneOutcome UpdateClone(const Model::UpdateCloneRequest& request) const;

  /**
   * A Callable wrapper for UpdateClone that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateCloneRequestT = Model::UpdateCloneRequest>
  Model::UpdateCloneOutcomeCallable UpdateCloneCallable(const UpdateCloneRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::UpdateClone, request);
  }

  /**
   * An Async wrapper for UpdateClone that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateCloneRequestT = Model::UpdateCloneRequest>
  void UpdateCloneAsync(const UpdateCloneRequestT& request, const UpdateCloneResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::UpdateClone, request, handler, context);
  }

  /**
   * <p>Updates a direct-query data source. For more information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/direct-query-s3-creating.html">Working
   * with Amazon OpenSearch Service data source integrations with Amazon
   * S3</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/UpdateDataSource">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateDataSourceOutcome UpdateDataSource(const Model::UpdateDataSourceRequest& request) const;

  /**
   * A Callable wrapper for UpdateDataSource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateDataSourceRequestT = Model::UpdateDataSourceRequest>
  Model::UpdateDataSourceOutcomeCallable UpdateDataSourceCallable(const UpdateDataSourceRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::UpdateDataSource, request);
  }

  /**
   * An Async wrapper for UpdateDataSource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateDataSourceRequestT = Model::UpdateDataSourceRequest>
  void UpdateDataSourceAsync(const UpdateDataSourceRequestT& request, const UpdateDataSourceResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::UpdateDataSource, request, handler, context);
  }

  /**
   * <p> Updates the configuration or properties of an existing direct query data
   * source in Amazon OpenSearch Service. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/UpdateDirectQueryDataSource">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateDirectQueryDataSourceOutcome UpdateDirectQueryDataSource(
      const Model::UpdateDirectQueryDataSourceRequest& request) const;

  /**
   * A Callable wrapper for UpdateDirectQueryDataSource that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateDirectQueryDataSourceRequestT = Model::UpdateDirectQueryDataSourceRequest>
  Model::UpdateDirectQueryDataSourceOutcomeCallable UpdateDirectQueryDataSourceCallable(
      const UpdateDirectQueryDataSourceRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::UpdateDirectQueryDataSource, request);
  }

  /**
   * An Async wrapper for UpdateDirectQueryDataSource that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateDirectQueryDataSourceRequestT = Model::UpdateDirectQueryDataSourceRequest>
  void UpdateDirectQueryDataSourceAsync(const UpdateDirectQueryDataSourceRequestT& request,
                                        const UpdateDirectQueryDataSourceResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::UpdateDirectQueryDataSource, request, handler, context);
  }

  /**
   * <p>Modifies the cluster configuration of the specified Amazon OpenSearch Service
   * domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/UpdateDomainConfig">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateDomainConfigOutcome UpdateDomainConfig(const Model::UpdateDomainConfigRequest& request) const;

  /**
   * A Callable wrapper for UpdateDomainConfig that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateDomainConfigRequestT = Model::UpdateDomainConfigRequest>
  Model::UpdateDomainConfigOutcomeCallable UpdateDomainConfigCallable(const UpdateDomainConfigRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::UpdateDomainConfig, request);
  }

  /**
   * An Async wrapper for UpdateDomainConfig that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateDomainConfigRequestT = Model::UpdateDomainConfigRequest>
  void UpdateDomainConfigAsync(const UpdateDomainConfigRequestT& request, const UpdateDomainConfigResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::UpdateDomainConfig, request, handler, context);
  }

  /**
   * <p>Updates an existing OpenSearch index schema and semantic enrichment
   * configuration. This operation allows modification of field mappings and semantic
   * search settings for text fields. Changes to semantic enrichment configuration
   * will apply to newly ingested documents.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/UpdateIndex">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateIndexOutcome UpdateIndex(const Model::UpdateIndexRequest& request) const;

  /**
   * A Callable wrapper for UpdateIndex that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateIndexRequestT = Model::UpdateIndexRequest>
  Model::UpdateIndexOutcomeCallable UpdateIndexCallable(const UpdateIndexRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::UpdateIndex, request);
  }

  /**
   * An Async wrapper for UpdateIndex that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateIndexRequestT = Model::UpdateIndexRequest>
  void UpdateIndexAsync(const UpdateIndexRequestT& request, const UpdateIndexResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::UpdateIndex, request, handler, context);
  }

  /**
   * <p>Updates a package for use with Amazon OpenSearch Service domains. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/custom-packages.html">Custom
   * packages for Amazon OpenSearch Service</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/UpdatePackage">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdatePackageOutcome UpdatePackage(const Model::UpdatePackageRequest& request) const;

  /**
   * A Callable wrapper for UpdatePackage that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdatePackageRequestT = Model::UpdatePackageRequest>
  Model::UpdatePackageOutcomeCallable UpdatePackageCallable(const UpdatePackageRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::UpdatePackage, request);
  }

  /**
   * An Async wrapper for UpdatePackage that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdatePackageRequestT = Model::UpdatePackageRequest>
  void UpdatePackageAsync(const UpdatePackageRequestT& request, const UpdatePackageResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::UpdatePackage, request, handler, context);
  }

  /**
   * <p>Updates the scope of a package. Scope of the package defines users who can
   * view and associate a package.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/UpdatePackageScope">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdatePackageScopeOutcome UpdatePackageScope(const Model::UpdatePackageScopeRequest& request) const;

  /**
   * A Callable wrapper for UpdatePackageScope that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdatePackageScopeRequestT = Model::UpdatePackageScopeRequest>
  Model::UpdatePackageScopeOutcomeCallable UpdatePackageScopeCallable(const UpdatePackageScopeRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::UpdatePackageScope, request);
  }

  /**
   * An Async wrapper for UpdatePackageScope that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdatePackageScopeRequestT = Model::UpdatePackageScopeRequest>
  void UpdatePackageScopeAsync(const UpdatePackageScopeRequestT& request, const UpdatePackageScopeResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::UpdatePackageScope, request, handler, context);
  }

  /**
   * <p>Reschedules a planned domain configuration change for a later time. This
   * change can be a scheduled <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/service-software.html">service
   * software update</a> or a <a
   * href="https://docs.aws.amazon.com/opensearch-service/latest/developerguide/auto-tune.html#auto-tune-types">blue/green
   * Auto-Tune enhancement</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/UpdateScheduledAction">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateScheduledActionOutcome UpdateScheduledAction(const Model::UpdateScheduledActionRequest& request) const;

  /**
   * A Callable wrapper for UpdateScheduledAction that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateScheduledActionRequestT = Model::UpdateScheduledActionRequest>
  Model::UpdateScheduledActionOutcomeCallable UpdateScheduledActionCallable(const UpdateScheduledActionRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::UpdateScheduledAction, request);
  }

  /**
   * An Async wrapper for UpdateScheduledAction that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateScheduledActionRequestT = Model::UpdateScheduledActionRequest>
  void UpdateScheduledActionAsync(const UpdateScheduledActionRequestT& request, const UpdateScheduledActionResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::UpdateScheduledAction, request, handler, context);
  }

  /**
   * <p>Modifies an Amazon OpenSearch Service-managed interface VPC
   * endpoint.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/UpdateVpcEndpoint">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateVpcEndpointOutcome UpdateVpcEndpoint(const Model::UpdateVpcEndpointRequest& request) const;

  /**
   * A Callable wrapper for UpdateVpcEndpoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateVpcEndpointRequestT = Model::UpdateVpcEndpointRequest>
  Model::UpdateVpcEndpointOutcomeCallable UpdateVpcEndpointCallable(const UpdateVpcEndpointRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::UpdateVpcEndpoint, request);
  }

  /**
   * An Async wrapper for UpdateVpcEndpoint that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateVpcEndpointRequestT = Model::UpdateVpcEndpointRequest>
  void UpdateVpcEndpointAsync(const UpdateVpcEndpointRequestT& request, const UpdateVpcEndpointResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::UpdateVpcEndpoint, request, handler, context);
  }

  /**
   * <p>Allows you to either upgrade your Amazon OpenSearch Service domain or perform
   * an upgrade eligibility check to a compatible version of OpenSearch or
   * Elasticsearch.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/opensearch-2021-01-01/UpgradeDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::UpgradeDomainOutcome UpgradeDomain(const Model::UpgradeDomainRequest& request) const;

  /**
   * A Callable wrapper for UpgradeDomain that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpgradeDomainRequestT = Model::UpgradeDomainRequest>
  Model::UpgradeDomainOutcomeCallable UpgradeDomainCallable(const UpgradeDomainRequestT& request) const {
    return SubmitCallable(&OpenSearchServiceClient::UpgradeDomain, request);
  }

  /**
   * An Async wrapper for UpgradeDomain that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpgradeDomainRequestT = Model::UpgradeDomainRequest>
  void UpgradeDomainAsync(const UpgradeDomainRequestT& request, const UpgradeDomainResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&OpenSearchServiceClient::UpgradeDomain, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<OpenSearchServiceEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<OpenSearchServiceClient>;
  void init(const OpenSearchServiceClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, OpenSearchServiceError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  OpenSearchServiceClientConfiguration m_clientConfiguration;
  std::shared_ptr<OpenSearchServiceEndpointProviderBase> m_endpointProvider;
};

}  // namespace OpenSearchService
}  // namespace Aws
