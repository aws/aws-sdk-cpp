/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextPaginationBase.h>
#include <aws/context/ContextServiceClientModel.h>
#include <aws/context/ContextWaiter.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/crt/cbor/Cbor.h>

namespace Aws {
namespace Context {
/**
 * <p>AWS Context is a service that connects to your data where it already lives
 * and builds an agent context that maps your business: what your terms mean, how
 * your numbers are calculated, and which rules apply. AI agents use an agent
 * context to find and interpret the information they need. This API reference
 * describes the operations that you use to connect data sources, create agent
 * contexts, describe your data with ontologies, govern changes with curation
 * policies and proposals, and search, traverse, query, or ask questions of an
 * agent context.</p>
 */
class AWS_CONTEXT_API ContextClient : public Aws::Client::AWSRpcV2CborClient,
                                      public Aws::Client::ClientWithAsyncTemplateMethods<ContextClient>,
                                      public ContextPaginationBase<ContextClient>,
                                      public ContextWaiter<ContextClient> {
 public:
  typedef Aws::Client::AWSRpcV2CborClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef ContextClientConfiguration ClientConfigurationType;
  typedef ContextEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  ContextClient(const Aws::Context::ContextClientConfiguration& clientConfiguration = Aws::Context::ContextClientConfiguration(),
                std::shared_ptr<ContextEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  ContextClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<ContextEndpointProviderBase> endpointProvider = nullptr,
                const Aws::Context::ContextClientConfiguration& clientConfiguration = Aws::Context::ContextClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  ContextClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                std::shared_ptr<ContextEndpointProviderBase> endpointProvider = nullptr,
                const Aws::Context::ContextClientConfiguration& clientConfiguration = Aws::Context::ContextClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  ContextClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  ContextClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  ContextClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~ContextClient();

  /**
   * <p>Accepts a curation proposal and applies its change to the agent
   * context.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AcceptCurationProposal">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptCurationProposalOutcome AcceptCurationProposal(const Model::AcceptCurationProposalRequest& request) const;

  /**
   * A Callable wrapper for AcceptCurationProposal that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AcceptCurationProposalRequestT = Model::AcceptCurationProposalRequest>
  Model::AcceptCurationProposalOutcomeCallable AcceptCurationProposalCallable(const AcceptCurationProposalRequestT& request) const {
    return SubmitCallable(&ContextClient::AcceptCurationProposal, request);
  }

  /**
   * An Async wrapper for AcceptCurationProposal that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AcceptCurationProposalRequestT = Model::AcceptCurationProposalRequest>
  void AcceptCurationProposalAsync(const AcceptCurationProposalRequestT& request,
                                   const AcceptCurationProposalResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::AcceptCurationProposal, request, handler, context);
  }

  /**
   * <p>Retrieves ranked context from an agent context for a natural-language
   * question, in a single response. Send the question as a user message in
   * <code>messages</code> and read the ranked <code>retrievedContext</code>. AWS
   * Context searches and traverses the agent context for you until it has gathered
   * enough context or reaches <code>maxIterations</code>. Prefer this over
   * SearchAgentContext when finding the context needs more than one search or hop.
   * To stream progress and receive a generated answer, use
   * AgenticRetrieveStream.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AgenticRetrieve">AWS
   * API Reference</a></p>
   */
  virtual Model::AgenticRetrieveOutcome AgenticRetrieve(const Model::AgenticRetrieveRequest& request) const;

  /**
   * A Callable wrapper for AgenticRetrieve that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename AgenticRetrieveRequestT = Model::AgenticRetrieveRequest>
  Model::AgenticRetrieveOutcomeCallable AgenticRetrieveCallable(const AgenticRetrieveRequestT& request) const {
    return SubmitCallable(&ContextClient::AgenticRetrieve, request);
  }

  /**
   * An Async wrapper for AgenticRetrieve that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename AgenticRetrieveRequestT = Model::AgenticRetrieveRequest>
  void AgenticRetrieveAsync(const AgenticRetrieveRequestT& request, const AgenticRetrieveResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::AgenticRetrieve, request, handler, context);
  }

  /**
   * <p>Answers a natural-language question against an agent context and streams the
   * work as it happens. The response is an event stream that contains progress
   * events while AWS Context searches the agent context, the answer in chunks as it
   * is generated, and a final result. The final result contains the answer and the
   * ranked retrieved context.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AgenticRetrieveStream">AWS
   * API Reference</a></p>
   */
  virtual Model::AgenticRetrieveStreamOutcome AgenticRetrieveStream(Model::AgenticRetrieveStreamRequest& request) const;

  /**
   * A Callable wrapper for AgenticRetrieveStream that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AgenticRetrieveStreamRequestT = Model::AgenticRetrieveStreamRequest>
  Model::AgenticRetrieveStreamOutcomeCallable AgenticRetrieveStreamCallable(AgenticRetrieveStreamRequestT& request) const {
    return SubmitCallable(&ContextClient::AgenticRetrieveStream, request);
  }

  /**
   * An Async wrapper for AgenticRetrieveStream that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AgenticRetrieveStreamRequestT = Model::AgenticRetrieveStreamRequest>
  void AgenticRetrieveStreamAsync(AgenticRetrieveStreamRequestT& request, const AgenticRetrieveStreamResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::AgenticRetrieveStream, request, handler, context);
  }

  /**
   * <p>Associates a curation policy with an agent context. The agent context
   * enforces the policy's latest published version, including versions published
   * later. Returns the association.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AssociateCurationPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateCurationPolicyOutcome AssociateCurationPolicy(const Model::AssociateCurationPolicyRequest& request) const;

  /**
   * A Callable wrapper for AssociateCurationPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociateCurationPolicyRequestT = Model::AssociateCurationPolicyRequest>
  Model::AssociateCurationPolicyOutcomeCallable AssociateCurationPolicyCallable(const AssociateCurationPolicyRequestT& request) const {
    return SubmitCallable(&ContextClient::AssociateCurationPolicy, request);
  }

  /**
   * An Async wrapper for AssociateCurationPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateCurationPolicyRequestT = Model::AssociateCurationPolicyRequest>
  void AssociateCurationPolicyAsync(const AssociateCurationPolicyRequestT& request,
                                    const AssociateCurationPolicyResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::AssociateCurationPolicy, request, handler, context);
  }

  /**
   * <p>Cancels an ontology induction that is still <code>INDUCING</code>. The
   * induction's status changes to <code>CANCELLED</code>, and no ontology is
   * created.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/CancelOntologyInduction">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelOntologyInductionOutcome CancelOntologyInduction(const Model::CancelOntologyInductionRequest& request) const;

  /**
   * A Callable wrapper for CancelOntologyInduction that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CancelOntologyInductionRequestT = Model::CancelOntologyInductionRequest>
  Model::CancelOntologyInductionOutcomeCallable CancelOntologyInductionCallable(const CancelOntologyInductionRequestT& request) const {
    return SubmitCallable(&ContextClient::CancelOntologyInduction, request);
  }

  /**
   * An Async wrapper for CancelOntologyInduction that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CancelOntologyInductionRequestT = Model::CancelOntologyInductionRequest>
  void CancelOntologyInductionAsync(const CancelOntologyInductionRequestT& request,
                                    const CancelOntologyInductionResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::CancelOntologyInduction, request, handler, context);
  }

  /**
   * <p>Cancels a task that is <code>PENDING</code> or <code>IN_PROGRESS</code>. The
   * task moves to <code>CANCELLING</code>, and then to <code>CANCELLED</code> when
   * it stops. AWS Context keeps the change sets that the task already created.
   * Canceling a <code>CANCELLED</code> task returns it unchanged. Canceling a
   * <code>CANCELLING</code> task returns it unchanged, unless the task's work has
   * already stopped, in which case the cancel completes and the task is returned as
   * <code>CANCELLED</code>. Canceling a <code>COMPLETED</code> or
   * <code>FAILED</code> task fails with
   * <code>ConflictException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/CancelTask">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelTaskOutcome CancelTask(const Model::CancelTaskRequest& request) const;

  /**
   * A Callable wrapper for CancelTask that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CancelTaskRequestT = Model::CancelTaskRequest>
  Model::CancelTaskOutcomeCallable CancelTaskCallable(const CancelTaskRequestT& request) const {
    return SubmitCallable(&ContextClient::CancelTask, request);
  }

  /**
   * An Async wrapper for CancelTask that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CancelTaskRequestT = Model::CancelTaskRequest>
  void CancelTaskAsync(const CancelTaskRequestT& request, const CancelTaskResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::CancelTask, request, handler, context);
  }

  /**
   * <p>Creates an agent context over one or more connections. Creation is
   * asynchronous. GetAgentContext returns its status.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/CreateAgentContext">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAgentContextOutcome CreateAgentContext(const Model::CreateAgentContextRequest& request) const;

  /**
   * A Callable wrapper for CreateAgentContext that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateAgentContextRequestT = Model::CreateAgentContextRequest>
  Model::CreateAgentContextOutcomeCallable CreateAgentContextCallable(const CreateAgentContextRequestT& request) const {
    return SubmitCallable(&ContextClient::CreateAgentContext, request);
  }

  /**
   * An Async wrapper for CreateAgentContext that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateAgentContextRequestT = Model::CreateAgentContextRequest>
  void CreateAgentContextAsync(const CreateAgentContextRequestT& request, const CreateAgentContextResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::CreateAgentContext, request, handler, context);
  }

  /**
   * <p>Proposes a change to an agent context, as ChangeSetOperation items (the same
   * items that ListChangeSetOperations returns), each setting one of
   * <code>put</code>, <code>update</code>, or <code>delete</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/CreateChangeSet">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateChangeSetOutcome CreateChangeSet(const Model::CreateChangeSetRequest& request) const;

  /**
   * A Callable wrapper for CreateChangeSet that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateChangeSetRequestT = Model::CreateChangeSetRequest>
  Model::CreateChangeSetOutcomeCallable CreateChangeSetCallable(const CreateChangeSetRequestT& request) const {
    return SubmitCallable(&ContextClient::CreateChangeSet, request);
  }

  /**
   * An Async wrapper for CreateChangeSet that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateChangeSetRequestT = Model::CreateChangeSetRequest>
  void CreateChangeSetAsync(const CreateChangeSetRequestT& request, const CreateChangeSetResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::CreateChangeSet, request, handler, context);
  }

  /**
   * <p>Creates a connection to a data source, such as an AWS Glue Data Catalog, an
   * Amazon Bedrock knowledge base, or a third-party data catalog through an AWS Glue
   * connection. GetConnection returns the connection's status.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/CreateConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateConnectionOutcome CreateConnection(const Model::CreateConnectionRequest& request) const;

  /**
   * A Callable wrapper for CreateConnection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateConnectionRequestT = Model::CreateConnectionRequest>
  Model::CreateConnectionOutcomeCallable CreateConnectionCallable(const CreateConnectionRequestT& request) const {
    return SubmitCallable(&ContextClient::CreateConnection, request);
  }

  /**
   * An Async wrapper for CreateConnection that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateConnectionRequestT = Model::CreateConnectionRequest>
  void CreateConnectionAsync(const CreateConnectionRequestT& request, const CreateConnectionResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::CreateConnection, request, handler, context);
  }

  /**
   * <p>Creates a curation policy, which decides which changes to an agent context
   * are held for review as curation proposals instead of applied automatically. The
   * policy starts as an unpublished draft. The agent contexts associated with it
   * enforce it once CreateCurationPolicyVersion publishes it.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/CreateCurationPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCurationPolicyOutcome CreateCurationPolicy(const Model::CreateCurationPolicyRequest& request) const;

  /**
   * A Callable wrapper for CreateCurationPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateCurationPolicyRequestT = Model::CreateCurationPolicyRequest>
  Model::CreateCurationPolicyOutcomeCallable CreateCurationPolicyCallable(const CreateCurationPolicyRequestT& request) const {
    return SubmitCallable(&ContextClient::CreateCurationPolicy, request);
  }

  /**
   * An Async wrapper for CreateCurationPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateCurationPolicyRequestT = Model::CreateCurationPolicyRequest>
  void CreateCurationPolicyAsync(const CreateCurationPolicyRequestT& request, const CreateCurationPolicyResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::CreateCurationPolicy, request, handler, context);
  }

  /**
   * <p>Publishes a curation policy's working copy as a new, immutable version. The
   * agent contexts associated with the policy start enforcing the new version.
   * Returns the updated policy.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/CreateCurationPolicyVersion">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCurationPolicyVersionOutcome CreateCurationPolicyVersion(
      const Model::CreateCurationPolicyVersionRequest& request) const;

  /**
   * A Callable wrapper for CreateCurationPolicyVersion that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateCurationPolicyVersionRequestT = Model::CreateCurationPolicyVersionRequest>
  Model::CreateCurationPolicyVersionOutcomeCallable CreateCurationPolicyVersionCallable(
      const CreateCurationPolicyVersionRequestT& request) const {
    return SubmitCallable(&ContextClient::CreateCurationPolicyVersion, request);
  }

  /**
   * An Async wrapper for CreateCurationPolicyVersion that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateCurationPolicyVersionRequestT = Model::CreateCurationPolicyVersionRequest>
  void CreateCurationPolicyVersionAsync(const CreateCurationPolicyVersionRequestT& request,
                                        const CreateCurationPolicyVersionResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::CreateCurationPolicyVersion, request, handler, context);
  }

  /**
   * <p>Creates an ontology from an OWL ontology document. An ontology defines the
   * types of nodes and edges in an agent context. Returns the new ontology's ID and
   * ARN.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/CreateOntology">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateOntologyOutcome CreateOntology(const Model::CreateOntologyRequest& request) const;

  /**
   * A Callable wrapper for CreateOntology that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateOntologyRequestT = Model::CreateOntologyRequest>
  Model::CreateOntologyOutcomeCallable CreateOntologyCallable(const CreateOntologyRequestT& request) const {
    return SubmitCallable(&ContextClient::CreateOntology, request);
  }

  /**
   * An Async wrapper for CreateOntology that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateOntologyRequestT = Model::CreateOntologyRequest>
  void CreateOntologyAsync(const CreateOntologyRequestT& request, const CreateOntologyResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::CreateOntology, request, handler, context);
  }

  /**
   * <p>Deletes an agent context. Deletion is asynchronous. An agent context that
   * does not exist or is already being deleted returns
   * ResourceNotFoundException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/DeleteAgentContext">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAgentContextOutcome DeleteAgentContext(const Model::DeleteAgentContextRequest& request) const;

  /**
   * A Callable wrapper for DeleteAgentContext that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteAgentContextRequestT = Model::DeleteAgentContextRequest>
  Model::DeleteAgentContextOutcomeCallable DeleteAgentContextCallable(const DeleteAgentContextRequestT& request) const {
    return SubmitCallable(&ContextClient::DeleteAgentContext, request);
  }

  /**
   * An Async wrapper for DeleteAgentContext that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteAgentContextRequestT = Model::DeleteAgentContextRequest>
  void DeleteAgentContextAsync(const DeleteAgentContextRequestT& request, const DeleteAgentContextResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::DeleteAgentContext, request, handler, context);
  }

  /**
   * <p>Deletes a connection. While any agent context still uses the connection, the
   * request fails with <code>ConflictException</code>. Remove the connection from
   * each agent context with UpdateAgentContext, and wait until AWS Context has
   * removed the connection's data from the agent context, before you retry. For a
   * <code>DATABRICKS</code> or <code>SNOWFLAKE</code> connection,
   * <code>deletionMode</code> specifies whether AWS Context also deletes the AWS
   * Glue connection. If the connection stays <code>DELETING</code>, call
   * DeleteConnection again to finish the cleanup. Deleting a connection that doesn't
   * exist or is already being deleted succeeds, so you can safely
   * retry.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/DeleteConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteConnectionOutcome DeleteConnection(const Model::DeleteConnectionRequest& request) const;

  /**
   * A Callable wrapper for DeleteConnection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteConnectionRequestT = Model::DeleteConnectionRequest>
  Model::DeleteConnectionOutcomeCallable DeleteConnectionCallable(const DeleteConnectionRequestT& request) const {
    return SubmitCallable(&ContextClient::DeleteConnection, request);
  }

  /**
   * An Async wrapper for DeleteConnection that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteConnectionRequestT = Model::DeleteConnectionRequest>
  void DeleteConnectionAsync(const DeleteConnectionRequestT& request, const DeleteConnectionResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::DeleteConnection, request, handler, context);
  }

  /**
   * <p>Deletes a curation policy. While the policy is associated with any agent
   * context, the request fails with <code>ConflictException</code>. Disassociate it
   * with DisassociateCurationPolicy first. You can't delete a default policy that
   * AWS Context created in your account: the request fails with
   * <code>ConflictException</code>. Disassociate it instead. After the delete,
   * GetCurationPolicy returns the policy with status <code>DELETED</code>, and
   * ListCurationPolicies doesn't return it. Deleting a policy that is already
   * deleted succeeds.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/DeleteCurationPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteCurationPolicyOutcome DeleteCurationPolicy(const Model::DeleteCurationPolicyRequest& request) const;

  /**
   * A Callable wrapper for DeleteCurationPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteCurationPolicyRequestT = Model::DeleteCurationPolicyRequest>
  Model::DeleteCurationPolicyOutcomeCallable DeleteCurationPolicyCallable(const DeleteCurationPolicyRequestT& request) const {
    return SubmitCallable(&ContextClient::DeleteCurationPolicy, request);
  }

  /**
   * An Async wrapper for DeleteCurationPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteCurationPolicyRequestT = Model::DeleteCurationPolicyRequest>
  void DeleteCurationPolicyAsync(const DeleteCurationPolicyRequestT& request, const DeleteCurationPolicyResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::DeleteCurationPolicy, request, handler, context);
  }

  /**
   * <p>Deletes an ontology that you own and all of its versions. You can't delete an
   * AWS managed ontology. While an agent context maps the ontology, the request
   * fails with <code>ConflictException</code>. Remove the ontology from the agent
   * context's connection mappings with UpdateAgentContext first. If an agent context
   * mapped the ontology in the last 5 minutes, the request also fails with
   * <code>ConflictException</code>, and you can retry later. A <code>DRAFT</code>
   * ontology that an induction created is deleted together with its induction.
   * Deleting an ontology that is already deleted succeeds. AWS Context never reuses
   * the ID of a deleted ontology.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/DeleteOntology">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteOntologyOutcome DeleteOntology(const Model::DeleteOntologyRequest& request) const;

  /**
   * A Callable wrapper for DeleteOntology that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteOntologyRequestT = Model::DeleteOntologyRequest>
  Model::DeleteOntologyOutcomeCallable DeleteOntologyCallable(const DeleteOntologyRequestT& request) const {
    return SubmitCallable(&ContextClient::DeleteOntology, request);
  }

  /**
   * An Async wrapper for DeleteOntology that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteOntologyRequestT = Model::DeleteOntologyRequest>
  void DeleteOntologyAsync(const DeleteOntologyRequestT& request, const DeleteOntologyResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::DeleteOntology, request, handler, context);
  }

  /**
   * <p>Deletes an ontology induction. You can delete a <code>FAILED</code> or
   * <code>CANCELLED</code> induction, or one whose ontology is
   * <code>PUBLISHED</code> or was deleted after it was published. While the
   * induction is <code>INDUCING</code>, or while its ontology is still a
   * <code>DRAFT</code>, the request fails with <code>ConflictException</code>. To
   * stop a running induction, call CancelOntologyInduction first. To delete a draft
   * ontology and its induction together, call DeleteOntology. Deleting an induction
   * doesn't change its published ontology.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/DeleteOntologyInduction">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteOntologyInductionOutcome DeleteOntologyInduction(const Model::DeleteOntologyInductionRequest& request) const;

  /**
   * A Callable wrapper for DeleteOntologyInduction that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteOntologyInductionRequestT = Model::DeleteOntologyInductionRequest>
  Model::DeleteOntologyInductionOutcomeCallable DeleteOntologyInductionCallable(const DeleteOntologyInductionRequestT& request) const {
    return SubmitCallable(&ContextClient::DeleteOntologyInduction, request);
  }

  /**
   * An Async wrapper for DeleteOntologyInduction that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteOntologyInductionRequestT = Model::DeleteOntologyInductionRequest>
  void DeleteOntologyInductionAsync(const DeleteOntologyInductionRequestT& request,
                                    const DeleteOntologyInductionResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::DeleteOntologyInduction, request, handler, context);
  }

  /**
   * <p>Removes the resource-based policy from an agent context.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/DeleteResourcePolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteResourcePolicyOutcome DeleteResourcePolicy(const Model::DeleteResourcePolicyRequest& request) const;

  /**
   * A Callable wrapper for DeleteResourcePolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteResourcePolicyRequestT = Model::DeleteResourcePolicyRequest>
  Model::DeleteResourcePolicyOutcomeCallable DeleteResourcePolicyCallable(const DeleteResourcePolicyRequestT& request) const {
    return SubmitCallable(&ContextClient::DeleteResourcePolicy, request);
  }

  /**
   * An Async wrapper for DeleteResourcePolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteResourcePolicyRequestT = Model::DeleteResourcePolicyRequest>
  void DeleteResourcePolicyAsync(const DeleteResourcePolicyRequestT& request, const DeleteResourcePolicyResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::DeleteResourcePolicy, request, handler, context);
  }

  /**
   * <p>Disassociates a curation policy from an agent context, so the agent context
   * stops enforcing it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/DisassociateCurationPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateCurationPolicyOutcome DisassociateCurationPolicy(
      const Model::DisassociateCurationPolicyRequest& request) const;

  /**
   * A Callable wrapper for DisassociateCurationPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DisassociateCurationPolicyRequestT = Model::DisassociateCurationPolicyRequest>
  Model::DisassociateCurationPolicyOutcomeCallable DisassociateCurationPolicyCallable(
      const DisassociateCurationPolicyRequestT& request) const {
    return SubmitCallable(&ContextClient::DisassociateCurationPolicy, request);
  }

  /**
   * An Async wrapper for DisassociateCurationPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateCurationPolicyRequestT = Model::DisassociateCurationPolicyRequest>
  void DisassociateCurationPolicyAsync(const DisassociateCurationPolicyRequestT& request,
                                       const DisassociateCurationPolicyResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::DisassociateCurationPolicy, request, handler, context);
  }

  /**
   * <p>Runs one read-only SQL query over the tables of a connection in an agent
   * context, and returns the result as typed columns and rows. Use this to read
   * structured data directly when you can write the query yourself. If the result's
   * rows are larger than 5 MiB, the call fails with
   * <code>ValidationException</code>. Add a <code>LIMIT</code> clause or select
   * fewer columns.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ExecuteSql">AWS
   * API Reference</a></p>
   */
  virtual Model::ExecuteSqlOutcome ExecuteSql(const Model::ExecuteSqlRequest& request) const;

  /**
   * A Callable wrapper for ExecuteSql that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ExecuteSqlRequestT = Model::ExecuteSqlRequest>
  Model::ExecuteSqlOutcomeCallable ExecuteSqlCallable(const ExecuteSqlRequestT& request) const {
    return SubmitCallable(&ContextClient::ExecuteSql, request);
  }

  /**
   * An Async wrapper for ExecuteSql that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ExecuteSqlRequestT = Model::ExecuteSqlRequest>
  void ExecuteSqlAsync(const ExecuteSqlRequestT& request, const ExecuteSqlResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::ExecuteSql, request, handler, context);
  }

  /**
   * <p>Returns an agent context's configuration and status.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GetAgentContext">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgentContextOutcome GetAgentContext(const Model::GetAgentContextRequest& request) const;

  /**
   * A Callable wrapper for GetAgentContext that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetAgentContextRequestT = Model::GetAgentContextRequest>
  Model::GetAgentContextOutcomeCallable GetAgentContextCallable(const GetAgentContextRequestT& request) const {
    return SubmitCallable(&ContextClient::GetAgentContext, request);
  }

  /**
   * An Async wrapper for GetAgentContext that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetAgentContextRequestT = Model::GetAgentContextRequest>
  void GetAgentContextAsync(const GetAgentContextRequestT& request, const GetAgentContextResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::GetAgentContext, request, handler, context);
  }

  /**
   * <p>Returns one change set's metadata: its <code>status</code> and the other
   * fields of the change set, without its operations. To see what the change set
   * wrote, list its operations with ListChangeSetOperations. For
   * <code>changeSetId</code>, pass a change set's <code>id</code> from
   * ListChangeSets.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GetChangeSet">AWS
   * API Reference</a></p>
   */
  virtual Model::GetChangeSetOutcome GetChangeSet(const Model::GetChangeSetRequest& request) const;

  /**
   * A Callable wrapper for GetChangeSet that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetChangeSetRequestT = Model::GetChangeSetRequest>
  Model::GetChangeSetOutcomeCallable GetChangeSetCallable(const GetChangeSetRequestT& request) const {
    return SubmitCallable(&ContextClient::GetChangeSet, request);
  }

  /**
   * An Async wrapper for GetChangeSet that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetChangeSetRequestT = Model::GetChangeSetRequest>
  void GetChangeSetAsync(const GetChangeSetRequestT& request, const GetChangeSetResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::GetChangeSet, request, handler, context);
  }

  /**
   * <p>Returns a connection's configuration and status.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GetConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::GetConnectionOutcome GetConnection(const Model::GetConnectionRequest& request) const;

  /**
   * A Callable wrapper for GetConnection that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetConnectionRequestT = Model::GetConnectionRequest>
  Model::GetConnectionOutcomeCallable GetConnectionCallable(const GetConnectionRequestT& request) const {
    return SubmitCallable(&ContextClient::GetConnection, request);
  }

  /**
   * An Async wrapper for GetConnection that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetConnectionRequestT = Model::GetConnectionRequest>
  void GetConnectionAsync(const GetConnectionRequestT& request, const GetConnectionResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::GetConnection, request, handler, context);
  }

  /**
   * <p>Returns a curation policy's configuration, status, and policy
   * document.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GetCurationPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCurationPolicyOutcome GetCurationPolicy(const Model::GetCurationPolicyRequest& request) const;

  /**
   * A Callable wrapper for GetCurationPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetCurationPolicyRequestT = Model::GetCurationPolicyRequest>
  Model::GetCurationPolicyOutcomeCallable GetCurationPolicyCallable(const GetCurationPolicyRequestT& request) const {
    return SubmitCallable(&ContextClient::GetCurationPolicy, request);
  }

  /**
   * An Async wrapper for GetCurationPolicy that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetCurationPolicyRequestT = Model::GetCurationPolicyRequest>
  void GetCurationPolicyAsync(const GetCurationPolicyRequestT& request, const GetCurationPolicyResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::GetCurationPolicy, request, handler, context);
  }

  /**
   * <p>Returns a curation proposal and a summary of the change that it holds for
   * review. ListChangeSetOperations returns the change's individual
   * operations.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GetCurationProposal">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCurationProposalOutcome GetCurationProposal(const Model::GetCurationProposalRequest& request) const;

  /**
   * A Callable wrapper for GetCurationProposal that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetCurationProposalRequestT = Model::GetCurationProposalRequest>
  Model::GetCurationProposalOutcomeCallable GetCurationProposalCallable(const GetCurationProposalRequestT& request) const {
    return SubmitCallable(&ContextClient::GetCurationProposal, request);
  }

  /**
   * An Async wrapper for GetCurationProposal that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetCurationProposalRequestT = Model::GetCurationProposalRequest>
  void GetCurationProposalAsync(const GetCurationProposalRequestT& request, const GetCurationProposalResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::GetCurationProposal, request, handler, context);
  }

  /**
   * <p>Returns an ontology's status and one of its versions.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GetOntology">AWS
   * API Reference</a></p>
   */
  virtual Model::GetOntologyOutcome GetOntology(const Model::GetOntologyRequest& request) const;

  /**
   * A Callable wrapper for GetOntology that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetOntologyRequestT = Model::GetOntologyRequest>
  Model::GetOntologyOutcomeCallable GetOntologyCallable(const GetOntologyRequestT& request) const {
    return SubmitCallable(&ContextClient::GetOntology, request);
  }

  /**
   * An Async wrapper for GetOntology that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetOntologyRequestT = Model::GetOntologyRequest>
  void GetOntologyAsync(const GetOntologyRequestT& request, const GetOntologyResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::GetOntology, request, handler, context);
  }

  /**
   * <p>Returns an ontology induction's status, and, once it is a draft, the ontology
   * it created.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GetOntologyInduction">AWS
   * API Reference</a></p>
   */
  virtual Model::GetOntologyInductionOutcome GetOntologyInduction(const Model::GetOntologyInductionRequest& request) const;

  /**
   * A Callable wrapper for GetOntologyInduction that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetOntologyInductionRequestT = Model::GetOntologyInductionRequest>
  Model::GetOntologyInductionOutcomeCallable GetOntologyInductionCallable(const GetOntologyInductionRequestT& request) const {
    return SubmitCallable(&ContextClient::GetOntologyInduction, request);
  }

  /**
   * An Async wrapper for GetOntologyInduction that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetOntologyInductionRequestT = Model::GetOntologyInductionRequest>
  void GetOntologyInductionAsync(const GetOntologyInductionRequestT& request, const GetOntologyInductionResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::GetOntologyInduction, request, handler, context);
  }

  /**
   * <p>Returns the resource-based policy attached to an agent context, with its
   * revision ID.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GetResourcePolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetResourcePolicyOutcome GetResourcePolicy(const Model::GetResourcePolicyRequest& request) const;

  /**
   * A Callable wrapper for GetResourcePolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetResourcePolicyRequestT = Model::GetResourcePolicyRequest>
  Model::GetResourcePolicyOutcomeCallable GetResourcePolicyCallable(const GetResourcePolicyRequestT& request) const {
    return SubmitCallable(&ContextClient::GetResourcePolicy, request);
  }

  /**
   * An Async wrapper for GetResourcePolicy that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetResourcePolicyRequestT = Model::GetResourcePolicyRequest>
  void GetResourcePolicyAsync(const GetResourcePolicyRequestT& request, const GetResourcePolicyResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::GetResourcePolicy, request, handler, context);
  }

  /**
   * <p>Returns a task's configuration, status, and results.</p><p><h3>See Also:</h3>
   * <a href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GetTask">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTaskOutcome GetTask(const Model::GetTaskRequest& request) const;

  /**
   * A Callable wrapper for GetTask that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetTaskRequestT = Model::GetTaskRequest>
  Model::GetTaskOutcomeCallable GetTaskCallable(const GetTaskRequestT& request) const {
    return SubmitCallable(&ContextClient::GetTask, request);
  }

  /**
   * An Async wrapper for GetTask that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetTaskRequestT = Model::GetTaskRequest>
  void GetTaskAsync(const GetTaskRequestT& request, const GetTaskResponseReceivedHandler& handler,
                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::GetTask, request, handler, context);
  }

  /**
   * <p>Lists the agent contexts in your account. A page can hold fewer items than
   * <code>maxResults</code>, or none, and still return a <code>nextToken</code>.
   * Keep paging until <code>nextToken</code> is absent.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ListAgentContexts">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAgentContextsOutcome ListAgentContexts(const Model::ListAgentContextsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAgentContexts that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAgentContextsRequestT = Model::ListAgentContextsRequest>
  Model::ListAgentContextsOutcomeCallable ListAgentContextsCallable(const ListAgentContextsRequestT& request = {}) const {
    return SubmitCallable(&ContextClient::ListAgentContexts, request);
  }

  /**
   * An Async wrapper for ListAgentContexts that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAgentContextsRequestT = Model::ListAgentContextsRequest>
  void ListAgentContextsAsync(const ListAgentContextsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const ListAgentContextsRequestT& request = {}) const {
    return SubmitAsync(&ContextClient::ListAgentContexts, request, handler, context);
  }

  /**
   * <p>Returns what one change set wrote: every operation it holds (the nodes and
   * relationships it adds, updates, or deletes), one page at a time, in order. This
   * is the only read that returns a change set's contents.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ListChangeSetOperations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListChangeSetOperationsOutcome ListChangeSetOperations(const Model::ListChangeSetOperationsRequest& request) const;

  /**
   * A Callable wrapper for ListChangeSetOperations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListChangeSetOperationsRequestT = Model::ListChangeSetOperationsRequest>
  Model::ListChangeSetOperationsOutcomeCallable ListChangeSetOperationsCallable(const ListChangeSetOperationsRequestT& request) const {
    return SubmitCallable(&ContextClient::ListChangeSetOperations, request);
  }

  /**
   * An Async wrapper for ListChangeSetOperations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListChangeSetOperationsRequestT = Model::ListChangeSetOperationsRequest>
  void ListChangeSetOperationsAsync(const ListChangeSetOperationsRequestT& request,
                                    const ListChangeSetOperationsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::ListChangeSetOperations, request, handler, context);
  }

  /**
   * <p>Lists an agent context's change sets that have the specified
   * <code>status</code>, newest first. Each item is a summary of the change set,
   * without its operations. To see what a change set wrote, call
   * ListChangeSetOperations with its <code>id</code> as
   * <code>changeSetId</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ListChangeSets">AWS
   * API Reference</a></p>
   */
  virtual Model::ListChangeSetsOutcome ListChangeSets(const Model::ListChangeSetsRequest& request) const;

  /**
   * A Callable wrapper for ListChangeSets that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListChangeSetsRequestT = Model::ListChangeSetsRequest>
  Model::ListChangeSetsOutcomeCallable ListChangeSetsCallable(const ListChangeSetsRequestT& request) const {
    return SubmitCallable(&ContextClient::ListChangeSets, request);
  }

  /**
   * An Async wrapper for ListChangeSets that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListChangeSetsRequestT = Model::ListChangeSetsRequest>
  void ListChangeSetsAsync(const ListChangeSetsRequestT& request, const ListChangeSetsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::ListChangeSets, request, handler, context);
  }

  /**
   * <p>Lists the connections in your account, most recently updated
   * first.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ListConnections">AWS
   * API Reference</a></p>
   */
  virtual Model::ListConnectionsOutcome ListConnections(const Model::ListConnectionsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListConnections that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListConnectionsRequestT = Model::ListConnectionsRequest>
  Model::ListConnectionsOutcomeCallable ListConnectionsCallable(const ListConnectionsRequestT& request = {}) const {
    return SubmitCallable(&ContextClient::ListConnections, request);
  }

  /**
   * An Async wrapper for ListConnections that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListConnectionsRequestT = Model::ListConnectionsRequest>
  void ListConnectionsAsync(const ListConnectionsResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const ListConnectionsRequestT& request = {}) const {
    return SubmitAsync(&ContextClient::ListConnections, request, handler, context);
  }

  /**
   * <p>Lists the curation policies in your account, or the ones associated with an
   * agent context. Each item is a summary without the policy document.
   * GetCurationPolicy returns the document. If <code>agentContextId</code> doesn't
   * name an agent context in your account, the operation returns an empty page
   * instead of an error.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ListCurationPolicies">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCurationPoliciesOutcome ListCurationPolicies(const Model::ListCurationPoliciesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListCurationPolicies that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListCurationPoliciesRequestT = Model::ListCurationPoliciesRequest>
  Model::ListCurationPoliciesOutcomeCallable ListCurationPoliciesCallable(const ListCurationPoliciesRequestT& request = {}) const {
    return SubmitCallable(&ContextClient::ListCurationPolicies, request);
  }

  /**
   * An Async wrapper for ListCurationPolicies that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListCurationPoliciesRequestT = Model::ListCurationPoliciesRequest>
  void ListCurationPoliciesAsync(const ListCurationPoliciesResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const ListCurationPoliciesRequestT& request = {}) const {
    return SubmitAsync(&ContextClient::ListCurationPolicies, request, handler, context);
  }

  /**
   * <p>Lists an agent context's curation proposals, newest first. A curation
   * proposal holds a change to the agent context for review.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ListCurationProposals">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCurationProposalsOutcome ListCurationProposals(const Model::ListCurationProposalsRequest& request) const;

  /**
   * A Callable wrapper for ListCurationProposals that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListCurationProposalsRequestT = Model::ListCurationProposalsRequest>
  Model::ListCurationProposalsOutcomeCallable ListCurationProposalsCallable(const ListCurationProposalsRequestT& request) const {
    return SubmitCallable(&ContextClient::ListCurationProposals, request);
  }

  /**
   * An Async wrapper for ListCurationProposals that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListCurationProposalsRequestT = Model::ListCurationProposalsRequest>
  void ListCurationProposalsAsync(const ListCurationProposalsRequestT& request, const ListCurationProposalsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::ListCurationProposals, request, handler, context);
  }

  /**
   * <p>Lists the ontologies in your account, with the status of each.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ListOntologies">AWS
   * API Reference</a></p>
   */
  virtual Model::ListOntologiesOutcome ListOntologies(const Model::ListOntologiesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListOntologies that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListOntologiesRequestT = Model::ListOntologiesRequest>
  Model::ListOntologiesOutcomeCallable ListOntologiesCallable(const ListOntologiesRequestT& request = {}) const {
    return SubmitCallable(&ContextClient::ListOntologies, request);
  }

  /**
   * An Async wrapper for ListOntologies that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListOntologiesRequestT = Model::ListOntologiesRequest>
  void ListOntologiesAsync(const ListOntologiesResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const ListOntologiesRequestT& request = {}) const {
    return SubmitAsync(&ContextClient::ListOntologies, request, handler, context);
  }

  /**
   * <p>Lists the ontology inductions in your account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ListOntologyInductions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListOntologyInductionsOutcome ListOntologyInductions(const Model::ListOntologyInductionsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListOntologyInductions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListOntologyInductionsRequestT = Model::ListOntologyInductionsRequest>
  Model::ListOntologyInductionsOutcomeCallable ListOntologyInductionsCallable(const ListOntologyInductionsRequestT& request = {}) const {
    return SubmitCallable(&ContextClient::ListOntologyInductions, request);
  }

  /**
   * An Async wrapper for ListOntologyInductions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListOntologyInductionsRequestT = Model::ListOntologyInductionsRequest>
  void ListOntologyInductionsAsync(const ListOntologyInductionsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const ListOntologyInductionsRequestT& request = {}) const {
    return SubmitAsync(&ContextClient::ListOntologyInductions, request, handler, context);
  }

  /**
   * <p>Returns the tags on an agent context, connection, curation policy,
   * customer-owned ontology, or ontology induction.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&ContextClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Lists an agent context's tasks, newest first.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ListTasks">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTasksOutcome ListTasks(const Model::ListTasksRequest& request) const;

  /**
   * A Callable wrapper for ListTasks that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListTasksRequestT = Model::ListTasksRequest>
  Model::ListTasksOutcomeCallable ListTasksCallable(const ListTasksRequestT& request) const {
    return SubmitCallable(&ContextClient::ListTasks, request);
  }

  /**
   * An Async wrapper for ListTasks that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListTasksRequestT = Model::ListTasksRequest>
  void ListTasksAsync(const ListTasksRequestT& request, const ListTasksResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::ListTasks, request, handler, context);
  }

  /**
   * <p>Attaches a resource-based policy to an agent context, or replaces the one it
   * has. The policy controls which other accounts can call operations on the agent
   * context. Returns the policy's revision ID.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/PutResourcePolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::PutResourcePolicyOutcome PutResourcePolicy(const Model::PutResourcePolicyRequest& request) const;

  /**
   * A Callable wrapper for PutResourcePolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutResourcePolicyRequestT = Model::PutResourcePolicyRequest>
  Model::PutResourcePolicyOutcomeCallable PutResourcePolicyCallable(const PutResourcePolicyRequestT& request) const {
    return SubmitCallable(&ContextClient::PutResourcePolicy, request);
  }

  /**
   * An Async wrapper for PutResourcePolicy that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename PutResourcePolicyRequestT = Model::PutResourcePolicyRequest>
  void PutResourcePolicyAsync(const PutResourcePolicyRequestT& request, const PutResourcePolicyResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::PutResourcePolicy, request, handler, context);
  }

  /**
   * <p>Submits an agent's execution traces so that AWS Context can extract reusable
   * knowledge and skills from them. Call it when an agent finishes a task or session
   * that is worth learning from. In <code>agentContextArns</code>, name the agent
   * contexts that the traces are about. AWS Context analyzes the traces for each of
   * them.</p> <p>Each <code>traceDocuments</code> entry is one raw trace document in
   * the trace schema that <code>format</code> selects. You can send 1–100 documents
   * per call. Each document can be up to 5 MiB before encoding. If you use an AWS
   * SDK, pass each document's raw bytes. If you call PutTrace through the agent
   * context's MCP server or another JSON client, send each document as a
   * base64-encoded string. To send a larger trace, split it across calls that share
   * a <code>sessionId</code>.</p> <p> <code>sessionId</code> groups related calls
   * into one session. If you omit it, AWS Context generates one and returns it in
   * the response so that you can reuse it.</p> <p>Each agent context can hold up to
   * 100,000 trace documents. If a request would exceed this quota, it fails with
   * <code>ServiceQuotaExceededException</code>, and AWS Context stores no documents.
   * If a request fails for any other reason, AWS Context might have stored some of
   * its documents. To store the rest without duplicates, retry with the same
   * <code>clientToken</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/PutTrace">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTraceOutcome PutTrace(const Model::PutTraceRequest& request) const;

  /**
   * A Callable wrapper for PutTrace that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename PutTraceRequestT = Model::PutTraceRequest>
  Model::PutTraceOutcomeCallable PutTraceCallable(const PutTraceRequestT& request) const {
    return SubmitCallable(&ContextClient::PutTrace, request);
  }

  /**
   * An Async wrapper for PutTrace that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename PutTraceRequestT = Model::PutTraceRequest>
  void PutTraceAsync(const PutTraceRequestT& request, const PutTraceResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::PutTrace, request, handler, context);
  }

  /**
   * <p>Rejects a curation proposal. Its change is not applied to the agent
   * context.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/RejectCurationProposal">AWS
   * API Reference</a></p>
   */
  virtual Model::RejectCurationProposalOutcome RejectCurationProposal(const Model::RejectCurationProposalRequest& request) const;

  /**
   * A Callable wrapper for RejectCurationProposal that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RejectCurationProposalRequestT = Model::RejectCurationProposalRequest>
  Model::RejectCurationProposalOutcomeCallable RejectCurationProposalCallable(const RejectCurationProposalRequestT& request) const {
    return SubmitCallable(&ContextClient::RejectCurationProposal, request);
  }

  /**
   * An Async wrapper for RejectCurationProposal that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RejectCurationProposalRequestT = Model::RejectCurationProposalRequest>
  void RejectCurationProposalAsync(const RejectCurationProposalRequestT& request,
                                   const RejectCurationProposalResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::RejectCurationProposal, request, handler, context);
  }

  /**
   * <p>Searches an agent context for entities matching a query. Returns ranked
   * entities with relevance scores and metadata. To see the edges around a result
   * node, pass its node ID to TraverseAgentContext.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/SearchAgentContext">AWS
   * API Reference</a></p>
   */
  virtual Model::SearchAgentContextOutcome SearchAgentContext(const Model::SearchAgentContextRequest& request) const;

  /**
   * A Callable wrapper for SearchAgentContext that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename SearchAgentContextRequestT = Model::SearchAgentContextRequest>
  Model::SearchAgentContextOutcomeCallable SearchAgentContextCallable(const SearchAgentContextRequestT& request) const {
    return SubmitCallable(&ContextClient::SearchAgentContext, request);
  }

  /**
   * An Async wrapper for SearchAgentContext that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename SearchAgentContextRequestT = Model::SearchAgentContextRequest>
  void SearchAgentContextAsync(const SearchAgentContextRequestT& request, const SearchAgentContextResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::SearchAgentContext, request, handler, context);
  }

  /**
   * <p>Starts an ontology induction, which induces a draft ontology from the
   * documents that you provide. The induction runs asynchronously. To get its
   * status, call GetOntologyInduction. When the induction's status is
   * <code>DRAFT</code>, AWS Context has created the ontology as a
   * <code>DRAFT</code>: GetOntologyInduction returns the ontology's ID, and
   * GetOntology returns the draft. To publish the draft, use the AWS Context
   * console. Because AWS Context creates the ontology on your behalf, you need
   * <code>context:CreateOntology</code> permission in addition to
   * <code>context:StartOntologyInduction</code>. If you specify tags, you also need
   * <code>context:TagResource</code> permission.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/StartOntologyInduction">AWS
   * API Reference</a></p>
   */
  virtual Model::StartOntologyInductionOutcome StartOntologyInduction(const Model::StartOntologyInductionRequest& request) const;

  /**
   * A Callable wrapper for StartOntologyInduction that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartOntologyInductionRequestT = Model::StartOntologyInductionRequest>
  Model::StartOntologyInductionOutcomeCallable StartOntologyInductionCallable(const StartOntologyInductionRequestT& request) const {
    return SubmitCallable(&ContextClient::StartOntologyInduction, request);
  }

  /**
   * An Async wrapper for StartOntologyInduction that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartOntologyInductionRequestT = Model::StartOntologyInductionRequest>
  void StartOntologyInductionAsync(const StartOntologyInductionRequestT& request,
                                   const StartOntologyInductionResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::StartOntologyInduction, request, handler, context);
  }

  /**
   * <p>Starts a task that imports a data dictionary, verified queries, or ontologies
   * into an agent context. The task runs asynchronously and records the changes it
   * makes as change sets. GetTask returns its status.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/StartTask">AWS
   * API Reference</a></p>
   */
  virtual Model::StartTaskOutcome StartTask(const Model::StartTaskRequest& request) const;

  /**
   * A Callable wrapper for StartTask that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartTaskRequestT = Model::StartTaskRequest>
  Model::StartTaskOutcomeCallable StartTaskCallable(const StartTaskRequestT& request) const {
    return SubmitCallable(&ContextClient::StartTask, request);
  }

  /**
   * An Async wrapper for StartTask that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartTaskRequestT = Model::StartTaskRequest>
  void StartTaskAsync(const StartTaskRequestT& request, const StartTaskResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::StartTask, request, handler, context);
  }

  /**
   * <p>Adds tags to an agent context, connection, curation policy, customer-owned
   * ontology, or ontology induction.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&ContextClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::TagResource, request, handler, context);
  }

  /**
   * <p>Returns the neighbors of a seed node in an agent context, each with its
   * properties, hop distance, and the edges that connect it to the seed. To get the
   * seed node ID, call SearchAgentContext.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/TraverseAgentContext">AWS
   * API Reference</a></p>
   */
  virtual Model::TraverseAgentContextOutcome TraverseAgentContext(const Model::TraverseAgentContextRequest& request) const;

  /**
   * A Callable wrapper for TraverseAgentContext that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename TraverseAgentContextRequestT = Model::TraverseAgentContextRequest>
  Model::TraverseAgentContextOutcomeCallable TraverseAgentContextCallable(const TraverseAgentContextRequestT& request) const {
    return SubmitCallable(&ContextClient::TraverseAgentContext, request);
  }

  /**
   * An Async wrapper for TraverseAgentContext that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename TraverseAgentContextRequestT = Model::TraverseAgentContextRequest>
  void TraverseAgentContextAsync(const TraverseAgentContextRequestT& request, const TraverseAgentContextResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::TraverseAgentContext, request, handler, context);
  }

  /**
   * <p>Removes tags from an agent context, connection, curation policy,
   * customer-owned ontology, or ontology induction.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&ContextClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates an agent context's configuration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/UpdateAgentContext">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAgentContextOutcome UpdateAgentContext(const Model::UpdateAgentContextRequest& request) const;

  /**
   * A Callable wrapper for UpdateAgentContext that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateAgentContextRequestT = Model::UpdateAgentContextRequest>
  Model::UpdateAgentContextOutcomeCallable UpdateAgentContextCallable(const UpdateAgentContextRequestT& request) const {
    return SubmitCallable(&ContextClient::UpdateAgentContext, request);
  }

  /**
   * An Async wrapper for UpdateAgentContext that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateAgentContextRequestT = Model::UpdateAgentContextRequest>
  void UpdateAgentContextAsync(const UpdateAgentContextRequestT& request, const UpdateAgentContextResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::UpdateAgentContext, request, handler, context);
  }

  /**
   * <p>Drops operations from a change set that is held for curator review. Returns
   * the updated change set.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/UpdateChangeSet">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateChangeSetOutcome UpdateChangeSet(const Model::UpdateChangeSetRequest& request) const;

  /**
   * A Callable wrapper for UpdateChangeSet that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateChangeSetRequestT = Model::UpdateChangeSetRequest>
  Model::UpdateChangeSetOutcomeCallable UpdateChangeSetCallable(const UpdateChangeSetRequestT& request) const {
    return SubmitCallable(&ContextClient::UpdateChangeSet, request);
  }

  /**
   * An Async wrapper for UpdateChangeSet that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateChangeSetRequestT = Model::UpdateChangeSetRequest>
  void UpdateChangeSetAsync(const UpdateChangeSetRequestT& request, const UpdateChangeSetResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::UpdateChangeSet, request, handler, context);
  }

  /**
   * <p>Updates a connection's configuration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/UpdateConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateConnectionOutcome UpdateConnection(const Model::UpdateConnectionRequest& request) const;

  /**
   * A Callable wrapper for UpdateConnection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateConnectionRequestT = Model::UpdateConnectionRequest>
  Model::UpdateConnectionOutcomeCallable UpdateConnectionCallable(const UpdateConnectionRequestT& request) const {
    return SubmitCallable(&ContextClient::UpdateConnection, request);
  }

  /**
   * An Async wrapper for UpdateConnection that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateConnectionRequestT = Model::UpdateConnectionRequest>
  void UpdateConnectionAsync(const UpdateConnectionRequestT& request, const UpdateConnectionResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::UpdateConnection, request, handler, context);
  }

  /**
   * <p>Updates a curation policy's working copy.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/UpdateCurationPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateCurationPolicyOutcome UpdateCurationPolicy(const Model::UpdateCurationPolicyRequest& request) const;

  /**
   * A Callable wrapper for UpdateCurationPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateCurationPolicyRequestT = Model::UpdateCurationPolicyRequest>
  Model::UpdateCurationPolicyOutcomeCallable UpdateCurationPolicyCallable(const UpdateCurationPolicyRequestT& request) const {
    return SubmitCallable(&ContextClient::UpdateCurationPolicy, request);
  }

  /**
   * An Async wrapper for UpdateCurationPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateCurationPolicyRequestT = Model::UpdateCurationPolicyRequest>
  void UpdateCurationPolicyAsync(const UpdateCurationPolicyRequestT& request, const UpdateCurationPolicyResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContextClient::UpdateCurationPolicy, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<ContextEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<ContextClient>;
  void init(const ContextClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, ContextError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  ContextClientConfiguration m_clientConfiguration;
  std::shared_ptr<ContextEndpointProviderBase> m_endpointProvider;
};

}  // namespace Context
}  // namespace Aws
