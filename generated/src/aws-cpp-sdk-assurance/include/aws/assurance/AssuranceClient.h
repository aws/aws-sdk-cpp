/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssurancePaginationBase.h>
#include <aws/assurance/AssuranceServiceClientModel.h>
#include <aws/assurance/AssuranceWaiter.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/crt/cbor/Cbor.h>

namespace Aws {
namespace Assurance {
/**
 * <p>AWS Assurance is a compliance service that helps you achieve and maintain
 * compliance with security and governance frameworks by discovering in-scope
 * resources, running assessments against framework controls, capturing evidence,
 * and tracking remediation tasks.</p>
 */
class AWS_ASSURANCE_API AssuranceClient : public Aws::Client::AWSRpcV2CborClient,
                                          public Aws::Client::ClientWithAsyncTemplateMethods<AssuranceClient>,
                                          public AssurancePaginationBase<AssuranceClient>,
                                          public AssuranceWaiter<AssuranceClient> {
 public:
  typedef Aws::Client::AWSRpcV2CborClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef AssuranceClientConfiguration ClientConfigurationType;
  typedef AssuranceEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  AssuranceClient(const Aws::Assurance::AssuranceClientConfiguration& clientConfiguration = Aws::Assurance::AssuranceClientConfiguration(),
                  std::shared_ptr<AssuranceEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  AssuranceClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<AssuranceEndpointProviderBase> endpointProvider = nullptr,
                  const Aws::Assurance::AssuranceClientConfiguration& clientConfiguration = Aws::Assurance::AssuranceClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  AssuranceClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                  std::shared_ptr<AssuranceEndpointProviderBase> endpointProvider = nullptr,
                  const Aws::Assurance::AssuranceClientConfiguration& clientConfiguration = Aws::Assurance::AssuranceClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  AssuranceClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  AssuranceClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  AssuranceClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                  const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~AssuranceClient();

  /**
   * <p>Accepts a pending invitation to connect your account to an environment. To
   * use this operation, you must have permission to call
   * <code>iam:CreateServiceLinkedRole</code>.</p> <p>The invitation becomes ACTIVE
   * when AWS Assurance can assume its service-linked role in your account. If AWS
   * Assurance can't create or assume the role, the request fails and the invitation
   * stays PENDING.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/AcceptInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptInvitationOutcome AcceptInvitation(const Model::AcceptInvitationRequest& request) const;

  /**
   * A Callable wrapper for AcceptInvitation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AcceptInvitationRequestT = Model::AcceptInvitationRequest>
  Model::AcceptInvitationOutcomeCallable AcceptInvitationCallable(const AcceptInvitationRequestT& request) const {
    return SubmitCallable(&AssuranceClient::AcceptInvitation, request);
  }

  /**
   * An Async wrapper for AcceptInvitation that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename AcceptInvitationRequestT = Model::AcceptInvitationRequest>
  void AcceptInvitationAsync(const AcceptInvitationRequestT& request, const AcceptInvitationResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::AcceptInvitation, request, handler, context);
  }

  /**
   * <p>Assigns a permission set to a principal with optional scopes.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/AssignPermissionSet">AWS
   * API Reference</a></p>
   */
  virtual Model::AssignPermissionSetOutcome AssignPermissionSet(const Model::AssignPermissionSetRequest& request) const;

  /**
   * A Callable wrapper for AssignPermissionSet that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssignPermissionSetRequestT = Model::AssignPermissionSetRequest>
  Model::AssignPermissionSetOutcomeCallable AssignPermissionSetCallable(const AssignPermissionSetRequestT& request) const {
    return SubmitCallable(&AssuranceClient::AssignPermissionSet, request);
  }

  /**
   * An Async wrapper for AssignPermissionSet that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename AssignPermissionSetRequestT = Model::AssignPermissionSetRequest>
  void AssignPermissionSetAsync(const AssignPermissionSetRequestT& request, const AssignPermissionSetResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::AssignPermissionSet, request, handler, context);
  }

  /**
   * <p>Retrieves multiple comments in a single request. Use it instead of calling
   * <code>GetComment</code> for each comment. If the operation can't return a
   * comment, it lists the comment in <code>errors</code> and still
   * succeeds.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/BatchGetComment">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetCommentOutcome BatchGetComment(const Model::BatchGetCommentRequest& request) const;

  /**
   * A Callable wrapper for BatchGetComment that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename BatchGetCommentRequestT = Model::BatchGetCommentRequest>
  Model::BatchGetCommentOutcomeCallable BatchGetCommentCallable(const BatchGetCommentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::BatchGetComment, request);
  }

  /**
   * An Async wrapper for BatchGetComment that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename BatchGetCommentRequestT = Model::BatchGetCommentRequest>
  void BatchGetCommentAsync(const BatchGetCommentRequestT& request, const BatchGetCommentResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::BatchGetComment, request, handler, context);
  }

  /**
   * <p>Retrieves multiple controls in a single request. Use it instead of calling
   * <code>GetControl</code> for each control. If the operation can't return a
   * control, it lists the control in <code>errors</code> and still
   * succeeds.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/BatchGetControl">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetControlOutcome BatchGetControl(const Model::BatchGetControlRequest& request) const;

  /**
   * A Callable wrapper for BatchGetControl that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename BatchGetControlRequestT = Model::BatchGetControlRequest>
  Model::BatchGetControlOutcomeCallable BatchGetControlCallable(const BatchGetControlRequestT& request) const {
    return SubmitCallable(&AssuranceClient::BatchGetControl, request);
  }

  /**
   * An Async wrapper for BatchGetControl that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename BatchGetControlRequestT = Model::BatchGetControlRequest>
  void BatchGetControlAsync(const BatchGetControlRequestT& request, const BatchGetControlResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::BatchGetControl, request, handler, context);
  }

  /**
   * <p>Retrieves multiple tasks in a single request. Use it instead of calling
   * <code>GetTask</code> for each task. If the operation can't return a task, it
   * lists the task in <code>errors</code> and still succeeds.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/BatchGetTask">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetTaskOutcome BatchGetTask(const Model::BatchGetTaskRequest& request) const;

  /**
   * A Callable wrapper for BatchGetTask that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename BatchGetTaskRequestT = Model::BatchGetTaskRequest>
  Model::BatchGetTaskOutcomeCallable BatchGetTaskCallable(const BatchGetTaskRequestT& request) const {
    return SubmitCallable(&AssuranceClient::BatchGetTask, request);
  }

  /**
   * An Async wrapper for BatchGetTask that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename BatchGetTaskRequestT = Model::BatchGetTaskRequest>
  void BatchGetTaskAsync(const BatchGetTaskRequestT& request, const BatchGetTaskResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::BatchGetTask, request, handler, context);
  }

  /**
   * <p>Starts a streaming chat turn with the AWS Assurance agent. Returns an event
   * stream of chat events, including chunks, tool calls, and errors.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/Chat">AWS API
   * Reference</a></p>
   */
  virtual Model::ChatOutcome Chat(Model::ChatRequest& request) const;

  /**
   * A Callable wrapper for Chat that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ChatRequestT = Model::ChatRequest>
  Model::ChatOutcomeCallable ChatCallable(ChatRequestT& request) const {
    return SubmitCallable(&AssuranceClient::Chat, request);
  }

  /**
   * An Async wrapper for Chat that queues the request into a thread executor and triggers associated callback when operation has finished.
   */
  template <typename ChatRequestT = Model::ChatRequest>
  void ChatAsync(ChatRequestT& request, const ChatResponseReceivedHandler& handler,
                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::Chat, request, handler, context);
  }

  /**
   * <p>Adds a new comment to a specific control.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/CreateComment">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCommentOutcome CreateComment(const Model::CreateCommentRequest& request) const;

  /**
   * A Callable wrapper for CreateComment that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateCommentRequestT = Model::CreateCommentRequest>
  Model::CreateCommentOutcomeCallable CreateCommentCallable(const CreateCommentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::CreateComment, request);
  }

  /**
   * An Async wrapper for CreateComment that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateCommentRequestT = Model::CreateCommentRequest>
  void CreateCommentAsync(const CreateCommentRequestT& request, const CreateCommentResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::CreateComment, request, handler, context);
  }

  /**
   * <p>Creates a leaf control, which is a control with no child controls, in a
   * custom framework.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/CreateControl">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateControlOutcome CreateControl(const Model::CreateControlRequest& request) const;

  /**
   * A Callable wrapper for CreateControl that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateControlRequestT = Model::CreateControlRequest>
  Model::CreateControlOutcomeCallable CreateControlCallable(const CreateControlRequestT& request) const {
    return SubmitCallable(&AssuranceClient::CreateControl, request);
  }

  /**
   * An Async wrapper for CreateControl that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateControlRequestT = Model::CreateControlRequest>
  void CreateControlAsync(const CreateControlRequestT& request, const CreateControlResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::CreateControl, request, handler, context);
  }

  /**
   * <p>Creates a control group within a custom framework.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/CreateControlGroup">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateControlGroupOutcome CreateControlGroup(const Model::CreateControlGroupRequest& request) const;

  /**
   * A Callable wrapper for CreateControlGroup that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateControlGroupRequestT = Model::CreateControlGroupRequest>
  Model::CreateControlGroupOutcomeCallable CreateControlGroupCallable(const CreateControlGroupRequestT& request) const {
    return SubmitCallable(&AssuranceClient::CreateControlGroup, request);
  }

  /**
   * An Async wrapper for CreateControlGroup that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateControlGroupRequestT = Model::CreateControlGroupRequest>
  void CreateControlGroupAsync(const CreateControlGroupRequestT& request, const CreateControlGroupResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::CreateControlGroup, request, handler, context);
  }

  /**
   * <p>Creates a new governance environment with the specified name and service
   * role. If you provide <code>identityStore</code>, AWS Assurance creates an IAM
   * Identity Center managed application for the environment.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/CreateEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateEnvironmentOutcome CreateEnvironment(const Model::CreateEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for CreateEnvironment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateEnvironmentRequestT = Model::CreateEnvironmentRequest>
  Model::CreateEnvironmentOutcomeCallable CreateEnvironmentCallable(const CreateEnvironmentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::CreateEnvironment, request);
  }

  /**
   * An Async wrapper for CreateEnvironment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateEnvironmentRequestT = Model::CreateEnvironmentRequest>
  void CreateEnvironmentAsync(const CreateEnvironmentRequestT& request, const CreateEnvironmentResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::CreateEnvironment, request, handler, context);
  }

  /**
   * <p>Creates a connection between a governance environment and an evidence source.
   * Specify the source in <code>providerConfig</code>.</p> <p>If you call this
   * operation again for a source that is already connected, AWS Assurance returns
   * the current status of the connection and doesn't create a second
   * one.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/CreateEnvironmentConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateEnvironmentConnectionOutcome CreateEnvironmentConnection(
      const Model::CreateEnvironmentConnectionRequest& request) const;

  /**
   * A Callable wrapper for CreateEnvironmentConnection that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateEnvironmentConnectionRequestT = Model::CreateEnvironmentConnectionRequest>
  Model::CreateEnvironmentConnectionOutcomeCallable CreateEnvironmentConnectionCallable(
      const CreateEnvironmentConnectionRequestT& request) const {
    return SubmitCallable(&AssuranceClient::CreateEnvironmentConnection, request);
  }

  /**
   * An Async wrapper for CreateEnvironmentConnection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateEnvironmentConnectionRequestT = Model::CreateEnvironmentConnectionRequest>
  void CreateEnvironmentConnectionAsync(const CreateEnvironmentConnectionRequestT& request,
                                        const CreateEnvironmentConnectionResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::CreateEnvironmentConnection, request, handler, context);
  }

  /**
   * <p>Creates a custom framework. The framework name must not start with
   * <code>AWS:</code>. New frameworks are created in <code>PENDING</code> status.
   * Use <code>PublishFramework</code> to make them
   * <code>ACTIVE</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/CreateFramework">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateFrameworkOutcome CreateFramework(const Model::CreateFrameworkRequest& request) const;

  /**
   * A Callable wrapper for CreateFramework that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateFrameworkRequestT = Model::CreateFrameworkRequest>
  Model::CreateFrameworkOutcomeCallable CreateFrameworkCallable(const CreateFrameworkRequestT& request) const {
    return SubmitCallable(&AssuranceClient::CreateFramework, request);
  }

  /**
   * An Async wrapper for CreateFramework that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateFrameworkRequestT = Model::CreateFrameworkRequest>
  void CreateFrameworkAsync(const CreateFrameworkRequestT& request, const CreateFrameworkResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::CreateFramework, request, handler, context);
  }

  /**
   * <p>Creates a pending invitation for a customer account to connect to an
   * environment. Call this operation from the account that owns the environment.</p>
   * <p>At most one non-terminal (PENDING or ACTIVE) invitation can exist per
   * <code>(environment, inviteeAccountId)</code> pair. If you call this operation
   * when a non-terminal invitation already exists, the service returns
   * <code>ConflictException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/CreateInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateInvitationOutcome CreateInvitation(const Model::CreateInvitationRequest& request) const;

  /**
   * A Callable wrapper for CreateInvitation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateInvitationRequestT = Model::CreateInvitationRequest>
  Model::CreateInvitationOutcomeCallable CreateInvitationCallable(const CreateInvitationRequestT& request) const {
    return SubmitCallable(&AssuranceClient::CreateInvitation, request);
  }

  /**
   * An Async wrapper for CreateInvitation that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateInvitationRequestT = Model::CreateInvitationRequest>
  void CreateInvitationAsync(const CreateInvitationRequestT& request, const CreateInvitationResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::CreateInvitation, request, handler, context);
  }

  /**
   * <p>Creates a new permission set in the environment. Returns the identifier the
   * service assigned to it; retrieve its attributes with
   * GetPermissionSet.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/CreatePermissionSet">AWS
   * API Reference</a></p>
   */
  virtual Model::CreatePermissionSetOutcome CreatePermissionSet(const Model::CreatePermissionSetRequest& request) const;

  /**
   * A Callable wrapper for CreatePermissionSet that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreatePermissionSetRequestT = Model::CreatePermissionSetRequest>
  Model::CreatePermissionSetOutcomeCallable CreatePermissionSetCallable(const CreatePermissionSetRequestT& request) const {
    return SubmitCallable(&AssuranceClient::CreatePermissionSet, request);
  }

  /**
   * An Async wrapper for CreatePermissionSet that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreatePermissionSetRequestT = Model::CreatePermissionSetRequest>
  void CreatePermissionSetAsync(const CreatePermissionSetRequestT& request, const CreatePermissionSetResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::CreatePermissionSet, request, handler, context);
  }

  /**
   * <p>Creates a new project with a list of resources in a governance
   * environment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/CreateProject">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateProjectOutcome CreateProject(const Model::CreateProjectRequest& request) const;

  /**
   * A Callable wrapper for CreateProject that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateProjectRequestT = Model::CreateProjectRequest>
  Model::CreateProjectOutcomeCallable CreateProjectCallable(const CreateProjectRequestT& request) const {
    return SubmitCallable(&AssuranceClient::CreateProject, request);
  }

  /**
   * An Async wrapper for CreateProject that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateProjectRequestT = Model::CreateProjectRequest>
  void CreateProjectAsync(const CreateProjectRequestT& request, const CreateProjectResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::CreateProject, request, handler, context);
  }

  /**
   * <p>Deletes a specific comment by its identifying fields.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DeleteComment">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteCommentOutcome DeleteComment(const Model::DeleteCommentRequest& request) const;

  /**
   * A Callable wrapper for DeleteComment that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteCommentRequestT = Model::DeleteCommentRequest>
  Model::DeleteCommentOutcomeCallable DeleteCommentCallable(const DeleteCommentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DeleteComment, request);
  }

  /**
   * An Async wrapper for DeleteComment that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteCommentRequestT = Model::DeleteCommentRequest>
  void DeleteCommentAsync(const DeleteCommentRequestT& request, const DeleteCommentResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DeleteComment, request, handler, context);
  }

  /**
   * <p>Deletes a custom control. The operation also removes any associated
   * evaluation metadata (control intents and workflow type).</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DeleteControl">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteControlOutcome DeleteControl(const Model::DeleteControlRequest& request) const;

  /**
   * A Callable wrapper for DeleteControl that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteControlRequestT = Model::DeleteControlRequest>
  Model::DeleteControlOutcomeCallable DeleteControlCallable(const DeleteControlRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DeleteControl, request);
  }

  /**
   * An Async wrapper for DeleteControl that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteControlRequestT = Model::DeleteControlRequest>
  void DeleteControlAsync(const DeleteControlRequestT& request, const DeleteControlResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DeleteControl, request, handler, context);
  }

  /**
   * <p>Deletes a control group. The group must be empty (no child controls) before
   * you delete it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DeleteControlGroup">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteControlGroupOutcome DeleteControlGroup(const Model::DeleteControlGroupRequest& request) const;

  /**
   * A Callable wrapper for DeleteControlGroup that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteControlGroupRequestT = Model::DeleteControlGroupRequest>
  Model::DeleteControlGroupOutcomeCallable DeleteControlGroupCallable(const DeleteControlGroupRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DeleteControlGroup, request);
  }

  /**
   * An Async wrapper for DeleteControlGroup that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteControlGroupRequestT = Model::DeleteControlGroupRequest>
  void DeleteControlGroupAsync(const DeleteControlGroupRequestT& request, const DeleteControlGroupResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DeleteControlGroup, request, handler, context);
  }

  /**
   * <p>Deletes a governance environment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DeleteEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteEnvironmentOutcome DeleteEnvironment(const Model::DeleteEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for DeleteEnvironment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteEnvironmentRequestT = Model::DeleteEnvironmentRequest>
  Model::DeleteEnvironmentOutcomeCallable DeleteEnvironmentCallable(const DeleteEnvironmentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DeleteEnvironment, request);
  }

  /**
   * An Async wrapper for DeleteEnvironment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteEnvironmentRequestT = Model::DeleteEnvironmentRequest>
  void DeleteEnvironmentAsync(const DeleteEnvironmentRequestT& request, const DeleteEnvironmentResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DeleteEnvironment, request, handler, context);
  }

  /**
   * <p>Deletes a connection from a governance environment. Specify the connection in
   * <code>providerConfig</code>. Deleting a connection doesn't delete any
   * evidence.</p> <p>If the connection doesn't exist, the operation succeeds without
   * returning an error.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DeleteEnvironmentConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteEnvironmentConnectionOutcome DeleteEnvironmentConnection(
      const Model::DeleteEnvironmentConnectionRequest& request) const;

  /**
   * A Callable wrapper for DeleteEnvironmentConnection that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteEnvironmentConnectionRequestT = Model::DeleteEnvironmentConnectionRequest>
  Model::DeleteEnvironmentConnectionOutcomeCallable DeleteEnvironmentConnectionCallable(
      const DeleteEnvironmentConnectionRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DeleteEnvironmentConnection, request);
  }

  /**
   * An Async wrapper for DeleteEnvironmentConnection that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteEnvironmentConnectionRequestT = Model::DeleteEnvironmentConnectionRequest>
  void DeleteEnvironmentConnectionAsync(const DeleteEnvironmentConnectionRequestT& request,
                                        const DeleteEnvironmentConnectionResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DeleteEnvironmentConnection, request, handler, context);
  }

  /**
   * <p>Removes an evidence item.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DeleteEvidence">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteEvidenceOutcome DeleteEvidence(const Model::DeleteEvidenceRequest& request) const;

  /**
   * A Callable wrapper for DeleteEvidence that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteEvidenceRequestT = Model::DeleteEvidenceRequest>
  Model::DeleteEvidenceOutcomeCallable DeleteEvidenceCallable(const DeleteEvidenceRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DeleteEvidence, request);
  }

  /**
   * An Async wrapper for DeleteEvidence that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteEvidenceRequestT = Model::DeleteEvidenceRequest>
  void DeleteEvidenceAsync(const DeleteEvidenceRequestT& request, const DeleteEvidenceResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DeleteEvidence, request, handler, context);
  }

  /**
   * <p>Deletes a custom framework that you no longer need. You can delete only
   * custom frameworks. Managed frameworks are read-only. Before you delete a
   * framework, you must disable it in every project where it is enabled. Otherwise,
   * you receive a <code>ConflictException</code>.</p> <p>A framework in
   * <code>PENDING</code> status must be empty (no control groups or controls) before
   * you delete it. Otherwise, you receive a <code>ConflictException</code>. When you
   * delete an <code>ACTIVE</code> (published) framework, AWS Assurance also deletes
   * its control groups and controls.</p> <p>In every project, AWS Assurance also
   * deletes your data for this framework version:</p> <ul> <li> <p>Assessments and
   * their results</p> </li> <li> <p>Annotations</p> </li> <li> <p>Tasks, task
   * history, and comments</p> </li> <li> <p>Decisions that mark a control or
   * requirement as not applicable, and their justifications</p> </li> </ul>
   * <p>Consider this data permanently deleted as soon as the operation succeeds.
   * Your evidence remains available, but it is no longer linked to the framework's
   * controls.</p> <p>To keep an assessment report, export it before you disable the
   * framework. First, call <code>StartAssessmentReportExport</code>. Then wait until
   * <code>GetAssessmentReportExport</code> reports <code>COMPLETED</code>. Finally,
   * get the report with <code>GetAssessmentReportContent</code>.</p> <p>The deletion
   * can continue after the operation returns and might take some time. For example,
   * the deletion might take longer while an assessment that uses the framework is
   * still running. Until the deletion completes, creating a framework with the same
   * name and version returns a <code>ConflictException</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DeleteFramework">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteFrameworkOutcome DeleteFramework(const Model::DeleteFrameworkRequest& request) const;

  /**
   * A Callable wrapper for DeleteFramework that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteFrameworkRequestT = Model::DeleteFrameworkRequest>
  Model::DeleteFrameworkOutcomeCallable DeleteFrameworkCallable(const DeleteFrameworkRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DeleteFramework, request);
  }

  /**
   * An Async wrapper for DeleteFramework that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteFrameworkRequestT = Model::DeleteFrameworkRequest>
  void DeleteFrameworkAsync(const DeleteFrameworkRequestT& request, const DeleteFrameworkResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DeleteFramework, request, handler, context);
  }

  /**
   * <p>Deletes an invitation or unlinks a connected account for an environment. Call
   * this operation from the environment owner account. This operation is
   * idempotent—deleting an already-removed invitation or connection has no
   * effect.</p> <p>Withdraws a pending invitation or removes an active connection,
   * in any state. After you remove the connection, AWS Assurance no longer evaluates
   * that account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DeleteInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteInvitationOutcome DeleteInvitation(const Model::DeleteInvitationRequest& request) const;

  /**
   * A Callable wrapper for DeleteInvitation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteInvitationRequestT = Model::DeleteInvitationRequest>
  Model::DeleteInvitationOutcomeCallable DeleteInvitationCallable(const DeleteInvitationRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DeleteInvitation, request);
  }

  /**
   * An Async wrapper for DeleteInvitation that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteInvitationRequestT = Model::DeleteInvitationRequest>
  void DeleteInvitationAsync(const DeleteInvitationRequestT& request, const DeleteInvitationResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DeleteInvitation, request, handler, context);
  }

  /**
   * <p>Deletes a permission set.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DeletePermissionSet">AWS
   * API Reference</a></p>
   */
  virtual Model::DeletePermissionSetOutcome DeletePermissionSet(const Model::DeletePermissionSetRequest& request) const;

  /**
   * A Callable wrapper for DeletePermissionSet that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeletePermissionSetRequestT = Model::DeletePermissionSetRequest>
  Model::DeletePermissionSetOutcomeCallable DeletePermissionSetCallable(const DeletePermissionSetRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DeletePermissionSet, request);
  }

  /**
   * An Async wrapper for DeletePermissionSet that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeletePermissionSetRequestT = Model::DeletePermissionSetRequest>
  void DeletePermissionSetAsync(const DeletePermissionSetRequestT& request, const DeletePermissionSetResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DeletePermissionSet, request, handler, context);
  }

  /**
   * <p>Deletes a project and all its associated resources.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DeleteProject">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteProjectOutcome DeleteProject(const Model::DeleteProjectRequest& request) const;

  /**
   * A Callable wrapper for DeleteProject that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteProjectRequestT = Model::DeleteProjectRequest>
  Model::DeleteProjectOutcomeCallable DeleteProjectCallable(const DeleteProjectRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DeleteProject, request);
  }

  /**
   * An Async wrapper for DeleteProject that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteProjectRequestT = Model::DeleteProjectRequest>
  void DeleteProjectAsync(const DeleteProjectRequestT& request, const DeleteProjectResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DeleteProject, request, handler, context);
  }

  /**
   * <p>Removes the delegated administrator for AWS Assurance from your organization.
   * The account that was the delegated administrator can no longer manage
   * organization-scoped environments. The management account keeps ownership of any
   * resources that the delegated administrator created.</p> <p>Only the management
   * account of the organization can call this operation.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DeregisterOrganizationDelegatedAdmin">AWS
   * API Reference</a></p>
   */
  virtual Model::DeregisterOrganizationDelegatedAdminOutcome DeregisterOrganizationDelegatedAdmin(
      const Model::DeregisterOrganizationDelegatedAdminRequest& request) const;

  /**
   * A Callable wrapper for DeregisterOrganizationDelegatedAdmin that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename DeregisterOrganizationDelegatedAdminRequestT = Model::DeregisterOrganizationDelegatedAdminRequest>
  Model::DeregisterOrganizationDelegatedAdminOutcomeCallable DeregisterOrganizationDelegatedAdminCallable(
      const DeregisterOrganizationDelegatedAdminRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DeregisterOrganizationDelegatedAdmin, request);
  }

  /**
   * An Async wrapper for DeregisterOrganizationDelegatedAdmin that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename DeregisterOrganizationDelegatedAdminRequestT = Model::DeregisterOrganizationDelegatedAdminRequest>
  void DeregisterOrganizationDelegatedAdminAsync(const DeregisterOrganizationDelegatedAdminRequestT& request,
                                                 const DeregisterOrganizationDelegatedAdminResponseReceivedHandler& handler,
                                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DeregisterOrganizationDelegatedAdmin, request, handler, context);
  }

  /**
   * <p>Disables a previously enabled framework for a specific project.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/DisableFramework">AWS
   * API Reference</a></p>
   */
  virtual Model::DisableFrameworkOutcome DisableFramework(const Model::DisableFrameworkRequest& request) const;

  /**
   * A Callable wrapper for DisableFramework that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisableFrameworkRequestT = Model::DisableFrameworkRequest>
  Model::DisableFrameworkOutcomeCallable DisableFrameworkCallable(const DisableFrameworkRequestT& request) const {
    return SubmitCallable(&AssuranceClient::DisableFramework, request);
  }

  /**
   * An Async wrapper for DisableFramework that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DisableFrameworkRequestT = Model::DisableFrameworkRequest>
  void DisableFrameworkAsync(const DisableFrameworkRequestT& request, const DisableFrameworkResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::DisableFramework, request, handler, context);
  }

  /**
   * <p>Enables a compliance framework for a project in a governance environment. AWS
   * Assurance then assesses the project's resources against the framework's
   * controls.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/EnableFramework">AWS
   * API Reference</a></p>
   */
  virtual Model::EnableFrameworkOutcome EnableFramework(const Model::EnableFrameworkRequest& request) const;

  /**
   * A Callable wrapper for EnableFramework that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename EnableFrameworkRequestT = Model::EnableFrameworkRequest>
  Model::EnableFrameworkOutcomeCallable EnableFrameworkCallable(const EnableFrameworkRequestT& request) const {
    return SubmitCallable(&AssuranceClient::EnableFramework, request);
  }

  /**
   * An Async wrapper for EnableFramework that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename EnableFrameworkRequestT = Model::EnableFrameworkRequest>
  void EnableFrameworkAsync(const EnableFrameworkRequestT& request, const EnableFrameworkResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::EnableFramework, request, handler, context);
  }

  /**
   * <p>Retrieves the annotation for a specific piece of evidence.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetAnnotation">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAnnotationOutcome GetAnnotation(const Model::GetAnnotationRequest& request) const;

  /**
   * A Callable wrapper for GetAnnotation that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetAnnotationRequestT = Model::GetAnnotationRequest>
  Model::GetAnnotationOutcomeCallable GetAnnotationCallable(const GetAnnotationRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetAnnotation, request);
  }

  /**
   * An Async wrapper for GetAnnotation that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetAnnotationRequestT = Model::GetAnnotationRequest>
  void GetAnnotationAsync(const GetAnnotationRequestT& request, const GetAnnotationResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetAnnotation, request, handler, context);
  }

  /**
   * <p>Retrieves a single assessment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetAssessment">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAssessmentOutcome GetAssessment(const Model::GetAssessmentRequest& request) const;

  /**
   * A Callable wrapper for GetAssessment that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetAssessmentRequestT = Model::GetAssessmentRequest>
  Model::GetAssessmentOutcomeCallable GetAssessmentCallable(const GetAssessmentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetAssessment, request);
  }

  /**
   * An Async wrapper for GetAssessment that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetAssessmentRequestT = Model::GetAssessmentRequest>
  void GetAssessmentAsync(const GetAssessmentRequestT& request, const GetAssessmentResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetAssessment, request, handler, context);
  }

  /**
   * <p>Returns an assessment report. The export must have the status
   * <code>COMPLETED</code>.</p> <p>A completed report stays available for at least
   * 12 hours after the export starts. If the report is no longer available, start a
   * new export.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetAssessmentReportContent">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAssessmentReportContentOutcome GetAssessmentReportContent(
      const Model::GetAssessmentReportContentRequest& request) const;

  /**
   * A Callable wrapper for GetAssessmentReportContent that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetAssessmentReportContentRequestT = Model::GetAssessmentReportContentRequest>
  Model::GetAssessmentReportContentOutcomeCallable GetAssessmentReportContentCallable(
      const GetAssessmentReportContentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetAssessmentReportContent, request);
  }

  /**
   * An Async wrapper for GetAssessmentReportContent that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAssessmentReportContentRequestT = Model::GetAssessmentReportContentRequest>
  void GetAssessmentReportContentAsync(const GetAssessmentReportContentRequestT& request,
                                       const GetAssessmentReportContentResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetAssessmentReportContent, request, handler, context);
  }

  /**
   * <p>Gets the status of an assessment report export.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetAssessmentReportExport">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAssessmentReportExportOutcome GetAssessmentReportExport(const Model::GetAssessmentReportExportRequest& request) const;

  /**
   * A Callable wrapper for GetAssessmentReportExport that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAssessmentReportExportRequestT = Model::GetAssessmentReportExportRequest>
  Model::GetAssessmentReportExportOutcomeCallable GetAssessmentReportExportCallable(
      const GetAssessmentReportExportRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetAssessmentReportExport, request);
  }

  /**
   * An Async wrapper for GetAssessmentReportExport that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAssessmentReportExportRequestT = Model::GetAssessmentReportExportRequest>
  void GetAssessmentReportExportAsync(const GetAssessmentReportExportRequestT& request,
                                      const GetAssessmentReportExportResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetAssessmentReportExport, request, handler, context);
  }

  /**
   * <p>Gets messages for a chat session in chronological order.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetChatMessages">AWS
   * API Reference</a></p>
   */
  virtual Model::GetChatMessagesOutcome GetChatMessages(const Model::GetChatMessagesRequest& request) const;

  /**
   * A Callable wrapper for GetChatMessages that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetChatMessagesRequestT = Model::GetChatMessagesRequest>
  Model::GetChatMessagesOutcomeCallable GetChatMessagesCallable(const GetChatMessagesRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetChatMessages, request);
  }

  /**
   * An Async wrapper for GetChatMessages that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetChatMessagesRequestT = Model::GetChatMessagesRequest>
  void GetChatMessagesAsync(const GetChatMessagesRequestT& request, const GetChatMessagesResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetChatMessages, request, handler, context);
  }

  /**
   * <p>Retrieves a specific comment by its identifying fields.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetComment">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCommentOutcome GetComment(const Model::GetCommentRequest& request) const;

  /**
   * A Callable wrapper for GetComment that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetCommentRequestT = Model::GetCommentRequest>
  Model::GetCommentOutcomeCallable GetCommentCallable(const GetCommentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetComment, request);
  }

  /**
   * An Async wrapper for GetComment that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetCommentRequestT = Model::GetCommentRequest>
  void GetCommentAsync(const GetCommentRequestT& request, const GetCommentResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetComment, request, handler, context);
  }

  /**
   * <p>Retrieves a single leaf control within a framework version, including its
   * title, description, and requirements.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetControl">AWS
   * API Reference</a></p>
   */
  virtual Model::GetControlOutcome GetControl(const Model::GetControlRequest& request) const;

  /**
   * A Callable wrapper for GetControl that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetControlRequestT = Model::GetControlRequest>
  Model::GetControlOutcomeCallable GetControlCallable(const GetControlRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetControl, request);
  }

  /**
   * An Async wrapper for GetControl that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetControlRequestT = Model::GetControlRequest>
  void GetControlAsync(const GetControlRequestT& request, const GetControlResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetControl, request, handler, context);
  }

  /**
   * <p>Retrieves a single control group's own attributes (title, description,
   * status) within a framework version. Use ListControls with the group's controlId
   * to retrieve the leaf controls within it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetControlGroup">AWS
   * API Reference</a></p>
   */
  virtual Model::GetControlGroupOutcome GetControlGroup(const Model::GetControlGroupRequest& request) const;

  /**
   * A Callable wrapper for GetControlGroup that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetControlGroupRequestT = Model::GetControlGroupRequest>
  Model::GetControlGroupOutcomeCallable GetControlGroupCallable(const GetControlGroupRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetControlGroup, request);
  }

  /**
   * An Async wrapper for GetControlGroup that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetControlGroupRequestT = Model::GetControlGroupRequest>
  void GetControlGroupAsync(const GetControlGroupRequestT& request, const GetControlGroupResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetControlGroup, request, handler, context);
  }

  /**
   * <p>Retrieves the effective compliance status of a control in a project. The
   * status combines the most recent assessment of the control with the
   * not-applicable decisions that you declare on the control or its requirements.
   * The framework version must be enabled in the project.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetControlStatus">AWS
   * API Reference</a></p>
   */
  virtual Model::GetControlStatusOutcome GetControlStatus(const Model::GetControlStatusRequest& request) const;

  /**
   * A Callable wrapper for GetControlStatus that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetControlStatusRequestT = Model::GetControlStatusRequest>
  Model::GetControlStatusOutcomeCallable GetControlStatusCallable(const GetControlStatusRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetControlStatus, request);
  }

  /**
   * An Async wrapper for GetControlStatus that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetControlStatusRequestT = Model::GetControlStatusRequest>
  void GetControlStatusAsync(const GetControlStatusRequestT& request, const GetControlStatusResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetControlStatus, request, handler, context);
  }

  /**
   * <p>Retrieves a governance environment by ARN or domain. Provide exactly one of
   * <code>environmentArn</code> or <code>domain</code>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::GetEnvironmentOutcome GetEnvironment(const Model::GetEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for GetEnvironment that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetEnvironmentRequestT = Model::GetEnvironmentRequest>
  Model::GetEnvironmentOutcomeCallable GetEnvironmentCallable(const GetEnvironmentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetEnvironment, request);
  }

  /**
   * An Async wrapper for GetEnvironment that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetEnvironmentRequestT = Model::GetEnvironmentRequest>
  void GetEnvironmentAsync(const GetEnvironmentRequestT& request, const GetEnvironmentResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetEnvironment, request, handler, context);
  }

  /**
   * <p>Retrieves metadata for an evidence item.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetEvidence">AWS
   * API Reference</a></p>
   */
  virtual Model::GetEvidenceOutcome GetEvidence(const Model::GetEvidenceRequest& request) const;

  /**
   * A Callable wrapper for GetEvidence that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetEvidenceRequestT = Model::GetEvidenceRequest>
  Model::GetEvidenceOutcomeCallable GetEvidenceCallable(const GetEvidenceRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetEvidence, request);
  }

  /**
   * An Async wrapper for GetEvidence that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetEvidenceRequestT = Model::GetEvidenceRequest>
  void GetEvidenceAsync(const GetEvidenceRequestT& request, const GetEvidenceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetEvidence, request, handler, context);
  }

  /**
   * <p>Returns the content of an evidence item.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetEvidenceContent">AWS
   * API Reference</a></p>
   */
  virtual Model::GetEvidenceContentOutcome GetEvidenceContent(const Model::GetEvidenceContentRequest& request) const;

  /**
   * A Callable wrapper for GetEvidenceContent that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetEvidenceContentRequestT = Model::GetEvidenceContentRequest>
  Model::GetEvidenceContentOutcomeCallable GetEvidenceContentCallable(const GetEvidenceContentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetEvidenceContent, request);
  }

  /**
   * An Async wrapper for GetEvidenceContent that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetEvidenceContentRequestT = Model::GetEvidenceContentRequest>
  void GetEvidenceContentAsync(const GetEvidenceContentRequestT& request, const GetEvidenceContentResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetEvidenceContent, request, handler, context);
  }

  /**
   * <p>Retrieves a framework resource by type and key fields.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetFramework">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFrameworkOutcome GetFramework(const Model::GetFrameworkRequest& request) const;

  /**
   * A Callable wrapper for GetFramework that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetFrameworkRequestT = Model::GetFrameworkRequest>
  Model::GetFrameworkOutcomeCallable GetFrameworkCallable(const GetFrameworkRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetFramework, request);
  }

  /**
   * An Async wrapper for GetFramework that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetFrameworkRequestT = Model::GetFrameworkRequest>
  void GetFrameworkAsync(const GetFrameworkRequestT& request, const GetFrameworkResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetFramework, request, handler, context);
  }

  /**
   * <p>Retrieves a single invitation, identified by <code>environmentArn</code> and
   * <code>inviteeAccountId</code>. You can call this operation from the account that
   * owns the environment or from the invited account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::GetInvitationOutcome GetInvitation(const Model::GetInvitationRequest& request) const;

  /**
   * A Callable wrapper for GetInvitation that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetInvitationRequestT = Model::GetInvitationRequest>
  Model::GetInvitationOutcomeCallable GetInvitationCallable(const GetInvitationRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetInvitation, request);
  }

  /**
   * An Async wrapper for GetInvitation that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetInvitationRequestT = Model::GetInvitationRequest>
  void GetInvitationAsync(const GetInvitationRequestT& request, const GetInvitationResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetInvitation, request, handler, context);
  }

  /**
   * <p>Retrieves a permission set by ID.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetPermissionSet">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPermissionSetOutcome GetPermissionSet(const Model::GetPermissionSetRequest& request) const;

  /**
   * A Callable wrapper for GetPermissionSet that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetPermissionSetRequestT = Model::GetPermissionSetRequest>
  Model::GetPermissionSetOutcomeCallable GetPermissionSetCallable(const GetPermissionSetRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetPermissionSet, request);
  }

  /**
   * An Async wrapper for GetPermissionSet that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetPermissionSetRequestT = Model::GetPermissionSetRequest>
  void GetPermissionSetAsync(const GetPermissionSetRequestT& request, const GetPermissionSetResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetPermissionSet, request, handler, context);
  }

  /**
   * <p>Retrieves a project and all its associated resources.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetProject">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProjectOutcome GetProject(const Model::GetProjectRequest& request) const;

  /**
   * A Callable wrapper for GetProject that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetProjectRequestT = Model::GetProjectRequest>
  Model::GetProjectOutcomeCallable GetProjectCallable(const GetProjectRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetProject, request);
  }

  /**
   * An Async wrapper for GetProject that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetProjectRequestT = Model::GetProjectRequest>
  void GetProjectAsync(const GetProjectRequestT& request, const GetProjectResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetProject, request, handler, context);
  }

  /**
   * <p>Gets the status of a query that <code>StartResourceActivitiesQuery</code>
   * started, and one page of its results. To get the next page, pass the
   * <code>nextToken</code> value from the response in your next request.</p> <p>Call
   * this operation until <code>status</code> is <code>COMPLETE</code>,
   * <code>FAILED</code>, or <code>EXPIRED</code>. The response includes results and
   * a pagination token only when <code>status</code> is
   * <code>COMPLETE</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetResourceActivitiesQueryResults">AWS
   * API Reference</a></p>
   */
  virtual Model::GetResourceActivitiesQueryResultsOutcome GetResourceActivitiesQueryResults(
      const Model::GetResourceActivitiesQueryResultsRequest& request) const;

  /**
   * A Callable wrapper for GetResourceActivitiesQueryResults that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetResourceActivitiesQueryResultsRequestT = Model::GetResourceActivitiesQueryResultsRequest>
  Model::GetResourceActivitiesQueryResultsOutcomeCallable GetResourceActivitiesQueryResultsCallable(
      const GetResourceActivitiesQueryResultsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetResourceActivitiesQueryResults, request);
  }

  /**
   * An Async wrapper for GetResourceActivitiesQueryResults that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetResourceActivitiesQueryResultsRequestT = Model::GetResourceActivitiesQueryResultsRequest>
  void GetResourceActivitiesQueryResultsAsync(const GetResourceActivitiesQueryResultsRequestT& request,
                                              const GetResourceActivitiesQueryResultsResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetResourceActivitiesQueryResults, request, handler, context);
  }

  /**
   * <p>Retrieves a specific task by its identifying fields.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/GetTask">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTaskOutcome GetTask(const Model::GetTaskRequest& request) const;

  /**
   * A Callable wrapper for GetTask that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetTaskRequestT = Model::GetTaskRequest>
  Model::GetTaskOutcomeCallable GetTaskCallable(const GetTaskRequestT& request) const {
    return SubmitCallable(&AssuranceClient::GetTask, request);
  }

  /**
   * An Async wrapper for GetTask that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetTaskRequestT = Model::GetTaskRequest>
  void GetTaskAsync(const GetTaskRequestT& request, const GetTaskResponseReceivedHandler& handler,
                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::GetTask, request, handler, context);
  }

  /**
   * <p>Lists the annotations on one assessment, paginated.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListAssessmentAnnotations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAssessmentAnnotationsOutcome ListAssessmentAnnotations(const Model::ListAssessmentAnnotationsRequest& request) const;

  /**
   * A Callable wrapper for ListAssessmentAnnotations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAssessmentAnnotationsRequestT = Model::ListAssessmentAnnotationsRequest>
  Model::ListAssessmentAnnotationsOutcomeCallable ListAssessmentAnnotationsCallable(
      const ListAssessmentAnnotationsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListAssessmentAnnotations, request);
  }

  /**
   * An Async wrapper for ListAssessmentAnnotations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAssessmentAnnotationsRequestT = Model::ListAssessmentAnnotationsRequest>
  void ListAssessmentAnnotationsAsync(const ListAssessmentAnnotationsRequestT& request,
                                      const ListAssessmentAnnotationsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListAssessmentAnnotations, request, handler, context);
  }

  /**
   * <p>Lists assessment journal records, paginated.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListAssessmentJournalRecords">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAssessmentJournalRecordsOutcome ListAssessmentJournalRecords(
      const Model::ListAssessmentJournalRecordsRequest& request) const;

  /**
   * A Callable wrapper for ListAssessmentJournalRecords that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListAssessmentJournalRecordsRequestT = Model::ListAssessmentJournalRecordsRequest>
  Model::ListAssessmentJournalRecordsOutcomeCallable ListAssessmentJournalRecordsCallable(
      const ListAssessmentJournalRecordsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListAssessmentJournalRecords, request);
  }

  /**
   * An Async wrapper for ListAssessmentJournalRecords that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAssessmentJournalRecordsRequestT = Model::ListAssessmentJournalRecordsRequest>
  void ListAssessmentJournalRecordsAsync(const ListAssessmentJournalRecordsRequestT& request,
                                         const ListAssessmentJournalRecordsResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListAssessmentJournalRecords, request, handler, context);
  }

  /**
   * <p>Returns the compliance score of a framework in a project over a time range.
   * You can narrow the score to one control, one resource, or one control on one
   * resource. You can also get one score per control for a resource.</p> <p>The
   * operation returns either the current score or a history of scores, depending on
   * whether you specify a time range.</p> <ul> <li> <p>Current score. If you don't
   * specify <code>startTime</code> or <code>endTime</code>, and you use the default
   * <code>LAST</code> statistic, the operation returns the most recent score as a
   * single data point. Its <code>timestamp</code> is the time of the assessment that
   * produced the score. This option isn't available when you get one score per
   * control.</p> </li> <li> <p>History. If you specify <code>startTime</code>,
   * <code>endTime</code>, or both, or you specify the <code>MAX</code>,
   * <code>MIN</code>, or <code>AVG</code> statistic, the operation divides the time
   * range into buckets of one hour or one day (set by <code>period</code>). It
   * returns one data point for each bucket that has a score, newest first. Buckets
   * with no score are left out, so match each data point to its bucket by
   * <code>timestamp</code>.</p> </li> </ul> <p>Specify times in UTC. The time range
   * includes <code>startTime</code> and excludes <code>endTime</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListAssessmentOutcomes">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAssessmentOutcomesOutcome ListAssessmentOutcomes(const Model::ListAssessmentOutcomesRequest& request) const;

  /**
   * A Callable wrapper for ListAssessmentOutcomes that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAssessmentOutcomesRequestT = Model::ListAssessmentOutcomesRequest>
  Model::ListAssessmentOutcomesOutcomeCallable ListAssessmentOutcomesCallable(const ListAssessmentOutcomesRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListAssessmentOutcomes, request);
  }

  /**
   * An Async wrapper for ListAssessmentOutcomes that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAssessmentOutcomesRequestT = Model::ListAssessmentOutcomesRequest>
  void ListAssessmentOutcomesAsync(const ListAssessmentOutcomesRequestT& request,
                                   const ListAssessmentOutcomesResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListAssessmentOutcomes, request, handler, context);
  }

  /**
   * <p>Lists assessments, paginated.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListAssessments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAssessmentsOutcome ListAssessments(const Model::ListAssessmentsRequest& request) const;

  /**
   * A Callable wrapper for ListAssessments that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListAssessmentsRequestT = Model::ListAssessmentsRequest>
  Model::ListAssessmentsOutcomeCallable ListAssessmentsCallable(const ListAssessmentsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListAssessments, request);
  }

  /**
   * An Async wrapper for ListAssessments that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListAssessmentsRequestT = Model::ListAssessmentsRequest>
  void ListAssessmentsAsync(const ListAssessmentsRequestT& request, const ListAssessmentsResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListAssessments, request, handler, context);
  }

  /**
   * <p>Lists chat sessions for you in a governance environment.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListChatSessions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListChatSessionsOutcome ListChatSessions(const Model::ListChatSessionsRequest& request) const;

  /**
   * A Callable wrapper for ListChatSessions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListChatSessionsRequestT = Model::ListChatSessionsRequest>
  Model::ListChatSessionsOutcomeCallable ListChatSessionsCallable(const ListChatSessionsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListChatSessions, request);
  }

  /**
   * An Async wrapper for ListChatSessions that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListChatSessionsRequestT = Model::ListChatSessionsRequest>
  void ListChatSessionsAsync(const ListChatSessionsRequestT& request, const ListChatSessionsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListChatSessions, request, handler, context);
  }

  /**
   * <p>Lists the comments on a specific control, optionally narrowed to a
   * task.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListComments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCommentsOutcome ListComments(const Model::ListCommentsRequest& request) const;

  /**
   * A Callable wrapper for ListComments that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListCommentsRequestT = Model::ListCommentsRequest>
  Model::ListCommentsOutcomeCallable ListCommentsCallable(const ListCommentsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListComments, request);
  }

  /**
   * An Async wrapper for ListComments that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListCommentsRequestT = Model::ListCommentsRequest>
  void ListCommentsAsync(const ListCommentsRequestT& request, const ListCommentsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListComments, request, handler, context);
  }

  /**
   * <p>Lists the items that a connection can access, one level at a time, to help
   * you find a document without knowing its URL. The list contains only items that
   * the connection is authorized to access. If more results are available, the
   * response includes <code>nextToken</code>. To get the next page, call this
   * operation again with that token.</p> <p>To list the top level, omit
   * <code>parentId</code>. To list the contents of an item, such as a repository,
   * site, library, or folder, specify its <code>id</code>. You can't list the
   * contents of a <code>FILE</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListConnectionItems">AWS
   * API Reference</a></p>
   */
  virtual Model::ListConnectionItemsOutcome ListConnectionItems(const Model::ListConnectionItemsRequest& request) const;

  /**
   * A Callable wrapper for ListConnectionItems that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListConnectionItemsRequestT = Model::ListConnectionItemsRequest>
  Model::ListConnectionItemsOutcomeCallable ListConnectionItemsCallable(const ListConnectionItemsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListConnectionItems, request);
  }

  /**
   * An Async wrapper for ListConnectionItems that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListConnectionItemsRequestT = Model::ListConnectionItemsRequest>
  void ListConnectionItemsAsync(const ListConnectionItemsRequestT& request, const ListConnectionItemsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListConnectionItems, request, handler, context);
  }

  /**
   * <p>Lists the control groups in a framework version. Each entry is a summary
   * without the group's child controls. To get the controls in a group, call
   * <code>ListControls</code> with the group's <code>controlId</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListControlGroups">AWS
   * API Reference</a></p>
   */
  virtual Model::ListControlGroupsOutcome ListControlGroups(const Model::ListControlGroupsRequest& request) const;

  /**
   * A Callable wrapper for ListControlGroups that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListControlGroupsRequestT = Model::ListControlGroupsRequest>
  Model::ListControlGroupsOutcomeCallable ListControlGroupsCallable(const ListControlGroupsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListControlGroups, request);
  }

  /**
   * An Async wrapper for ListControlGroups that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListControlGroupsRequestT = Model::ListControlGroupsRequest>
  void ListControlGroupsAsync(const ListControlGroupsRequestT& request, const ListControlGroupsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListControlGroups, request, handler, context);
  }

  /**
   * <p>Lists the resources that are in scope for the automated evaluation of a
   * control. If no resource types apply to the control, the list is
   * empty.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListControlResources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListControlResourcesOutcome ListControlResources(const Model::ListControlResourcesRequest& request) const;

  /**
   * A Callable wrapper for ListControlResources that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListControlResourcesRequestT = Model::ListControlResourcesRequest>
  Model::ListControlResourcesOutcomeCallable ListControlResourcesCallable(const ListControlResourcesRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListControlResources, request);
  }

  /**
   * An Async wrapper for ListControlResources that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListControlResourcesRequestT = Model::ListControlResourcesRequest>
  void ListControlResourcesAsync(const ListControlResourcesRequestT& request, const ListControlResourcesResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListControlResources, request, handler, context);
  }

  /**
   * <p>Lists the leaf controls within a single control group in a framework version.
   * Supports pagination through maxResults and nextToken.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListControls">AWS
   * API Reference</a></p>
   */
  virtual Model::ListControlsOutcome ListControls(const Model::ListControlsRequest& request) const;

  /**
   * A Callable wrapper for ListControls that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListControlsRequestT = Model::ListControlsRequest>
  Model::ListControlsOutcomeCallable ListControlsCallable(const ListControlsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListControls, request);
  }

  /**
   * An Async wrapper for ListControls that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListControlsRequestT = Model::ListControlsRequest>
  void ListControlsAsync(const ListControlsRequestT& request, const ListControlsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListControls, request, handler, context);
  }

  /**
   * <p>Lists the resources that are in scope for an environment or project. Results
   * are paginated. If more results are available, use the <code>nextToken</code>
   * value returned in the response to retrieve the next page.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListDiscoveredResources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDiscoveredResourcesOutcome ListDiscoveredResources(const Model::ListDiscoveredResourcesRequest& request) const;

  /**
   * A Callable wrapper for ListDiscoveredResources that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListDiscoveredResourcesRequestT = Model::ListDiscoveredResourcesRequest>
  Model::ListDiscoveredResourcesOutcomeCallable ListDiscoveredResourcesCallable(const ListDiscoveredResourcesRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListDiscoveredResources, request);
  }

  /**
   * An Async wrapper for ListDiscoveredResources that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDiscoveredResourcesRequestT = Model::ListDiscoveredResourcesRequest>
  void ListDiscoveredResourcesAsync(const ListDiscoveredResourcesRequestT& request,
                                    const ListDiscoveredResourcesResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListDiscoveredResources, request, handler, context);
  }

  /**
   * <p>Lists the frameworks enabled in a governance environment, optionally narrowed
   * by <code>filters</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListEnabledFrameworks">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEnabledFrameworksOutcome ListEnabledFrameworks(const Model::ListEnabledFrameworksRequest& request) const;

  /**
   * A Callable wrapper for ListEnabledFrameworks that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListEnabledFrameworksRequestT = Model::ListEnabledFrameworksRequest>
  Model::ListEnabledFrameworksOutcomeCallable ListEnabledFrameworksCallable(const ListEnabledFrameworksRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListEnabledFrameworks, request);
  }

  /**
   * An Async wrapper for ListEnabledFrameworks that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListEnabledFrameworksRequestT = Model::ListEnabledFrameworksRequest>
  void ListEnabledFrameworksAsync(const ListEnabledFrameworksRequestT& request, const ListEnabledFrameworksResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListEnabledFrameworks, request, handler, context);
  }

  /**
   * <p>Lists the connections for a governance environment. To return only some
   * connections, specify <code>filters</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListEnvironmentConnections">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEnvironmentConnectionsOutcome ListEnvironmentConnections(
      const Model::ListEnvironmentConnectionsRequest& request) const;

  /**
   * A Callable wrapper for ListEnvironmentConnections that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListEnvironmentConnectionsRequestT = Model::ListEnvironmentConnectionsRequest>
  Model::ListEnvironmentConnectionsOutcomeCallable ListEnvironmentConnectionsCallable(
      const ListEnvironmentConnectionsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListEnvironmentConnections, request);
  }

  /**
   * An Async wrapper for ListEnvironmentConnections that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListEnvironmentConnectionsRequestT = Model::ListEnvironmentConnectionsRequest>
  void ListEnvironmentConnectionsAsync(const ListEnvironmentConnectionsRequestT& request,
                                       const ListEnvironmentConnectionsResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListEnvironmentConnections, request, handler, context);
  }

  /**
   * <p>Lists your governance environments. If more results are available, the
   * response includes a <code>nextToken</code> value. To get the next page, pass
   * that value in your next request.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListEnvironments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEnvironmentsOutcome ListEnvironments(const Model::ListEnvironmentsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListEnvironments that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListEnvironmentsRequestT = Model::ListEnvironmentsRequest>
  Model::ListEnvironmentsOutcomeCallable ListEnvironmentsCallable(const ListEnvironmentsRequestT& request = {}) const {
    return SubmitCallable(&AssuranceClient::ListEnvironments, request);
  }

  /**
   * An Async wrapper for ListEnvironments that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListEnvironmentsRequestT = Model::ListEnvironmentsRequest>
  void ListEnvironmentsAsync(const ListEnvironmentsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListEnvironmentsRequestT& request = {}) const {
    return SubmitAsync(&AssuranceClient::ListEnvironments, request, handler, context);
  }

  /**
   * <p>Lists evidence items (paginated).</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListEvidence">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEvidenceOutcome ListEvidence(const Model::ListEvidenceRequest& request) const;

  /**
   * A Callable wrapper for ListEvidence that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListEvidenceRequestT = Model::ListEvidenceRequest>
  Model::ListEvidenceOutcomeCallable ListEvidenceCallable(const ListEvidenceRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListEvidence, request);
  }

  /**
   * An Async wrapper for ListEvidence that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListEvidenceRequestT = Model::ListEvidenceRequest>
  void ListEvidenceAsync(const ListEvidenceRequestT& request, const ListEvidenceResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListEvidence, request, handler, context);
  }

  /**
   * <p>Lists the annotations on one version of a piece of evidence within a project,
   * paginated.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListEvidenceAnnotations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEvidenceAnnotationsOutcome ListEvidenceAnnotations(const Model::ListEvidenceAnnotationsRequest& request) const;

  /**
   * A Callable wrapper for ListEvidenceAnnotations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListEvidenceAnnotationsRequestT = Model::ListEvidenceAnnotationsRequest>
  Model::ListEvidenceAnnotationsOutcomeCallable ListEvidenceAnnotationsCallable(const ListEvidenceAnnotationsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListEvidenceAnnotations, request);
  }

  /**
   * An Async wrapper for ListEvidenceAnnotations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListEvidenceAnnotationsRequestT = Model::ListEvidenceAnnotationsRequest>
  void ListEvidenceAnnotationsAsync(const ListEvidenceAnnotationsRequestT& request,
                                    const ListEvidenceAnnotationsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListEvidenceAnnotations, request, handler, context);
  }

  /**
   * <p>Lists frameworks by type, with optional pagination. When <code>type</code> is
   * omitted, the operation returns both MANAGED and CUSTOM frameworks.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListFrameworks">AWS
   * API Reference</a></p>
   */
  virtual Model::ListFrameworksOutcome ListFrameworks(const Model::ListFrameworksRequest& request) const;

  /**
   * A Callable wrapper for ListFrameworks that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListFrameworksRequestT = Model::ListFrameworksRequest>
  Model::ListFrameworksOutcomeCallable ListFrameworksCallable(const ListFrameworksRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListFrameworks, request);
  }

  /**
   * An Async wrapper for ListFrameworks that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListFrameworksRequestT = Model::ListFrameworksRequest>
  void ListFrameworksAsync(const ListFrameworksRequestT& request, const ListFrameworksResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListFrameworks, request, handler, context);
  }

  /**
   * <p>Lists the invitations addressed to your account, across all environments.
   * This operation returns only the invitations sent to you. You can optionally
   * filter by status.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListInboundInvitations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListInboundInvitationsOutcome ListInboundInvitations(const Model::ListInboundInvitationsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListInboundInvitations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListInboundInvitationsRequestT = Model::ListInboundInvitationsRequest>
  Model::ListInboundInvitationsOutcomeCallable ListInboundInvitationsCallable(const ListInboundInvitationsRequestT& request = {}) const {
    return SubmitCallable(&AssuranceClient::ListInboundInvitations, request);
  }

  /**
   * An Async wrapper for ListInboundInvitations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListInboundInvitationsRequestT = Model::ListInboundInvitationsRequest>
  void ListInboundInvitationsAsync(const ListInboundInvitationsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const ListInboundInvitationsRequestT& request = {}) const {
    return SubmitAsync(&AssuranceClient::ListInboundInvitations, request, handler, context);
  }

  /**
   * <p>Lists the invitations that you extended from an environment you own. Supports
   * pagination and an optional status filter.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListOutboundInvitations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListOutboundInvitationsOutcome ListOutboundInvitations(const Model::ListOutboundInvitationsRequest& request) const;

  /**
   * A Callable wrapper for ListOutboundInvitations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListOutboundInvitationsRequestT = Model::ListOutboundInvitationsRequest>
  Model::ListOutboundInvitationsOutcomeCallable ListOutboundInvitationsCallable(const ListOutboundInvitationsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListOutboundInvitations, request);
  }

  /**
   * An Async wrapper for ListOutboundInvitations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListOutboundInvitationsRequestT = Model::ListOutboundInvitationsRequest>
  void ListOutboundInvitationsAsync(const ListOutboundInvitationsRequestT& request,
                                    const ListOutboundInvitationsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListOutboundInvitations, request, handler, context);
  }

  /**
   * <p>Lists permission set assignments for an environment.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListPermissionSetAssignments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPermissionSetAssignmentsOutcome ListPermissionSetAssignments(
      const Model::ListPermissionSetAssignmentsRequest& request) const;

  /**
   * A Callable wrapper for ListPermissionSetAssignments that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListPermissionSetAssignmentsRequestT = Model::ListPermissionSetAssignmentsRequest>
  Model::ListPermissionSetAssignmentsOutcomeCallable ListPermissionSetAssignmentsCallable(
      const ListPermissionSetAssignmentsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListPermissionSetAssignments, request);
  }

  /**
   * An Async wrapper for ListPermissionSetAssignments that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListPermissionSetAssignmentsRequestT = Model::ListPermissionSetAssignmentsRequest>
  void ListPermissionSetAssignmentsAsync(const ListPermissionSetAssignmentsRequestT& request,
                                         const ListPermissionSetAssignmentsResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListPermissionSetAssignments, request, handler, context);
  }

  /**
   * <p>Lists permission sets for an environment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListPermissionSets">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPermissionSetsOutcome ListPermissionSets(const Model::ListPermissionSetsRequest& request) const;

  /**
   * A Callable wrapper for ListPermissionSets that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListPermissionSetsRequestT = Model::ListPermissionSetsRequest>
  Model::ListPermissionSetsOutcomeCallable ListPermissionSetsCallable(const ListPermissionSetsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListPermissionSets, request);
  }

  /**
   * An Async wrapper for ListPermissionSets that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListPermissionSetsRequestT = Model::ListPermissionSetsRequest>
  void ListPermissionSetsAsync(const ListPermissionSetsRequestT& request, const ListPermissionSetsResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListPermissionSets, request, handler, context);
  }

  /**
   * <p>Lists all projects within a governance environment.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListProjects">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProjectsOutcome ListProjects(const Model::ListProjectsRequest& request) const;

  /**
   * A Callable wrapper for ListProjects that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListProjectsRequestT = Model::ListProjectsRequest>
  Model::ListProjectsOutcomeCallable ListProjectsCallable(const ListProjectsRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListProjects, request);
  }

  /**
   * An Async wrapper for ListProjects that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListProjectsRequestT = Model::ListProjectsRequest>
  void ListProjectsAsync(const ListProjectsRequestT& request, const ListProjectsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListProjects, request, handler, context);
  }

  /**
   * <p>Lists tags for a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Lists task history across assessments for a given task, ordered by most
   * recent first.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListTaskHistory">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTaskHistoryOutcome ListTaskHistory(const Model::ListTaskHistoryRequest& request) const;

  /**
   * A Callable wrapper for ListTaskHistory that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListTaskHistoryRequestT = Model::ListTaskHistoryRequest>
  Model::ListTaskHistoryOutcomeCallable ListTaskHistoryCallable(const ListTaskHistoryRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListTaskHistory, request);
  }

  /**
   * An Async wrapper for ListTaskHistory that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListTaskHistoryRequestT = Model::ListTaskHistoryRequest>
  void ListTaskHistoryAsync(const ListTaskHistoryRequestT& request, const ListTaskHistoryResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListTaskHistory, request, handler, context);
  }

  /**
   * <p>Lists all tasks within a governance environment.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListTasks">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTasksOutcome ListTasks(const Model::ListTasksRequest& request) const;

  /**
   * A Callable wrapper for ListTasks that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListTasksRequestT = Model::ListTasksRequest>
  Model::ListTasksOutcomeCallable ListTasksCallable(const ListTasksRequestT& request) const {
    return SubmitCallable(&AssuranceClient::ListTasks, request);
  }

  /**
   * An Async wrapper for ListTasks that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListTasksRequestT = Model::ListTasksRequest>
  void ListTasksAsync(const ListTasksRequestT& request, const ListTasksResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::ListTasks, request, handler, context);
  }

  /**
   * <p>Publishes a custom framework, transitioning its status from PENDING to
   * ACTIVE. You can enable only ACTIVE frameworks on an environment.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/PublishFramework">AWS
   * API Reference</a></p>
   */
  virtual Model::PublishFrameworkOutcome PublishFramework(const Model::PublishFrameworkRequest& request) const;

  /**
   * A Callable wrapper for PublishFramework that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PublishFrameworkRequestT = Model::PublishFrameworkRequest>
  Model::PublishFrameworkOutcomeCallable PublishFrameworkCallable(const PublishFrameworkRequestT& request) const {
    return SubmitCallable(&AssuranceClient::PublishFramework, request);
  }

  /**
   * An Async wrapper for PublishFramework that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename PublishFrameworkRequestT = Model::PublishFrameworkRequest>
  void PublishFrameworkAsync(const PublishFrameworkRequestT& request, const PublishFrameworkResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::PublishFramework, request, handler, context);
  }

  /**
   * <p>Marks a control, or one of its requirements, as not applicable to a project,
   * or makes it applicable again. The decision applies only to the specified project
   * and framework version, which must be enabled in the project.</p>
   * <p>Marking a control or requirement not applicable cancels its open remediation
   * tasks. Making it applicable again doesn't reopen them.</p>  <p>If another
   * request changes the same control at the same time, you receive a
   * <code>ConflictException</code>. Call <code>GetControlStatus</code> before you
   * retry.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/PutControlStatusOverride">AWS
   * API Reference</a></p>
   */
  virtual Model::PutControlStatusOverrideOutcome PutControlStatusOverride(const Model::PutControlStatusOverrideRequest& request) const;

  /**
   * A Callable wrapper for PutControlStatusOverride that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutControlStatusOverrideRequestT = Model::PutControlStatusOverrideRequest>
  Model::PutControlStatusOverrideOutcomeCallable PutControlStatusOverrideCallable(const PutControlStatusOverrideRequestT& request) const {
    return SubmitCallable(&AssuranceClient::PutControlStatusOverride, request);
  }

  /**
   * An Async wrapper for PutControlStatusOverride that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutControlStatusOverrideRequestT = Model::PutControlStatusOverrideRequest>
  void PutControlStatusOverrideAsync(const PutControlStatusOverrideRequestT& request,
                                     const PutControlStatusOverrideResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::PutControlStatusOverride, request, handler, context);
  }

  /**
   * <p>Adds evidence to support a compliance assessment. To add a new version of
   * existing evidence, specify <code>evidenceId</code>.</p> <p>Provide either the
   * file content in <code>content</code> or a link to the document in
   * <code>reference</code>, but not both.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/PutEvidence">AWS
   * API Reference</a></p>
   */
  virtual Model::PutEvidenceOutcome PutEvidence(const Model::PutEvidenceRequest& request) const;

  /**
   * A Callable wrapper for PutEvidence that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename PutEvidenceRequestT = Model::PutEvidenceRequest>
  Model::PutEvidenceOutcomeCallable PutEvidenceCallable(const PutEvidenceRequestT& request) const {
    return SubmitCallable(&AssuranceClient::PutEvidence, request);
  }

  /**
   * An Async wrapper for PutEvidence that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename PutEvidenceRequestT = Model::PutEvidenceRequest>
  void PutEvidenceAsync(const PutEvidenceRequestT& request, const PutEvidenceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::PutEvidence, request, handler, context);
  }

  /**
   * <p>Registers a member account of your organization as the delegated
   * administrator for AWS Assurance. The delegated administrator can then manage
   * organization-scoped environments together with the management account.</p>
   * <p>Only the management account of the organization can call this
   * operation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/RegisterOrganizationDelegatedAdmin">AWS
   * API Reference</a></p>
   */
  virtual Model::RegisterOrganizationDelegatedAdminOutcome RegisterOrganizationDelegatedAdmin(
      const Model::RegisterOrganizationDelegatedAdminRequest& request) const;

  /**
   * A Callable wrapper for RegisterOrganizationDelegatedAdmin that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename RegisterOrganizationDelegatedAdminRequestT = Model::RegisterOrganizationDelegatedAdminRequest>
  Model::RegisterOrganizationDelegatedAdminOutcomeCallable RegisterOrganizationDelegatedAdminCallable(
      const RegisterOrganizationDelegatedAdminRequestT& request) const {
    return SubmitCallable(&AssuranceClient::RegisterOrganizationDelegatedAdmin, request);
  }

  /**
   * An Async wrapper for RegisterOrganizationDelegatedAdmin that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename RegisterOrganizationDelegatedAdminRequestT = Model::RegisterOrganizationDelegatedAdminRequest>
  void RegisterOrganizationDelegatedAdminAsync(const RegisterOrganizationDelegatedAdminRequestT& request,
                                               const RegisterOrganizationDelegatedAdminResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::RegisterOrganizationDelegatedAdmin, request, handler, context);
  }

  /**
   * <p>Rejects (declines) a pending invitation. Call this operation from the invited
   * account. This operation is idempotent—re-rejecting an already REJECTED
   * invitation has no effect.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/RejectInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::RejectInvitationOutcome RejectInvitation(const Model::RejectInvitationRequest& request) const;

  /**
   * A Callable wrapper for RejectInvitation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RejectInvitationRequestT = Model::RejectInvitationRequest>
  Model::RejectInvitationOutcomeCallable RejectInvitationCallable(const RejectInvitationRequestT& request) const {
    return SubmitCallable(&AssuranceClient::RejectInvitation, request);
  }

  /**
   * An Async wrapper for RejectInvitation that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RejectInvitationRequestT = Model::RejectInvitationRequest>
  void RejectInvitationAsync(const RejectInvitationRequestT& request, const RejectInvitationResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::RejectInvitation, request, handler, context);
  }

  /**
   * <p>Revokes a permission set assignment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/RevokePermissionSet">AWS
   * API Reference</a></p>
   */
  virtual Model::RevokePermissionSetOutcome RevokePermissionSet(const Model::RevokePermissionSetRequest& request) const;

  /**
   * A Callable wrapper for RevokePermissionSet that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RevokePermissionSetRequestT = Model::RevokePermissionSetRequest>
  Model::RevokePermissionSetOutcomeCallable RevokePermissionSetCallable(const RevokePermissionSetRequestT& request) const {
    return SubmitCallable(&AssuranceClient::RevokePermissionSet, request);
  }

  /**
   * An Async wrapper for RevokePermissionSet that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RevokePermissionSetRequestT = Model::RevokePermissionSetRequest>
  void RevokePermissionSetAsync(const RevokePermissionSetRequestT& request, const RevokePermissionSetResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::RevokePermissionSet, request, handler, context);
  }

  /**
   * <p>Begins a new assessment for a control or framework.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/StartAssessment">AWS
   * API Reference</a></p>
   */
  virtual Model::StartAssessmentOutcome StartAssessment(const Model::StartAssessmentRequest& request) const;

  /**
   * A Callable wrapper for StartAssessment that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartAssessmentRequestT = Model::StartAssessmentRequest>
  Model::StartAssessmentOutcomeCallable StartAssessmentCallable(const StartAssessmentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::StartAssessment, request);
  }

  /**
   * An Async wrapper for StartAssessment that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartAssessmentRequestT = Model::StartAssessmentRequest>
  void StartAssessmentAsync(const StartAssessmentRequestT& request, const StartAssessmentResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::StartAssessment, request, handler, context);
  }

  /**
   * <p>Starts preparing an assessment report for a framework in a project. To check
   * progress, call <code>GetAssessmentReportExport</code> until the export status is
   * <code>COMPLETED</code>. Then call <code>GetAssessmentReportContent</code> to get
   * the report.</p> <p>If an export for the same scope is already in progress, this
   * operation returns the identifier of that export instead of starting a new
   * one.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/StartAssessmentReportExport">AWS
   * API Reference</a></p>
   */
  virtual Model::StartAssessmentReportExportOutcome StartAssessmentReportExport(
      const Model::StartAssessmentReportExportRequest& request) const;

  /**
   * A Callable wrapper for StartAssessmentReportExport that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename StartAssessmentReportExportRequestT = Model::StartAssessmentReportExportRequest>
  Model::StartAssessmentReportExportOutcomeCallable StartAssessmentReportExportCallable(
      const StartAssessmentReportExportRequestT& request) const {
    return SubmitCallable(&AssuranceClient::StartAssessmentReportExport, request);
  }

  /**
   * An Async wrapper for StartAssessmentReportExport that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartAssessmentReportExportRequestT = Model::StartAssessmentReportExportRequest>
  void StartAssessmentReportExportAsync(const StartAssessmentReportExportRequestT& request,
                                        const StartAssessmentReportExportResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::StartAssessmentReportExport, request, handler, context);
  }

  /**
   * <p>Starts a query of the AWS API calls that an artificial intelligence (AI)
   * agent on Amazon Bedrock AgentCore Runtime made. Use the results to audit which
   * resources the agent touched in your account. Returns a query ID. To check the
   * status of the query and get its results, call
   * <code>GetResourceActivitiesQueryResults</code>.</p> <p>The agent runtime that
   * you query must be in your AWS account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/StartResourceActivitiesQuery">AWS
   * API Reference</a></p>
   */
  virtual Model::StartResourceActivitiesQueryOutcome StartResourceActivitiesQuery(
      const Model::StartResourceActivitiesQueryRequest& request) const;

  /**
   * A Callable wrapper for StartResourceActivitiesQuery that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename StartResourceActivitiesQueryRequestT = Model::StartResourceActivitiesQueryRequest>
  Model::StartResourceActivitiesQueryOutcomeCallable StartResourceActivitiesQueryCallable(
      const StartResourceActivitiesQueryRequestT& request) const {
    return SubmitCallable(&AssuranceClient::StartResourceActivitiesQuery, request);
  }

  /**
   * An Async wrapper for StartResourceActivitiesQuery that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartResourceActivitiesQueryRequestT = Model::StartResourceActivitiesQueryRequest>
  void StartResourceActivitiesQueryAsync(const StartResourceActivitiesQueryRequestT& request,
                                         const StartResourceActivitiesQueryResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::StartResourceActivitiesQuery, request, handler, context);
  }

  /**
   * <p>Adds or overwrites tags on a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&AssuranceClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes tags from a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&AssuranceClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Modifies the content of an existing comment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/UpdateComment">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateCommentOutcome UpdateComment(const Model::UpdateCommentRequest& request) const;

  /**
   * A Callable wrapper for UpdateComment that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateCommentRequestT = Model::UpdateCommentRequest>
  Model::UpdateCommentOutcomeCallable UpdateCommentCallable(const UpdateCommentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::UpdateComment, request);
  }

  /**
   * An Async wrapper for UpdateComment that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateCommentRequestT = Model::UpdateCommentRequest>
  void UpdateCommentAsync(const UpdateCommentRequestT& request, const UpdateCommentResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::UpdateComment, request, handler, context);
  }

  /**
   * <p>Updates a custom control. Supply only the fields you want to change; the
   * operation leaves omitted fields unchanged.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/UpdateControl">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateControlOutcome UpdateControl(const Model::UpdateControlRequest& request) const;

  /**
   * A Callable wrapper for UpdateControl that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateControlRequestT = Model::UpdateControlRequest>
  Model::UpdateControlOutcomeCallable UpdateControlCallable(const UpdateControlRequestT& request) const {
    return SubmitCallable(&AssuranceClient::UpdateControl, request);
  }

  /**
   * An Async wrapper for UpdateControl that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateControlRequestT = Model::UpdateControlRequest>
  void UpdateControlAsync(const UpdateControlRequestT& request, const UpdateControlResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::UpdateControl, request, handler, context);
  }

  /**
   * <p>Updates a control group.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/UpdateControlGroup">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateControlGroupOutcome UpdateControlGroup(const Model::UpdateControlGroupRequest& request) const;

  /**
   * A Callable wrapper for UpdateControlGroup that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateControlGroupRequestT = Model::UpdateControlGroupRequest>
  Model::UpdateControlGroupOutcomeCallable UpdateControlGroupCallable(const UpdateControlGroupRequestT& request) const {
    return SubmitCallable(&AssuranceClient::UpdateControlGroup, request);
  }

  /**
   * An Async wrapper for UpdateControlGroup that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateControlGroupRequestT = Model::UpdateControlGroupRequest>
  void UpdateControlGroupAsync(const UpdateControlGroupRequestT& request, const UpdateControlGroupResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::UpdateControlGroup, request, handler, context);
  }

  /**
   * <p>Updates a governance environment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/UpdateEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateEnvironmentOutcome UpdateEnvironment(const Model::UpdateEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for UpdateEnvironment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateEnvironmentRequestT = Model::UpdateEnvironmentRequest>
  Model::UpdateEnvironmentOutcomeCallable UpdateEnvironmentCallable(const UpdateEnvironmentRequestT& request) const {
    return SubmitCallable(&AssuranceClient::UpdateEnvironment, request);
  }

  /**
   * An Async wrapper for UpdateEnvironment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateEnvironmentRequestT = Model::UpdateEnvironmentRequest>
  void UpdateEnvironmentAsync(const UpdateEnvironmentRequestT& request, const UpdateEnvironmentResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::UpdateEnvironment, request, handler, context);
  }

  /**
   * <p>Updates evidence metadata and manages control links (add or remove) and
   * re-analysis without creating a new evidence version.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/UpdateEvidence">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateEvidenceOutcome UpdateEvidence(const Model::UpdateEvidenceRequest& request) const;

  /**
   * A Callable wrapper for UpdateEvidence that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateEvidenceRequestT = Model::UpdateEvidenceRequest>
  Model::UpdateEvidenceOutcomeCallable UpdateEvidenceCallable(const UpdateEvidenceRequestT& request) const {
    return SubmitCallable(&AssuranceClient::UpdateEvidence, request);
  }

  /**
   * An Async wrapper for UpdateEvidence that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateEvidenceRequestT = Model::UpdateEvidenceRequest>
  void UpdateEvidenceAsync(const UpdateEvidenceRequestT& request, const UpdateEvidenceResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::UpdateEvidence, request, handler, context);
  }

  /**
   * <p>Updates the title or description of a custom framework. You cannot change its
   * name or version. You can update only custom frameworks; managed frameworks are
   * read-only.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/UpdateFramework">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateFrameworkOutcome UpdateFramework(const Model::UpdateFrameworkRequest& request) const;

  /**
   * A Callable wrapper for UpdateFramework that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateFrameworkRequestT = Model::UpdateFrameworkRequest>
  Model::UpdateFrameworkOutcomeCallable UpdateFrameworkCallable(const UpdateFrameworkRequestT& request) const {
    return SubmitCallable(&AssuranceClient::UpdateFramework, request);
  }

  /**
   * An Async wrapper for UpdateFramework that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateFrameworkRequestT = Model::UpdateFrameworkRequest>
  void UpdateFrameworkAsync(const UpdateFrameworkRequestT& request, const UpdateFrameworkResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::UpdateFramework, request, handler, context);
  }

  /**
   * <p>Updates an existing permission set. Omitted fields are left unchanged.
   * Returns no content; retrieve the updated attributes with
   * GetPermissionSet.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/UpdatePermissionSet">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdatePermissionSetOutcome UpdatePermissionSet(const Model::UpdatePermissionSetRequest& request) const;

  /**
   * A Callable wrapper for UpdatePermissionSet that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdatePermissionSetRequestT = Model::UpdatePermissionSetRequest>
  Model::UpdatePermissionSetOutcomeCallable UpdatePermissionSetCallable(const UpdatePermissionSetRequestT& request) const {
    return SubmitCallable(&AssuranceClient::UpdatePermissionSet, request);
  }

  /**
   * An Async wrapper for UpdatePermissionSet that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdatePermissionSetRequestT = Model::UpdatePermissionSetRequest>
  void UpdatePermissionSetAsync(const UpdatePermissionSetRequestT& request, const UpdatePermissionSetResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::UpdatePermissionSet, request, handler, context);
  }

  /**
   * <p>Updates an existing project. Omit any field to leave it
   * unchanged.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/UpdateProject">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateProjectOutcome UpdateProject(const Model::UpdateProjectRequest& request) const;

  /**
   * A Callable wrapper for UpdateProject that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateProjectRequestT = Model::UpdateProjectRequest>
  Model::UpdateProjectOutcomeCallable UpdateProjectCallable(const UpdateProjectRequestT& request) const {
    return SubmitCallable(&AssuranceClient::UpdateProject, request);
  }

  /**
   * An Async wrapper for UpdateProject that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateProjectRequestT = Model::UpdateProjectRequest>
  void UpdateProjectAsync(const UpdateProjectRequestT& request, const UpdateProjectResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::UpdateProject, request, handler, context);
  }

  /**
   * <p>Updates an existing task.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/UpdateTask">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateTaskOutcome UpdateTask(const Model::UpdateTaskRequest& request) const;

  /**
   * A Callable wrapper for UpdateTask that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateTaskRequestT = Model::UpdateTaskRequest>
  Model::UpdateTaskOutcomeCallable UpdateTaskCallable(const UpdateTaskRequestT& request) const {
    return SubmitCallable(&AssuranceClient::UpdateTask, request);
  }

  /**
   * An Async wrapper for UpdateTask that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateTaskRequestT = Model::UpdateTaskRequest>
  void UpdateTaskAsync(const UpdateTaskRequestT& request, const UpdateTaskResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AssuranceClient::UpdateTask, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<AssuranceEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<AssuranceClient>;
  void init(const AssuranceClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, AssuranceError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  AssuranceClientConfiguration m_clientConfiguration;
  std::shared_ptr<AssuranceEndpointProviderBase> m_endpointProvider;
};

}  // namespace Assurance
}  // namespace Aws
