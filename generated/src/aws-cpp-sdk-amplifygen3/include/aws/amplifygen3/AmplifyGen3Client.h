/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3PaginationBase.h>
#include <aws/amplifygen3/AmplifyGen3ServiceClientModel.h>
#include <aws/amplifygen3/AmplifyGen3Waiter.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

namespace Aws {
namespace AmplifyGen3 {
/**
 * <p>Provides API operations to create and manage Amplify Gen 3 apps,
 * environments, deployments, custom domains, integrations, and related
 * resources.</p>
 */
class AWS_AMPLIFYGEN3_API AmplifyGen3Client : public Aws::Client::AWSJsonClient,
                                              public Aws::Client::ClientWithAsyncTemplateMethods<AmplifyGen3Client>,
                                              public AmplifyGen3PaginationBase<AmplifyGen3Client>,
                                              public AmplifyGen3Waiter<AmplifyGen3Client> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef AmplifyGen3ClientConfiguration ClientConfigurationType;
  typedef AmplifyGen3EndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  AmplifyGen3Client(
      const Aws::AmplifyGen3::AmplifyGen3ClientConfiguration& clientConfiguration = Aws::AmplifyGen3::AmplifyGen3ClientConfiguration(),
      std::shared_ptr<AmplifyGen3EndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  AmplifyGen3Client(
      const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<AmplifyGen3EndpointProviderBase> endpointProvider = nullptr,
      const Aws::AmplifyGen3::AmplifyGen3ClientConfiguration& clientConfiguration = Aws::AmplifyGen3::AmplifyGen3ClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  AmplifyGen3Client(
      const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
      std::shared_ptr<AmplifyGen3EndpointProviderBase> endpointProvider = nullptr,
      const Aws::AmplifyGen3::AmplifyGen3ClientConfiguration& clientConfiguration = Aws::AmplifyGen3::AmplifyGen3ClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  AmplifyGen3Client(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  AmplifyGen3Client(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  AmplifyGen3Client(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                    const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~AmplifyGen3Client();

  /**
   * <p>Accepts a deployment for a specific commit from a forked-repository pull
   * request. Each commit must be accepted before it can be deployed to a preview
   * environment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AcceptForkPullRequestDeployment">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptForkPullRequestDeploymentOutcome AcceptForkPullRequestDeployment(
      const Model::AcceptForkPullRequestDeploymentRequest& request) const;

  /**
   * A Callable wrapper for AcceptForkPullRequestDeployment that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename AcceptForkPullRequestDeploymentRequestT = Model::AcceptForkPullRequestDeploymentRequest>
  Model::AcceptForkPullRequestDeploymentOutcomeCallable AcceptForkPullRequestDeploymentCallable(
      const AcceptForkPullRequestDeploymentRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::AcceptForkPullRequestDeployment, request);
  }

  /**
   * An Async wrapper for AcceptForkPullRequestDeployment that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename AcceptForkPullRequestDeploymentRequestT = Model::AcceptForkPullRequestDeploymentRequest>
  void AcceptForkPullRequestDeploymentAsync(const AcceptForkPullRequestDeploymentRequestT& request,
                                            const AcceptForkPullRequestDeploymentResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::AcceptForkPullRequestDeployment, request, handler, context);
  }

  /**
   * <p>Cancels an in-progress gradual rollout for an alias of an environment and
   * returns traffic to the previous deployment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/CancelGradualRollout">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelGradualRolloutOutcome CancelGradualRollout(const Model::CancelGradualRolloutRequest& request) const;

  /**
   * A Callable wrapper for CancelGradualRollout that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CancelGradualRolloutRequestT = Model::CancelGradualRolloutRequest>
  Model::CancelGradualRolloutOutcomeCallable CancelGradualRolloutCallable(const CancelGradualRolloutRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::CancelGradualRollout, request);
  }

  /**
   * An Async wrapper for CancelGradualRollout that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CancelGradualRolloutRequestT = Model::CancelGradualRolloutRequest>
  void CancelGradualRolloutAsync(const CancelGradualRolloutRequestT& request, const CancelGradualRolloutResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::CancelGradualRollout, request, handler, context);
  }

  /**
   * <p>Creates a new Amplify Gen 3 app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/CreateApp">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAppOutcome CreateApp(const Model::CreateAppRequest& request) const;

  /**
   * A Callable wrapper for CreateApp that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateAppRequestT = Model::CreateAppRequest>
  Model::CreateAppOutcomeCallable CreateAppCallable(const CreateAppRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::CreateApp, request);
  }

  /**
   * An Async wrapper for CreateApp that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateAppRequestT = Model::CreateAppRequest>
  void CreateAppAsync(const CreateAppRequestT& request, const CreateAppResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::CreateApp, request, handler, context);
  }

  /**
   * <p>Creates a deployment for an environment of a Gen 3 app.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/CreateDeployment">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateDeploymentOutcome CreateDeployment(const Model::CreateDeploymentRequest& request) const;

  /**
   * A Callable wrapper for CreateDeployment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateDeploymentRequestT = Model::CreateDeploymentRequest>
  Model::CreateDeploymentOutcomeCallable CreateDeploymentCallable(const CreateDeploymentRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::CreateDeployment, request);
  }

  /**
   * An Async wrapper for CreateDeployment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateDeploymentRequestT = Model::CreateDeploymentRequest>
  void CreateDeploymentAsync(const CreateDeploymentRequestT& request, const CreateDeploymentResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::CreateDeployment, request, handler, context);
  }

  /**
   * <p>Creates a domain association that connects a custom domain to a Gen 3
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/CreateDomainAssociation">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateDomainAssociationOutcome CreateDomainAssociation(const Model::CreateDomainAssociationRequest& request) const;

  /**
   * A Callable wrapper for CreateDomainAssociation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateDomainAssociationRequestT = Model::CreateDomainAssociationRequest>
  Model::CreateDomainAssociationOutcomeCallable CreateDomainAssociationCallable(const CreateDomainAssociationRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::CreateDomainAssociation, request);
  }

  /**
   * An Async wrapper for CreateDomainAssociation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateDomainAssociationRequestT = Model::CreateDomainAssociationRequest>
  void CreateDomainAssociationAsync(const CreateDomainAssociationRequestT& request,
                                    const CreateDomainAssociationResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::CreateDomainAssociation, request, handler, context);
  }

  /**
   * <p>Creates an environment for a Gen 3 app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/CreateEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateEnvironmentOutcome CreateEnvironment(const Model::CreateEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for CreateEnvironment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateEnvironmentRequestT = Model::CreateEnvironmentRequest>
  Model::CreateEnvironmentOutcomeCallable CreateEnvironmentCallable(const CreateEnvironmentRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::CreateEnvironment, request);
  }

  /**
   * An Async wrapper for CreateEnvironment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateEnvironmentRequestT = Model::CreateEnvironmentRequest>
  void CreateEnvironmentAsync(const CreateEnvironmentRequestT& request, const CreateEnvironmentResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::CreateEnvironment, request, handler, context);
  }

  /**
   * <p>Creates an integration configuration that makes an external resource
   * available to app environments. Amplify Gen 3 handles IAM permissions and
   * credential management automatically, so there are no role assumptions in your
   * application code.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/CreateIntegrationConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateIntegrationConfigurationOutcome CreateIntegrationConfiguration(
      const Model::CreateIntegrationConfigurationRequest& request) const;

  /**
   * A Callable wrapper for CreateIntegrationConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateIntegrationConfigurationRequestT = Model::CreateIntegrationConfigurationRequest>
  Model::CreateIntegrationConfigurationOutcomeCallable CreateIntegrationConfigurationCallable(
      const CreateIntegrationConfigurationRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::CreateIntegrationConfiguration, request);
  }

  /**
   * An Async wrapper for CreateIntegrationConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename CreateIntegrationConfigurationRequestT = Model::CreateIntegrationConfigurationRequest>
  void CreateIntegrationConfigurationAsync(const CreateIntegrationConfigurationRequestT& request,
                                           const CreateIntegrationConfigurationResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::CreateIntegrationConfiguration, request, handler, context);
  }

  /**
   * <p>Creates a connection between an integration configuration and an
   * environment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/CreateIntegrationConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateIntegrationConnectionOutcome CreateIntegrationConnection(
      const Model::CreateIntegrationConnectionRequest& request) const;

  /**
   * A Callable wrapper for CreateIntegrationConnection that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateIntegrationConnectionRequestT = Model::CreateIntegrationConnectionRequest>
  Model::CreateIntegrationConnectionOutcomeCallable CreateIntegrationConnectionCallable(
      const CreateIntegrationConnectionRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::CreateIntegrationConnection, request);
  }

  /**
   * An Async wrapper for CreateIntegrationConnection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateIntegrationConnectionRequestT = Model::CreateIntegrationConnectionRequest>
  void CreateIntegrationConnectionAsync(const CreateIntegrationConnectionRequestT& request,
                                        const CreateIntegrationConnectionResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::CreateIntegrationConnection, request, handler, context);
  }

  /**
   * <p>Creates a network connector that provides a Gen 3 app with access to a
   * virtual private cloud (VPC).</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/CreateNetworkConnector">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateNetworkConnectorOutcome CreateNetworkConnector(const Model::CreateNetworkConnectorRequest& request) const;

  /**
   * A Callable wrapper for CreateNetworkConnector that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateNetworkConnectorRequestT = Model::CreateNetworkConnectorRequest>
  Model::CreateNetworkConnectorOutcomeCallable CreateNetworkConnectorCallable(const CreateNetworkConnectorRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::CreateNetworkConnector, request);
  }

  /**
   * An Async wrapper for CreateNetworkConnector that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateNetworkConnectorRequestT = Model::CreateNetworkConnectorRequest>
  void CreateNetworkConnectorAsync(const CreateNetworkConnectorRequestT& request,
                                   const CreateNetworkConnectorResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::CreateNetworkConnector, request, handler, context);
  }

  /**
   * <p>Creates a source upload and returns a presigned URL for uploading application
   * source artifacts from .zip files.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/CreateSourceUpload">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateSourceUploadOutcome CreateSourceUpload(const Model::CreateSourceUploadRequest& request) const;

  /**
   * A Callable wrapper for CreateSourceUpload that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateSourceUploadRequestT = Model::CreateSourceUploadRequest>
  Model::CreateSourceUploadOutcomeCallable CreateSourceUploadCallable(const CreateSourceUploadRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::CreateSourceUpload, request);
  }

  /**
   * An Async wrapper for CreateSourceUpload that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateSourceUploadRequestT = Model::CreateSourceUploadRequest>
  void CreateSourceUploadAsync(const CreateSourceUploadRequestT& request, const CreateSourceUploadResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::CreateSourceUpload, request, handler, context);
  }

  /**
   * <p>Deletes an alias for an environment of a Gen 3 app.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteAlias">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAliasOutcome DeleteAlias(const Model::DeleteAliasRequest& request) const;

  /**
   * A Callable wrapper for DeleteAlias that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteAliasRequestT = Model::DeleteAliasRequest>
  Model::DeleteAliasOutcomeCallable DeleteAliasCallable(const DeleteAliasRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteAlias, request);
  }

  /**
   * An Async wrapper for DeleteAlias that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteAliasRequestT = Model::DeleteAliasRequest>
  void DeleteAliasAsync(const DeleteAliasRequestT& request, const DeleteAliasResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteAlias, request, handler, context);
  }

  /**
   * <p>Deletes a Gen 3 app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteApp">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAppOutcome DeleteApp(const Model::DeleteAppRequest& request) const;

  /**
   * A Callable wrapper for DeleteApp that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteAppRequestT = Model::DeleteAppRequest>
  Model::DeleteAppOutcomeCallable DeleteAppCallable(const DeleteAppRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteApp, request);
  }

  /**
   * An Async wrapper for DeleteApp that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteAppRequestT = Model::DeleteAppRequest>
  void DeleteAppAsync(const DeleteAppRequestT& request, const DeleteAppResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteApp, request, handler, context);
  }

  /**
   * <p>Removes the backend from an app. The app remains as a frontend-only app. The
   * request returns after the backend is detached from the app, and the backend and
   * its branches are deleted asynchronously. This permanently deletes the backend's
   * data. If the app has no backend, the request succeeds.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteBackendFromApp">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteBackendFromAppOutcome DeleteBackendFromApp(const Model::DeleteBackendFromAppRequest& request) const;

  /**
   * A Callable wrapper for DeleteBackendFromApp that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteBackendFromAppRequestT = Model::DeleteBackendFromAppRequest>
  Model::DeleteBackendFromAppOutcomeCallable DeleteBackendFromAppCallable(const DeleteBackendFromAppRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteBackendFromApp, request);
  }

  /**
   * An Async wrapper for DeleteBackendFromApp that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteBackendFromAppRequestT = Model::DeleteBackendFromAppRequest>
  void DeleteBackendFromAppAsync(const DeleteBackendFromAppRequestT& request, const DeleteBackendFromAppResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteBackendFromApp, request, handler, context);
  }

  /**
   * <p>Deletes a branch of an environment and its data. The deletion happens
   * asynchronously. You can't delete the production branch. You can delete other
   * branches even while deployments use them.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteBranch">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteBranchOutcome DeleteBranch(const Model::DeleteBranchRequest& request) const;

  /**
   * A Callable wrapper for DeleteBranch that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteBranchRequestT = Model::DeleteBranchRequest>
  Model::DeleteBranchOutcomeCallable DeleteBranchCallable(const DeleteBranchRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteBranch, request);
  }

  /**
   * An Async wrapper for DeleteBranch that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteBranchRequestT = Model::DeleteBranchRequest>
  void DeleteBranchAsync(const DeleteBranchRequestT& request, const DeleteBranchResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteBranch, request, handler, context);
  }

  /**
   * <p>Deletes a deployment for an environment of a Gen 3 app.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteDeployment">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteDeploymentOutcome DeleteDeployment(const Model::DeleteDeploymentRequest& request) const;

  /**
   * A Callable wrapper for DeleteDeployment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteDeploymentRequestT = Model::DeleteDeploymentRequest>
  Model::DeleteDeploymentOutcomeCallable DeleteDeploymentCallable(const DeleteDeploymentRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteDeployment, request);
  }

  /**
   * An Async wrapper for DeleteDeployment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteDeploymentRequestT = Model::DeleteDeploymentRequest>
  void DeleteDeploymentAsync(const DeleteDeploymentRequestT& request, const DeleteDeploymentResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteDeployment, request, handler, context);
  }

  /**
   * <p>Deletes a domain association for a Gen 3 app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteDomainAssociation">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteDomainAssociationOutcome DeleteDomainAssociation(const Model::DeleteDomainAssociationRequest& request) const;

  /**
   * A Callable wrapper for DeleteDomainAssociation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteDomainAssociationRequestT = Model::DeleteDomainAssociationRequest>
  Model::DeleteDomainAssociationOutcomeCallable DeleteDomainAssociationCallable(const DeleteDomainAssociationRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteDomainAssociation, request);
  }

  /**
   * An Async wrapper for DeleteDomainAssociation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteDomainAssociationRequestT = Model::DeleteDomainAssociationRequest>
  void DeleteDomainAssociationAsync(const DeleteDomainAssociationRequestT& request,
                                    const DeleteDomainAssociationResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteDomainAssociation, request, handler, context);
  }

  /**
   * <p>Deletes an environment for a Gen 3 app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteEnvironmentOutcome DeleteEnvironment(const Model::DeleteEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for DeleteEnvironment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteEnvironmentRequestT = Model::DeleteEnvironmentRequest>
  Model::DeleteEnvironmentOutcomeCallable DeleteEnvironmentCallable(const DeleteEnvironmentRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteEnvironment, request);
  }

  /**
   * An Async wrapper for DeleteEnvironment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteEnvironmentRequestT = Model::DeleteEnvironmentRequest>
  void DeleteEnvironmentAsync(const DeleteEnvironmentRequestT& request, const DeleteEnvironmentResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteEnvironment, request, handler, context);
  }

  /**
   * <p>Deletes environment variables for an environment of a Gen 3
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteEnvironmentVariables">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteEnvironmentVariablesOutcome DeleteEnvironmentVariables(
      const Model::DeleteEnvironmentVariablesRequest& request) const;

  /**
   * A Callable wrapper for DeleteEnvironmentVariables that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteEnvironmentVariablesRequestT = Model::DeleteEnvironmentVariablesRequest>
  Model::DeleteEnvironmentVariablesOutcomeCallable DeleteEnvironmentVariablesCallable(
      const DeleteEnvironmentVariablesRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteEnvironmentVariables, request);
  }

  /**
   * An Async wrapper for DeleteEnvironmentVariables that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteEnvironmentVariablesRequestT = Model::DeleteEnvironmentVariablesRequest>
  void DeleteEnvironmentVariablesAsync(const DeleteEnvironmentVariablesRequestT& request,
                                       const DeleteEnvironmentVariablesResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteEnvironmentVariables, request, handler, context);
  }

  /**
   * <p>Deletes a Git connection, so that the service can no longer access
   * repositories through it. This operation doesn't remove the app installation or
   * authorization from your Git provider account. To remove them, use your Git
   * provider's settings. If the connection doesn't exist, the operation succeeds and
   * does nothing.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteGitConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteGitConnectionOutcome DeleteGitConnection(const Model::DeleteGitConnectionRequest& request) const;

  /**
   * A Callable wrapper for DeleteGitConnection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteGitConnectionRequestT = Model::DeleteGitConnectionRequest>
  Model::DeleteGitConnectionOutcomeCallable DeleteGitConnectionCallable(const DeleteGitConnectionRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteGitConnection, request);
  }

  /**
   * An Async wrapper for DeleteGitConnection that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteGitConnectionRequestT = Model::DeleteGitConnectionRequest>
  void DeleteGitConnectionAsync(const DeleteGitConnectionRequestT& request, const DeleteGitConnectionResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteGitConnection, request, handler, context);
  }

  /**
   * <p>Deletes the identity provider configuration for a Gen 3 app.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteIdentityProviderConfig">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteIdentityProviderConfigOutcome DeleteIdentityProviderConfig(
      const Model::DeleteIdentityProviderConfigRequest& request) const;

  /**
   * A Callable wrapper for DeleteIdentityProviderConfig that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteIdentityProviderConfigRequestT = Model::DeleteIdentityProviderConfigRequest>
  Model::DeleteIdentityProviderConfigOutcomeCallable DeleteIdentityProviderConfigCallable(
      const DeleteIdentityProviderConfigRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteIdentityProviderConfig, request);
  }

  /**
   * An Async wrapper for DeleteIdentityProviderConfig that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteIdentityProviderConfigRequestT = Model::DeleteIdentityProviderConfigRequest>
  void DeleteIdentityProviderConfigAsync(const DeleteIdentityProviderConfigRequestT& request,
                                         const DeleteIdentityProviderConfigResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteIdentityProviderConfig, request, handler, context);
  }

  /**
   * <p>Deletes an integration configuration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteIntegrationConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteIntegrationConfigurationOutcome DeleteIntegrationConfiguration(
      const Model::DeleteIntegrationConfigurationRequest& request) const;

  /**
   * A Callable wrapper for DeleteIntegrationConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteIntegrationConfigurationRequestT = Model::DeleteIntegrationConfigurationRequest>
  Model::DeleteIntegrationConfigurationOutcomeCallable DeleteIntegrationConfigurationCallable(
      const DeleteIntegrationConfigurationRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteIntegrationConfiguration, request);
  }

  /**
   * An Async wrapper for DeleteIntegrationConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DeleteIntegrationConfigurationRequestT = Model::DeleteIntegrationConfigurationRequest>
  void DeleteIntegrationConfigurationAsync(const DeleteIntegrationConfigurationRequestT& request,
                                           const DeleteIntegrationConfigurationResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteIntegrationConfiguration, request, handler, context);
  }

  /**
   * <p>Deletes an integration connection.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteIntegrationConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteIntegrationConnectionOutcome DeleteIntegrationConnection(
      const Model::DeleteIntegrationConnectionRequest& request) const;

  /**
   * A Callable wrapper for DeleteIntegrationConnection that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteIntegrationConnectionRequestT = Model::DeleteIntegrationConnectionRequest>
  Model::DeleteIntegrationConnectionOutcomeCallable DeleteIntegrationConnectionCallable(
      const DeleteIntegrationConnectionRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteIntegrationConnection, request);
  }

  /**
   * An Async wrapper for DeleteIntegrationConnection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteIntegrationConnectionRequestT = Model::DeleteIntegrationConnectionRequest>
  void DeleteIntegrationConnectionAsync(const DeleteIntegrationConnectionRequestT& request,
                                        const DeleteIntegrationConnectionResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteIntegrationConnection, request, handler, context);
  }

  /**
   * <p>Deletes a network connector.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteNetworkConnector">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteNetworkConnectorOutcome DeleteNetworkConnector(const Model::DeleteNetworkConnectorRequest& request) const;

  /**
   * A Callable wrapper for DeleteNetworkConnector that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteNetworkConnectorRequestT = Model::DeleteNetworkConnectorRequest>
  Model::DeleteNetworkConnectorOutcomeCallable DeleteNetworkConnectorCallable(const DeleteNetworkConnectorRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteNetworkConnector, request);
  }

  /**
   * An Async wrapper for DeleteNetworkConnector that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteNetworkConnectorRequestT = Model::DeleteNetworkConnectorRequest>
  void DeleteNetworkConnectorAsync(const DeleteNetworkConnectorRequestT& request,
                                   const DeleteNetworkConnectorResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteNetworkConnector, request, handler, context);
  }

  /**
   * <p>Deletes a source upload.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeleteSourceUpload">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteSourceUploadOutcome DeleteSourceUpload(const Model::DeleteSourceUploadRequest& request) const;

  /**
   * A Callable wrapper for DeleteSourceUpload that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteSourceUploadRequestT = Model::DeleteSourceUploadRequest>
  Model::DeleteSourceUploadOutcomeCallable DeleteSourceUploadCallable(const DeleteSourceUploadRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DeleteSourceUpload, request);
  }

  /**
   * An Async wrapper for DeleteSourceUpload that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteSourceUploadRequestT = Model::DeleteSourceUploadRequest>
  void DeleteSourceUploadAsync(const DeleteSourceUploadRequestT& request, const DeleteSourceUploadResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DeleteSourceUpload, request, handler, context);
  }

  /**
   * <p>Disables access control for an environment of a Gen 3 app.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DisableAccessControl">AWS
   * API Reference</a></p>
   */
  virtual Model::DisableAccessControlOutcome DisableAccessControl(const Model::DisableAccessControlRequest& request) const;

  /**
   * A Callable wrapper for DisableAccessControl that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisableAccessControlRequestT = Model::DisableAccessControlRequest>
  Model::DisableAccessControlOutcomeCallable DisableAccessControlCallable(const DisableAccessControlRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::DisableAccessControl, request);
  }

  /**
   * An Async wrapper for DisableAccessControl that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisableAccessControlRequestT = Model::DisableAccessControlRequest>
  void DisableAccessControlAsync(const DisableAccessControlRequestT& request, const DisableAccessControlResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::DisableAccessControl, request, handler, context);
  }

  /**
   * <p>Enables access control for an environment of a Gen 3 app so that only
   * authorized users can access it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnableAccessControl">AWS
   * API Reference</a></p>
   */
  virtual Model::EnableAccessControlOutcome EnableAccessControl(const Model::EnableAccessControlRequest& request) const;

  /**
   * A Callable wrapper for EnableAccessControl that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename EnableAccessControlRequestT = Model::EnableAccessControlRequest>
  Model::EnableAccessControlOutcomeCallable EnableAccessControlCallable(const EnableAccessControlRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::EnableAccessControl, request);
  }

  /**
   * An Async wrapper for EnableAccessControl that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename EnableAccessControlRequestT = Model::EnableAccessControlRequest>
  void EnableAccessControlAsync(const EnableAccessControlRequestT& request, const EnableAccessControlResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::EnableAccessControl, request, handler, context);
  }

  /**
   * <p>Retrieves the access control configuration for an environment of a Gen 3
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetAccessControl">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAccessControlOutcome GetAccessControl(const Model::GetAccessControlRequest& request) const;

  /**
   * A Callable wrapper for GetAccessControl that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAccessControlRequestT = Model::GetAccessControlRequest>
  Model::GetAccessControlOutcomeCallable GetAccessControlCallable(const GetAccessControlRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetAccessControl, request);
  }

  /**
   * An Async wrapper for GetAccessControl that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetAccessControlRequestT = Model::GetAccessControlRequest>
  void GetAccessControlAsync(const GetAccessControlRequestT& request, const GetAccessControlResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetAccessControl, request, handler, context);
  }

  /**
   * <p>Retrieves an alias for an environment of a Gen 3 app.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetAlias">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAliasOutcome GetAlias(const Model::GetAliasRequest& request) const;

  /**
   * A Callable wrapper for GetAlias that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetAliasRequestT = Model::GetAliasRequest>
  Model::GetAliasOutcomeCallable GetAliasCallable(const GetAliasRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetAlias, request);
  }

  /**
   * An Async wrapper for GetAlias that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetAliasRequestT = Model::GetAliasRequest>
  void GetAliasAsync(const GetAliasRequestT& request, const GetAliasResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetAlias, request, handler, context);
  }

  /**
   * <p>Returns an API key for a branch, including the key value. The key value is a
   * credential. Store it securely and don't log it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetApiKey">AWS
   * API Reference</a></p>
   */
  virtual Model::GetApiKeyOutcome GetApiKey(const Model::GetApiKeyRequest& request) const;

  /**
   * A Callable wrapper for GetApiKey that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetApiKeyRequestT = Model::GetApiKeyRequest>
  Model::GetApiKeyOutcomeCallable GetApiKeyCallable(const GetApiKeyRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetApiKey, request);
  }

  /**
   * An Async wrapper for GetApiKey that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetApiKeyRequestT = Model::GetApiKeyRequest>
  void GetApiKeyAsync(const GetApiKeyRequestT& request, const GetApiKeyResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetApiKey, request, handler, context);
  }

  /**
   * <p>Retrieves a Gen 3 app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetApp">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAppOutcome GetApp(const Model::GetAppRequest& request) const;

  /**
   * A Callable wrapper for GetApp that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetAppRequestT = Model::GetAppRequest>
  Model::GetAppOutcomeCallable GetAppCallable(const GetAppRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetApp, request);
  }

  /**
   * An Async wrapper for GetApp that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetAppRequestT = Model::GetAppRequest>
  void GetAppAsync(const GetAppRequestT& request, const GetAppResponseReceivedHandler& handler,
                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetApp, request, handler, context);
  }

  /**
   * <p>Returns information about a branch of an environment.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetBranch">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBranchOutcome GetBranch(const Model::GetBranchRequest& request) const;

  /**
   * A Callable wrapper for GetBranch that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetBranchRequestT = Model::GetBranchRequest>
  Model::GetBranchOutcomeCallable GetBranchCallable(const GetBranchRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetBranch, request);
  }

  /**
   * An Async wrapper for GetBranch that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetBranchRequestT = Model::GetBranchRequest>
  void GetBranchAsync(const GetBranchRequestT& request, const GetBranchResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetBranch, request, handler, context);
  }

  /**
   * <p>Retrieves a deployment for an environment of a Gen 3 app.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetDeployment">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDeploymentOutcome GetDeployment(const Model::GetDeploymentRequest& request) const;

  /**
   * A Callable wrapper for GetDeployment that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetDeploymentRequestT = Model::GetDeploymentRequest>
  Model::GetDeploymentOutcomeCallable GetDeploymentCallable(const GetDeploymentRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetDeployment, request);
  }

  /**
   * An Async wrapper for GetDeployment that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetDeploymentRequestT = Model::GetDeploymentRequest>
  void GetDeploymentAsync(const GetDeploymentRequestT& request, const GetDeploymentResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetDeployment, request, handler, context);
  }

  /**
   * <p>Retrieves a domain association for a Gen 3 app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetDomainAssociation">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDomainAssociationOutcome GetDomainAssociation(const Model::GetDomainAssociationRequest& request) const;

  /**
   * A Callable wrapper for GetDomainAssociation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetDomainAssociationRequestT = Model::GetDomainAssociationRequest>
  Model::GetDomainAssociationOutcomeCallable GetDomainAssociationCallable(const GetDomainAssociationRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetDomainAssociation, request);
  }

  /**
   * An Async wrapper for GetDomainAssociation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetDomainAssociationRequestT = Model::GetDomainAssociationRequest>
  void GetDomainAssociationAsync(const GetDomainAssociationRequestT& request, const GetDomainAssociationResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetDomainAssociation, request, handler, context);
  }

  /**
   * <p>Retrieves a signed URL you can use to configure DNS for a custom domain
   * through a supported registrar.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetDomainConnectUrl">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDomainConnectUrlOutcome GetDomainConnectUrl(const Model::GetDomainConnectUrlRequest& request) const;

  /**
   * A Callable wrapper for GetDomainConnectUrl that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetDomainConnectUrlRequestT = Model::GetDomainConnectUrlRequest>
  Model::GetDomainConnectUrlOutcomeCallable GetDomainConnectUrlCallable(const GetDomainConnectUrlRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetDomainConnectUrl, request);
  }

  /**
   * An Async wrapper for GetDomainConnectUrl that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetDomainConnectUrlRequestT = Model::GetDomainConnectUrlRequest>
  void GetDomainConnectUrlAsync(const GetDomainConnectUrlRequestT& request, const GetDomainConnectUrlResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetDomainConnectUrl, request, handler, context);
  }

  /**
   * <p>Retrieves an environment for a Gen 3 app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::GetEnvironmentOutcome GetEnvironment(const Model::GetEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for GetEnvironment that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetEnvironmentRequestT = Model::GetEnvironmentRequest>
  Model::GetEnvironmentOutcomeCallable GetEnvironmentCallable(const GetEnvironmentRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetEnvironment, request);
  }

  /**
   * An Async wrapper for GetEnvironment that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetEnvironmentRequestT = Model::GetEnvironmentRequest>
  void GetEnvironmentAsync(const GetEnvironmentRequestT& request, const GetEnvironmentResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetEnvironment, request, handler, context);
  }

  /**
   * <p>Returns a list of the environments that have a network
   * connector.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetEnvironmentsForNetworkConnector">AWS
   * API Reference</a></p>
   */
  virtual Model::GetEnvironmentsForNetworkConnectorOutcome GetEnvironmentsForNetworkConnector(
      const Model::GetEnvironmentsForNetworkConnectorRequest& request) const;

  /**
   * A Callable wrapper for GetEnvironmentsForNetworkConnector that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetEnvironmentsForNetworkConnectorRequestT = Model::GetEnvironmentsForNetworkConnectorRequest>
  Model::GetEnvironmentsForNetworkConnectorOutcomeCallable GetEnvironmentsForNetworkConnectorCallable(
      const GetEnvironmentsForNetworkConnectorRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetEnvironmentsForNetworkConnector, request);
  }

  /**
   * An Async wrapper for GetEnvironmentsForNetworkConnector that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetEnvironmentsForNetworkConnectorRequestT = Model::GetEnvironmentsForNetworkConnectorRequest>
  void GetEnvironmentsForNetworkConnectorAsync(const GetEnvironmentsForNetworkConnectorRequestT& request,
                                               const GetEnvironmentsForNetworkConnectorResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetEnvironmentsForNetworkConnector, request, handler, context);
  }

  /**
   * <p>Gets the contents of a file from a repository branch. Files can be up to 1
   * MiB. The AWS Management Console uses this operation when you create an app from
   * a repository. To view files in detail, use your Git provider.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetFile">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFileOutcome GetFile(const Model::GetFileRequest& request) const;

  /**
   * A Callable wrapper for GetFile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetFileRequestT = Model::GetFileRequest>
  Model::GetFileOutcomeCallable GetFileCallable(const GetFileRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetFile, request);
  }

  /**
   * An Async wrapper for GetFile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetFileRequestT = Model::GetFileRequest>
  void GetFileAsync(const GetFileRequestT& request, const GetFileResponseReceivedHandler& handler,
                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetFile, request, handler, context);
  }

  /**
   * <p>Lists the files and subfolders directly inside a folder of a repository
   * branch. The AWS Management Console uses this operation when you create an app
   * from a repository. To browse a repository in detail, use your Git
   * provider.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetFolder">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFolderOutcome GetFolder(const Model::GetFolderRequest& request) const;

  /**
   * A Callable wrapper for GetFolder that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetFolderRequestT = Model::GetFolderRequest>
  Model::GetFolderOutcomeCallable GetFolderCallable(const GetFolderRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetFolder, request);
  }

  /**
   * An Async wrapper for GetFolder that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetFolderRequestT = Model::GetFolderRequest>
  void GetFolderAsync(const GetFolderRequestT& request, const GetFolderResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetFolder, request, handler, context);
  }

  /**
   * <p>Retrieves the identity provider configuration for a Gen 3 app.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetIdentityProviderConfig">AWS
   * API Reference</a></p>
   */
  virtual Model::GetIdentityProviderConfigOutcome GetIdentityProviderConfig(const Model::GetIdentityProviderConfigRequest& request) const;

  /**
   * A Callable wrapper for GetIdentityProviderConfig that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetIdentityProviderConfigRequestT = Model::GetIdentityProviderConfigRequest>
  Model::GetIdentityProviderConfigOutcomeCallable GetIdentityProviderConfigCallable(
      const GetIdentityProviderConfigRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetIdentityProviderConfig, request);
  }

  /**
   * An Async wrapper for GetIdentityProviderConfig that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetIdentityProviderConfigRequestT = Model::GetIdentityProviderConfigRequest>
  void GetIdentityProviderConfigAsync(const GetIdentityProviderConfigRequestT& request,
                                      const GetIdentityProviderConfigResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetIdentityProviderConfig, request, handler, context);
  }

  /**
   * <p>Retrieves an integration configuration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetIntegrationConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetIntegrationConfigurationOutcome GetIntegrationConfiguration(
      const Model::GetIntegrationConfigurationRequest& request) const;

  /**
   * A Callable wrapper for GetIntegrationConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetIntegrationConfigurationRequestT = Model::GetIntegrationConfigurationRequest>
  Model::GetIntegrationConfigurationOutcomeCallable GetIntegrationConfigurationCallable(
      const GetIntegrationConfigurationRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetIntegrationConfiguration, request);
  }

  /**
   * An Async wrapper for GetIntegrationConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetIntegrationConfigurationRequestT = Model::GetIntegrationConfigurationRequest>
  void GetIntegrationConfigurationAsync(const GetIntegrationConfigurationRequestT& request,
                                        const GetIntegrationConfigurationResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetIntegrationConfiguration, request, handler, context);
  }

  /**
   * <p>Retrieves an integration connection.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetIntegrationConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::GetIntegrationConnectionOutcome GetIntegrationConnection(const Model::GetIntegrationConnectionRequest& request) const;

  /**
   * A Callable wrapper for GetIntegrationConnection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetIntegrationConnectionRequestT = Model::GetIntegrationConnectionRequest>
  Model::GetIntegrationConnectionOutcomeCallable GetIntegrationConnectionCallable(const GetIntegrationConnectionRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetIntegrationConnection, request);
  }

  /**
   * An Async wrapper for GetIntegrationConnection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetIntegrationConnectionRequestT = Model::GetIntegrationConnectionRequest>
  void GetIntegrationConnectionAsync(const GetIntegrationConnectionRequestT& request,
                                     const GetIntegrationConnectionResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetIntegrationConnection, request, handler, context);
  }

  /**
   * <p>Retrieves a network connector.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetNetworkConnector">AWS
   * API Reference</a></p>
   */
  virtual Model::GetNetworkConnectorOutcome GetNetworkConnector(const Model::GetNetworkConnectorRequest& request) const;

  /**
   * A Callable wrapper for GetNetworkConnector that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetNetworkConnectorRequestT = Model::GetNetworkConnectorRequest>
  Model::GetNetworkConnectorOutcomeCallable GetNetworkConnectorCallable(const GetNetworkConnectorRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetNetworkConnector, request);
  }

  /**
   * An Async wrapper for GetNetworkConnector that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetNetworkConnectorRequestT = Model::GetNetworkConnectorRequest>
  void GetNetworkConnectorAsync(const GetNetworkConnectorRequestT& request, const GetNetworkConnectorResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetNetworkConnector, request, handler, context);
  }

  /**
   * <p>Returns the point-in-time restore window for the production branch. The
   * window is the range of times that you can specify in a RestoreBranch request.
   * The latest restorable time advances continuously. If no restore window is
   * available yet, for example because the production branch has no completed
   * deployment, the response omits both times.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetRestoreWindow">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRestoreWindowOutcome GetRestoreWindow(const Model::GetRestoreWindowRequest& request) const;

  /**
   * A Callable wrapper for GetRestoreWindow that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetRestoreWindowRequestT = Model::GetRestoreWindowRequest>
  Model::GetRestoreWindowOutcomeCallable GetRestoreWindowCallable(const GetRestoreWindowRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetRestoreWindow, request);
  }

  /**
   * An Async wrapper for GetRestoreWindow that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetRestoreWindowRequestT = Model::GetRestoreWindowRequest>
  void GetRestoreWindowAsync(const GetRestoreWindowRequestT& request, const GetRestoreWindowResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetRestoreWindow, request, handler, context);
  }

  /**
   * <p>Retrieves a source upload.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/GetSourceUpload">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSourceUploadOutcome GetSourceUpload(const Model::GetSourceUploadRequest& request) const;

  /**
   * A Callable wrapper for GetSourceUpload that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetSourceUploadRequestT = Model::GetSourceUploadRequest>
  Model::GetSourceUploadOutcomeCallable GetSourceUploadCallable(const GetSourceUploadRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::GetSourceUpload, request);
  }

  /**
   * An Async wrapper for GetSourceUpload that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetSourceUploadRequestT = Model::GetSourceUploadRequest>
  void GetSourceUploadAsync(const GetSourceUploadRequestT& request, const GetSourceUploadResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::GetSourceUpload, request, handler, context);
  }

  /**
   * <p>Returns a list of the access control configurations for a Gen 3
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListAccessControls">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAccessControlsOutcome ListAccessControls(const Model::ListAccessControlsRequest& request) const;

  /**
   * A Callable wrapper for ListAccessControls that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAccessControlsRequestT = Model::ListAccessControlsRequest>
  Model::ListAccessControlsOutcomeCallable ListAccessControlsCallable(const ListAccessControlsRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListAccessControls, request);
  }

  /**
   * An Async wrapper for ListAccessControls that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAccessControlsRequestT = Model::ListAccessControlsRequest>
  void ListAccessControlsAsync(const ListAccessControlsRequestT& request, const ListAccessControlsResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListAccessControls, request, handler, context);
  }

  /**
   * <p>Returns a list of the aliases for an environment of a Gen 3
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListAliases">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAliasesOutcome ListAliases(const Model::ListAliasesRequest& request) const;

  /**
   * A Callable wrapper for ListAliases that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListAliasesRequestT = Model::ListAliasesRequest>
  Model::ListAliasesOutcomeCallable ListAliasesCallable(const ListAliasesRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListAliases, request);
  }

  /**
   * An Async wrapper for ListAliases that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListAliasesRequestT = Model::ListAliasesRequest>
  void ListAliasesAsync(const ListAliasesRequestT& request, const ListAliasesResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListAliases, request, handler, context);
  }

  /**
   * <p>Returns a list of the API keys for a branch. The response includes only the
   * metadata for each key, not the key value. To get the value of a key, use
   * GetApiKey.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListApiKeys">AWS
   * API Reference</a></p>
   */
  virtual Model::ListApiKeysOutcome ListApiKeys(const Model::ListApiKeysRequest& request) const;

  /**
   * A Callable wrapper for ListApiKeys that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListApiKeysRequestT = Model::ListApiKeysRequest>
  Model::ListApiKeysOutcomeCallable ListApiKeysCallable(const ListApiKeysRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListApiKeys, request);
  }

  /**
   * An Async wrapper for ListApiKeys that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListApiKeysRequestT = Model::ListApiKeysRequest>
  void ListApiKeysAsync(const ListApiKeysRequestT& request, const ListApiKeysResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListApiKeys, request, handler, context);
  }

  /**
   * <p>Returns a list of the existing Gen 3 apps.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListApps">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAppsOutcome ListApps(const Model::ListAppsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListApps that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListAppsRequestT = Model::ListAppsRequest>
  Model::ListAppsOutcomeCallable ListAppsCallable(const ListAppsRequestT& request = {}) const {
    return SubmitCallable(&AmplifyGen3Client::ListApps, request);
  }

  /**
   * An Async wrapper for ListApps that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListAppsRequestT = Model::ListAppsRequest>
  void ListAppsAsync(const ListAppsResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                     const ListAppsRequestT& request = {}) const {
    return SubmitAsync(&AmplifyGen3Client::ListApps, request, handler, context);
  }

  /**
   * <p>Returns a list of the branches for an environment.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListBranches">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBranchesOutcome ListBranches(const Model::ListBranchesRequest& request) const;

  /**
   * A Callable wrapper for ListBranches that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListBranchesRequestT = Model::ListBranchesRequest>
  Model::ListBranchesOutcomeCallable ListBranchesCallable(const ListBranchesRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListBranches, request);
  }

  /**
   * An Async wrapper for ListBranches that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListBranchesRequestT = Model::ListBranchesRequest>
  void ListBranchesAsync(const ListBranchesRequestT& request, const ListBranchesResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListBranches, request, handler, context);
  }

  /**
   * <p>Returns a list of the deployments for a Gen 3 app.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListDeploymentsForApp">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDeploymentsForAppOutcome ListDeploymentsForApp(const Model::ListDeploymentsForAppRequest& request) const;

  /**
   * A Callable wrapper for ListDeploymentsForApp that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListDeploymentsForAppRequestT = Model::ListDeploymentsForAppRequest>
  Model::ListDeploymentsForAppOutcomeCallable ListDeploymentsForAppCallable(const ListDeploymentsForAppRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListDeploymentsForApp, request);
  }

  /**
   * An Async wrapper for ListDeploymentsForApp that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDeploymentsForAppRequestT = Model::ListDeploymentsForAppRequest>
  void ListDeploymentsForAppAsync(const ListDeploymentsForAppRequestT& request, const ListDeploymentsForAppResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListDeploymentsForApp, request, handler, context);
  }

  /**
   * <p>Returns a list of the deployments for an environment of a Gen 3
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListDeploymentsForEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDeploymentsForEnvironmentOutcome ListDeploymentsForEnvironment(
      const Model::ListDeploymentsForEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for ListDeploymentsForEnvironment that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListDeploymentsForEnvironmentRequestT = Model::ListDeploymentsForEnvironmentRequest>
  Model::ListDeploymentsForEnvironmentOutcomeCallable ListDeploymentsForEnvironmentCallable(
      const ListDeploymentsForEnvironmentRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListDeploymentsForEnvironment, request);
  }

  /**
   * An Async wrapper for ListDeploymentsForEnvironment that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDeploymentsForEnvironmentRequestT = Model::ListDeploymentsForEnvironmentRequest>
  void ListDeploymentsForEnvironmentAsync(const ListDeploymentsForEnvironmentRequestT& request,
                                          const ListDeploymentsForEnvironmentResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListDeploymentsForEnvironment, request, handler, context);
  }

  /**
   * <p>Returns a list of the domain associations for all Gen 3 apps in the
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListDomainAssociationsForAccount">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDomainAssociationsForAccountOutcome ListDomainAssociationsForAccount(
      const Model::ListDomainAssociationsForAccountRequest& request = {}) const;

  /**
   * A Callable wrapper for ListDomainAssociationsForAccount that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ListDomainAssociationsForAccountRequestT = Model::ListDomainAssociationsForAccountRequest>
  Model::ListDomainAssociationsForAccountOutcomeCallable ListDomainAssociationsForAccountCallable(
      const ListDomainAssociationsForAccountRequestT& request = {}) const {
    return SubmitCallable(&AmplifyGen3Client::ListDomainAssociationsForAccount, request);
  }

  /**
   * An Async wrapper for ListDomainAssociationsForAccount that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListDomainAssociationsForAccountRequestT = Model::ListDomainAssociationsForAccountRequest>
  void ListDomainAssociationsForAccountAsync(const ListDomainAssociationsForAccountResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                             const ListDomainAssociationsForAccountRequestT& request = {}) const {
    return SubmitAsync(&AmplifyGen3Client::ListDomainAssociationsForAccount, request, handler, context);
  }

  /**
   * <p>Returns a list of the domain associations for a Gen 3 app.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListDomainAssociationsForApp">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDomainAssociationsForAppOutcome ListDomainAssociationsForApp(
      const Model::ListDomainAssociationsForAppRequest& request) const;

  /**
   * A Callable wrapper for ListDomainAssociationsForApp that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListDomainAssociationsForAppRequestT = Model::ListDomainAssociationsForAppRequest>
  Model::ListDomainAssociationsForAppOutcomeCallable ListDomainAssociationsForAppCallable(
      const ListDomainAssociationsForAppRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListDomainAssociationsForApp, request);
  }

  /**
   * An Async wrapper for ListDomainAssociationsForApp that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDomainAssociationsForAppRequestT = Model::ListDomainAssociationsForAppRequest>
  void ListDomainAssociationsForAppAsync(const ListDomainAssociationsForAppRequestT& request,
                                         const ListDomainAssociationsForAppResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListDomainAssociationsForApp, request, handler, context);
  }

  /**
   * <p>Returns a list of the environment variables for an environment of a Gen 3
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListEnvironmentVariables">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEnvironmentVariablesOutcome ListEnvironmentVariables(const Model::ListEnvironmentVariablesRequest& request) const;

  /**
   * A Callable wrapper for ListEnvironmentVariables that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListEnvironmentVariablesRequestT = Model::ListEnvironmentVariablesRequest>
  Model::ListEnvironmentVariablesOutcomeCallable ListEnvironmentVariablesCallable(const ListEnvironmentVariablesRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListEnvironmentVariables, request);
  }

  /**
   * An Async wrapper for ListEnvironmentVariables that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListEnvironmentVariablesRequestT = Model::ListEnvironmentVariablesRequest>
  void ListEnvironmentVariablesAsync(const ListEnvironmentVariablesRequestT& request,
                                     const ListEnvironmentVariablesResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListEnvironmentVariables, request, handler, context);
  }

  /**
   * <p>Returns a list of the environments for a Gen 3 app.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListEnvironments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEnvironmentsOutcome ListEnvironments(const Model::ListEnvironmentsRequest& request) const;

  /**
   * A Callable wrapper for ListEnvironments that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListEnvironmentsRequestT = Model::ListEnvironmentsRequest>
  Model::ListEnvironmentsOutcomeCallable ListEnvironmentsCallable(const ListEnvironmentsRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListEnvironments, request);
  }

  /**
   * An Async wrapper for ListEnvironments that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListEnvironmentsRequestT = Model::ListEnvironmentsRequest>
  void ListEnvironmentsAsync(const ListEnvironmentsRequestT& request, const ListEnvironmentsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListEnvironments, request, handler, context);
  }

  /**
   * <p>Lists the branches of a repository. The AWS Management Console uses this
   * operation to show the branches that you can choose from when you create an
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListGitBranches">AWS
   * API Reference</a></p>
   */
  virtual Model::ListGitBranchesOutcome ListGitBranches(const Model::ListGitBranchesRequest& request) const;

  /**
   * A Callable wrapper for ListGitBranches that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListGitBranchesRequestT = Model::ListGitBranchesRequest>
  Model::ListGitBranchesOutcomeCallable ListGitBranchesCallable(const ListGitBranchesRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListGitBranches, request);
  }

  /**
   * An Async wrapper for ListGitBranches that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListGitBranchesRequestT = Model::ListGitBranchesRequest>
  void ListGitBranchesAsync(const ListGitBranchesRequestT& request, const ListGitBranchesResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListGitBranches, request, handler, context);
  }

  /**
   * <p>Lists the GitHub and GitLab accounts that are connected to your AWS account
   * in this Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListGitConnections">AWS
   * API Reference</a></p>
   */
  virtual Model::ListGitConnectionsOutcome ListGitConnections(const Model::ListGitConnectionsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListGitConnections that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListGitConnectionsRequestT = Model::ListGitConnectionsRequest>
  Model::ListGitConnectionsOutcomeCallable ListGitConnectionsCallable(const ListGitConnectionsRequestT& request = {}) const {
    return SubmitCallable(&AmplifyGen3Client::ListGitConnections, request);
  }

  /**
   * An Async wrapper for ListGitConnections that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListGitConnectionsRequestT = Model::ListGitConnectionsRequest>
  void ListGitConnectionsAsync(const ListGitConnectionsResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                               const ListGitConnectionsRequestT& request = {}) const {
    return SubmitAsync(&AmplifyGen3Client::ListGitConnections, request, handler, context);
  }

  /**
   * <p>Returns a list of the integration configurations in the
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListIntegrationConfigurations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIntegrationConfigurationsOutcome ListIntegrationConfigurations(
      const Model::ListIntegrationConfigurationsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListIntegrationConfigurations that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListIntegrationConfigurationsRequestT = Model::ListIntegrationConfigurationsRequest>
  Model::ListIntegrationConfigurationsOutcomeCallable ListIntegrationConfigurationsCallable(
      const ListIntegrationConfigurationsRequestT& request = {}) const {
    return SubmitCallable(&AmplifyGen3Client::ListIntegrationConfigurations, request);
  }

  /**
   * An Async wrapper for ListIntegrationConfigurations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListIntegrationConfigurationsRequestT = Model::ListIntegrationConfigurationsRequest>
  void ListIntegrationConfigurationsAsync(const ListIntegrationConfigurationsResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                          const ListIntegrationConfigurationsRequestT& request = {}) const {
    return SubmitAsync(&AmplifyGen3Client::ListIntegrationConfigurations, request, handler, context);
  }

  /**
   * <p>Returns a list of the integration connections.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListIntegrationConnections">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIntegrationConnectionsOutcome ListIntegrationConnections(
      const Model::ListIntegrationConnectionsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListIntegrationConnections that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListIntegrationConnectionsRequestT = Model::ListIntegrationConnectionsRequest>
  Model::ListIntegrationConnectionsOutcomeCallable ListIntegrationConnectionsCallable(
      const ListIntegrationConnectionsRequestT& request = {}) const {
    return SubmitCallable(&AmplifyGen3Client::ListIntegrationConnections, request);
  }

  /**
   * An Async wrapper for ListIntegrationConnections that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListIntegrationConnectionsRequestT = Model::ListIntegrationConnectionsRequest>
  void ListIntegrationConnectionsAsync(const ListIntegrationConnectionsResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                       const ListIntegrationConnectionsRequestT& request = {}) const {
    return SubmitAsync(&AmplifyGen3Client::ListIntegrationConnections, request, handler, context);
  }

  /**
   * <p>Returns a list of the available integrations.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListIntegrationTypes">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIntegrationTypesOutcome ListIntegrationTypes(const Model::ListIntegrationTypesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListIntegrationTypes that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListIntegrationTypesRequestT = Model::ListIntegrationTypesRequest>
  Model::ListIntegrationTypesOutcomeCallable ListIntegrationTypesCallable(const ListIntegrationTypesRequestT& request = {}) const {
    return SubmitCallable(&AmplifyGen3Client::ListIntegrationTypes, request);
  }

  /**
   * An Async wrapper for ListIntegrationTypes that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListIntegrationTypesRequestT = Model::ListIntegrationTypesRequest>
  void ListIntegrationTypesAsync(const ListIntegrationTypesResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const ListIntegrationTypesRequestT& request = {}) const {
    return SubmitAsync(&AmplifyGen3Client::ListIntegrationTypes, request, handler, context);
  }

  /**
   * <p>Returns a list of the network connectors.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListNetworkConnectors">AWS
   * API Reference</a></p>
   */
  virtual Model::ListNetworkConnectorsOutcome ListNetworkConnectors(const Model::ListNetworkConnectorsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListNetworkConnectors that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListNetworkConnectorsRequestT = Model::ListNetworkConnectorsRequest>
  Model::ListNetworkConnectorsOutcomeCallable ListNetworkConnectorsCallable(const ListNetworkConnectorsRequestT& request = {}) const {
    return SubmitCallable(&AmplifyGen3Client::ListNetworkConnectors, request);
  }

  /**
   * An Async wrapper for ListNetworkConnectors that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListNetworkConnectorsRequestT = Model::ListNetworkConnectorsRequest>
  void ListNetworkConnectorsAsync(const ListNetworkConnectorsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const ListNetworkConnectorsRequestT& request = {}) const {
    return SubmitAsync(&AmplifyGen3Client::ListNetworkConnectors, request, handler, context);
  }

  /**
   * <p>List the violations preventing an account to change flat rate plans. An empty
   * list means the account already fits the target plan. If you allow the
   * ListPlanViolations permission for your account, any requestor can see all
   * project names that violate a downgrade from all Regions.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListPlanViolations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPlanViolationsOutcome ListPlanViolations(const Model::ListPlanViolationsRequest& request) const;

  /**
   * A Callable wrapper for ListPlanViolations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListPlanViolationsRequestT = Model::ListPlanViolationsRequest>
  Model::ListPlanViolationsOutcomeCallable ListPlanViolationsCallable(const ListPlanViolationsRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListPlanViolations, request);
  }

  /**
   * An Async wrapper for ListPlanViolations that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListPlanViolationsRequestT = Model::ListPlanViolationsRequest>
  void ListPlanViolationsAsync(const ListPlanViolationsRequestT& request, const ListPlanViolationsResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListPlanViolations, request, handler, context);
  }

  /**
   * <p>Lists the repositories that a Git connection can access. For GitHub, these
   * are the repositories that you granted to the app installation. For GitLab, these
   * are the projects that you're a member of, with the most recently active first.
   * The AWS Management Console uses this operation to show the repositories that you
   * can choose from when you create an app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListRepositories">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRepositoriesOutcome ListRepositories(const Model::ListRepositoriesRequest& request) const;

  /**
   * A Callable wrapper for ListRepositories that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListRepositoriesRequestT = Model::ListRepositoriesRequest>
  Model::ListRepositoriesOutcomeCallable ListRepositoriesCallable(const ListRepositoriesRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListRepositories, request);
  }

  /**
   * An Async wrapper for ListRepositories that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListRepositoriesRequestT = Model::ListRepositoriesRequest>
  void ListRepositoriesAsync(const ListRepositoriesRequestT& request, const ListRepositoriesResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListRepositories, request, handler, context);
  }

  /**
   * <p>Returns a list of the source uploads in the account.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListSourceUploads">AWS
   * API Reference</a></p>
   */
  virtual Model::ListSourceUploadsOutcome ListSourceUploads(const Model::ListSourceUploadsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListSourceUploads that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListSourceUploadsRequestT = Model::ListSourceUploadsRequest>
  Model::ListSourceUploadsOutcomeCallable ListSourceUploadsCallable(const ListSourceUploadsRequestT& request = {}) const {
    return SubmitCallable(&AmplifyGen3Client::ListSourceUploads, request);
  }

  /**
   * An Async wrapper for ListSourceUploads that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListSourceUploadsRequestT = Model::ListSourceUploadsRequest>
  void ListSourceUploadsAsync(const ListSourceUploadsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const ListSourceUploadsRequestT& request = {}) const {
    return SubmitAsync(&AmplifyGen3Client::ListSourceUploads, request, handler, context);
  }

  /**
   * <p>Returns the tags for an Amplify resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Updates environment variables for an environment of a Gen 3
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/PutEnvironmentVariables">AWS
   * API Reference</a></p>
   */
  virtual Model::PutEnvironmentVariablesOutcome PutEnvironmentVariables(const Model::PutEnvironmentVariablesRequest& request) const;

  /**
   * A Callable wrapper for PutEnvironmentVariables that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutEnvironmentVariablesRequestT = Model::PutEnvironmentVariablesRequest>
  Model::PutEnvironmentVariablesOutcomeCallable PutEnvironmentVariablesCallable(const PutEnvironmentVariablesRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::PutEnvironmentVariables, request);
  }

  /**
   * An Async wrapper for PutEnvironmentVariables that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutEnvironmentVariablesRequestT = Model::PutEnvironmentVariablesRequest>
  void PutEnvironmentVariablesAsync(const PutEnvironmentVariablesRequestT& request,
                                    const PutEnvironmentVariablesResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::PutEnvironmentVariables, request, handler, context);
  }

  /**
   * <p>Updates the identity provider configuration for a Gen 3 app.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/PutIdentityProviderConfig">AWS
   * API Reference</a></p>
   */
  virtual Model::PutIdentityProviderConfigOutcome PutIdentityProviderConfig(const Model::PutIdentityProviderConfigRequest& request) const;

  /**
   * A Callable wrapper for PutIdentityProviderConfig that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutIdentityProviderConfigRequestT = Model::PutIdentityProviderConfigRequest>
  Model::PutIdentityProviderConfigOutcomeCallable PutIdentityProviderConfigCallable(
      const PutIdentityProviderConfigRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::PutIdentityProviderConfig, request);
  }

  /**
   * An Async wrapper for PutIdentityProviderConfig that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutIdentityProviderConfigRequestT = Model::PutIdentityProviderConfigRequest>
  void PutIdentityProviderConfigAsync(const PutIdentityProviderConfigRequestT& request,
                                      const PutIdentityProviderConfigResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::PutIdentityProviderConfig, request, handler, context);
  }

  /**
   * <p>Removes cached content for a deployment of an environment by cache
   * tag.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ResetCache">AWS
   * API Reference</a></p>
   */
  virtual Model::ResetCacheOutcome ResetCache(const Model::ResetCacheRequest& request) const;

  /**
   * A Callable wrapper for ResetCache that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ResetCacheRequestT = Model::ResetCacheRequest>
  Model::ResetCacheOutcomeCallable ResetCacheCallable(const ResetCacheRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ResetCache, request);
  }

  /**
   * An Async wrapper for ResetCache that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ResetCacheRequestT = Model::ResetCacheRequest>
  void ResetCacheAsync(const ResetCacheRequestT& request, const ResetCacheResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ResetCache, request, handler, context);
  }

  /**
   * <p>Restores the data of the production branch to a point in time in a new branch
   * of the Production environment. The production branch isn't changed, and no
   * deployment uses the new branch. The name of the new branch is production-
   * followed by the restore time in seconds since the epoch. The restore runs
   * asynchronously. To connect to the new branch, call GetBranch with the returned
   * branch ARN until it returns a DatabaseConnection. When you no longer need the
   * branch, delete it with DeleteBranch. A request to restore to the same time as an
   * earlier request returns the branch that the earlier request
   * created.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/RestoreBranch">AWS
   * API Reference</a></p>
   */
  virtual Model::RestoreBranchOutcome RestoreBranch(const Model::RestoreBranchRequest& request) const;

  /**
   * A Callable wrapper for RestoreBranch that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename RestoreBranchRequestT = Model::RestoreBranchRequest>
  Model::RestoreBranchOutcomeCallable RestoreBranchCallable(const RestoreBranchRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::RestoreBranch, request);
  }

  /**
   * An Async wrapper for RestoreBranch that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename RestoreBranchRequestT = Model::RestoreBranchRequest>
  void RestoreBranchAsync(const RestoreBranchRequestT& request, const RestoreBranchResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::RestoreBranch, request, handler, context);
  }

  /**
   * <p>Resumes the paused backend of an app by restoring its database from a
   * snapshot. The resume runs asynchronously. Call GetApp until the backend status
   * is READY. You can resume only a backend that is PAUSED or PAUSING. For any other
   * status, the request fails with a ConflictException. The operation isn't
   * idempotent: repeating the request after the backend is RESUMING or READY fails
   * with a ConflictException. A backend that was paused because a database reached
   * its storage limit can't be resumed until the plan covers the size of the
   * database or the database is deleted. A backend that used its plan's monthly
   * allowance can't be resumed until the plan is upgraded or the allowance resets at
   * the start of the next month (UTC). In both cases, the request fails with a
   * ConflictException. If the account already has the maximum number of backends and
   * the resume needs a new backend, the request fails with a
   * ServiceQuotaExceededException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ResumeBackend">AWS
   * API Reference</a></p>
   */
  virtual Model::ResumeBackendOutcome ResumeBackend(const Model::ResumeBackendRequest& request) const;

  /**
   * A Callable wrapper for ResumeBackend that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ResumeBackendRequestT = Model::ResumeBackendRequest>
  Model::ResumeBackendOutcomeCallable ResumeBackendCallable(const ResumeBackendRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::ResumeBackend, request);
  }

  /**
   * An Async wrapper for ResumeBackend that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ResumeBackendRequestT = Model::ResumeBackendRequest>
  void ResumeBackendAsync(const ResumeBackendRequestT& request, const ResumeBackendResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::ResumeBackend, request, handler, context);
  }

  /**
   * <p>Revokes an API key for a branch. A revoked key has a status of INACTIVE and
   * is rejected. You can't reactivate a revoked key, and Amplify doesn't create a
   * replacement key. Revoking a key that is already revoked succeeds and leaves the
   * key INACTIVE.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/RevokeApiKey">AWS
   * API Reference</a></p>
   */
  virtual Model::RevokeApiKeyOutcome RevokeApiKey(const Model::RevokeApiKeyRequest& request) const;

  /**
   * A Callable wrapper for RevokeApiKey that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename RevokeApiKeyRequestT = Model::RevokeApiKeyRequest>
  Model::RevokeApiKeyOutcomeCallable RevokeApiKeyCallable(const RevokeApiKeyRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::RevokeApiKey, request);
  }

  /**
   * An Async wrapper for RevokeApiKey that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename RevokeApiKeyRequestT = Model::RevokeApiKeyRequest>
  void RevokeApiKeyAsync(const RevokeApiKeyRequestT& request, const RevokeApiKeyResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::RevokeApiKey, request, handler, context);
  }

  /**
   * <p>Rotates the client secret for the identity provider configuration of a Gen 3
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/RotateIdentityProviderSecret">AWS
   * API Reference</a></p>
   */
  virtual Model::RotateIdentityProviderSecretOutcome RotateIdentityProviderSecret(
      const Model::RotateIdentityProviderSecretRequest& request) const;

  /**
   * A Callable wrapper for RotateIdentityProviderSecret that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename RotateIdentityProviderSecretRequestT = Model::RotateIdentityProviderSecretRequest>
  Model::RotateIdentityProviderSecretOutcomeCallable RotateIdentityProviderSecretCallable(
      const RotateIdentityProviderSecretRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::RotateIdentityProviderSecret, request);
  }

  /**
   * An Async wrapper for RotateIdentityProviderSecret that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RotateIdentityProviderSecretRequestT = Model::RotateIdentityProviderSecretRequest>
  void RotateIdentityProviderSecretAsync(const RotateIdentityProviderSecretRequestT& request,
                                         const RotateIdentityProviderSecretResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::RotateIdentityProviderSecret, request, handler, context);
  }

  /**
   * <p>Starts connecting a GitHub or GitLab account to your AWS account. The
   * returned URL opens the Git provider page where you sign in and grant access. The
   * AWS Management Console uses this operation when you connect a Git provider
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/StartAuthorizationFlow">AWS
   * API Reference</a></p>
   */
  virtual Model::StartAuthorizationFlowOutcome StartAuthorizationFlow(const Model::StartAuthorizationFlowRequest& request) const;

  /**
   * A Callable wrapper for StartAuthorizationFlow that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartAuthorizationFlowRequestT = Model::StartAuthorizationFlowRequest>
  Model::StartAuthorizationFlowOutcomeCallable StartAuthorizationFlowCallable(const StartAuthorizationFlowRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::StartAuthorizationFlow, request);
  }

  /**
   * An Async wrapper for StartAuthorizationFlow that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartAuthorizationFlowRequestT = Model::StartAuthorizationFlowRequest>
  void StartAuthorizationFlowAsync(const StartAuthorizationFlowRequestT& request,
                                   const StartAuthorizationFlowResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::StartAuthorizationFlow, request, handler, context);
  }

  /**
   * <p>Revalidates cached content for a deployment of an environment by cache
   * tag.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/StartCacheRevalidation">AWS
   * API Reference</a></p>
   */
  virtual Model::StartCacheRevalidationOutcome StartCacheRevalidation(const Model::StartCacheRevalidationRequest& request) const;

  /**
   * A Callable wrapper for StartCacheRevalidation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartCacheRevalidationRequestT = Model::StartCacheRevalidationRequest>
  Model::StartCacheRevalidationOutcomeCallable StartCacheRevalidationCallable(const StartCacheRevalidationRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::StartCacheRevalidation, request);
  }

  /**
   * An Async wrapper for StartCacheRevalidation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartCacheRevalidationRequestT = Model::StartCacheRevalidationRequest>
  void StartCacheRevalidationAsync(const StartCacheRevalidationRequestT& request,
                                   const StartCacheRevalidationResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::StartCacheRevalidation, request, handler, context);
  }

  /**
   * <p>Adds tags to an Amplify resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::TagResource, request, handler, context);
  }

  /**
   * <p>Removes tags from an Amplify resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates the access control configuration for an environment of a Gen 3
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/UpdateAccessControl">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAccessControlOutcome UpdateAccessControl(const Model::UpdateAccessControlRequest& request) const;

  /**
   * A Callable wrapper for UpdateAccessControl that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateAccessControlRequestT = Model::UpdateAccessControlRequest>
  Model::UpdateAccessControlOutcomeCallable UpdateAccessControlCallable(const UpdateAccessControlRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::UpdateAccessControl, request);
  }

  /**
   * An Async wrapper for UpdateAccessControl that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateAccessControlRequestT = Model::UpdateAccessControlRequest>
  void UpdateAccessControlAsync(const UpdateAccessControlRequestT& request, const UpdateAccessControlResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::UpdateAccessControl, request, handler, context);
  }

  /**
   * <p>Updates the traffic routing for an alias of an environment.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/UpdateAliasRouting">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAliasRoutingOutcome UpdateAliasRouting(const Model::UpdateAliasRoutingRequest& request) const;

  /**
   * A Callable wrapper for UpdateAliasRouting that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateAliasRoutingRequestT = Model::UpdateAliasRoutingRequest>
  Model::UpdateAliasRoutingOutcomeCallable UpdateAliasRoutingCallable(const UpdateAliasRoutingRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::UpdateAliasRouting, request);
  }

  /**
   * An Async wrapper for UpdateAliasRouting that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateAliasRoutingRequestT = Model::UpdateAliasRoutingRequest>
  void UpdateAliasRoutingAsync(const UpdateAliasRoutingRequestT& request, const UpdateAliasRoutingResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::UpdateAliasRouting, request, handler, context);
  }

  /**
   * <p>Updates a Gen 3 app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/UpdateApp">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAppOutcome UpdateApp(const Model::UpdateAppRequest& request) const;

  /**
   * A Callable wrapper for UpdateApp that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateAppRequestT = Model::UpdateAppRequest>
  Model::UpdateAppOutcomeCallable UpdateAppCallable(const UpdateAppRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::UpdateApp, request);
  }

  /**
   * An Async wrapper for UpdateApp that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateAppRequestT = Model::UpdateAppRequest>
  void UpdateAppAsync(const UpdateAppRequestT& request, const UpdateAppResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::UpdateApp, request, handler, context);
  }

  /**
   * <p>Updates a domain association for a Gen 3 app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/UpdateDomainAssociation">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateDomainAssociationOutcome UpdateDomainAssociation(const Model::UpdateDomainAssociationRequest& request) const;

  /**
   * A Callable wrapper for UpdateDomainAssociation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateDomainAssociationRequestT = Model::UpdateDomainAssociationRequest>
  Model::UpdateDomainAssociationOutcomeCallable UpdateDomainAssociationCallable(const UpdateDomainAssociationRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::UpdateDomainAssociation, request);
  }

  /**
   * An Async wrapper for UpdateDomainAssociation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateDomainAssociationRequestT = Model::UpdateDomainAssociationRequest>
  void UpdateDomainAssociationAsync(const UpdateDomainAssociationRequestT& request,
                                    const UpdateDomainAssociationResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::UpdateDomainAssociation, request, handler, context);
  }

  /**
   * <p>Updates an environment for a Gen 3 app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/UpdateEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateEnvironmentOutcome UpdateEnvironment(const Model::UpdateEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for UpdateEnvironment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateEnvironmentRequestT = Model::UpdateEnvironmentRequest>
  Model::UpdateEnvironmentOutcomeCallable UpdateEnvironmentCallable(const UpdateEnvironmentRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::UpdateEnvironment, request);
  }

  /**
   * An Async wrapper for UpdateEnvironment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateEnvironmentRequestT = Model::UpdateEnvironmentRequest>
  void UpdateEnvironmentAsync(const UpdateEnvironmentRequestT& request, const UpdateEnvironmentResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::UpdateEnvironment, request, handler, context);
  }

  /**
   * <p>Updates an integration configuration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/UpdateIntegrationConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateIntegrationConfigurationOutcome UpdateIntegrationConfiguration(
      const Model::UpdateIntegrationConfigurationRequest& request) const;

  /**
   * A Callable wrapper for UpdateIntegrationConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateIntegrationConfigurationRequestT = Model::UpdateIntegrationConfigurationRequest>
  Model::UpdateIntegrationConfigurationOutcomeCallable UpdateIntegrationConfigurationCallable(
      const UpdateIntegrationConfigurationRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::UpdateIntegrationConfiguration, request);
  }

  /**
   * An Async wrapper for UpdateIntegrationConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename UpdateIntegrationConfigurationRequestT = Model::UpdateIntegrationConfigurationRequest>
  void UpdateIntegrationConfigurationAsync(const UpdateIntegrationConfigurationRequestT& request,
                                           const UpdateIntegrationConfigurationResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::UpdateIntegrationConfiguration, request, handler, context);
  }

  /**
   * <p>Updates a network connector.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/UpdateNetworkConnector">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateNetworkConnectorOutcome UpdateNetworkConnector(const Model::UpdateNetworkConnectorRequest& request) const;

  /**
   * A Callable wrapper for UpdateNetworkConnector that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateNetworkConnectorRequestT = Model::UpdateNetworkConnectorRequest>
  Model::UpdateNetworkConnectorOutcomeCallable UpdateNetworkConnectorCallable(const UpdateNetworkConnectorRequestT& request) const {
    return SubmitCallable(&AmplifyGen3Client::UpdateNetworkConnector, request);
  }

  /**
   * An Async wrapper for UpdateNetworkConnector that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateNetworkConnectorRequestT = Model::UpdateNetworkConnectorRequest>
  void UpdateNetworkConnectorAsync(const UpdateNetworkConnectorRequestT& request,
                                   const UpdateNetworkConnectorResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AmplifyGen3Client::UpdateNetworkConnector, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<AmplifyGen3EndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<AmplifyGen3Client>;
  void init(const AmplifyGen3ClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, AmplifyGen3Error> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  AmplifyGen3ClientConfiguration m_clientConfiguration;
  std::shared_ptr<AmplifyGen3EndpointProviderBase> m_endpointProvider;
};

}  // namespace AmplifyGen3
}  // namespace Aws
