/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalPaginationBase.h>
#include <aws/backup-external/BackupExternalServiceClientModel.h>
#include <aws/backup-external/BackupExternalWaiter.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

namespace Aws {
namespace BackupExternal {
/**
 * <p>Provides operations to manage appliances, resource providers, and resource
 * targets in AWS Backup External.</p>
 */
class AWS_BACKUPEXTERNAL_API BackupExternalClient : public Aws::Client::AWSJsonClient,
                                                    public Aws::Client::ClientWithAsyncTemplateMethods<BackupExternalClient>,
                                                    public BackupExternalPaginationBase<BackupExternalClient>,
                                                    public BackupExternalWaiter<BackupExternalClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef BackupExternalClientConfiguration ClientConfigurationType;
  typedef BackupExternalEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  BackupExternalClient(const Aws::BackupExternal::BackupExternalClientConfiguration& clientConfiguration =
                           Aws::BackupExternal::BackupExternalClientConfiguration(),
                       std::shared_ptr<BackupExternalEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  BackupExternalClient(const Aws::Auth::AWSCredentials& credentials,
                       std::shared_ptr<BackupExternalEndpointProviderBase> endpointProvider = nullptr,
                       const Aws::BackupExternal::BackupExternalClientConfiguration& clientConfiguration =
                           Aws::BackupExternal::BackupExternalClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  BackupExternalClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                       std::shared_ptr<BackupExternalEndpointProviderBase> endpointProvider = nullptr,
                       const Aws::BackupExternal::BackupExternalClientConfiguration& clientConfiguration =
                           Aws::BackupExternal::BackupExternalClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  BackupExternalClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  BackupExternalClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  BackupExternalClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                       const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~BackupExternalClient();

  /**
   * <p>Associates a disk with the specified appliance node for data or metadata
   * storage.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/AssociateDisk">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateDiskOutcome AssociateDisk(const Model::AssociateDiskRequest& request) const;

  /**
   * A Callable wrapper for AssociateDisk that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename AssociateDiskRequestT = Model::AssociateDiskRequest>
  Model::AssociateDiskOutcomeCallable AssociateDiskCallable(const AssociateDiskRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::AssociateDisk, request);
  }

  /**
   * An Async wrapper for AssociateDisk that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename AssociateDiskRequestT = Model::AssociateDiskRequest>
  void AssociateDiskAsync(const AssociateDiskRequestT& request, const AssociateDiskResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::AssociateDisk, request, handler, context);
  }

  /**
   * <p>Creates an appliance with the specified network configuration and returns its
   * activation information.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/CreateAppliance">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateApplianceOutcome CreateAppliance(const Model::CreateApplianceRequest& request) const;

  /**
   * A Callable wrapper for CreateAppliance that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateApplianceRequestT = Model::CreateApplianceRequest>
  Model::CreateApplianceOutcomeCallable CreateApplianceCallable(const CreateApplianceRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::CreateAppliance, request);
  }

  /**
   * An Async wrapper for CreateAppliance that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateApplianceRequestT = Model::CreateApplianceRequest>
  void CreateApplianceAsync(const CreateApplianceRequestT& request, const CreateApplianceResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::CreateAppliance, request, handler, context);
  }

  /**
   * <p>Creates a resource provider on the specified appliance with configuration for
   * the provider and its resource targets.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/CreateResourceProvider">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateResourceProviderOutcome CreateResourceProvider(const Model::CreateResourceProviderRequest& request) const;

  /**
   * A Callable wrapper for CreateResourceProvider that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateResourceProviderRequestT = Model::CreateResourceProviderRequest>
  Model::CreateResourceProviderOutcomeCallable CreateResourceProviderCallable(const CreateResourceProviderRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::CreateResourceProvider, request);
  }

  /**
   * An Async wrapper for CreateResourceProvider that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateResourceProviderRequestT = Model::CreateResourceProviderRequest>
  void CreateResourceProviderAsync(const CreateResourceProviderRequestT& request,
                                   const CreateResourceProviderResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::CreateResourceProvider, request, handler, context);
  }

  /**
   * <p>Deletes the specified appliance.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/DeleteAppliance">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteApplianceOutcome DeleteAppliance(const Model::DeleteApplianceRequest& request) const;

  /**
   * A Callable wrapper for DeleteAppliance that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteApplianceRequestT = Model::DeleteApplianceRequest>
  Model::DeleteApplianceOutcomeCallable DeleteApplianceCallable(const DeleteApplianceRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::DeleteAppliance, request);
  }

  /**
   * An Async wrapper for DeleteAppliance that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteApplianceRequestT = Model::DeleteApplianceRequest>
  void DeleteApplianceAsync(const DeleteApplianceRequestT& request, const DeleteApplianceResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::DeleteAppliance, request, handler, context);
  }

  /**
   * <p>Deletes the specified node from an appliance.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/DeleteNode">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteNodeOutcome DeleteNode(const Model::DeleteNodeRequest& request) const;

  /**
   * A Callable wrapper for DeleteNode that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteNodeRequestT = Model::DeleteNodeRequest>
  Model::DeleteNodeOutcomeCallable DeleteNodeCallable(const DeleteNodeRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::DeleteNode, request);
  }

  /**
   * An Async wrapper for DeleteNode that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteNodeRequestT = Model::DeleteNodeRequest>
  void DeleteNodeAsync(const DeleteNodeRequestT& request, const DeleteNodeResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::DeleteNode, request, handler, context);
  }

  /**
   * <p>Deletes the specified resource provider.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/DeleteResourceProvider">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteResourceProviderOutcome DeleteResourceProvider(const Model::DeleteResourceProviderRequest& request) const;

  /**
   * A Callable wrapper for DeleteResourceProvider that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteResourceProviderRequestT = Model::DeleteResourceProviderRequest>
  Model::DeleteResourceProviderOutcomeCallable DeleteResourceProviderCallable(const DeleteResourceProviderRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::DeleteResourceProvider, request);
  }

  /**
   * An Async wrapper for DeleteResourceProvider that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteResourceProviderRequestT = Model::DeleteResourceProviderRequest>
  void DeleteResourceProviderAsync(const DeleteResourceProviderRequestT& request,
                                   const DeleteResourceProviderResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::DeleteResourceProvider, request, handler, context);
  }

  /**
   * <p>Deletes the specified resource target.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/DeleteResourceTarget">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteResourceTargetOutcome DeleteResourceTarget(const Model::DeleteResourceTargetRequest& request) const;

  /**
   * A Callable wrapper for DeleteResourceTarget that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteResourceTargetRequestT = Model::DeleteResourceTargetRequest>
  Model::DeleteResourceTargetOutcomeCallable DeleteResourceTargetCallable(const DeleteResourceTargetRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::DeleteResourceTarget, request);
  }

  /**
   * An Async wrapper for DeleteResourceTarget that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteResourceTargetRequestT = Model::DeleteResourceTargetRequest>
  void DeleteResourceTargetAsync(const DeleteResourceTargetRequestT& request, const DeleteResourceTargetResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::DeleteResourceTarget, request, handler, context);
  }

  /**
   * <p>Returns activation credentials and image information for the specified
   * appliance.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/GetActivationCredentials">AWS
   * API Reference</a></p>
   */
  virtual Model::GetActivationCredentialsOutcome GetActivationCredentials(const Model::GetActivationCredentialsRequest& request) const;

  /**
   * A Callable wrapper for GetActivationCredentials that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetActivationCredentialsRequestT = Model::GetActivationCredentialsRequest>
  Model::GetActivationCredentialsOutcomeCallable GetActivationCredentialsCallable(const GetActivationCredentialsRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::GetActivationCredentials, request);
  }

  /**
   * An Async wrapper for GetActivationCredentials that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetActivationCredentialsRequestT = Model::GetActivationCredentialsRequest>
  void GetActivationCredentialsAsync(const GetActivationCredentialsRequestT& request,
                                     const GetActivationCredentialsResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::GetActivationCredentials, request, handler, context);
  }

  /**
   * <p>Returns the agent installer download URL and version for the specified
   * appliance and platform.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/GetAgentDownload">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgentDownloadOutcome GetAgentDownload(const Model::GetAgentDownloadRequest& request) const;

  /**
   * A Callable wrapper for GetAgentDownload that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAgentDownloadRequestT = Model::GetAgentDownloadRequest>
  Model::GetAgentDownloadOutcomeCallable GetAgentDownloadCallable(const GetAgentDownloadRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::GetAgentDownload, request);
  }

  /**
   * An Async wrapper for GetAgentDownload that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetAgentDownloadRequestT = Model::GetAgentDownloadRequest>
  void GetAgentDownloadAsync(const GetAgentDownloadRequestT& request, const GetAgentDownloadResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::GetAgentDownload, request, handler, context);
  }

  /**
   * <p>Retrieves the current auto-upgrade settings for an appliance.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/GetAgentUpgradeSettings">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgentUpgradeSettingsOutcome GetAgentUpgradeSettings(const Model::GetAgentUpgradeSettingsRequest& request) const;

  /**
   * A Callable wrapper for GetAgentUpgradeSettings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAgentUpgradeSettingsRequestT = Model::GetAgentUpgradeSettingsRequest>
  Model::GetAgentUpgradeSettingsOutcomeCallable GetAgentUpgradeSettingsCallable(const GetAgentUpgradeSettingsRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::GetAgentUpgradeSettings, request);
  }

  /**
   * An Async wrapper for GetAgentUpgradeSettings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAgentUpgradeSettingsRequestT = Model::GetAgentUpgradeSettingsRequest>
  void GetAgentUpgradeSettingsAsync(const GetAgentUpgradeSettingsRequestT& request,
                                    const GetAgentUpgradeSettingsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::GetAgentUpgradeSettings, request, handler, context);
  }

  /**
   * <p>Returns the configuration and status of the specified appliance. To retrieve
   * the nodes belonging to the appliance, use ListNodes.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/GetAppliance">AWS
   * API Reference</a></p>
   */
  virtual Model::GetApplianceOutcome GetAppliance(const Model::GetApplianceRequest& request) const;

  /**
   * A Callable wrapper for GetAppliance that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetApplianceRequestT = Model::GetApplianceRequest>
  Model::GetApplianceOutcomeCallable GetApplianceCallable(const GetApplianceRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::GetAppliance, request);
  }

  /**
   * An Async wrapper for GetAppliance that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetApplianceRequestT = Model::GetApplianceRequest>
  void GetApplianceAsync(const GetApplianceRequestT& request, const GetApplianceResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::GetAppliance, request, handler, context);
  }

  /**
   * <p>Returns appliance sizing recommendations for the specified workloads and
   * projection period.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/GetApplianceSizingRecommendation">AWS
   * API Reference</a></p>
   */
  virtual Model::GetApplianceSizingRecommendationOutcome GetApplianceSizingRecommendation(
      const Model::GetApplianceSizingRecommendationRequest& request) const;

  /**
   * A Callable wrapper for GetApplianceSizingRecommendation that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetApplianceSizingRecommendationRequestT = Model::GetApplianceSizingRecommendationRequest>
  Model::GetApplianceSizingRecommendationOutcomeCallable GetApplianceSizingRecommendationCallable(
      const GetApplianceSizingRecommendationRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::GetApplianceSizingRecommendation, request);
  }

  /**
   * An Async wrapper for GetApplianceSizingRecommendation that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetApplianceSizingRecommendationRequestT = Model::GetApplianceSizingRecommendationRequest>
  void GetApplianceSizingRecommendationAsync(const GetApplianceSizingRecommendationRequestT& request,
                                             const GetApplianceSizingRecommendationResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::GetApplianceSizingRecommendation, request, handler, context);
  }

  /**
   * <p>Returns information about the specified appliance node.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/GetNode">AWS
   * API Reference</a></p>
   */
  virtual Model::GetNodeOutcome GetNode(const Model::GetNodeRequest& request) const;

  /**
   * A Callable wrapper for GetNode that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetNodeRequestT = Model::GetNodeRequest>
  Model::GetNodeOutcomeCallable GetNodeCallable(const GetNodeRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::GetNode, request);
  }

  /**
   * An Async wrapper for GetNode that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetNodeRequestT = Model::GetNodeRequest>
  void GetNodeAsync(const GetNodeRequestT& request, const GetNodeResponseReceivedHandler& handler,
                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::GetNode, request, handler, context);
  }

  /**
   * <p>Returns configuration, metadata, and status information for the specified
   * resource provider.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/GetResourceProvider">AWS
   * API Reference</a></p>
   */
  virtual Model::GetResourceProviderOutcome GetResourceProvider(const Model::GetResourceProviderRequest& request) const;

  /**
   * A Callable wrapper for GetResourceProvider that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetResourceProviderRequestT = Model::GetResourceProviderRequest>
  Model::GetResourceProviderOutcomeCallable GetResourceProviderCallable(const GetResourceProviderRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::GetResourceProvider, request);
  }

  /**
   * An Async wrapper for GetResourceProvider that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetResourceProviderRequestT = Model::GetResourceProviderRequest>
  void GetResourceProviderAsync(const GetResourceProviderRequestT& request, const GetResourceProviderResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::GetResourceProvider, request, handler, context);
  }

  /**
   * <p>Returns configuration, metadata, and status information for the specified
   * resource target.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/GetResourceTarget">AWS
   * API Reference</a></p>
   */
  virtual Model::GetResourceTargetOutcome GetResourceTarget(const Model::GetResourceTargetRequest& request) const;

  /**
   * A Callable wrapper for GetResourceTarget that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetResourceTargetRequestT = Model::GetResourceTargetRequest>
  Model::GetResourceTargetOutcomeCallable GetResourceTargetCallable(const GetResourceTargetRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::GetResourceTarget, request);
  }

  /**
   * An Async wrapper for GetResourceTarget that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetResourceTargetRequestT = Model::GetResourceTargetRequest>
  void GetResourceTargetAsync(const GetResourceTargetRequestT& request, const GetResourceTargetResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::GetResourceTarget, request, handler, context);
  }

  /**
   * <p>Returns a list of appliances. Use the pagination token to retrieve additional
   * results.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ListAppliances">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAppliancesOutcome ListAppliances(const Model::ListAppliancesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAppliances that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListAppliancesRequestT = Model::ListAppliancesRequest>
  Model::ListAppliancesOutcomeCallable ListAppliancesCallable(const ListAppliancesRequestT& request = {}) const {
    return SubmitCallable(&BackupExternalClient::ListAppliances, request);
  }

  /**
   * An Async wrapper for ListAppliances that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListAppliancesRequestT = Model::ListAppliancesRequest>
  void ListAppliancesAsync(const ListAppliancesResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const ListAppliancesRequestT& request = {}) const {
    return SubmitAsync(&BackupExternalClient::ListAppliances, request, handler, context);
  }

  /**
   * <p>Returns a list of disks attached to the specified appliance node. Use the
   * pagination token to retrieve additional results.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ListDisks">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDisksOutcome ListDisks(const Model::ListDisksRequest& request) const;

  /**
   * A Callable wrapper for ListDisks that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListDisksRequestT = Model::ListDisksRequest>
  Model::ListDisksOutcomeCallable ListDisksCallable(const ListDisksRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::ListDisks, request);
  }

  /**
   * An Async wrapper for ListDisks that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListDisksRequestT = Model::ListDisksRequest>
  void ListDisksAsync(const ListDisksRequestT& request, const ListDisksResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::ListDisks, request, handler, context);
  }

  /**
   * <p>Returns a list of nodes belonging to the specified appliance. Use the
   * pagination token to retrieve additional results.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ListNodes">AWS
   * API Reference</a></p>
   */
  virtual Model::ListNodesOutcome ListNodes(const Model::ListNodesRequest& request) const;

  /**
   * A Callable wrapper for ListNodes that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListNodesRequestT = Model::ListNodesRequest>
  Model::ListNodesOutcomeCallable ListNodesCallable(const ListNodesRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::ListNodes, request);
  }

  /**
   * An Async wrapper for ListNodes that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListNodesRequestT = Model::ListNodesRequest>
  void ListNodesAsync(const ListNodesRequestT& request, const ListNodesResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::ListNodes, request, handler, context);
  }

  /**
   * <p>Returns a list of resource providers, optionally filtered by appliance or
   * provider type. Use the pagination token to retrieve additional
   * results.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ListResourceProviders">AWS
   * API Reference</a></p>
   */
  virtual Model::ListResourceProvidersOutcome ListResourceProviders(const Model::ListResourceProvidersRequest& request = {}) const;

  /**
   * A Callable wrapper for ListResourceProviders that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListResourceProvidersRequestT = Model::ListResourceProvidersRequest>
  Model::ListResourceProvidersOutcomeCallable ListResourceProvidersCallable(const ListResourceProvidersRequestT& request = {}) const {
    return SubmitCallable(&BackupExternalClient::ListResourceProviders, request);
  }

  /**
   * An Async wrapper for ListResourceProviders that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListResourceProvidersRequestT = Model::ListResourceProvidersRequest>
  void ListResourceProvidersAsync(const ListResourceProvidersResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const ListResourceProvidersRequestT& request = {}) const {
    return SubmitAsync(&BackupExternalClient::ListResourceProviders, request, handler, context);
  }

  /**
   * <p>Returns a list of resource targets, optionally filtered by resource provider
   * or target type. Use the pagination token to retrieve additional
   * results.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ListResourceTargets">AWS
   * API Reference</a></p>
   */
  virtual Model::ListResourceTargetsOutcome ListResourceTargets(const Model::ListResourceTargetsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListResourceTargets that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListResourceTargetsRequestT = Model::ListResourceTargetsRequest>
  Model::ListResourceTargetsOutcomeCallable ListResourceTargetsCallable(const ListResourceTargetsRequestT& request = {}) const {
    return SubmitCallable(&BackupExternalClient::ListResourceTargets, request);
  }

  /**
   * An Async wrapper for ListResourceTargets that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListResourceTargetsRequestT = Model::ListResourceTargetsRequest>
  void ListResourceTargetsAsync(const ListResourceTargetsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                const ListResourceTargetsRequestT& request = {}) const {
    return SubmitAsync(&BackupExternalClient::ListResourceTargets, request, handler, context);
  }

  /**
   * <p>Returns the tags associated with the specified resource.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ListTags">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsOutcome ListTags(const Model::ListTagsRequest& request) const;

  /**
   * A Callable wrapper for ListTags that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListTagsRequestT = Model::ListTagsRequest>
  Model::ListTagsOutcomeCallable ListTagsCallable(const ListTagsRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::ListTags, request);
  }

  /**
   * An Async wrapper for ListTags that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListTagsRequestT = Model::ListTagsRequest>
  void ListTagsAsync(const ListTagsRequestT& request, const ListTagsResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::ListTags, request, handler, context);
  }

  /**
   * <p>Configures per-appliance daily auto-upgrade settings.</p> <p>When
   * <code>EnableAutoUpgrade</code> is true, <code>StartHourUtc</code> and
   * <code>EndHourUtc</code> are required and define the daily UTC window during
   * which the appliance may be upgraded automatically. The upgrade fires once daily
   * at a random time within the configured window.</p> <p>Validation rules:</p> <ul>
   * <li>If EnableAutoUpgrade=true, StartHourUtc and EndHourUtc MUST both be
   * provided.</li> <li>If EnableAutoUpgrade=false, StartHourUtc and EndHourUtc are
   * ignored.</li> <li>Wrap-around is supported (e.g., StartHourUtc=22, EndHourUtc=4
   * means 10pm-4am UTC).</li> <li>Window must be ≥1 hour (StartHourUtc !=
   * EndHourUtc).</li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/PutAgentUpgradeSettings">AWS
   * API Reference</a></p>
   */
  virtual Model::PutAgentUpgradeSettingsOutcome PutAgentUpgradeSettings(const Model::PutAgentUpgradeSettingsRequest& request) const;

  /**
   * A Callable wrapper for PutAgentUpgradeSettings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutAgentUpgradeSettingsRequestT = Model::PutAgentUpgradeSettingsRequest>
  Model::PutAgentUpgradeSettingsOutcomeCallable PutAgentUpgradeSettingsCallable(const PutAgentUpgradeSettingsRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::PutAgentUpgradeSettings, request);
  }

  /**
   * An Async wrapper for PutAgentUpgradeSettings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutAgentUpgradeSettingsRequestT = Model::PutAgentUpgradeSettingsRequest>
  void PutAgentUpgradeSettingsAsync(const PutAgentUpgradeSettingsRequestT& request,
                                    const PutAgentUpgradeSettingsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::PutAgentUpgradeSettings, request, handler, context);
  }

  /**
   * <p>Starts an agent upgrade for the specified resource provider. Returns the date
   * and time that the upgrade started.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/StartResourceProviderAgentUpgrade">AWS
   * API Reference</a></p>
   */
  virtual Model::StartResourceProviderAgentUpgradeOutcome StartResourceProviderAgentUpgrade(
      const Model::StartResourceProviderAgentUpgradeRequest& request) const;

  /**
   * A Callable wrapper for StartResourceProviderAgentUpgrade that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename StartResourceProviderAgentUpgradeRequestT = Model::StartResourceProviderAgentUpgradeRequest>
  Model::StartResourceProviderAgentUpgradeOutcomeCallable StartResourceProviderAgentUpgradeCallable(
      const StartResourceProviderAgentUpgradeRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::StartResourceProviderAgentUpgrade, request);
  }

  /**
   * An Async wrapper for StartResourceProviderAgentUpgrade that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename StartResourceProviderAgentUpgradeRequestT = Model::StartResourceProviderAgentUpgradeRequest>
  void StartResourceProviderAgentUpgradeAsync(const StartResourceProviderAgentUpgradeRequestT& request,
                                              const StartResourceProviderAgentUpgradeResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::StartResourceProviderAgentUpgrade, request, handler, context);
  }

  /**
   * <p>Starts migration of the specified resource provider to another appliance.
   * Returns the date and time that migration started.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/StartResourceProviderMigration">AWS
   * API Reference</a></p>
   */
  virtual Model::StartResourceProviderMigrationOutcome StartResourceProviderMigration(
      const Model::StartResourceProviderMigrationRequest& request) const;

  /**
   * A Callable wrapper for StartResourceProviderMigration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename StartResourceProviderMigrationRequestT = Model::StartResourceProviderMigrationRequest>
  Model::StartResourceProviderMigrationOutcomeCallable StartResourceProviderMigrationCallable(
      const StartResourceProviderMigrationRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::StartResourceProviderMigration, request);
  }

  /**
   * An Async wrapper for StartResourceProviderMigration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename StartResourceProviderMigrationRequestT = Model::StartResourceProviderMigrationRequest>
  void StartResourceProviderMigrationAsync(const StartResourceProviderMigrationRequestT& request,
                                           const StartResourceProviderMigrationResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::StartResourceProviderMigration, request, handler, context);
  }

  /**
   * <p>Starts synchronization of the resource targets for the specified resource
   * provider. Returns the date and time that synchronization started.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/StartResourceProviderSync">AWS
   * API Reference</a></p>
   */
  virtual Model::StartResourceProviderSyncOutcome StartResourceProviderSync(const Model::StartResourceProviderSyncRequest& request) const;

  /**
   * A Callable wrapper for StartResourceProviderSync that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartResourceProviderSyncRequestT = Model::StartResourceProviderSyncRequest>
  Model::StartResourceProviderSyncOutcomeCallable StartResourceProviderSyncCallable(
      const StartResourceProviderSyncRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::StartResourceProviderSync, request);
  }

  /**
   * An Async wrapper for StartResourceProviderSync that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartResourceProviderSyncRequestT = Model::StartResourceProviderSyncRequest>
  void StartResourceProviderSyncAsync(const StartResourceProviderSyncRequestT& request,
                                      const StartResourceProviderSyncResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::StartResourceProviderSync, request, handler, context);
  }

  /**
   * <p>Adds or updates tags on the specified resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes the specified tags from a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates the name, configuration, or operation mode of the specified
   * appliance.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/UpdateAppliance">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateApplianceOutcome UpdateAppliance(const Model::UpdateApplianceRequest& request) const;

  /**
   * A Callable wrapper for UpdateAppliance that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateApplianceRequestT = Model::UpdateApplianceRequest>
  Model::UpdateApplianceOutcomeCallable UpdateApplianceCallable(const UpdateApplianceRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::UpdateAppliance, request);
  }

  /**
   * An Async wrapper for UpdateAppliance that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateApplianceRequestT = Model::UpdateApplianceRequest>
  void UpdateApplianceAsync(const UpdateApplianceRequestT& request, const UpdateApplianceResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::UpdateAppliance, request, handler, context);
  }

  /**
   * <p>Updates the configuration of the specified resource provider.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/UpdateResourceProvider">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateResourceProviderOutcome UpdateResourceProvider(const Model::UpdateResourceProviderRequest& request) const;

  /**
   * A Callable wrapper for UpdateResourceProvider that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateResourceProviderRequestT = Model::UpdateResourceProviderRequest>
  Model::UpdateResourceProviderOutcomeCallable UpdateResourceProviderCallable(const UpdateResourceProviderRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::UpdateResourceProvider, request);
  }

  /**
   * An Async wrapper for UpdateResourceProvider that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateResourceProviderRequestT = Model::UpdateResourceProviderRequest>
  void UpdateResourceProviderAsync(const UpdateResourceProviderRequestT& request,
                                   const UpdateResourceProviderResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::UpdateResourceProvider, request, handler, context);
  }

  /**
   * <p>Updates the name or backup configuration of the specified resource
   * target.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/UpdateResourceTarget">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateResourceTargetOutcome UpdateResourceTarget(const Model::UpdateResourceTargetRequest& request) const;

  /**
   * A Callable wrapper for UpdateResourceTarget that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateResourceTargetRequestT = Model::UpdateResourceTargetRequest>
  Model::UpdateResourceTargetOutcomeCallable UpdateResourceTargetCallable(const UpdateResourceTargetRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::UpdateResourceTarget, request);
  }

  /**
   * An Async wrapper for UpdateResourceTarget that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateResourceTargetRequestT = Model::UpdateResourceTargetRequest>
  void UpdateResourceTargetAsync(const UpdateResourceTargetRequestT& request, const UpdateResourceTargetResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::UpdateResourceTarget, request, handler, context);
  }

  /**
   * <p>Verifies the specified nodes, which must have a status of
   * <code>PENDING_VERIFICATION</code>, so that they can be added to the appliance.
   * Returns the updated management status of each node.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/VerifyNodes">AWS
   * API Reference</a></p>
   */
  virtual Model::VerifyNodesOutcome VerifyNodes(const Model::VerifyNodesRequest& request) const;

  /**
   * A Callable wrapper for VerifyNodes that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename VerifyNodesRequestT = Model::VerifyNodesRequest>
  Model::VerifyNodesOutcomeCallable VerifyNodesCallable(const VerifyNodesRequestT& request) const {
    return SubmitCallable(&BackupExternalClient::VerifyNodes, request);
  }

  /**
   * An Async wrapper for VerifyNodes that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename VerifyNodesRequestT = Model::VerifyNodesRequest>
  void VerifyNodesAsync(const VerifyNodesRequestT& request, const VerifyNodesResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&BackupExternalClient::VerifyNodes, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<BackupExternalEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<BackupExternalClient>;
  void init(const BackupExternalClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, BackupExternalError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  BackupExternalClientConfiguration m_clientConfiguration;
  std::shared_ptr<BackupExternalEndpointProviderBase> m_endpointProvider;
};

}  // namespace BackupExternal
}  // namespace Aws
