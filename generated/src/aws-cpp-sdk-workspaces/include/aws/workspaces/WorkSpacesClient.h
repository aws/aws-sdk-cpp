/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpacesPaginationBase.h>
#include <aws/workspaces/WorkSpacesServiceClientModel.h>
#include <aws/workspaces/WorkSpacesWaiter.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

namespace Aws {
namespace WorkSpaces {
/**
 * <fullname>Amazon WorkSpaces Service</fullname> <p>Amazon WorkSpaces enables you
 * to provision virtual, cloud-based Microsoft Windows or Amazon Linux desktops for
 * your users, known as <i>WorkSpaces</i>. WorkSpaces eliminates the need to
 * procure and deploy hardware or install complex software. You can quickly add or
 * remove users as your needs change. Users can access their virtual desktops from
 * multiple devices or web browsers.</p> <p>This API Reference provides detailed
 * information about the actions, data types, parameters, and errors of the
 * WorkSpaces service. For more information about the supported Amazon Web Services
 * Regions, endpoints, and service quotas of the Amazon WorkSpaces service, see <a
 * href="https://docs.aws.amazon.com/general/latest/gr/wsp.html">WorkSpaces
 * endpoints and quotas</a> in the <i>Amazon Web Services General
 * Reference</i>.</p> <p>You can also manage your WorkSpaces resources using the
 * WorkSpaces console, Command Line Interface (CLI), and SDKs. For more information
 * about administering WorkSpaces, see the <a
 * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/">Amazon
 * WorkSpaces Administration Guide</a>. For more information about using the Amazon
 * WorkSpaces client application or web browser to access provisioned WorkSpaces,
 * see the <a
 * href="https://docs.aws.amazon.com/workspaces/latest/userguide/">Amazon
 * WorkSpaces User Guide</a>. For more information about using the CLI to manage
 * your WorkSpaces resources, see the <a
 * href="https://docs.aws.amazon.com/cli/latest/reference/workspaces/index.html">WorkSpaces
 * section of the CLI Reference</a>.</p>
 */
class AWS_WORKSPACES_API WorkSpacesClient : public Aws::Client::AWSRpcV2CborClient,
                                            public Aws::Client::ClientWithAsyncTemplateMethods<WorkSpacesClient>,
                                            public WorkSpacesPaginationBase<WorkSpacesClient>,
                                            public WorkSpacesWaiter<WorkSpacesClient> {
 public:
  typedef Aws::Client::AWSRpcV2CborClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef WorkSpacesClientConfiguration ClientConfigurationType;
  typedef WorkSpacesEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  WorkSpacesClient(
      const Aws::WorkSpaces::WorkSpacesClientConfiguration& clientConfiguration = Aws::WorkSpaces::WorkSpacesClientConfiguration(),
      std::shared_ptr<WorkSpacesEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  WorkSpacesClient(
      const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<WorkSpacesEndpointProviderBase> endpointProvider = nullptr,
      const Aws::WorkSpaces::WorkSpacesClientConfiguration& clientConfiguration = Aws::WorkSpaces::WorkSpacesClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  WorkSpacesClient(
      const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
      std::shared_ptr<WorkSpacesEndpointProviderBase> endpointProvider = nullptr,
      const Aws::WorkSpaces::WorkSpacesClientConfiguration& clientConfiguration = Aws::WorkSpaces::WorkSpacesClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  WorkSpacesClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  WorkSpacesClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  WorkSpacesClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                   const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~WorkSpacesClient();

  /**
   * <p>Accepts the account link invitation.</p>  <p>There's currently no
   * unlinking capability after you accept the account linking invitation.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AcceptAccountLinkInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptAccountLinkInvitationOutcome AcceptAccountLinkInvitation(
      const Model::AcceptAccountLinkInvitationRequest& request) const;

  /**
   * A Callable wrapper for AcceptAccountLinkInvitation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename AcceptAccountLinkInvitationRequestT = Model::AcceptAccountLinkInvitationRequest>
  Model::AcceptAccountLinkInvitationOutcomeCallable AcceptAccountLinkInvitationCallable(
      const AcceptAccountLinkInvitationRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::AcceptAccountLinkInvitation, request);
  }

  /**
   * An Async wrapper for AcceptAccountLinkInvitation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AcceptAccountLinkInvitationRequestT = Model::AcceptAccountLinkInvitationRequest>
  void AcceptAccountLinkInvitationAsync(const AcceptAccountLinkInvitationRequestT& request,
                                        const AcceptAccountLinkInvitationResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::AcceptAccountLinkInvitation, request, handler, context);
  }

  /**
   * <p>Adds models from the supported model catalog to your account's model list.
   * The operation ignores models that are already on the list. You can specify up to
   * 25 models in a request. If a model isn't in the supported model catalog, the
   * operation returns an error. If the request would exceed the maximum number of
   * models on your account's model list, the operation returns
   * <code>ServiceQuotaExceededException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AssociateAccountModels">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateAccountModelsOutcome AssociateAccountModels(const Model::AssociateAccountModelsRequest& request) const;

  /**
   * A Callable wrapper for AssociateAccountModels that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociateAccountModelsRequestT = Model::AssociateAccountModelsRequest>
  Model::AssociateAccountModelsOutcomeCallable AssociateAccountModelsCallable(const AssociateAccountModelsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::AssociateAccountModels, request);
  }

  /**
   * An Async wrapper for AssociateAccountModels that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateAccountModelsRequestT = Model::AssociateAccountModelsRequest>
  void AssociateAccountModelsAsync(const AssociateAccountModelsRequestT& request,
                                   const AssociateAccountModelsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::AssociateAccountModels, request, handler, context);
  }

  /**
   * <p>Associates an agent-enforced policy with the specified WorkSpace, replacing
   * its current agent-enforced policy. If the WorkSpace can't apply the policy, the
   * policy stays associated and the operation returns
   * <code>PolicyApplyFailedException</code>. If the WorkSpace is in a state that
   * doesn't allow the change, the policy is being deleted, or another request
   * changed the WorkSpace's agent-enforced policy at the same time, the operation
   * returns <code>ConflictException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AssociateAgentEnforcedPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateAgentEnforcedPolicyOutcome AssociateAgentEnforcedPolicy(
      const Model::AssociateAgentEnforcedPolicyRequest& request) const;

  /**
   * A Callable wrapper for AssociateAgentEnforcedPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename AssociateAgentEnforcedPolicyRequestT = Model::AssociateAgentEnforcedPolicyRequest>
  Model::AssociateAgentEnforcedPolicyOutcomeCallable AssociateAgentEnforcedPolicyCallable(
      const AssociateAgentEnforcedPolicyRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::AssociateAgentEnforcedPolicy, request);
  }

  /**
   * An Async wrapper for AssociateAgentEnforcedPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateAgentEnforcedPolicyRequestT = Model::AssociateAgentEnforcedPolicyRequest>
  void AssociateAgentEnforcedPolicyAsync(const AssociateAgentEnforcedPolicyRequestT& request,
                                         const AssociateAgentEnforcedPolicyResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::AssociateAgentEnforcedPolicy, request, handler, context);
  }

  /**
   * <p>Associates the specified connection alias with the specified directory to
   * enable cross-Region redirection. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/cross-region-redirection.html">
   * Cross-Region Redirection for Amazon WorkSpaces</a>.</p>  <p>Before
   * performing this operation, call <a
   * href="https://docs.aws.amazon.com/workspaces/latest/api/API_DescribeConnectionAliases.html">
   * DescribeConnectionAliases</a> to make sure that the current state of the
   * connection alias is <code>CREATED</code>.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AssociateConnectionAlias">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateConnectionAliasOutcome AssociateConnectionAlias(const Model::AssociateConnectionAliasRequest& request) const;

  /**
   * A Callable wrapper for AssociateConnectionAlias that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociateConnectionAliasRequestT = Model::AssociateConnectionAliasRequest>
  Model::AssociateConnectionAliasOutcomeCallable AssociateConnectionAliasCallable(const AssociateConnectionAliasRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::AssociateConnectionAlias, request);
  }

  /**
   * An Async wrapper for AssociateConnectionAlias that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateConnectionAliasRequestT = Model::AssociateConnectionAliasRequest>
  void AssociateConnectionAliasAsync(const AssociateConnectionAliasRequestT& request,
                                     const AssociateConnectionAliasResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::AssociateConnectionAlias, request, handler, context);
  }

  /**
   * <p>Associates the specified IP access control group with the specified
   * directory.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AssociateIpGroups">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateIpGroupsOutcome AssociateIpGroups(const Model::AssociateIpGroupsRequest& request) const;

  /**
   * A Callable wrapper for AssociateIpGroups that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociateIpGroupsRequestT = Model::AssociateIpGroupsRequest>
  Model::AssociateIpGroupsOutcomeCallable AssociateIpGroupsCallable(const AssociateIpGroupsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::AssociateIpGroups, request);
  }

  /**
   * An Async wrapper for AssociateIpGroups that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename AssociateIpGroupsRequestT = Model::AssociateIpGroupsRequest>
  void AssociateIpGroupsAsync(const AssociateIpGroupsRequestT& request, const AssociateIpGroupsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::AssociateIpGroups, request, handler, context);
  }

  /**
   * <p>Associates agentic connectors with the specified WorkSpace. The operation
   * ignores connectors that are already associated with the WorkSpace. The
   * connectors must be activated for your account. To activate a connector, call
   * <code>UpdateAgenticConnectorActivationStatus</code>. A WorkSpace can have up to
   * 25 connectors. If the request would exceed this limit, the operation returns
   * <code>ServiceQuotaExceededException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AssociateWorkspaceAgenticConnectors">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateWorkspaceAgenticConnectorsOutcome AssociateWorkspaceAgenticConnectors(
      const Model::AssociateWorkspaceAgenticConnectorsRequest& request) const;

  /**
   * A Callable wrapper for AssociateWorkspaceAgenticConnectors that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename AssociateWorkspaceAgenticConnectorsRequestT = Model::AssociateWorkspaceAgenticConnectorsRequest>
  Model::AssociateWorkspaceAgenticConnectorsOutcomeCallable AssociateWorkspaceAgenticConnectorsCallable(
      const AssociateWorkspaceAgenticConnectorsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::AssociateWorkspaceAgenticConnectors, request);
  }

  /**
   * An Async wrapper for AssociateWorkspaceAgenticConnectors that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename AssociateWorkspaceAgenticConnectorsRequestT = Model::AssociateWorkspaceAgenticConnectorsRequest>
  void AssociateWorkspaceAgenticConnectorsAsync(const AssociateWorkspaceAgenticConnectorsRequestT& request,
                                                const AssociateWorkspaceAgenticConnectorsResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::AssociateWorkspaceAgenticConnectors, request, handler, context);
  }

  /**
   * <p>Associates agentic contexts with the specified WorkSpace. The operation
   * ignores contexts that are already associated with the WorkSpace. A WorkSpace can
   * have up to 50 contexts. If the request would exceed this limit, the operation
   * returns <code>ServiceQuotaExceededException</code>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AssociateWorkspaceAgenticContexts">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateWorkspaceAgenticContextsOutcome AssociateWorkspaceAgenticContexts(
      const Model::AssociateWorkspaceAgenticContextsRequest& request) const;

  /**
   * A Callable wrapper for AssociateWorkspaceAgenticContexts that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename AssociateWorkspaceAgenticContextsRequestT = Model::AssociateWorkspaceAgenticContextsRequest>
  Model::AssociateWorkspaceAgenticContextsOutcomeCallable AssociateWorkspaceAgenticContextsCallable(
      const AssociateWorkspaceAgenticContextsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::AssociateWorkspaceAgenticContexts, request);
  }

  /**
   * An Async wrapper for AssociateWorkspaceAgenticContexts that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename AssociateWorkspaceAgenticContextsRequestT = Model::AssociateWorkspaceAgenticContextsRequest>
  void AssociateWorkspaceAgenticContextsAsync(const AssociateWorkspaceAgenticContextsRequestT& request,
                                              const AssociateWorkspaceAgenticContextsResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::AssociateWorkspaceAgenticContexts, request, handler, context);
  }

  /**
   * <p>Associates the specified application to the specified
   * WorkSpace.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AssociateWorkspaceApplication">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateWorkspaceApplicationOutcome AssociateWorkspaceApplication(
      const Model::AssociateWorkspaceApplicationRequest& request) const;

  /**
   * A Callable wrapper for AssociateWorkspaceApplication that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename AssociateWorkspaceApplicationRequestT = Model::AssociateWorkspaceApplicationRequest>
  Model::AssociateWorkspaceApplicationOutcomeCallable AssociateWorkspaceApplicationCallable(
      const AssociateWorkspaceApplicationRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::AssociateWorkspaceApplication, request);
  }

  /**
   * An Async wrapper for AssociateWorkspaceApplication that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateWorkspaceApplicationRequestT = Model::AssociateWorkspaceApplicationRequest>
  void AssociateWorkspaceApplicationAsync(const AssociateWorkspaceApplicationRequestT& request,
                                          const AssociateWorkspaceApplicationResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::AssociateWorkspaceApplication, request, handler, context);
  }

  /**
   * <p>Associates a WorkSpace-enforced policy with the specified WorkSpace,
   * replacing its current WorkSpace-enforced policy. If the WorkSpace can't apply
   * the policy, the policy stays associated and the operation returns
   * <code>PolicyApplyFailedException</code>. If the WorkSpace is in a state that
   * doesn't allow the change, the policy is being deleted, or another request
   * changed the WorkSpace's WorkSpace-enforced policy at the same time, the
   * operation returns <code>ConflictException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AssociateWorkspaceEnforcedPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateWorkspaceEnforcedPolicyOutcome AssociateWorkspaceEnforcedPolicy(
      const Model::AssociateWorkspaceEnforcedPolicyRequest& request) const;

  /**
   * A Callable wrapper for AssociateWorkspaceEnforcedPolicy that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename AssociateWorkspaceEnforcedPolicyRequestT = Model::AssociateWorkspaceEnforcedPolicyRequest>
  Model::AssociateWorkspaceEnforcedPolicyOutcomeCallable AssociateWorkspaceEnforcedPolicyCallable(
      const AssociateWorkspaceEnforcedPolicyRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::AssociateWorkspaceEnforcedPolicy, request);
  }

  /**
   * An Async wrapper for AssociateWorkspaceEnforcedPolicy that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename AssociateWorkspaceEnforcedPolicyRequestT = Model::AssociateWorkspaceEnforcedPolicyRequest>
  void AssociateWorkspaceEnforcedPolicyAsync(const AssociateWorkspaceEnforcedPolicyRequestT& request,
                                             const AssociateWorkspaceEnforcedPolicyResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::AssociateWorkspaceEnforcedPolicy, request, handler, context);
  }

  /**
   * <p>Associates models with the specified WorkSpace. The models must be on your
   * account's model list. The operation ignores models that are already associated
   * with the WorkSpace. A WorkSpace can have up to 25 models. If the request would
   * exceed this limit, the operation returns
   * <code>ServiceQuotaExceededException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AssociateWorkspaceModels">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateWorkspaceModelsOutcome AssociateWorkspaceModels(const Model::AssociateWorkspaceModelsRequest& request) const;

  /**
   * A Callable wrapper for AssociateWorkspaceModels that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociateWorkspaceModelsRequestT = Model::AssociateWorkspaceModelsRequest>
  Model::AssociateWorkspaceModelsOutcomeCallable AssociateWorkspaceModelsCallable(const AssociateWorkspaceModelsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::AssociateWorkspaceModels, request);
  }

  /**
   * An Async wrapper for AssociateWorkspaceModels that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateWorkspaceModelsRequestT = Model::AssociateWorkspaceModelsRequest>
  void AssociateWorkspaceModelsAsync(const AssociateWorkspaceModelsRequestT& request,
                                     const AssociateWorkspaceModelsResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::AssociateWorkspaceModels, request, handler, context);
  }

  /**
   * <p>Adds one or more rules to the specified IP access control group.</p> <p>This
   * action gives users permission to access their WorkSpaces from the CIDR address
   * ranges specified in the rules.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AuthorizeIpRules">AWS
   * API Reference</a></p>
   */
  virtual Model::AuthorizeIpRulesOutcome AuthorizeIpRules(const Model::AuthorizeIpRulesRequest& request) const;

  /**
   * A Callable wrapper for AuthorizeIpRules that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AuthorizeIpRulesRequestT = Model::AuthorizeIpRulesRequest>
  Model::AuthorizeIpRulesOutcomeCallable AuthorizeIpRulesCallable(const AuthorizeIpRulesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::AuthorizeIpRules, request);
  }

  /**
   * An Async wrapper for AuthorizeIpRules that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename AuthorizeIpRulesRequestT = Model::AuthorizeIpRulesRequest>
  void AuthorizeIpRulesAsync(const AuthorizeIpRulesRequestT& request, const AuthorizeIpRulesResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::AuthorizeIpRules, request, handler, context);
  }

  /**
   * <p>Describes the specified agent-enforced policies.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/BatchGetAgentEnforcedPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetAgentEnforcedPolicyOutcome BatchGetAgentEnforcedPolicy(
      const Model::BatchGetAgentEnforcedPolicyRequest& request) const;

  /**
   * A Callable wrapper for BatchGetAgentEnforcedPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename BatchGetAgentEnforcedPolicyRequestT = Model::BatchGetAgentEnforcedPolicyRequest>
  Model::BatchGetAgentEnforcedPolicyOutcomeCallable BatchGetAgentEnforcedPolicyCallable(
      const BatchGetAgentEnforcedPolicyRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::BatchGetAgentEnforcedPolicy, request);
  }

  /**
   * An Async wrapper for BatchGetAgentEnforcedPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchGetAgentEnforcedPolicyRequestT = Model::BatchGetAgentEnforcedPolicyRequest>
  void BatchGetAgentEnforcedPolicyAsync(const BatchGetAgentEnforcedPolicyRequestT& request,
                                        const BatchGetAgentEnforcedPolicyResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::BatchGetAgentEnforcedPolicy, request, handler, context);
  }

  /**
   * <p>Describes the specified agent runtimes.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/BatchGetAgentRuntime">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetAgentRuntimeOutcome BatchGetAgentRuntime(const Model::BatchGetAgentRuntimeRequest& request) const;

  /**
   * A Callable wrapper for BatchGetAgentRuntime that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchGetAgentRuntimeRequestT = Model::BatchGetAgentRuntimeRequest>
  Model::BatchGetAgentRuntimeOutcomeCallable BatchGetAgentRuntimeCallable(const BatchGetAgentRuntimeRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::BatchGetAgentRuntime, request);
  }

  /**
   * An Async wrapper for BatchGetAgentRuntime that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchGetAgentRuntimeRequestT = Model::BatchGetAgentRuntimeRequest>
  void BatchGetAgentRuntimeAsync(const BatchGetAgentRuntimeRequestT& request, const BatchGetAgentRuntimeResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::BatchGetAgentRuntime, request, handler, context);
  }

  /**
   * <p>Describes the specified agentic connectors.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/BatchGetAgenticConnector">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetAgenticConnectorOutcome BatchGetAgenticConnector(const Model::BatchGetAgenticConnectorRequest& request) const;

  /**
   * A Callable wrapper for BatchGetAgenticConnector that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchGetAgenticConnectorRequestT = Model::BatchGetAgenticConnectorRequest>
  Model::BatchGetAgenticConnectorOutcomeCallable BatchGetAgenticConnectorCallable(const BatchGetAgenticConnectorRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::BatchGetAgenticConnector, request);
  }

  /**
   * An Async wrapper for BatchGetAgenticConnector that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchGetAgenticConnectorRequestT = Model::BatchGetAgenticConnectorRequest>
  void BatchGetAgenticConnectorAsync(const BatchGetAgenticConnectorRequestT& request,
                                     const BatchGetAgenticConnectorResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::BatchGetAgenticConnector, request, handler, context);
  }

  /**
   * <p>Describes the specified agentic contexts, without their bodies. To get the
   * body of a context, call <code>GetAgenticContext</code>. If you don't have
   * permission to describe any one of the specified contexts, the operation returns
   * <code>AccessDeniedException</code> and no results.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/BatchGetAgenticContextMetadata">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetAgenticContextMetadataOutcome BatchGetAgenticContextMetadata(
      const Model::BatchGetAgenticContextMetadataRequest& request) const;

  /**
   * A Callable wrapper for BatchGetAgenticContextMetadata that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename BatchGetAgenticContextMetadataRequestT = Model::BatchGetAgenticContextMetadataRequest>
  Model::BatchGetAgenticContextMetadataOutcomeCallable BatchGetAgenticContextMetadataCallable(
      const BatchGetAgenticContextMetadataRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::BatchGetAgenticContextMetadata, request);
  }

  /**
   * An Async wrapper for BatchGetAgenticContextMetadata that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename BatchGetAgenticContextMetadataRequestT = Model::BatchGetAgenticContextMetadataRequest>
  void BatchGetAgenticContextMetadataAsync(const BatchGetAgenticContextMetadataRequestT& request,
                                           const BatchGetAgenticContextMetadataResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::BatchGetAgenticContextMetadata, request, handler, context);
  }

  /**
   * <p>Describes the specified agentic persona configurations. If you don't have
   * permission to describe any one of the specified persona configurations, the
   * operation returns <code>AccessDeniedException</code> and no
   * results.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/BatchGetAgenticPersonaConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetAgenticPersonaConfigurationOutcome BatchGetAgenticPersonaConfiguration(
      const Model::BatchGetAgenticPersonaConfigurationRequest& request) const;

  /**
   * A Callable wrapper for BatchGetAgenticPersonaConfiguration that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename BatchGetAgenticPersonaConfigurationRequestT = Model::BatchGetAgenticPersonaConfigurationRequest>
  Model::BatchGetAgenticPersonaConfigurationOutcomeCallable BatchGetAgenticPersonaConfigurationCallable(
      const BatchGetAgenticPersonaConfigurationRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::BatchGetAgenticPersonaConfiguration, request);
  }

  /**
   * An Async wrapper for BatchGetAgenticPersonaConfiguration that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename BatchGetAgenticPersonaConfigurationRequestT = Model::BatchGetAgenticPersonaConfigurationRequest>
  void BatchGetAgenticPersonaConfigurationAsync(const BatchGetAgenticPersonaConfigurationRequestT& request,
                                                const BatchGetAgenticPersonaConfigurationResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::BatchGetAgenticPersonaConfiguration, request, handler, context);
  }

  /**
   * <p>Describes the specified models from the supported model
   * catalog.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/BatchGetModel">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetModelOutcome BatchGetModel(const Model::BatchGetModelRequest& request) const;

  /**
   * A Callable wrapper for BatchGetModel that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename BatchGetModelRequestT = Model::BatchGetModelRequest>
  Model::BatchGetModelOutcomeCallable BatchGetModelCallable(const BatchGetModelRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::BatchGetModel, request);
  }

  /**
   * An Async wrapper for BatchGetModel that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename BatchGetModelRequestT = Model::BatchGetModelRequest>
  void BatchGetModelAsync(const BatchGetModelRequestT& request, const BatchGetModelResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::BatchGetModel, request, handler, context);
  }

  /**
   * <p>Describes the specified WorkSpace-enforced policies.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/BatchGetWorkspaceEnforcedPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetWorkspaceEnforcedPolicyOutcome BatchGetWorkspaceEnforcedPolicy(
      const Model::BatchGetWorkspaceEnforcedPolicyRequest& request) const;

  /**
   * A Callable wrapper for BatchGetWorkspaceEnforcedPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename BatchGetWorkspaceEnforcedPolicyRequestT = Model::BatchGetWorkspaceEnforcedPolicyRequest>
  Model::BatchGetWorkspaceEnforcedPolicyOutcomeCallable BatchGetWorkspaceEnforcedPolicyCallable(
      const BatchGetWorkspaceEnforcedPolicyRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::BatchGetWorkspaceEnforcedPolicy, request);
  }

  /**
   * An Async wrapper for BatchGetWorkspaceEnforcedPolicy that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename BatchGetWorkspaceEnforcedPolicyRequestT = Model::BatchGetWorkspaceEnforcedPolicyRequest>
  void BatchGetWorkspaceEnforcedPolicyAsync(const BatchGetWorkspaceEnforcedPolicyRequestT& request,
                                            const BatchGetWorkspaceEnforcedPolicyResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::BatchGetWorkspaceEnforcedPolicy, request, handler, context);
  }

  /**
   * <p>Copies the specified image from the specified Region to the current Region.
   * For more information about copying images, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/copy-custom-image.html">
   * Copy a Custom WorkSpaces Image</a>.</p> <p>In the China (Ningxia) Region, you
   * can copy images only within the same Region.</p> <p>In Amazon Web Services
   * GovCloud (US), to copy images to and from other Regions, contact Amazon Web
   * Services Support.</p>  <p>Before copying a shared image, be sure to
   * verify that it has been shared from the correct Amazon Web Services account. To
   * determine if an image has been shared and to see the ID of the Amazon Web
   * Services account that owns an image, use the <a
   * href="https://docs.aws.amazon.com/workspaces/latest/api/API_DescribeWorkspaceImages.html">DescribeWorkSpaceImages</a>
   * and <a
   * href="https://docs.aws.amazon.com/workspaces/latest/api/API_DescribeWorkspaceImagePermissions.html">DescribeWorkspaceImagePermissions</a>
   * API operations. </p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CopyWorkspaceImage">AWS
   * API Reference</a></p>
   */
  virtual Model::CopyWorkspaceImageOutcome CopyWorkspaceImage(const Model::CopyWorkspaceImageRequest& request) const;

  /**
   * A Callable wrapper for CopyWorkspaceImage that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CopyWorkspaceImageRequestT = Model::CopyWorkspaceImageRequest>
  Model::CopyWorkspaceImageOutcomeCallable CopyWorkspaceImageCallable(const CopyWorkspaceImageRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CopyWorkspaceImage, request);
  }

  /**
   * An Async wrapper for CopyWorkspaceImage that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CopyWorkspaceImageRequestT = Model::CopyWorkspaceImageRequest>
  void CopyWorkspaceImageAsync(const CopyWorkspaceImageRequestT& request, const CopyWorkspaceImageResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CopyWorkspaceImage, request, handler, context);
  }

  /**
   * <p>Creates the account link invitation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateAccountLinkInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAccountLinkInvitationOutcome CreateAccountLinkInvitation(
      const Model::CreateAccountLinkInvitationRequest& request) const;

  /**
   * A Callable wrapper for CreateAccountLinkInvitation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateAccountLinkInvitationRequestT = Model::CreateAccountLinkInvitationRequest>
  Model::CreateAccountLinkInvitationOutcomeCallable CreateAccountLinkInvitationCallable(
      const CreateAccountLinkInvitationRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateAccountLinkInvitation, request);
  }

  /**
   * An Async wrapper for CreateAccountLinkInvitation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateAccountLinkInvitationRequestT = Model::CreateAccountLinkInvitationRequest>
  void CreateAccountLinkInvitationAsync(const CreateAccountLinkInvitationRequestT& request,
                                        const CreateAccountLinkInvitationResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateAccountLinkInvitation, request, handler, context);
  }

  /**
   * <p>Creates an agent-enforced policy, which the agent on the WorkSpace applies.
   * The name must be unique among the agent-enforced policies in your account. If it
   * isn't, the operation returns <code>ConflictException</code>, and its
   * <code>ResourceId</code> identifies the existing policy. If your account would
   * exceed its maximum number of agent-enforced policies, the operation returns
   * <code>ServiceQuotaExceededException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateAgentEnforcedPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAgentEnforcedPolicyOutcome CreateAgentEnforcedPolicy(const Model::CreateAgentEnforcedPolicyRequest& request) const;

  /**
   * A Callable wrapper for CreateAgentEnforcedPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateAgentEnforcedPolicyRequestT = Model::CreateAgentEnforcedPolicyRequest>
  Model::CreateAgentEnforcedPolicyOutcomeCallable CreateAgentEnforcedPolicyCallable(
      const CreateAgentEnforcedPolicyRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateAgentEnforcedPolicy, request);
  }

  /**
   * An Async wrapper for CreateAgentEnforcedPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateAgentEnforcedPolicyRequestT = Model::CreateAgentEnforcedPolicyRequest>
  void CreateAgentEnforcedPolicyAsync(const CreateAgentEnforcedPolicyRequestT& request,
                                      const CreateAgentEnforcedPolicyResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateAgentEnforcedPolicy, request, handler, context);
  }

  /**
   * <p>Creates an agentic context, which is Markdown content that the service writes
   * to a file on the WorkSpace for the agent to use. The name must be unique among
   * the contexts in your account. If it isn't, the operation returns
   * <code>ConflictException</code>, and its <code>ResourceId</code> identifies the
   * existing context. If the tags would exceed the limit of 50 tags per resource,
   * the operation returns <code>ServiceQuotaExceededException</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateAgenticContext">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAgenticContextOutcome CreateAgenticContext(const Model::CreateAgenticContextRequest& request) const;

  /**
   * A Callable wrapper for CreateAgenticContext that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateAgenticContextRequestT = Model::CreateAgenticContextRequest>
  Model::CreateAgenticContextOutcomeCallable CreateAgenticContextCallable(const CreateAgenticContextRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateAgenticContext, request);
  }

  /**
   * An Async wrapper for CreateAgenticContext that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateAgenticContextRequestT = Model::CreateAgenticContextRequest>
  void CreateAgenticContextAsync(const CreateAgenticContextRequestT& request, const CreateAgenticContextResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateAgenticContext, request, handler, context);
  }

  /**
   * <p>Creates an Amazon WorkSpaces agentic persona configuration with the specified
   * models, connectors, contexts, and enforced policies. The name must be unique
   * among the persona configurations in your account.</p> <p>If the name is in use,
   * the operation returns <code>ConflictException</code>, and its
   * <code>ResourceId</code> identifies the existing persona configuration. If you
   * exceed the persona or tag limit, it returns
   * <code>ServiceQuotaExceededException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateAgenticPersonaConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAgenticPersonaConfigurationOutcome CreateAgenticPersonaConfiguration(
      const Model::CreateAgenticPersonaConfigurationRequest& request) const;

  /**
   * A Callable wrapper for CreateAgenticPersonaConfiguration that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename CreateAgenticPersonaConfigurationRequestT = Model::CreateAgenticPersonaConfigurationRequest>
  Model::CreateAgenticPersonaConfigurationOutcomeCallable CreateAgenticPersonaConfigurationCallable(
      const CreateAgenticPersonaConfigurationRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateAgenticPersonaConfiguration, request);
  }

  /**
   * An Async wrapper for CreateAgenticPersonaConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename CreateAgenticPersonaConfigurationRequestT = Model::CreateAgenticPersonaConfigurationRequest>
  void CreateAgenticPersonaConfigurationAsync(const CreateAgenticPersonaConfigurationRequestT& request,
                                              const CreateAgenticPersonaConfigurationResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateAgenticPersonaConfiguration, request, handler, context);
  }

  /**
   * <p>Creates a client-add-in for Connect Customer within a directory. You can
   * create only one Connect Customer client add-in within a directory.</p> <p>This
   * client add-in allows WorkSpaces users to seamlessly connect to Connect
   * Customer.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateConnectClientAddIn">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateConnectClientAddInOutcome CreateConnectClientAddIn(const Model::CreateConnectClientAddInRequest& request) const;

  /**
   * A Callable wrapper for CreateConnectClientAddIn that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateConnectClientAddInRequestT = Model::CreateConnectClientAddInRequest>
  Model::CreateConnectClientAddInOutcomeCallable CreateConnectClientAddInCallable(const CreateConnectClientAddInRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateConnectClientAddIn, request);
  }

  /**
   * An Async wrapper for CreateConnectClientAddIn that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateConnectClientAddInRequestT = Model::CreateConnectClientAddInRequest>
  void CreateConnectClientAddInAsync(const CreateConnectClientAddInRequestT& request,
                                     const CreateConnectClientAddInResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateConnectClientAddIn, request, handler, context);
  }

  /**
   * <p>Creates the specified connection alias for use with cross-Region redirection.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/cross-region-redirection.html">
   * Cross-Region Redirection for Amazon WorkSpaces</a>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateConnectionAlias">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateConnectionAliasOutcome CreateConnectionAlias(const Model::CreateConnectionAliasRequest& request) const;

  /**
   * A Callable wrapper for CreateConnectionAlias that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateConnectionAliasRequestT = Model::CreateConnectionAliasRequest>
  Model::CreateConnectionAliasOutcomeCallable CreateConnectionAliasCallable(const CreateConnectionAliasRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateConnectionAlias, request);
  }

  /**
   * An Async wrapper for CreateConnectionAlias that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateConnectionAliasRequestT = Model::CreateConnectionAliasRequest>
  void CreateConnectionAliasAsync(const CreateConnectionAliasRequestT& request, const CreateConnectionAliasResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateConnectionAlias, request, handler, context);
  }

  /**
   * <p>Creates an IP access control group.</p> <p>An IP access control group
   * provides you with the ability to control the IP addresses from which users are
   * allowed to access their WorkSpaces. To specify the CIDR address ranges, add
   * rules to your IP access control group and then associate the group with your
   * directory. You can add rules when you create the group or at any time using
   * <a>AuthorizeIpRules</a>.</p> <p>There is a default IP access control group
   * associated with your directory. If you don't associate an IP access control
   * group with your directory, the default group is used. The default group includes
   * a default rule that allows users to access their WorkSpaces from anywhere. You
   * cannot modify the default IP access control group for your
   * directory.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateIpGroup">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateIpGroupOutcome CreateIpGroup(const Model::CreateIpGroupRequest& request) const;

  /**
   * A Callable wrapper for CreateIpGroup that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateIpGroupRequestT = Model::CreateIpGroupRequest>
  Model::CreateIpGroupOutcomeCallable CreateIpGroupCallable(const CreateIpGroupRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateIpGroup, request);
  }

  /**
   * An Async wrapper for CreateIpGroup that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateIpGroupRequestT = Model::CreateIpGroupRequest>
  void CreateIpGroupAsync(const CreateIpGroupRequestT& request, const CreateIpGroupResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateIpGroup, request, handler, context);
  }

  /**
   * <p>Creates a standby WorkSpace in a secondary Region.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateStandbyWorkspaces">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateStandbyWorkspacesOutcome CreateStandbyWorkspaces(const Model::CreateStandbyWorkspacesRequest& request) const;

  /**
   * A Callable wrapper for CreateStandbyWorkspaces that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateStandbyWorkspacesRequestT = Model::CreateStandbyWorkspacesRequest>
  Model::CreateStandbyWorkspacesOutcomeCallable CreateStandbyWorkspacesCallable(const CreateStandbyWorkspacesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateStandbyWorkspaces, request);
  }

  /**
   * An Async wrapper for CreateStandbyWorkspaces that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateStandbyWorkspacesRequestT = Model::CreateStandbyWorkspacesRequest>
  void CreateStandbyWorkspacesAsync(const CreateStandbyWorkspacesRequestT& request,
                                    const CreateStandbyWorkspacesResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateStandbyWorkspaces, request, handler, context);
  }

  /**
   * <p>Creates the specified tags for the specified WorkSpaces
   * resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateTags">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateTagsOutcome CreateTags(const Model::CreateTagsRequest& request) const;

  /**
   * A Callable wrapper for CreateTags that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateTagsRequestT = Model::CreateTagsRequest>
  Model::CreateTagsOutcomeCallable CreateTagsCallable(const CreateTagsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateTags, request);
  }

  /**
   * An Async wrapper for CreateTags that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateTagsRequestT = Model::CreateTagsRequest>
  void CreateTagsAsync(const CreateTagsRequestT& request, const CreateTagsResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateTags, request, handler, context);
  }

  /**
   * <p>Creates a new updated WorkSpace image based on the specified source image.
   * The new updated WorkSpace image has the latest drivers and other updates
   * required by the Amazon WorkSpaces components.</p> <p>To determine which
   * WorkSpace images need to be updated with the latest Amazon WorkSpaces
   * requirements, use <a
   * href="https://docs.aws.amazon.com/workspaces/latest/api/API_DescribeWorkspaceImages.html">
   * DescribeWorkspaceImages</a>.</p>  <ul> <li> <p>Only Windows 10, Windows
   * Server 2016, and Windows Server 2019 WorkSpace images can be programmatically
   * updated at this time.</p> </li> <li> <p>Microsoft Windows updates and other
   * application updates are not included in the update process.</p> </li> <li>
   * <p>The source WorkSpace image is not deleted. You can delete the source image
   * after you've verified your new updated image and created a new bundle. </p>
   * </li> </ul> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateUpdatedWorkspaceImage">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateUpdatedWorkspaceImageOutcome CreateUpdatedWorkspaceImage(
      const Model::CreateUpdatedWorkspaceImageRequest& request) const;

  /**
   * A Callable wrapper for CreateUpdatedWorkspaceImage that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateUpdatedWorkspaceImageRequestT = Model::CreateUpdatedWorkspaceImageRequest>
  Model::CreateUpdatedWorkspaceImageOutcomeCallable CreateUpdatedWorkspaceImageCallable(
      const CreateUpdatedWorkspaceImageRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateUpdatedWorkspaceImage, request);
  }

  /**
   * An Async wrapper for CreateUpdatedWorkspaceImage that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateUpdatedWorkspaceImageRequestT = Model::CreateUpdatedWorkspaceImageRequest>
  void CreateUpdatedWorkspaceImageAsync(const CreateUpdatedWorkspaceImageRequestT& request,
                                        const CreateUpdatedWorkspaceImageResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateUpdatedWorkspaceImage, request, handler, context);
  }

  /**
   * <p>Creates the specified WorkSpace bundle. For more information about creating
   * WorkSpace bundles, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/create-custom-bundle.html">
   * Create a Custom WorkSpaces Image and Bundle</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateWorkspaceBundle">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateWorkspaceBundleOutcome CreateWorkspaceBundle(const Model::CreateWorkspaceBundleRequest& request) const;

  /**
   * A Callable wrapper for CreateWorkspaceBundle that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateWorkspaceBundleRequestT = Model::CreateWorkspaceBundleRequest>
  Model::CreateWorkspaceBundleOutcomeCallable CreateWorkspaceBundleCallable(const CreateWorkspaceBundleRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateWorkspaceBundle, request);
  }

  /**
   * An Async wrapper for CreateWorkspaceBundle that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateWorkspaceBundleRequestT = Model::CreateWorkspaceBundleRequest>
  void CreateWorkspaceBundleAsync(const CreateWorkspaceBundleRequestT& request, const CreateWorkspaceBundleResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateWorkspaceBundle, request, handler, context);
  }

  /**
   * <p>Creates a WorkSpace-enforced policy, which the WorkSpace applies. The name
   * must be unique among the WorkSpace-enforced policies in your account. If it
   * isn't, the operation returns <code>ConflictException</code>, and its
   * <code>ResourceId</code> identifies the existing policy. If your account would
   * exceed its maximum number of WorkSpace-enforced policies, the operation returns
   * <code>ServiceQuotaExceededException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateWorkspaceEnforcedPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateWorkspaceEnforcedPolicyOutcome CreateWorkspaceEnforcedPolicy(
      const Model::CreateWorkspaceEnforcedPolicyRequest& request) const;

  /**
   * A Callable wrapper for CreateWorkspaceEnforcedPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateWorkspaceEnforcedPolicyRequestT = Model::CreateWorkspaceEnforcedPolicyRequest>
  Model::CreateWorkspaceEnforcedPolicyOutcomeCallable CreateWorkspaceEnforcedPolicyCallable(
      const CreateWorkspaceEnforcedPolicyRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateWorkspaceEnforcedPolicy, request);
  }

  /**
   * An Async wrapper for CreateWorkspaceEnforcedPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateWorkspaceEnforcedPolicyRequestT = Model::CreateWorkspaceEnforcedPolicyRequest>
  void CreateWorkspaceEnforcedPolicyAsync(const CreateWorkspaceEnforcedPolicyRequestT& request,
                                          const CreateWorkspaceEnforcedPolicyResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateWorkspaceEnforcedPolicy, request, handler, context);
  }

  /**
   * <p>Creates a new WorkSpace image from an existing WorkSpace.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateWorkspaceImage">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateWorkspaceImageOutcome CreateWorkspaceImage(const Model::CreateWorkspaceImageRequest& request) const;

  /**
   * A Callable wrapper for CreateWorkspaceImage that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateWorkspaceImageRequestT = Model::CreateWorkspaceImageRequest>
  Model::CreateWorkspaceImageOutcomeCallable CreateWorkspaceImageCallable(const CreateWorkspaceImageRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateWorkspaceImage, request);
  }

  /**
   * An Async wrapper for CreateWorkspaceImage that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateWorkspaceImageRequestT = Model::CreateWorkspaceImageRequest>
  void CreateWorkspaceImageAsync(const CreateWorkspaceImageRequestT& request, const CreateWorkspaceImageResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateWorkspaceImage, request, handler, context);
  }

  /**
   * <p>Creates one or more WorkSpaces.</p> <p>This operation is asynchronous and
   * returns before the WorkSpaces are created.</p>  <ul> <li> <p>The
   * <code>MANUAL</code> running mode value is only supported by Amazon WorkSpaces
   * Core. Contact your account team to be allow-listed to use this value. For more
   * information, see <a href="http://aws.amazon.com/workspaces/core/">Amazon
   * WorkSpaces Core</a>.</p> </li> <li> <p>You don't need to specify the
   * <code>PCOIP</code> protocol for Linux bundles because DCV (formerly WSP) is the
   * default protocol for those bundles.</p> </li> <li> <p>User-decoupled WorkSpaces
   * are only supported by Amazon WorkSpaces Core.</p> </li> <li> <p>Review your
   * running mode to ensure you are using one that is optimal for your needs and
   * budget. For more information on switching running modes, see <a
   * href="http://aws.amazon.com/workspaces-family/workspaces/faqs/#:~:text=Can%20I%20switch%20between%20hourly%20and%20monthly%20billing%20on%20WorkSpaces%20Personal%3F">
   * Can I switch between hourly and monthly billing?</a> </p> </li> </ul>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateWorkspaces">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateWorkspacesOutcome CreateWorkspaces(const Model::CreateWorkspacesRequest& request) const;

  /**
   * A Callable wrapper for CreateWorkspaces that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateWorkspacesRequestT = Model::CreateWorkspacesRequest>
  Model::CreateWorkspacesOutcomeCallable CreateWorkspacesCallable(const CreateWorkspacesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateWorkspaces, request);
  }

  /**
   * An Async wrapper for CreateWorkspaces that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateWorkspacesRequestT = Model::CreateWorkspacesRequest>
  void CreateWorkspacesAsync(const CreateWorkspacesRequestT& request, const CreateWorkspacesResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateWorkspaces, request, handler, context);
  }

  /**
   *  <p>End of support notice: On December 31, 2027, Amazon Web Services will
   * end support for Amazon WorkSpaces Pools. After December 31, 2027, you will no
   * longer be able to access the Amazon WorkSpaces Pools console or Amazon
   * WorkSpaces Pools resources. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/wsp-pools-end-of-support.html">Amazon
   * WorkSpaces Pools end of support</a>. </p>  <p>Creates a pool of
   * WorkSpaces.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/CreateWorkspacesPool">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateWorkspacesPoolOutcome CreateWorkspacesPool(const Model::CreateWorkspacesPoolRequest& request) const;

  /**
   * A Callable wrapper for CreateWorkspacesPool that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateWorkspacesPoolRequestT = Model::CreateWorkspacesPoolRequest>
  Model::CreateWorkspacesPoolOutcomeCallable CreateWorkspacesPoolCallable(const CreateWorkspacesPoolRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::CreateWorkspacesPool, request);
  }

  /**
   * An Async wrapper for CreateWorkspacesPool that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateWorkspacesPoolRequestT = Model::CreateWorkspacesPoolRequest>
  void CreateWorkspacesPoolAsync(const CreateWorkspacesPoolRequestT& request, const CreateWorkspacesPoolResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::CreateWorkspacesPool, request, handler, context);
  }

  /**
   * <p>Deletes the account link invitation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteAccountLinkInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAccountLinkInvitationOutcome DeleteAccountLinkInvitation(
      const Model::DeleteAccountLinkInvitationRequest& request) const;

  /**
   * A Callable wrapper for DeleteAccountLinkInvitation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteAccountLinkInvitationRequestT = Model::DeleteAccountLinkInvitationRequest>
  Model::DeleteAccountLinkInvitationOutcomeCallable DeleteAccountLinkInvitationCallable(
      const DeleteAccountLinkInvitationRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeleteAccountLinkInvitation, request);
  }

  /**
   * An Async wrapper for DeleteAccountLinkInvitation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteAccountLinkInvitationRequestT = Model::DeleteAccountLinkInvitationRequest>
  void DeleteAccountLinkInvitationAsync(const DeleteAccountLinkInvitationRequestT& request,
                                        const DeleteAccountLinkInvitationResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeleteAccountLinkInvitation, request, handler, context);
  }

  /**
   * <p>Deletes an agent-enforced policy that you created. You can't undo this
   * action. You can't delete a policy that Amazon owns. If you try, the operation
   * returns <code>ValidationException</code>. You can't delete a policy that a
   * persona configuration or a WorkSpace uses. If you try, the operation returns
   * <code>ConflictException</code>, and its <code>ResourceId</code> identifies a
   * persona configuration or WorkSpace that uses the policy.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteAgentEnforcedPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAgentEnforcedPolicyOutcome DeleteAgentEnforcedPolicy(const Model::DeleteAgentEnforcedPolicyRequest& request) const;

  /**
   * A Callable wrapper for DeleteAgentEnforcedPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteAgentEnforcedPolicyRequestT = Model::DeleteAgentEnforcedPolicyRequest>
  Model::DeleteAgentEnforcedPolicyOutcomeCallable DeleteAgentEnforcedPolicyCallable(
      const DeleteAgentEnforcedPolicyRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeleteAgentEnforcedPolicy, request);
  }

  /**
   * An Async wrapper for DeleteAgentEnforcedPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteAgentEnforcedPolicyRequestT = Model::DeleteAgentEnforcedPolicyRequest>
  void DeleteAgentEnforcedPolicyAsync(const DeleteAgentEnforcedPolicyRequestT& request,
                                      const DeleteAgentEnforcedPolicyResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeleteAgentEnforcedPolicy, request, handler, context);
  }

  /**
   * <p>Deletes an agentic context. You can't undo this action. You can't delete a
   * context that a persona configuration or WorkSpace uses. If you try, the
   * operation returns <code>ConflictException</code>, and its
   * <code>ResourceId</code> identifies a persona configuration or WorkSpace that
   * uses the context.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteAgenticContext">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAgenticContextOutcome DeleteAgenticContext(const Model::DeleteAgenticContextRequest& request) const;

  /**
   * A Callable wrapper for DeleteAgenticContext that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteAgenticContextRequestT = Model::DeleteAgenticContextRequest>
  Model::DeleteAgenticContextOutcomeCallable DeleteAgenticContextCallable(const DeleteAgenticContextRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeleteAgenticContext, request);
  }

  /**
   * An Async wrapper for DeleteAgenticContext that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteAgenticContextRequestT = Model::DeleteAgenticContextRequest>
  void DeleteAgenticContextAsync(const DeleteAgenticContextRequestT& request, const DeleteAgenticContextResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeleteAgenticContext, request, handler, context);
  }

  /**
   * <p>Deletes an agentic persona configuration. You can't undo this action.
   * Deleting a persona configuration doesn't affect WorkSpaces that you already
   * created with it. If another request is already deleting the persona
   * configuration, the operation returns
   * <code>ConflictException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteAgenticPersonaConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAgenticPersonaConfigurationOutcome DeleteAgenticPersonaConfiguration(
      const Model::DeleteAgenticPersonaConfigurationRequest& request) const;

  /**
   * A Callable wrapper for DeleteAgenticPersonaConfiguration that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DeleteAgenticPersonaConfigurationRequestT = Model::DeleteAgenticPersonaConfigurationRequest>
  Model::DeleteAgenticPersonaConfigurationOutcomeCallable DeleteAgenticPersonaConfigurationCallable(
      const DeleteAgenticPersonaConfigurationRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeleteAgenticPersonaConfiguration, request);
  }

  /**
   * An Async wrapper for DeleteAgenticPersonaConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DeleteAgenticPersonaConfigurationRequestT = Model::DeleteAgenticPersonaConfigurationRequest>
  void DeleteAgenticPersonaConfigurationAsync(const DeleteAgenticPersonaConfigurationRequestT& request,
                                              const DeleteAgenticPersonaConfigurationResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeleteAgenticPersonaConfiguration, request, handler, context);
  }

  /**
   * <p>Deletes customized client branding. Client branding allows you to customize
   * your WorkSpace's client login portal. You can tailor your login portal company
   * logo, the support email address, support link, link to reset password, and a
   * custom message for users trying to sign in.</p> <p>After you delete your
   * customized client branding, your login portal reverts to the default client
   * branding.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteClientBranding">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteClientBrandingOutcome DeleteClientBranding(const Model::DeleteClientBrandingRequest& request) const;

  /**
   * A Callable wrapper for DeleteClientBranding that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteClientBrandingRequestT = Model::DeleteClientBrandingRequest>
  Model::DeleteClientBrandingOutcomeCallable DeleteClientBrandingCallable(const DeleteClientBrandingRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeleteClientBranding, request);
  }

  /**
   * An Async wrapper for DeleteClientBranding that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteClientBrandingRequestT = Model::DeleteClientBrandingRequest>
  void DeleteClientBrandingAsync(const DeleteClientBrandingRequestT& request, const DeleteClientBrandingResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeleteClientBranding, request, handler, context);
  }

  /**
   * <p>Deletes a client-add-in for Connect Customer that is configured within a
   * directory.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteConnectClientAddIn">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteConnectClientAddInOutcome DeleteConnectClientAddIn(const Model::DeleteConnectClientAddInRequest& request) const;

  /**
   * A Callable wrapper for DeleteConnectClientAddIn that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteConnectClientAddInRequestT = Model::DeleteConnectClientAddInRequest>
  Model::DeleteConnectClientAddInOutcomeCallable DeleteConnectClientAddInCallable(const DeleteConnectClientAddInRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeleteConnectClientAddIn, request);
  }

  /**
   * An Async wrapper for DeleteConnectClientAddIn that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteConnectClientAddInRequestT = Model::DeleteConnectClientAddInRequest>
  void DeleteConnectClientAddInAsync(const DeleteConnectClientAddInRequestT& request,
                                     const DeleteConnectClientAddInResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeleteConnectClientAddIn, request, handler, context);
  }

  /**
   * <p>Deletes the specified connection alias. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/cross-region-redirection.html">
   * Cross-Region Redirection for Amazon WorkSpaces</a>.</p>  <p> <b>If
   * you will no longer be using a fully qualified domain name (FQDN) as the
   * registration code for your WorkSpaces users, you must take certain precautions
   * to prevent potential security issues.</b> For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/cross-region-redirection.html#cross-region-redirection-security-considerations">
   * Security Considerations if You Stop Using Cross-Region Redirection</a>.</p>
   *   <p>To delete a connection alias that has been shared, the
   * shared account must first disassociate the connection alias from any directories
   * it has been associated with. Then you must unshare the connection alias from the
   * account it has been shared with. You can delete a connection alias only after it
   * is no longer shared with any accounts or associated with any directories.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteConnectionAlias">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteConnectionAliasOutcome DeleteConnectionAlias(const Model::DeleteConnectionAliasRequest& request) const;

  /**
   * A Callable wrapper for DeleteConnectionAlias that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteConnectionAliasRequestT = Model::DeleteConnectionAliasRequest>
  Model::DeleteConnectionAliasOutcomeCallable DeleteConnectionAliasCallable(const DeleteConnectionAliasRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeleteConnectionAlias, request);
  }

  /**
   * An Async wrapper for DeleteConnectionAlias that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteConnectionAliasRequestT = Model::DeleteConnectionAliasRequest>
  void DeleteConnectionAliasAsync(const DeleteConnectionAliasRequestT& request, const DeleteConnectionAliasResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeleteConnectionAlias, request, handler, context);
  }

  /**
   * <p>Deletes the specified IP access control group.</p> <p>You cannot delete an IP
   * access control group that is associated with a directory.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteIpGroup">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteIpGroupOutcome DeleteIpGroup(const Model::DeleteIpGroupRequest& request) const;

  /**
   * A Callable wrapper for DeleteIpGroup that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteIpGroupRequestT = Model::DeleteIpGroupRequest>
  Model::DeleteIpGroupOutcomeCallable DeleteIpGroupCallable(const DeleteIpGroupRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeleteIpGroup, request);
  }

  /**
   * An Async wrapper for DeleteIpGroup that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteIpGroupRequestT = Model::DeleteIpGroupRequest>
  void DeleteIpGroupAsync(const DeleteIpGroupRequestT& request, const DeleteIpGroupResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeleteIpGroup, request, handler, context);
  }

  /**
   * <p>Deletes the specified tags from the specified WorkSpaces
   * resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteTags">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTagsOutcome DeleteTags(const Model::DeleteTagsRequest& request) const;

  /**
   * A Callable wrapper for DeleteTags that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteTagsRequestT = Model::DeleteTagsRequest>
  Model::DeleteTagsOutcomeCallable DeleteTagsCallable(const DeleteTagsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeleteTags, request);
  }

  /**
   * An Async wrapper for DeleteTags that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteTagsRequestT = Model::DeleteTagsRequest>
  void DeleteTagsAsync(const DeleteTagsRequestT& request, const DeleteTagsResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeleteTags, request, handler, context);
  }

  /**
   * <p>Deletes the specified WorkSpace bundle. For more information about deleting
   * WorkSpace bundles, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/delete_bundle.html">
   * Delete a Custom WorkSpaces Bundle or Image</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteWorkspaceBundle">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteWorkspaceBundleOutcome DeleteWorkspaceBundle(const Model::DeleteWorkspaceBundleRequest& request = {}) const;

  /**
   * A Callable wrapper for DeleteWorkspaceBundle that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteWorkspaceBundleRequestT = Model::DeleteWorkspaceBundleRequest>
  Model::DeleteWorkspaceBundleOutcomeCallable DeleteWorkspaceBundleCallable(const DeleteWorkspaceBundleRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DeleteWorkspaceBundle, request);
  }

  /**
   * An Async wrapper for DeleteWorkspaceBundle that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteWorkspaceBundleRequestT = Model::DeleteWorkspaceBundleRequest>
  void DeleteWorkspaceBundleAsync(const DeleteWorkspaceBundleResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const DeleteWorkspaceBundleRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DeleteWorkspaceBundle, request, handler, context);
  }

  /**
   * <p>Deletes a WorkSpace-enforced policy that you created. You can't undo this
   * action. You can't delete a policy that Amazon owns. If you try, the operation
   * returns <code>ValidationException</code>. You can't delete a policy that a
   * persona configuration or a WorkSpace uses. If you try, the operation returns
   * <code>ConflictException</code>, and its <code>ResourceId</code> identifies a
   * persona configuration or WorkSpace that uses the policy.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteWorkspaceEnforcedPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteWorkspaceEnforcedPolicyOutcome DeleteWorkspaceEnforcedPolicy(
      const Model::DeleteWorkspaceEnforcedPolicyRequest& request) const;

  /**
   * A Callable wrapper for DeleteWorkspaceEnforcedPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteWorkspaceEnforcedPolicyRequestT = Model::DeleteWorkspaceEnforcedPolicyRequest>
  Model::DeleteWorkspaceEnforcedPolicyOutcomeCallable DeleteWorkspaceEnforcedPolicyCallable(
      const DeleteWorkspaceEnforcedPolicyRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeleteWorkspaceEnforcedPolicy, request);
  }

  /**
   * An Async wrapper for DeleteWorkspaceEnforcedPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteWorkspaceEnforcedPolicyRequestT = Model::DeleteWorkspaceEnforcedPolicyRequest>
  void DeleteWorkspaceEnforcedPolicyAsync(const DeleteWorkspaceEnforcedPolicyRequestT& request,
                                          const DeleteWorkspaceEnforcedPolicyResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeleteWorkspaceEnforcedPolicy, request, handler, context);
  }

  /**
   * <p>Deletes the specified image from your account. To delete an image, you must
   * first delete any bundles that are associated with the image and unshare the
   * image if it is shared with other accounts. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeleteWorkspaceImage">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteWorkspaceImageOutcome DeleteWorkspaceImage(const Model::DeleteWorkspaceImageRequest& request) const;

  /**
   * A Callable wrapper for DeleteWorkspaceImage that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteWorkspaceImageRequestT = Model::DeleteWorkspaceImageRequest>
  Model::DeleteWorkspaceImageOutcomeCallable DeleteWorkspaceImageCallable(const DeleteWorkspaceImageRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeleteWorkspaceImage, request);
  }

  /**
   * An Async wrapper for DeleteWorkspaceImage that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteWorkspaceImageRequestT = Model::DeleteWorkspaceImageRequest>
  void DeleteWorkspaceImageAsync(const DeleteWorkspaceImageRequestT& request, const DeleteWorkspaceImageResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeleteWorkspaceImage, request, handler, context);
  }

  /**
   * <p>Deploys associated applications to the specified WorkSpace</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeployWorkspaceApplications">AWS
   * API Reference</a></p>
   */
  virtual Model::DeployWorkspaceApplicationsOutcome DeployWorkspaceApplications(
      const Model::DeployWorkspaceApplicationsRequest& request) const;

  /**
   * A Callable wrapper for DeployWorkspaceApplications that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeployWorkspaceApplicationsRequestT = Model::DeployWorkspaceApplicationsRequest>
  Model::DeployWorkspaceApplicationsOutcomeCallable DeployWorkspaceApplicationsCallable(
      const DeployWorkspaceApplicationsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeployWorkspaceApplications, request);
  }

  /**
   * An Async wrapper for DeployWorkspaceApplications that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeployWorkspaceApplicationsRequestT = Model::DeployWorkspaceApplicationsRequest>
  void DeployWorkspaceApplicationsAsync(const DeployWorkspaceApplicationsRequestT& request,
                                        const DeployWorkspaceApplicationsResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeployWorkspaceApplications, request, handler, context);
  }

  /**
   * <p>Deregisters the specified directory. This operation is asynchronous and
   * returns before the WorkSpace directory is deregistered. If any WorkSpaces are
   * registered to this directory, you must remove them before you can deregister the
   * directory.</p>  <p>Simple AD and AD Connector are made available to you
   * free of charge to use with WorkSpaces. If there are no WorkSpaces being used
   * with your Simple AD or AD Connector directory for 30 consecutive days, this
   * directory will be automatically deregistered for use with Amazon WorkSpaces, and
   * you will be charged for this directory as per the <a
   * href="http://aws.amazon.com/directoryservice/pricing/">Directory Service pricing
   * terms</a>.</p> <p>To delete empty directories, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/delete-workspaces-directory.html">
   * Delete the Directory for Your WorkSpaces</a>. If you delete your Simple AD or AD
   * Connector directory, you can always create a new one when you want to start
   * using WorkSpaces again.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DeregisterWorkspaceDirectory">AWS
   * API Reference</a></p>
   */
  virtual Model::DeregisterWorkspaceDirectoryOutcome DeregisterWorkspaceDirectory(
      const Model::DeregisterWorkspaceDirectoryRequest& request) const;

  /**
   * A Callable wrapper for DeregisterWorkspaceDirectory that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeregisterWorkspaceDirectoryRequestT = Model::DeregisterWorkspaceDirectoryRequest>
  Model::DeregisterWorkspaceDirectoryOutcomeCallable DeregisterWorkspaceDirectoryCallable(
      const DeregisterWorkspaceDirectoryRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DeregisterWorkspaceDirectory, request);
  }

  /**
   * An Async wrapper for DeregisterWorkspaceDirectory that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeregisterWorkspaceDirectoryRequestT = Model::DeregisterWorkspaceDirectoryRequest>
  void DeregisterWorkspaceDirectoryAsync(const DeregisterWorkspaceDirectoryRequestT& request,
                                         const DeregisterWorkspaceDirectoryResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DeregisterWorkspaceDirectory, request, handler, context);
  }

  /**
   * <p>Retrieves a list that describes the configuration of Bring Your Own License
   * (BYOL) for the specified account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeAccount">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeAccountOutcome DescribeAccount(const Model::DescribeAccountRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeAccount that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeAccountRequestT = Model::DescribeAccountRequest>
  Model::DescribeAccountOutcomeCallable DescribeAccountCallable(const DescribeAccountRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DescribeAccount, request);
  }

  /**
   * An Async wrapper for DescribeAccount that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeAccountRequestT = Model::DescribeAccountRequest>
  void DescribeAccountAsync(const DescribeAccountResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const DescribeAccountRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DescribeAccount, request, handler, context);
  }

  /**
   * <p>Retrieves a list that describes modifications to the configuration of Bring
   * Your Own License (BYOL) for the specified account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeAccountModifications">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeAccountModificationsOutcome DescribeAccountModifications(
      const Model::DescribeAccountModificationsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeAccountModifications that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeAccountModificationsRequestT = Model::DescribeAccountModificationsRequest>
  Model::DescribeAccountModificationsOutcomeCallable DescribeAccountModificationsCallable(
      const DescribeAccountModificationsRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DescribeAccountModifications, request);
  }

  /**
   * An Async wrapper for DescribeAccountModifications that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeAccountModificationsRequestT = Model::DescribeAccountModificationsRequest>
  void DescribeAccountModificationsAsync(const DescribeAccountModificationsResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                         const DescribeAccountModificationsRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DescribeAccountModifications, request, handler, context);
  }

  /**
   * <p>Describes the associations between the application and the specified
   * associated resources.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeApplicationAssociations">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeApplicationAssociationsOutcome DescribeApplicationAssociations(
      const Model::DescribeApplicationAssociationsRequest& request) const;

  /**
   * A Callable wrapper for DescribeApplicationAssociations that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeApplicationAssociationsRequestT = Model::DescribeApplicationAssociationsRequest>
  Model::DescribeApplicationAssociationsOutcomeCallable DescribeApplicationAssociationsCallable(
      const DescribeApplicationAssociationsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeApplicationAssociations, request);
  }

  /**
   * An Async wrapper for DescribeApplicationAssociations that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribeApplicationAssociationsRequestT = Model::DescribeApplicationAssociationsRequest>
  void DescribeApplicationAssociationsAsync(const DescribeApplicationAssociationsRequestT& request,
                                            const DescribeApplicationAssociationsResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeApplicationAssociations, request, handler, context);
  }

  /**
   * <p>Describes the specified applications by filtering based on their compute
   * types, license availability, operating systems, and owners.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeApplications">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeApplicationsOutcome DescribeApplications(const Model::DescribeApplicationsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeApplications that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeApplicationsRequestT = Model::DescribeApplicationsRequest>
  Model::DescribeApplicationsOutcomeCallable DescribeApplicationsCallable(const DescribeApplicationsRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DescribeApplications, request);
  }

  /**
   * An Async wrapper for DescribeApplications that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeApplicationsRequestT = Model::DescribeApplicationsRequest>
  void DescribeApplicationsAsync(const DescribeApplicationsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const DescribeApplicationsRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DescribeApplications, request, handler, context);
  }

  /**
   * <p>Describes the associations between the applications and the specified
   * bundle.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeBundleAssociations">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeBundleAssociationsOutcome DescribeBundleAssociations(
      const Model::DescribeBundleAssociationsRequest& request) const;

  /**
   * A Callable wrapper for DescribeBundleAssociations that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeBundleAssociationsRequestT = Model::DescribeBundleAssociationsRequest>
  Model::DescribeBundleAssociationsOutcomeCallable DescribeBundleAssociationsCallable(
      const DescribeBundleAssociationsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeBundleAssociations, request);
  }

  /**
   * An Async wrapper for DescribeBundleAssociations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeBundleAssociationsRequestT = Model::DescribeBundleAssociationsRequest>
  void DescribeBundleAssociationsAsync(const DescribeBundleAssociationsRequestT& request,
                                       const DescribeBundleAssociationsResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeBundleAssociations, request, handler, context);
  }

  /**
   * <p>Describes the specified client branding. Client branding allows you to
   * customize the log in page of various device types for your users. You can add
   * your company logo, the support email address, support link, link to reset
   * password, and a custom message for users trying to sign in.</p>  <p>Only
   * device types that have branding information configured will be shown in the
   * response.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeClientBranding">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeClientBrandingOutcome DescribeClientBranding(const Model::DescribeClientBrandingRequest& request) const;

  /**
   * A Callable wrapper for DescribeClientBranding that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeClientBrandingRequestT = Model::DescribeClientBrandingRequest>
  Model::DescribeClientBrandingOutcomeCallable DescribeClientBrandingCallable(const DescribeClientBrandingRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeClientBranding, request);
  }

  /**
   * An Async wrapper for DescribeClientBranding that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeClientBrandingRequestT = Model::DescribeClientBrandingRequest>
  void DescribeClientBrandingAsync(const DescribeClientBrandingRequestT& request,
                                   const DescribeClientBrandingResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeClientBranding, request, handler, context);
  }

  /**
   * <p>Retrieves a list that describes one or more specified Amazon WorkSpaces
   * clients.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeClientProperties">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeClientPropertiesOutcome DescribeClientProperties(const Model::DescribeClientPropertiesRequest& request) const;

  /**
   * A Callable wrapper for DescribeClientProperties that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeClientPropertiesRequestT = Model::DescribeClientPropertiesRequest>
  Model::DescribeClientPropertiesOutcomeCallable DescribeClientPropertiesCallable(const DescribeClientPropertiesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeClientProperties, request);
  }

  /**
   * An Async wrapper for DescribeClientProperties that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeClientPropertiesRequestT = Model::DescribeClientPropertiesRequest>
  void DescribeClientPropertiesAsync(const DescribeClientPropertiesRequestT& request,
                                     const DescribeClientPropertiesResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeClientProperties, request, handler, context);
  }

  /**
   * <p>Retrieves a list of Connect Customer client add-ins that have been
   * created.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeConnectClientAddIns">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeConnectClientAddInsOutcome DescribeConnectClientAddIns(
      const Model::DescribeConnectClientAddInsRequest& request) const;

  /**
   * A Callable wrapper for DescribeConnectClientAddIns that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeConnectClientAddInsRequestT = Model::DescribeConnectClientAddInsRequest>
  Model::DescribeConnectClientAddInsOutcomeCallable DescribeConnectClientAddInsCallable(
      const DescribeConnectClientAddInsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeConnectClientAddIns, request);
  }

  /**
   * An Async wrapper for DescribeConnectClientAddIns that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeConnectClientAddInsRequestT = Model::DescribeConnectClientAddInsRequest>
  void DescribeConnectClientAddInsAsync(const DescribeConnectClientAddInsRequestT& request,
                                        const DescribeConnectClientAddInsResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeConnectClientAddIns, request, handler, context);
  }

  /**
   * <p>Describes the permissions that the owner of a connection alias has granted to
   * another Amazon Web Services account for the specified connection alias. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/cross-region-redirection.html">
   * Cross-Region Redirection for Amazon WorkSpaces</a>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeConnectionAliasPermissions">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeConnectionAliasPermissionsOutcome DescribeConnectionAliasPermissions(
      const Model::DescribeConnectionAliasPermissionsRequest& request) const;

  /**
   * A Callable wrapper for DescribeConnectionAliasPermissions that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DescribeConnectionAliasPermissionsRequestT = Model::DescribeConnectionAliasPermissionsRequest>
  Model::DescribeConnectionAliasPermissionsOutcomeCallable DescribeConnectionAliasPermissionsCallable(
      const DescribeConnectionAliasPermissionsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeConnectionAliasPermissions, request);
  }

  /**
   * An Async wrapper for DescribeConnectionAliasPermissions that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribeConnectionAliasPermissionsRequestT = Model::DescribeConnectionAliasPermissionsRequest>
  void DescribeConnectionAliasPermissionsAsync(const DescribeConnectionAliasPermissionsRequestT& request,
                                               const DescribeConnectionAliasPermissionsResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeConnectionAliasPermissions, request, handler, context);
  }

  /**
   * <p>Retrieves a list that describes the connection aliases used for cross-Region
   * redirection. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/cross-region-redirection.html">
   * Cross-Region Redirection for Amazon WorkSpaces</a>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeConnectionAliases">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeConnectionAliasesOutcome DescribeConnectionAliases(
      const Model::DescribeConnectionAliasesRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeConnectionAliases that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeConnectionAliasesRequestT = Model::DescribeConnectionAliasesRequest>
  Model::DescribeConnectionAliasesOutcomeCallable DescribeConnectionAliasesCallable(
      const DescribeConnectionAliasesRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DescribeConnectionAliases, request);
  }

  /**
   * An Async wrapper for DescribeConnectionAliases that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeConnectionAliasesRequestT = Model::DescribeConnectionAliasesRequest>
  void DescribeConnectionAliasesAsync(const DescribeConnectionAliasesResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                      const DescribeConnectionAliasesRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DescribeConnectionAliases, request, handler, context);
  }

  /**
   * <p>Retrieves information about a WorkSpace BYOL image being imported via
   * ImportCustomWorkspaceImage.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeCustomWorkspaceImageImport">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeCustomWorkspaceImageImportOutcome DescribeCustomWorkspaceImageImport(
      const Model::DescribeCustomWorkspaceImageImportRequest& request) const;

  /**
   * A Callable wrapper for DescribeCustomWorkspaceImageImport that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DescribeCustomWorkspaceImageImportRequestT = Model::DescribeCustomWorkspaceImageImportRequest>
  Model::DescribeCustomWorkspaceImageImportOutcomeCallable DescribeCustomWorkspaceImageImportCallable(
      const DescribeCustomWorkspaceImageImportRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeCustomWorkspaceImageImport, request);
  }

  /**
   * An Async wrapper for DescribeCustomWorkspaceImageImport that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribeCustomWorkspaceImageImportRequestT = Model::DescribeCustomWorkspaceImageImportRequest>
  void DescribeCustomWorkspaceImageImportAsync(const DescribeCustomWorkspaceImageImportRequestT& request,
                                               const DescribeCustomWorkspaceImageImportResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeCustomWorkspaceImageImport, request, handler, context);
  }

  /**
   * <p>Describes the associations between the applications and the specified
   * image.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeImageAssociations">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeImageAssociationsOutcome DescribeImageAssociations(const Model::DescribeImageAssociationsRequest& request) const;

  /**
   * A Callable wrapper for DescribeImageAssociations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeImageAssociationsRequestT = Model::DescribeImageAssociationsRequest>
  Model::DescribeImageAssociationsOutcomeCallable DescribeImageAssociationsCallable(
      const DescribeImageAssociationsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeImageAssociations, request);
  }

  /**
   * An Async wrapper for DescribeImageAssociations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeImageAssociationsRequestT = Model::DescribeImageAssociationsRequest>
  void DescribeImageAssociationsAsync(const DescribeImageAssociationsRequestT& request,
                                      const DescribeImageAssociationsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeImageAssociations, request, handler, context);
  }

  /**
   * <p>Describes one or more of your IP access control groups.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeIpGroups">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeIpGroupsOutcome DescribeIpGroups(const Model::DescribeIpGroupsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeIpGroups that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeIpGroupsRequestT = Model::DescribeIpGroupsRequest>
  Model::DescribeIpGroupsOutcomeCallable DescribeIpGroupsCallable(const DescribeIpGroupsRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DescribeIpGroups, request);
  }

  /**
   * An Async wrapper for DescribeIpGroups that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeIpGroupsRequestT = Model::DescribeIpGroupsRequest>
  void DescribeIpGroupsAsync(const DescribeIpGroupsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const DescribeIpGroupsRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DescribeIpGroups, request, handler, context);
  }

  /**
   * <p>Describes the specified tags for the specified WorkSpaces
   * resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeTags">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeTagsOutcome DescribeTags(const Model::DescribeTagsRequest& request) const;

  /**
   * A Callable wrapper for DescribeTags that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeTagsRequestT = Model::DescribeTagsRequest>
  Model::DescribeTagsOutcomeCallable DescribeTagsCallable(const DescribeTagsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeTags, request);
  }

  /**
   * An Async wrapper for DescribeTags that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeTagsRequestT = Model::DescribeTagsRequest>
  void DescribeTagsAsync(const DescribeTagsRequestT& request, const DescribeTagsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeTags, request, handler, context);
  }

  /**
   * <p>Describes the associations betweens applications and the specified
   * WorkSpace.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeWorkspaceAssociations">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeWorkspaceAssociationsOutcome DescribeWorkspaceAssociations(
      const Model::DescribeWorkspaceAssociationsRequest& request) const;

  /**
   * A Callable wrapper for DescribeWorkspaceAssociations that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeWorkspaceAssociationsRequestT = Model::DescribeWorkspaceAssociationsRequest>
  Model::DescribeWorkspaceAssociationsOutcomeCallable DescribeWorkspaceAssociationsCallable(
      const DescribeWorkspaceAssociationsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeWorkspaceAssociations, request);
  }

  /**
   * An Async wrapper for DescribeWorkspaceAssociations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeWorkspaceAssociationsRequestT = Model::DescribeWorkspaceAssociationsRequest>
  void DescribeWorkspaceAssociationsAsync(const DescribeWorkspaceAssociationsRequestT& request,
                                          const DescribeWorkspaceAssociationsResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeWorkspaceAssociations, request, handler, context);
  }

  /**
   * <p>Retrieves a list that describes the available WorkSpace bundles.</p> <p>You
   * can filter the results using either bundle ID or owner, but not
   * both.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeWorkspaceBundles">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeWorkspaceBundlesOutcome DescribeWorkspaceBundles(const Model::DescribeWorkspaceBundlesRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeWorkspaceBundles that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeWorkspaceBundlesRequestT = Model::DescribeWorkspaceBundlesRequest>
  Model::DescribeWorkspaceBundlesOutcomeCallable DescribeWorkspaceBundlesCallable(
      const DescribeWorkspaceBundlesRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DescribeWorkspaceBundles, request);
  }

  /**
   * An Async wrapper for DescribeWorkspaceBundles that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeWorkspaceBundlesRequestT = Model::DescribeWorkspaceBundlesRequest>
  void DescribeWorkspaceBundlesAsync(const DescribeWorkspaceBundlesResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                     const DescribeWorkspaceBundlesRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DescribeWorkspaceBundles, request, handler, context);
  }

  /**
   * <p>Describes the available directories that are registered with Amazon
   * WorkSpaces.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeWorkspaceDirectories">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeWorkspaceDirectoriesOutcome DescribeWorkspaceDirectories(
      const Model::DescribeWorkspaceDirectoriesRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeWorkspaceDirectories that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeWorkspaceDirectoriesRequestT = Model::DescribeWorkspaceDirectoriesRequest>
  Model::DescribeWorkspaceDirectoriesOutcomeCallable DescribeWorkspaceDirectoriesCallable(
      const DescribeWorkspaceDirectoriesRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DescribeWorkspaceDirectories, request);
  }

  /**
   * An Async wrapper for DescribeWorkspaceDirectories that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeWorkspaceDirectoriesRequestT = Model::DescribeWorkspaceDirectoriesRequest>
  void DescribeWorkspaceDirectoriesAsync(const DescribeWorkspaceDirectoriesResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                         const DescribeWorkspaceDirectoriesRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DescribeWorkspaceDirectories, request, handler, context);
  }

  /**
   * <p>Describes the permissions that the owner of an image has granted to other
   * Amazon Web Services accounts for an image.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeWorkspaceImagePermissions">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeWorkspaceImagePermissionsOutcome DescribeWorkspaceImagePermissions(
      const Model::DescribeWorkspaceImagePermissionsRequest& request) const;

  /**
   * A Callable wrapper for DescribeWorkspaceImagePermissions that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DescribeWorkspaceImagePermissionsRequestT = Model::DescribeWorkspaceImagePermissionsRequest>
  Model::DescribeWorkspaceImagePermissionsOutcomeCallable DescribeWorkspaceImagePermissionsCallable(
      const DescribeWorkspaceImagePermissionsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeWorkspaceImagePermissions, request);
  }

  /**
   * An Async wrapper for DescribeWorkspaceImagePermissions that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribeWorkspaceImagePermissionsRequestT = Model::DescribeWorkspaceImagePermissionsRequest>
  void DescribeWorkspaceImagePermissionsAsync(const DescribeWorkspaceImagePermissionsRequestT& request,
                                              const DescribeWorkspaceImagePermissionsResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeWorkspaceImagePermissions, request, handler, context);
  }

  /**
   * <p>Retrieves a list that describes one or more specified images, if the image
   * identifiers are provided. Otherwise, all images in the account are described.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeWorkspaceImages">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeWorkspaceImagesOutcome DescribeWorkspaceImages(const Model::DescribeWorkspaceImagesRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeWorkspaceImages that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeWorkspaceImagesRequestT = Model::DescribeWorkspaceImagesRequest>
  Model::DescribeWorkspaceImagesOutcomeCallable DescribeWorkspaceImagesCallable(const DescribeWorkspaceImagesRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DescribeWorkspaceImages, request);
  }

  /**
   * An Async wrapper for DescribeWorkspaceImages that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeWorkspaceImagesRequestT = Model::DescribeWorkspaceImagesRequest>
  void DescribeWorkspaceImagesAsync(const DescribeWorkspaceImagesResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const DescribeWorkspaceImagesRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DescribeWorkspaceImages, request, handler, context);
  }

  /**
   * <p>Describes the snapshots for the specified WorkSpace.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeWorkspaceSnapshots">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeWorkspaceSnapshotsOutcome DescribeWorkspaceSnapshots(
      const Model::DescribeWorkspaceSnapshotsRequest& request) const;

  /**
   * A Callable wrapper for DescribeWorkspaceSnapshots that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeWorkspaceSnapshotsRequestT = Model::DescribeWorkspaceSnapshotsRequest>
  Model::DescribeWorkspaceSnapshotsOutcomeCallable DescribeWorkspaceSnapshotsCallable(
      const DescribeWorkspaceSnapshotsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeWorkspaceSnapshots, request);
  }

  /**
   * An Async wrapper for DescribeWorkspaceSnapshots that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeWorkspaceSnapshotsRequestT = Model::DescribeWorkspaceSnapshotsRequest>
  void DescribeWorkspaceSnapshotsAsync(const DescribeWorkspaceSnapshotsRequestT& request,
                                       const DescribeWorkspaceSnapshotsResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeWorkspaceSnapshots, request, handler, context);
  }

  /**
   * <p>Describes the specified WorkSpaces.</p> <p>You can filter the results by
   * using the bundle identifier, directory identifier, or owner, but you can specify
   * only one filter at a time.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeWorkspaces">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeWorkspacesOutcome DescribeWorkspaces(const Model::DescribeWorkspacesRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeWorkspaces that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeWorkspacesRequestT = Model::DescribeWorkspacesRequest>
  Model::DescribeWorkspacesOutcomeCallable DescribeWorkspacesCallable(const DescribeWorkspacesRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DescribeWorkspaces, request);
  }

  /**
   * An Async wrapper for DescribeWorkspaces that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeWorkspacesRequestT = Model::DescribeWorkspacesRequest>
  void DescribeWorkspacesAsync(const DescribeWorkspacesResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                               const DescribeWorkspacesRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DescribeWorkspaces, request, handler, context);
  }

  /**
   * <p>Describes the connection status of the specified WorkSpaces.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeWorkspacesConnectionStatus">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeWorkspacesConnectionStatusOutcome DescribeWorkspacesConnectionStatus(
      const Model::DescribeWorkspacesConnectionStatusRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeWorkspacesConnectionStatus that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DescribeWorkspacesConnectionStatusRequestT = Model::DescribeWorkspacesConnectionStatusRequest>
  Model::DescribeWorkspacesConnectionStatusOutcomeCallable DescribeWorkspacesConnectionStatusCallable(
      const DescribeWorkspacesConnectionStatusRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DescribeWorkspacesConnectionStatus, request);
  }

  /**
   * An Async wrapper for DescribeWorkspacesConnectionStatus that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribeWorkspacesConnectionStatusRequestT = Model::DescribeWorkspacesConnectionStatusRequest>
  void DescribeWorkspacesConnectionStatusAsync(const DescribeWorkspacesConnectionStatusResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                               const DescribeWorkspacesConnectionStatusRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DescribeWorkspacesConnectionStatus, request, handler, context);
  }

  /**
   *  <p>End of support notice: On December 31, 2027, Amazon Web Services will
   * end support for Amazon WorkSpaces Pools. After December 31, 2027, you will no
   * longer be able to access the Amazon WorkSpaces Pools console or Amazon
   * WorkSpaces Pools resources. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/wsp-pools-end-of-support.html">Amazon
   * WorkSpaces Pools end of support</a>. </p>  <p>Retrieves a list that
   * describes the streaming sessions for a specified pool.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeWorkspacesPoolSessions">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeWorkspacesPoolSessionsOutcome DescribeWorkspacesPoolSessions(
      const Model::DescribeWorkspacesPoolSessionsRequest& request) const;

  /**
   * A Callable wrapper for DescribeWorkspacesPoolSessions that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeWorkspacesPoolSessionsRequestT = Model::DescribeWorkspacesPoolSessionsRequest>
  Model::DescribeWorkspacesPoolSessionsOutcomeCallable DescribeWorkspacesPoolSessionsCallable(
      const DescribeWorkspacesPoolSessionsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DescribeWorkspacesPoolSessions, request);
  }

  /**
   * An Async wrapper for DescribeWorkspacesPoolSessions that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribeWorkspacesPoolSessionsRequestT = Model::DescribeWorkspacesPoolSessionsRequest>
  void DescribeWorkspacesPoolSessionsAsync(const DescribeWorkspacesPoolSessionsRequestT& request,
                                           const DescribeWorkspacesPoolSessionsResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DescribeWorkspacesPoolSessions, request, handler, context);
  }

  /**
   *  <p>End of support notice: On December 31, 2027, Amazon Web Services will
   * end support for Amazon WorkSpaces Pools. After December 31, 2027, you will no
   * longer be able to access the Amazon WorkSpaces Pools console or Amazon
   * WorkSpaces Pools resources. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/wsp-pools-end-of-support.html">Amazon
   * WorkSpaces Pools end of support</a>. </p>  <p>Describes the specified
   * WorkSpaces Pools.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DescribeWorkspacesPools">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeWorkspacesPoolsOutcome DescribeWorkspacesPools(const Model::DescribeWorkspacesPoolsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeWorkspacesPools that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeWorkspacesPoolsRequestT = Model::DescribeWorkspacesPoolsRequest>
  Model::DescribeWorkspacesPoolsOutcomeCallable DescribeWorkspacesPoolsCallable(const DescribeWorkspacesPoolsRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::DescribeWorkspacesPools, request);
  }

  /**
   * An Async wrapper for DescribeWorkspacesPools that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeWorkspacesPoolsRequestT = Model::DescribeWorkspacesPoolsRequest>
  void DescribeWorkspacesPoolsAsync(const DescribeWorkspacesPoolsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const DescribeWorkspacesPoolsRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::DescribeWorkspacesPools, request, handler, context);
  }

  /**
   * <p>Removes models from your account's model list. The operation ignores models
   * that aren't on the list. WorkSpaces and persona configurations that use a
   * removed model continue to reference it in their configuration, but the service
   * blocks requests to the model. Your account must keep at least one model. If the
   * request would remove the last model, the operation returns
   * <code>ValidationException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DisassociateAccountModels">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateAccountModelsOutcome DisassociateAccountModels(const Model::DisassociateAccountModelsRequest& request) const;

  /**
   * A Callable wrapper for DisassociateAccountModels that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisassociateAccountModelsRequestT = Model::DisassociateAccountModelsRequest>
  Model::DisassociateAccountModelsOutcomeCallable DisassociateAccountModelsCallable(
      const DisassociateAccountModelsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DisassociateAccountModels, request);
  }

  /**
   * An Async wrapper for DisassociateAccountModels that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateAccountModelsRequestT = Model::DisassociateAccountModelsRequest>
  void DisassociateAccountModelsAsync(const DisassociateAccountModelsRequestT& request,
                                      const DisassociateAccountModelsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DisassociateAccountModels, request, handler, context);
  }

  /**
   * <p>Disassociates a connection alias from a directory. Disassociating a
   * connection alias disables cross-Region redirection between two directories in
   * different Regions. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/cross-region-redirection.html">
   * Cross-Region Redirection for Amazon WorkSpaces</a>.</p>  <p>Before
   * performing this operation, call <a
   * href="https://docs.aws.amazon.com/workspaces/latest/api/API_DescribeConnectionAliases.html">
   * DescribeConnectionAliases</a> to make sure that the current state of the
   * connection alias is <code>CREATED</code>.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DisassociateConnectionAlias">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateConnectionAliasOutcome DisassociateConnectionAlias(
      const Model::DisassociateConnectionAliasRequest& request) const;

  /**
   * A Callable wrapper for DisassociateConnectionAlias that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DisassociateConnectionAliasRequestT = Model::DisassociateConnectionAliasRequest>
  Model::DisassociateConnectionAliasOutcomeCallable DisassociateConnectionAliasCallable(
      const DisassociateConnectionAliasRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DisassociateConnectionAlias, request);
  }

  /**
   * An Async wrapper for DisassociateConnectionAlias that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateConnectionAliasRequestT = Model::DisassociateConnectionAliasRequest>
  void DisassociateConnectionAliasAsync(const DisassociateConnectionAliasRequestT& request,
                                        const DisassociateConnectionAliasResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DisassociateConnectionAlias, request, handler, context);
  }

  /**
   * <p>Disassociates the specified IP access control group from the specified
   * directory.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DisassociateIpGroups">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateIpGroupsOutcome DisassociateIpGroups(const Model::DisassociateIpGroupsRequest& request) const;

  /**
   * A Callable wrapper for DisassociateIpGroups that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisassociateIpGroupsRequestT = Model::DisassociateIpGroupsRequest>
  Model::DisassociateIpGroupsOutcomeCallable DisassociateIpGroupsCallable(const DisassociateIpGroupsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DisassociateIpGroups, request);
  }

  /**
   * An Async wrapper for DisassociateIpGroups that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateIpGroupsRequestT = Model::DisassociateIpGroupsRequest>
  void DisassociateIpGroupsAsync(const DisassociateIpGroupsRequestT& request, const DisassociateIpGroupsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DisassociateIpGroups, request, handler, context);
  }

  /**
   * <p>Disassociates agentic connectors from the specified WorkSpace. The operation
   * ignores connectors that aren't associated with the WorkSpace. If the WorkSpace
   * is in a state that doesn't allow the change, the operation returns
   * <code>ConflictException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DisassociateWorkspaceAgenticConnectors">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateWorkspaceAgenticConnectorsOutcome DisassociateWorkspaceAgenticConnectors(
      const Model::DisassociateWorkspaceAgenticConnectorsRequest& request) const;

  /**
   * A Callable wrapper for DisassociateWorkspaceAgenticConnectors that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename DisassociateWorkspaceAgenticConnectorsRequestT = Model::DisassociateWorkspaceAgenticConnectorsRequest>
  Model::DisassociateWorkspaceAgenticConnectorsOutcomeCallable DisassociateWorkspaceAgenticConnectorsCallable(
      const DisassociateWorkspaceAgenticConnectorsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DisassociateWorkspaceAgenticConnectors, request);
  }

  /**
   * An Async wrapper for DisassociateWorkspaceAgenticConnectors that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename DisassociateWorkspaceAgenticConnectorsRequestT = Model::DisassociateWorkspaceAgenticConnectorsRequest>
  void DisassociateWorkspaceAgenticConnectorsAsync(const DisassociateWorkspaceAgenticConnectorsRequestT& request,
                                                   const DisassociateWorkspaceAgenticConnectorsResponseReceivedHandler& handler,
                                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DisassociateWorkspaceAgenticConnectors, request, handler, context);
  }

  /**
   * <p>Disassociates agentic contexts from the specified WorkSpace. The operation
   * ignores contexts that aren't associated with the WorkSpace. If the WorkSpace is
   * in a state that doesn't allow the change, the operation returns
   * <code>ConflictException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DisassociateWorkspaceAgenticContexts">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateWorkspaceAgenticContextsOutcome DisassociateWorkspaceAgenticContexts(
      const Model::DisassociateWorkspaceAgenticContextsRequest& request) const;

  /**
   * A Callable wrapper for DisassociateWorkspaceAgenticContexts that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename DisassociateWorkspaceAgenticContextsRequestT = Model::DisassociateWorkspaceAgenticContextsRequest>
  Model::DisassociateWorkspaceAgenticContextsOutcomeCallable DisassociateWorkspaceAgenticContextsCallable(
      const DisassociateWorkspaceAgenticContextsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DisassociateWorkspaceAgenticContexts, request);
  }

  /**
   * An Async wrapper for DisassociateWorkspaceAgenticContexts that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename DisassociateWorkspaceAgenticContextsRequestT = Model::DisassociateWorkspaceAgenticContextsRequest>
  void DisassociateWorkspaceAgenticContextsAsync(const DisassociateWorkspaceAgenticContextsRequestT& request,
                                                 const DisassociateWorkspaceAgenticContextsResponseReceivedHandler& handler,
                                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DisassociateWorkspaceAgenticContexts, request, handler, context);
  }

  /**
   * <p>Disassociates the specified application from a WorkSpace.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DisassociateWorkspaceApplication">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateWorkspaceApplicationOutcome DisassociateWorkspaceApplication(
      const Model::DisassociateWorkspaceApplicationRequest& request) const;

  /**
   * A Callable wrapper for DisassociateWorkspaceApplication that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DisassociateWorkspaceApplicationRequestT = Model::DisassociateWorkspaceApplicationRequest>
  Model::DisassociateWorkspaceApplicationOutcomeCallable DisassociateWorkspaceApplicationCallable(
      const DisassociateWorkspaceApplicationRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DisassociateWorkspaceApplication, request);
  }

  /**
   * An Async wrapper for DisassociateWorkspaceApplication that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DisassociateWorkspaceApplicationRequestT = Model::DisassociateWorkspaceApplicationRequest>
  void DisassociateWorkspaceApplicationAsync(const DisassociateWorkspaceApplicationRequestT& request,
                                             const DisassociateWorkspaceApplicationResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DisassociateWorkspaceApplication, request, handler, context);
  }

  /**
   * <p>Disassociates models from the specified WorkSpace. The operation ignores
   * models that aren't associated with the WorkSpace. A WorkSpace must keep at least
   * one model. If the request would remove the last model, the operation returns
   * <code>ValidationException</code>. If the WorkSpace is in a state that doesn't
   * allow the change, the operation returns
   * <code>ConflictException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/DisassociateWorkspaceModels">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateWorkspaceModelsOutcome DisassociateWorkspaceModels(
      const Model::DisassociateWorkspaceModelsRequest& request) const;

  /**
   * A Callable wrapper for DisassociateWorkspaceModels that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DisassociateWorkspaceModelsRequestT = Model::DisassociateWorkspaceModelsRequest>
  Model::DisassociateWorkspaceModelsOutcomeCallable DisassociateWorkspaceModelsCallable(
      const DisassociateWorkspaceModelsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::DisassociateWorkspaceModels, request);
  }

  /**
   * An Async wrapper for DisassociateWorkspaceModels that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateWorkspaceModelsRequestT = Model::DisassociateWorkspaceModelsRequest>
  void DisassociateWorkspaceModelsAsync(const DisassociateWorkspaceModelsRequestT& request,
                                        const DisassociateWorkspaceModelsResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::DisassociateWorkspaceModels, request, handler, context);
  }

  /**
   * <p>Retrieves account link information.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/GetAccountLink">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAccountLinkOutcome GetAccountLink(const Model::GetAccountLinkRequest& request = {}) const;

  /**
   * A Callable wrapper for GetAccountLink that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetAccountLinkRequestT = Model::GetAccountLinkRequest>
  Model::GetAccountLinkOutcomeCallable GetAccountLinkCallable(const GetAccountLinkRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::GetAccountLink, request);
  }

  /**
   * An Async wrapper for GetAccountLink that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetAccountLinkRequestT = Model::GetAccountLinkRequest>
  void GetAccountLinkAsync(const GetAccountLinkResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const GetAccountLinkRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::GetAccountLink, request, handler, context);
  }

  /**
   * <p>Describes the agentic setup of your account in the current Region. If you
   * haven't set up your account, the status is
   * <code>NOT_SET_UP</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/GetAgenticAccountSetup">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgenticAccountSetupOutcome GetAgenticAccountSetup(const Model::GetAgenticAccountSetupRequest& request = {}) const;

  /**
   * A Callable wrapper for GetAgenticAccountSetup that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAgenticAccountSetupRequestT = Model::GetAgenticAccountSetupRequest>
  Model::GetAgenticAccountSetupOutcomeCallable GetAgenticAccountSetupCallable(const GetAgenticAccountSetupRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::GetAgenticAccountSetup, request);
  }

  /**
   * An Async wrapper for GetAgenticAccountSetup that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAgenticAccountSetupRequestT = Model::GetAgenticAccountSetupRequest>
  void GetAgenticAccountSetupAsync(const GetAgenticAccountSetupResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const GetAgenticAccountSetupRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::GetAgenticAccountSetup, request, handler, context);
  }

  /**
   * <p>Describes an agentic context, including its body.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/GetAgenticContext">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgenticContextOutcome GetAgenticContext(const Model::GetAgenticContextRequest& request) const;

  /**
   * A Callable wrapper for GetAgenticContext that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAgenticContextRequestT = Model::GetAgenticContextRequest>
  Model::GetAgenticContextOutcomeCallable GetAgenticContextCallable(const GetAgenticContextRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::GetAgenticContext, request);
  }

  /**
   * An Async wrapper for GetAgenticContext that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetAgenticContextRequestT = Model::GetAgenticContextRequest>
  void GetAgenticContextAsync(const GetAgenticContextRequestT& request, const GetAgenticContextResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::GetAgenticContext, request, handler, context);
  }

  /**
   * <p>Describes the agentic configuration of the specified WorkSpace, including its
   * models, agent runtime, connectors, contexts, enforced policies, and agent
   * health.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/GetAgenticWorkspaceConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgenticWorkspaceConfigurationOutcome GetAgenticWorkspaceConfiguration(
      const Model::GetAgenticWorkspaceConfigurationRequest& request) const;

  /**
   * A Callable wrapper for GetAgenticWorkspaceConfiguration that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetAgenticWorkspaceConfigurationRequestT = Model::GetAgenticWorkspaceConfigurationRequest>
  Model::GetAgenticWorkspaceConfigurationOutcomeCallable GetAgenticWorkspaceConfigurationCallable(
      const GetAgenticWorkspaceConfigurationRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::GetAgenticWorkspaceConfiguration, request);
  }

  /**
   * An Async wrapper for GetAgenticWorkspaceConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetAgenticWorkspaceConfigurationRequestT = Model::GetAgenticWorkspaceConfigurationRequest>
  void GetAgenticWorkspaceConfigurationAsync(const GetAgenticWorkspaceConfigurationRequestT& request,
                                             const GetAgenticWorkspaceConfigurationResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::GetAgenticWorkspaceConfiguration, request, handler, context);
  }

  /**
   * <p>Imports client branding. Client branding allows you to customize your
   * WorkSpace's client login portal. You can tailor your login portal company logo,
   * the support email address, support link, link to reset password, and a custom
   * message for users trying to sign in.</p> <p>After you import client branding,
   * the default branding experience for the specified platform type is replaced with
   * the imported experience</p>  <ul> <li> <p>You must specify at least one
   * platform type when importing client branding.</p> </li> <li> <p>You can import
   * up to 6 MB of data with each request. If your request exceeds this limit, you
   * can import client branding for different platform types using separate
   * requests.</p> </li> <li> <p>In each platform type, the <code>SupportEmail</code>
   * and <code>SupportLink</code> parameters are mutually exclusive. You can specify
   * only one parameter for each platform type, but not both.</p> </li> <li>
   * <p>Imported data can take up to a minute to appear in the WorkSpaces client.</p>
   * </li> </ul> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ImportClientBranding">AWS
   * API Reference</a></p>
   */
  virtual Model::ImportClientBrandingOutcome ImportClientBranding(const Model::ImportClientBrandingRequest& request) const;

  /**
   * A Callable wrapper for ImportClientBranding that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ImportClientBrandingRequestT = Model::ImportClientBrandingRequest>
  Model::ImportClientBrandingOutcomeCallable ImportClientBrandingCallable(const ImportClientBrandingRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ImportClientBranding, request);
  }

  /**
   * An Async wrapper for ImportClientBranding that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ImportClientBrandingRequestT = Model::ImportClientBrandingRequest>
  void ImportClientBrandingAsync(const ImportClientBrandingRequestT& request, const ImportClientBrandingResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ImportClientBranding, request, handler, context);
  }

  /**
   * <p>Imports the specified Windows 10 or 11 Bring Your Own License (BYOL) image
   * into Amazon WorkSpaces using EC2 Image Builder. The image must be an already
   * licensed image that is in your Amazon Web Services account, and you must own the
   * image. For more information about creating BYOL images, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/byol-windows-images.html">
   * Bring Your Own Windows Desktop Licenses</a>. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ImportCustomWorkspaceImage">AWS
   * API Reference</a></p>
   */
  virtual Model::ImportCustomWorkspaceImageOutcome ImportCustomWorkspaceImage(
      const Model::ImportCustomWorkspaceImageRequest& request) const;

  /**
   * A Callable wrapper for ImportCustomWorkspaceImage that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ImportCustomWorkspaceImageRequestT = Model::ImportCustomWorkspaceImageRequest>
  Model::ImportCustomWorkspaceImageOutcomeCallable ImportCustomWorkspaceImageCallable(
      const ImportCustomWorkspaceImageRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ImportCustomWorkspaceImage, request);
  }

  /**
   * An Async wrapper for ImportCustomWorkspaceImage that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ImportCustomWorkspaceImageRequestT = Model::ImportCustomWorkspaceImageRequest>
  void ImportCustomWorkspaceImageAsync(const ImportCustomWorkspaceImageRequestT& request,
                                       const ImportCustomWorkspaceImageResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ImportCustomWorkspaceImage, request, handler, context);
  }

  /**
   * <p>Imports the specified Windows 10 or 11 Bring Your Own License (BYOL) image
   * into Amazon WorkSpaces. The image must be an already licensed Amazon EC2 image
   * that is in your Amazon Web Services account, and you must own the image. For
   * more information about creating BYOL images, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/byol-windows-images.html">
   * Bring Your Own Windows Desktop Licenses</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ImportWorkspaceImage">AWS
   * API Reference</a></p>
   */
  virtual Model::ImportWorkspaceImageOutcome ImportWorkspaceImage(const Model::ImportWorkspaceImageRequest& request) const;

  /**
   * A Callable wrapper for ImportWorkspaceImage that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ImportWorkspaceImageRequestT = Model::ImportWorkspaceImageRequest>
  Model::ImportWorkspaceImageOutcomeCallable ImportWorkspaceImageCallable(const ImportWorkspaceImageRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ImportWorkspaceImage, request);
  }

  /**
   * An Async wrapper for ImportWorkspaceImage that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ImportWorkspaceImageRequestT = Model::ImportWorkspaceImageRequest>
  void ImportWorkspaceImageAsync(const ImportWorkspaceImageRequestT& request, const ImportWorkspaceImageResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ImportWorkspaceImage, request, handler, context);
  }

  /**
   * <p>Lists all account links.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ListAccountLinks">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAccountLinksOutcome ListAccountLinks(const Model::ListAccountLinksRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAccountLinks that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAccountLinksRequestT = Model::ListAccountLinksRequest>
  Model::ListAccountLinksOutcomeCallable ListAccountLinksCallable(const ListAccountLinksRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::ListAccountLinks, request);
  }

  /**
   * An Async wrapper for ListAccountLinks that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAccountLinksRequestT = Model::ListAccountLinksRequest>
  void ListAccountLinksAsync(const ListAccountLinksResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListAccountLinksRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::ListAccountLinks, request, handler, context);
  }

  /**
   * <p>Lists the models on your account's model list, sorted by model ID. This
   * operation is paginated. To get the next page, pass the <code>NextToken</code>
   * from the previous response.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ListAccountModels">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAccountModelsOutcome ListAccountModels(const Model::ListAccountModelsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAccountModels that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAccountModelsRequestT = Model::ListAccountModelsRequest>
  Model::ListAccountModelsOutcomeCallable ListAccountModelsCallable(const ListAccountModelsRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::ListAccountModels, request);
  }

  /**
   * An Async wrapper for ListAccountModels that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAccountModelsRequestT = Model::ListAccountModelsRequest>
  void ListAccountModelsAsync(const ListAccountModelsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const ListAccountModelsRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::ListAccountModels, request, handler, context);
  }

  /**
   * <p>Lists the agent-enforced policies that you can use, including policies that
   * Amazon owns. This operation is paginated. To get the next page, pass the
   * <code>NextToken</code> from the previous response.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ListAgentEnforcedPolicies">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAgentEnforcedPoliciesOutcome ListAgentEnforcedPolicies(
      const Model::ListAgentEnforcedPoliciesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAgentEnforcedPolicies that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAgentEnforcedPoliciesRequestT = Model::ListAgentEnforcedPoliciesRequest>
  Model::ListAgentEnforcedPoliciesOutcomeCallable ListAgentEnforcedPoliciesCallable(
      const ListAgentEnforcedPoliciesRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::ListAgentEnforcedPolicies, request);
  }

  /**
   * An Async wrapper for ListAgentEnforcedPolicies that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAgentEnforcedPoliciesRequestT = Model::ListAgentEnforcedPoliciesRequest>
  void ListAgentEnforcedPoliciesAsync(const ListAgentEnforcedPoliciesResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                      const ListAgentEnforcedPoliciesRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::ListAgentEnforcedPolicies, request, handler, context);
  }

  /**
   * <p>Lists the agentic connectors available to your account, with their activation
   * status. This operation is paginated. To get the next page, pass the
   * <code>NextToken</code> from the previous response.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ListAgenticConnectors">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAgenticConnectorsOutcome ListAgenticConnectors(const Model::ListAgenticConnectorsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAgenticConnectors that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAgenticConnectorsRequestT = Model::ListAgenticConnectorsRequest>
  Model::ListAgenticConnectorsOutcomeCallable ListAgenticConnectorsCallable(const ListAgenticConnectorsRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::ListAgenticConnectors, request);
  }

  /**
   * An Async wrapper for ListAgenticConnectors that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAgenticConnectorsRequestT = Model::ListAgenticConnectorsRequest>
  void ListAgenticConnectorsAsync(const ListAgenticConnectorsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const ListAgenticConnectorsRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::ListAgenticConnectors, request, handler, context);
  }

  /**
   * <p>Lists the agentic contexts in your account. This operation is paginated. To
   * get the next page, pass the <code>NextToken</code> from the previous
   * response.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ListAgenticContexts">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAgenticContextsOutcome ListAgenticContexts(const Model::ListAgenticContextsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAgenticContexts that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAgenticContextsRequestT = Model::ListAgenticContextsRequest>
  Model::ListAgenticContextsOutcomeCallable ListAgenticContextsCallable(const ListAgenticContextsRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::ListAgenticContexts, request);
  }

  /**
   * An Async wrapper for ListAgenticContexts that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAgenticContextsRequestT = Model::ListAgenticContextsRequest>
  void ListAgenticContextsAsync(const ListAgenticContextsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                const ListAgenticContextsRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::ListAgenticContexts, request, handler, context);
  }

  /**
   * <p>Lists the agentic persona configurations in your account. This operation is
   * paginated. To get the next page, pass the <code>NextToken</code> from the
   * previous response.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ListAgenticPersonaConfigurations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAgenticPersonaConfigurationsOutcome ListAgenticPersonaConfigurations(
      const Model::ListAgenticPersonaConfigurationsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAgenticPersonaConfigurations that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ListAgenticPersonaConfigurationsRequestT = Model::ListAgenticPersonaConfigurationsRequest>
  Model::ListAgenticPersonaConfigurationsOutcomeCallable ListAgenticPersonaConfigurationsCallable(
      const ListAgenticPersonaConfigurationsRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::ListAgenticPersonaConfigurations, request);
  }

  /**
   * An Async wrapper for ListAgenticPersonaConfigurations that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListAgenticPersonaConfigurationsRequestT = Model::ListAgenticPersonaConfigurationsRequest>
  void ListAgenticPersonaConfigurationsAsync(const ListAgenticPersonaConfigurationsResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                             const ListAgenticPersonaConfigurationsRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::ListAgenticPersonaConfigurations, request, handler, context);
  }

  /**
   * <p>Retrieves a list of IP address ranges, specified as IPv4 CIDR blocks, that
   * you can use for the network management interface when you enable Bring Your Own
   * License (BYOL). </p> <p>This operation can be run only by Amazon Web Services
   * accounts that are enabled for BYOL. If your account isn't enabled for BYOL,
   * you'll receive an <code>AccessDeniedException</code> error.</p> <p>The
   * management network interface is connected to a secure Amazon WorkSpaces
   * management network. It is used for interactive streaming of the WorkSpace
   * desktop to Amazon WorkSpaces clients, and to allow Amazon WorkSpaces to manage
   * the WorkSpace.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ListAvailableManagementCidrRanges">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAvailableManagementCidrRangesOutcome ListAvailableManagementCidrRanges(
      const Model::ListAvailableManagementCidrRangesRequest& request) const;

  /**
   * A Callable wrapper for ListAvailableManagementCidrRanges that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ListAvailableManagementCidrRangesRequestT = Model::ListAvailableManagementCidrRangesRequest>
  Model::ListAvailableManagementCidrRangesOutcomeCallable ListAvailableManagementCidrRangesCallable(
      const ListAvailableManagementCidrRangesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ListAvailableManagementCidrRanges, request);
  }

  /**
   * An Async wrapper for ListAvailableManagementCidrRanges that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListAvailableManagementCidrRangesRequestT = Model::ListAvailableManagementCidrRangesRequest>
  void ListAvailableManagementCidrRangesAsync(const ListAvailableManagementCidrRangesRequestT& request,
                                              const ListAvailableManagementCidrRangesResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ListAvailableManagementCidrRanges, request, handler, context);
  }

  /**
   * <p>Lists the models that you can add to your account's model list, sorted by
   * model ID. This operation is paginated. To get the next page, pass the
   * <code>NextToken</code> from the previous response.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ListSupportedModels">AWS
   * API Reference</a></p>
   */
  virtual Model::ListSupportedModelsOutcome ListSupportedModels(const Model::ListSupportedModelsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListSupportedModels that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListSupportedModelsRequestT = Model::ListSupportedModelsRequest>
  Model::ListSupportedModelsOutcomeCallable ListSupportedModelsCallable(const ListSupportedModelsRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::ListSupportedModels, request);
  }

  /**
   * An Async wrapper for ListSupportedModels that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListSupportedModelsRequestT = Model::ListSupportedModelsRequest>
  void ListSupportedModelsAsync(const ListSupportedModelsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                const ListSupportedModelsRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::ListSupportedModels, request, handler, context);
  }

  /**
   * <p>Lists the WorkSpace-enforced policies that you can use, including policies
   * that Amazon owns. This operation is paginated. To get the next page, pass the
   * <code>NextToken</code> from the previous response.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ListWorkspaceEnforcedPolicies">AWS
   * API Reference</a></p>
   */
  virtual Model::ListWorkspaceEnforcedPoliciesOutcome ListWorkspaceEnforcedPolicies(
      const Model::ListWorkspaceEnforcedPoliciesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListWorkspaceEnforcedPolicies that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListWorkspaceEnforcedPoliciesRequestT = Model::ListWorkspaceEnforcedPoliciesRequest>
  Model::ListWorkspaceEnforcedPoliciesOutcomeCallable ListWorkspaceEnforcedPoliciesCallable(
      const ListWorkspaceEnforcedPoliciesRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::ListWorkspaceEnforcedPolicies, request);
  }

  /**
   * An Async wrapper for ListWorkspaceEnforcedPolicies that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListWorkspaceEnforcedPoliciesRequestT = Model::ListWorkspaceEnforcedPoliciesRequest>
  void ListWorkspaceEnforcedPoliciesAsync(const ListWorkspaceEnforcedPoliciesResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                          const ListWorkspaceEnforcedPoliciesRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::ListWorkspaceEnforcedPolicies, request, handler, context);
  }

  /**
   * <p>Migrates a WorkSpace from one operating system or bundle type to another,
   * while retaining the data on the user volume.</p> <p>The migration process
   * recreates the WorkSpace by using a new root volume from the target bundle image
   * and the user volume from the last available snapshot of the original WorkSpace.
   * During migration, the original <code>D:\Users\%USERNAME%</code> user profile
   * folder is renamed to <code>D:\Users\%USERNAME%MMddyyTHHmmss%.NotMigrated</code>.
   * A new <code>D:\Users\%USERNAME%\</code> folder is generated by the new OS.
   * Certain files in the old user profile are moved to the new user profile.</p>
   * <p>For available migration scenarios, details about what happens during
   * migration, and best practices, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/migrate-workspaces.html">Migrate
   * a WorkSpace</a>.</p>  <p>If the source WorkSpace has nested virtualization
   * enabled and the target bundle does not support nested virtualization, the
   * migration fails.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/MigrateWorkspace">AWS
   * API Reference</a></p>
   */
  virtual Model::MigrateWorkspaceOutcome MigrateWorkspace(const Model::MigrateWorkspaceRequest& request) const;

  /**
   * A Callable wrapper for MigrateWorkspace that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename MigrateWorkspaceRequestT = Model::MigrateWorkspaceRequest>
  Model::MigrateWorkspaceOutcomeCallable MigrateWorkspaceCallable(const MigrateWorkspaceRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::MigrateWorkspace, request);
  }

  /**
   * An Async wrapper for MigrateWorkspace that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename MigrateWorkspaceRequestT = Model::MigrateWorkspaceRequest>
  void MigrateWorkspaceAsync(const MigrateWorkspaceRequestT& request, const MigrateWorkspaceResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::MigrateWorkspace, request, handler, context);
  }

  /**
   * <p>Modifies the configuration of Bring Your Own License (BYOL) for the specified
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifyAccount">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifyAccountOutcome ModifyAccount(const Model::ModifyAccountRequest& request = {}) const;

  /**
   * A Callable wrapper for ModifyAccount that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ModifyAccountRequestT = Model::ModifyAccountRequest>
  Model::ModifyAccountOutcomeCallable ModifyAccountCallable(const ModifyAccountRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::ModifyAccount, request);
  }

  /**
   * An Async wrapper for ModifyAccount that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ModifyAccountRequestT = Model::ModifyAccountRequest>
  void ModifyAccountAsync(const ModifyAccountResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                          const ModifyAccountRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::ModifyAccount, request, handler, context);
  }

  /**
   * <p>Modifies the properties of the certificate-based authentication you want to
   * use with your WorkSpaces.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifyCertificateBasedAuthProperties">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifyCertificateBasedAuthPropertiesOutcome ModifyCertificateBasedAuthProperties(
      const Model::ModifyCertificateBasedAuthPropertiesRequest& request) const;

  /**
   * A Callable wrapper for ModifyCertificateBasedAuthProperties that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename ModifyCertificateBasedAuthPropertiesRequestT = Model::ModifyCertificateBasedAuthPropertiesRequest>
  Model::ModifyCertificateBasedAuthPropertiesOutcomeCallable ModifyCertificateBasedAuthPropertiesCallable(
      const ModifyCertificateBasedAuthPropertiesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ModifyCertificateBasedAuthProperties, request);
  }

  /**
   * An Async wrapper for ModifyCertificateBasedAuthProperties that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename ModifyCertificateBasedAuthPropertiesRequestT = Model::ModifyCertificateBasedAuthPropertiesRequest>
  void ModifyCertificateBasedAuthPropertiesAsync(const ModifyCertificateBasedAuthPropertiesRequestT& request,
                                                 const ModifyCertificateBasedAuthPropertiesResponseReceivedHandler& handler,
                                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ModifyCertificateBasedAuthProperties, request, handler, context);
  }

  /**
   * <p>Modifies the properties of the specified Amazon WorkSpaces
   * clients.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifyClientProperties">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifyClientPropertiesOutcome ModifyClientProperties(const Model::ModifyClientPropertiesRequest& request) const;

  /**
   * A Callable wrapper for ModifyClientProperties that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ModifyClientPropertiesRequestT = Model::ModifyClientPropertiesRequest>
  Model::ModifyClientPropertiesOutcomeCallable ModifyClientPropertiesCallable(const ModifyClientPropertiesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ModifyClientProperties, request);
  }

  /**
   * An Async wrapper for ModifyClientProperties that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ModifyClientPropertiesRequestT = Model::ModifyClientPropertiesRequest>
  void ModifyClientPropertiesAsync(const ModifyClientPropertiesRequestT& request,
                                   const ModifyClientPropertiesResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ModifyClientProperties, request, handler, context);
  }

  /**
   * <p>Modifies the endpoint encryption mode that allows you to configure the
   * specified directory between Standard TLS and FIPS 140-2 validated mode.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifyEndpointEncryptionMode">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifyEndpointEncryptionModeOutcome ModifyEndpointEncryptionMode(
      const Model::ModifyEndpointEncryptionModeRequest& request) const;

  /**
   * A Callable wrapper for ModifyEndpointEncryptionMode that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ModifyEndpointEncryptionModeRequestT = Model::ModifyEndpointEncryptionModeRequest>
  Model::ModifyEndpointEncryptionModeOutcomeCallable ModifyEndpointEncryptionModeCallable(
      const ModifyEndpointEncryptionModeRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ModifyEndpointEncryptionMode, request);
  }

  /**
   * An Async wrapper for ModifyEndpointEncryptionMode that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ModifyEndpointEncryptionModeRequestT = Model::ModifyEndpointEncryptionModeRequest>
  void ModifyEndpointEncryptionModeAsync(const ModifyEndpointEncryptionModeRequestT& request,
                                         const ModifyEndpointEncryptionModeResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ModifyEndpointEncryptionMode, request, handler, context);
  }

  /**
   * <p>Modifies multiple properties related to SAML 2.0 authentication, including
   * the enablement status, user access URL, and relay state parameter name that are
   * used for configuring federation with an SAML 2.0 identity
   * provider.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifySamlProperties">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifySamlPropertiesOutcome ModifySamlProperties(const Model::ModifySamlPropertiesRequest& request) const;

  /**
   * A Callable wrapper for ModifySamlProperties that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ModifySamlPropertiesRequestT = Model::ModifySamlPropertiesRequest>
  Model::ModifySamlPropertiesOutcomeCallable ModifySamlPropertiesCallable(const ModifySamlPropertiesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ModifySamlProperties, request);
  }

  /**
   * An Async wrapper for ModifySamlProperties that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ModifySamlPropertiesRequestT = Model::ModifySamlPropertiesRequest>
  void ModifySamlPropertiesAsync(const ModifySamlPropertiesRequestT& request, const ModifySamlPropertiesResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ModifySamlProperties, request, handler, context);
  }

  /**
   * <p>Modifies the self-service WorkSpace management capabilities for your users.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/enable-user-self-service-workspace-management.html">Enable
   * Self-Service WorkSpace Management Capabilities for Your Users</a>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifySelfservicePermissions">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifySelfservicePermissionsOutcome ModifySelfservicePermissions(
      const Model::ModifySelfservicePermissionsRequest& request) const;

  /**
   * A Callable wrapper for ModifySelfservicePermissions that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ModifySelfservicePermissionsRequestT = Model::ModifySelfservicePermissionsRequest>
  Model::ModifySelfservicePermissionsOutcomeCallable ModifySelfservicePermissionsCallable(
      const ModifySelfservicePermissionsRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ModifySelfservicePermissions, request);
  }

  /**
   * An Async wrapper for ModifySelfservicePermissions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ModifySelfservicePermissionsRequestT = Model::ModifySelfservicePermissionsRequest>
  void ModifySelfservicePermissionsAsync(const ModifySelfservicePermissionsRequestT& request,
                                         const ModifySelfservicePermissionsResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ModifySelfservicePermissions, request, handler, context);
  }

  /**
   * <p>Modifies the specified streaming properties.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifyStreamingProperties">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifyStreamingPropertiesOutcome ModifyStreamingProperties(const Model::ModifyStreamingPropertiesRequest& request) const;

  /**
   * A Callable wrapper for ModifyStreamingProperties that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ModifyStreamingPropertiesRequestT = Model::ModifyStreamingPropertiesRequest>
  Model::ModifyStreamingPropertiesOutcomeCallable ModifyStreamingPropertiesCallable(
      const ModifyStreamingPropertiesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ModifyStreamingProperties, request);
  }

  /**
   * An Async wrapper for ModifyStreamingProperties that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ModifyStreamingPropertiesRequestT = Model::ModifyStreamingPropertiesRequest>
  void ModifyStreamingPropertiesAsync(const ModifyStreamingPropertiesRequestT& request,
                                      const ModifyStreamingPropertiesResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ModifyStreamingProperties, request, handler, context);
  }

  /**
   * <p>Specifies which devices and operating systems users can use to access their
   * WorkSpaces. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/update-directory-details.html#control-device-access">
   * Control Device Access</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifyWorkspaceAccessProperties">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifyWorkspaceAccessPropertiesOutcome ModifyWorkspaceAccessProperties(
      const Model::ModifyWorkspaceAccessPropertiesRequest& request) const;

  /**
   * A Callable wrapper for ModifyWorkspaceAccessProperties that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ModifyWorkspaceAccessPropertiesRequestT = Model::ModifyWorkspaceAccessPropertiesRequest>
  Model::ModifyWorkspaceAccessPropertiesOutcomeCallable ModifyWorkspaceAccessPropertiesCallable(
      const ModifyWorkspaceAccessPropertiesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ModifyWorkspaceAccessProperties, request);
  }

  /**
   * An Async wrapper for ModifyWorkspaceAccessProperties that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ModifyWorkspaceAccessPropertiesRequestT = Model::ModifyWorkspaceAccessPropertiesRequest>
  void ModifyWorkspaceAccessPropertiesAsync(const ModifyWorkspaceAccessPropertiesRequestT& request,
                                            const ModifyWorkspaceAccessPropertiesResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ModifyWorkspaceAccessProperties, request, handler, context);
  }

  /**
   * <p>Modify the default properties used to create WorkSpaces.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifyWorkspaceCreationProperties">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifyWorkspaceCreationPropertiesOutcome ModifyWorkspaceCreationProperties(
      const Model::ModifyWorkspaceCreationPropertiesRequest& request) const;

  /**
   * A Callable wrapper for ModifyWorkspaceCreationProperties that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ModifyWorkspaceCreationPropertiesRequestT = Model::ModifyWorkspaceCreationPropertiesRequest>
  Model::ModifyWorkspaceCreationPropertiesOutcomeCallable ModifyWorkspaceCreationPropertiesCallable(
      const ModifyWorkspaceCreationPropertiesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ModifyWorkspaceCreationProperties, request);
  }

  /**
   * An Async wrapper for ModifyWorkspaceCreationProperties that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ModifyWorkspaceCreationPropertiesRequestT = Model::ModifyWorkspaceCreationPropertiesRequest>
  void ModifyWorkspaceCreationPropertiesAsync(const ModifyWorkspaceCreationPropertiesRequestT& request,
                                              const ModifyWorkspaceCreationPropertiesResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ModifyWorkspaceCreationProperties, request, handler, context);
  }

  /**
   * <p>Modifies the IAM role associated with a WorkSpace or with a WorkSpace
   * directory.</p> <p>Specify the identifier of a WorkSpace to set the role for that
   * WorkSpace, or the identifier of a directory to set the default role for the
   * WorkSpaces in that directory. WorkSpaces that have a role of their own keep it;
   * a WorkSpace that has no role of its own uses the default role of its
   * directory.</p> <p>To remove a role instead of replacing it, specify
   * <code>WORKSPACE_IAM_ROLE_ARN</code> in <code>PropertiesToDelete</code>.</p>
   *  <p>Removing or replacing a role does not revoke credentials that a
   * WorkSpace already obtained for it. Those credentials remain valid until they
   * expire. To end them sooner, revoke the active sessions for the role in IAM.</p>
   * <p>Revoking sessions affects every use of the role, not only the WorkSpaces that
   * you changed. A WorkSpace that still uses the role obtains new credentials the
   * next time it requests them.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifyWorkspaceIamProperties">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifyWorkspaceIamPropertiesOutcome ModifyWorkspaceIamProperties(
      const Model::ModifyWorkspaceIamPropertiesRequest& request) const;

  /**
   * A Callable wrapper for ModifyWorkspaceIamProperties that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ModifyWorkspaceIamPropertiesRequestT = Model::ModifyWorkspaceIamPropertiesRequest>
  Model::ModifyWorkspaceIamPropertiesOutcomeCallable ModifyWorkspaceIamPropertiesCallable(
      const ModifyWorkspaceIamPropertiesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ModifyWorkspaceIamProperties, request);
  }

  /**
   * An Async wrapper for ModifyWorkspaceIamProperties that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ModifyWorkspaceIamPropertiesRequestT = Model::ModifyWorkspaceIamPropertiesRequest>
  void ModifyWorkspaceIamPropertiesAsync(const ModifyWorkspaceIamPropertiesRequestT& request,
                                         const ModifyWorkspaceIamPropertiesResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ModifyWorkspaceIamProperties, request, handler, context);
  }

  /**
   * <p>Modifies the specified WorkSpace properties. For important information about
   * how to modify the size of the root and user volumes, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/modify-workspaces.html">
   * Modify a WorkSpace</a>. </p>  <p>The <code>MANUAL</code> running mode
   * value is only supported by Amazon WorkSpaces Core. Contact your account team to
   * be allow-listed to use this value. For more information, see <a
   * href="http://aws.amazon.com/workspaces/core/">Amazon WorkSpaces Core</a>.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifyWorkspaceProperties">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifyWorkspacePropertiesOutcome ModifyWorkspaceProperties(const Model::ModifyWorkspacePropertiesRequest& request) const;

  /**
   * A Callable wrapper for ModifyWorkspaceProperties that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ModifyWorkspacePropertiesRequestT = Model::ModifyWorkspacePropertiesRequest>
  Model::ModifyWorkspacePropertiesOutcomeCallable ModifyWorkspacePropertiesCallable(
      const ModifyWorkspacePropertiesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ModifyWorkspaceProperties, request);
  }

  /**
   * An Async wrapper for ModifyWorkspaceProperties that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ModifyWorkspacePropertiesRequestT = Model::ModifyWorkspacePropertiesRequest>
  void ModifyWorkspacePropertiesAsync(const ModifyWorkspacePropertiesRequestT& request,
                                      const ModifyWorkspacePropertiesResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ModifyWorkspaceProperties, request, handler, context);
  }

  /**
   * <p>Sets the state of the specified WorkSpace.</p> <p>To maintain a WorkSpace
   * without being interrupted, set the WorkSpace state to
   * <code>ADMIN_MAINTENANCE</code>. WorkSpaces in this state do not respond to
   * requests to reboot, stop, start, rebuild, or restore. An AutoStop WorkSpace in
   * this state is not stopped. Users cannot log into a WorkSpace in the
   * <code>ADMIN_MAINTENANCE</code> state.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/ModifyWorkspaceState">AWS
   * API Reference</a></p>
   */
  virtual Model::ModifyWorkspaceStateOutcome ModifyWorkspaceState(const Model::ModifyWorkspaceStateRequest& request) const;

  /**
   * A Callable wrapper for ModifyWorkspaceState that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ModifyWorkspaceStateRequestT = Model::ModifyWorkspaceStateRequest>
  Model::ModifyWorkspaceStateOutcomeCallable ModifyWorkspaceStateCallable(const ModifyWorkspaceStateRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::ModifyWorkspaceState, request);
  }

  /**
   * An Async wrapper for ModifyWorkspaceState that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ModifyWorkspaceStateRequestT = Model::ModifyWorkspaceStateRequest>
  void ModifyWorkspaceStateAsync(const ModifyWorkspaceStateRequestT& request, const ModifyWorkspaceStateResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::ModifyWorkspaceState, request, handler, context);
  }

  /**
   * <p>Reboots the specified WorkSpaces.</p> <p>You cannot reboot a WorkSpace unless
   * its state is <code>AVAILABLE</code>, <code>UNHEALTHY</code>, or
   * <code>REBOOTING</code>. Reboot a WorkSpace in the <code>REBOOTING</code> state
   * only if your WorkSpace has been stuck in the <code>REBOOTING</code> state for
   * over 20 minutes.</p> <p>This operation is asynchronous and returns before the
   * WorkSpaces have rebooted.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/RebootWorkspaces">AWS
   * API Reference</a></p>
   */
  virtual Model::RebootWorkspacesOutcome RebootWorkspaces(const Model::RebootWorkspacesRequest& request) const;

  /**
   * A Callable wrapper for RebootWorkspaces that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RebootWorkspacesRequestT = Model::RebootWorkspacesRequest>
  Model::RebootWorkspacesOutcomeCallable RebootWorkspacesCallable(const RebootWorkspacesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::RebootWorkspaces, request);
  }

  /**
   * An Async wrapper for RebootWorkspaces that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RebootWorkspacesRequestT = Model::RebootWorkspacesRequest>
  void RebootWorkspacesAsync(const RebootWorkspacesRequestT& request, const RebootWorkspacesResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::RebootWorkspaces, request, handler, context);
  }

  /**
   * <p>Rebuilds the specified WorkSpace.</p> <p>You cannot rebuild a WorkSpace
   * unless its state is <code>AVAILABLE</code>, <code>ERROR</code>,
   * <code>UNHEALTHY</code>, <code>STOPPED</code>, or <code>REBOOTING</code>.</p>
   * <p>Rebuilding a WorkSpace is a potentially destructive action that can result in
   * the loss of data. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/reset-workspace.html">Rebuild
   * a WorkSpace</a>.</p> <p>This operation is asynchronous and returns before the
   * WorkSpaces have been completely rebuilt.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/RebuildWorkspaces">AWS
   * API Reference</a></p>
   */
  virtual Model::RebuildWorkspacesOutcome RebuildWorkspaces(const Model::RebuildWorkspacesRequest& request) const;

  /**
   * A Callable wrapper for RebuildWorkspaces that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RebuildWorkspacesRequestT = Model::RebuildWorkspacesRequest>
  Model::RebuildWorkspacesOutcomeCallable RebuildWorkspacesCallable(const RebuildWorkspacesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::RebuildWorkspaces, request);
  }

  /**
   * An Async wrapper for RebuildWorkspaces that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RebuildWorkspacesRequestT = Model::RebuildWorkspacesRequest>
  void RebuildWorkspacesAsync(const RebuildWorkspacesRequestT& request, const RebuildWorkspacesResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::RebuildWorkspaces, request, handler, context);
  }

  /**
   * <p>Registers the specified directory. This operation is asynchronous and returns
   * before the WorkSpace directory is registered. If this is the first time you are
   * registering a directory, you will need to create the workspaces_DefaultRole role
   * before you can register a directory. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/workspaces-access-control.html#create-default-role">
   * Creating the workspaces_DefaultRole Role</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/RegisterWorkspaceDirectory">AWS
   * API Reference</a></p>
   */
  virtual Model::RegisterWorkspaceDirectoryOutcome RegisterWorkspaceDirectory(
      const Model::RegisterWorkspaceDirectoryRequest& request = {}) const;

  /**
   * A Callable wrapper for RegisterWorkspaceDirectory that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename RegisterWorkspaceDirectoryRequestT = Model::RegisterWorkspaceDirectoryRequest>
  Model::RegisterWorkspaceDirectoryOutcomeCallable RegisterWorkspaceDirectoryCallable(
      const RegisterWorkspaceDirectoryRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::RegisterWorkspaceDirectory, request);
  }

  /**
   * An Async wrapper for RegisterWorkspaceDirectory that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RegisterWorkspaceDirectoryRequestT = Model::RegisterWorkspaceDirectoryRequest>
  void RegisterWorkspaceDirectoryAsync(const RegisterWorkspaceDirectoryResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                       const RegisterWorkspaceDirectoryRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::RegisterWorkspaceDirectory, request, handler, context);
  }

  /**
   * <p>Rejects the account link invitation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/RejectAccountLinkInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::RejectAccountLinkInvitationOutcome RejectAccountLinkInvitation(
      const Model::RejectAccountLinkInvitationRequest& request) const;

  /**
   * A Callable wrapper for RejectAccountLinkInvitation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename RejectAccountLinkInvitationRequestT = Model::RejectAccountLinkInvitationRequest>
  Model::RejectAccountLinkInvitationOutcomeCallable RejectAccountLinkInvitationCallable(
      const RejectAccountLinkInvitationRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::RejectAccountLinkInvitation, request);
  }

  /**
   * An Async wrapper for RejectAccountLinkInvitation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RejectAccountLinkInvitationRequestT = Model::RejectAccountLinkInvitationRequest>
  void RejectAccountLinkInvitationAsync(const RejectAccountLinkInvitationRequestT& request,
                                        const RejectAccountLinkInvitationResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::RejectAccountLinkInvitation, request, handler, context);
  }

  /**
   * <p>Restores the specified WorkSpace to its last known healthy state.</p> <p>You
   * cannot restore a WorkSpace unless its state is <code> AVAILABLE</code>,
   * <code>ERROR</code>, <code>UNHEALTHY</code>, or <code>STOPPED</code>.</p>
   * <p>Restoring a WorkSpace is a potentially destructive action that can result in
   * the loss of data. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/restore-workspace.html">Restore
   * a WorkSpace</a>.</p> <p>This operation is asynchronous and returns before the
   * WorkSpace is completely restored.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/RestoreWorkspace">AWS
   * API Reference</a></p>
   */
  virtual Model::RestoreWorkspaceOutcome RestoreWorkspace(const Model::RestoreWorkspaceRequest& request) const;

  /**
   * A Callable wrapper for RestoreWorkspace that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RestoreWorkspaceRequestT = Model::RestoreWorkspaceRequest>
  Model::RestoreWorkspaceOutcomeCallable RestoreWorkspaceCallable(const RestoreWorkspaceRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::RestoreWorkspace, request);
  }

  /**
   * An Async wrapper for RestoreWorkspace that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RestoreWorkspaceRequestT = Model::RestoreWorkspaceRequest>
  void RestoreWorkspaceAsync(const RestoreWorkspaceRequestT& request, const RestoreWorkspaceResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::RestoreWorkspace, request, handler, context);
  }

  /**
   * <p>Removes one or more rules from the specified IP access control
   * group.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/RevokeIpRules">AWS
   * API Reference</a></p>
   */
  virtual Model::RevokeIpRulesOutcome RevokeIpRules(const Model::RevokeIpRulesRequest& request) const;

  /**
   * A Callable wrapper for RevokeIpRules that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename RevokeIpRulesRequestT = Model::RevokeIpRulesRequest>
  Model::RevokeIpRulesOutcomeCallable RevokeIpRulesCallable(const RevokeIpRulesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::RevokeIpRules, request);
  }

  /**
   * An Async wrapper for RevokeIpRules that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename RevokeIpRulesRequestT = Model::RevokeIpRulesRequest>
  void RevokeIpRulesAsync(const RevokeIpRulesRequestT& request, const RevokeIpRulesResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::RevokeIpRules, request, handler, context);
  }

  /**
   * <p>Starts setting up Agentic WorkSpaces for your account in the current Region.
   * Setup is asynchronous. To track its progress, call
   * <code>GetAgenticAccountSetup</code>. If setup fails, this operation doesn't
   * return an error. Instead, <code>GetAgenticAccountSetup</code> returns the
   * <code>SETUP_FAILED</code> status.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/StartAgenticAccountSetup">AWS
   * API Reference</a></p>
   */
  virtual Model::StartAgenticAccountSetupOutcome StartAgenticAccountSetup(const Model::StartAgenticAccountSetupRequest& request = {}) const;

  /**
   * A Callable wrapper for StartAgenticAccountSetup that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartAgenticAccountSetupRequestT = Model::StartAgenticAccountSetupRequest>
  Model::StartAgenticAccountSetupOutcomeCallable StartAgenticAccountSetupCallable(
      const StartAgenticAccountSetupRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::StartAgenticAccountSetup, request);
  }

  /**
   * An Async wrapper for StartAgenticAccountSetup that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartAgenticAccountSetupRequestT = Model::StartAgenticAccountSetupRequest>
  void StartAgenticAccountSetupAsync(const StartAgenticAccountSetupResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                     const StartAgenticAccountSetupRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::StartAgenticAccountSetup, request, handler, context);
  }

  /**
   * <p>Starts the specified WorkSpaces.</p> <p>You cannot start a WorkSpace unless
   * it has a running mode of <code>AutoStop</code> or <code>Manual</code> and a
   * state of <code>STOPPED</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/StartWorkspaces">AWS
   * API Reference</a></p>
   */
  virtual Model::StartWorkspacesOutcome StartWorkspaces(const Model::StartWorkspacesRequest& request) const;

  /**
   * A Callable wrapper for StartWorkspaces that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartWorkspacesRequestT = Model::StartWorkspacesRequest>
  Model::StartWorkspacesOutcomeCallable StartWorkspacesCallable(const StartWorkspacesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::StartWorkspaces, request);
  }

  /**
   * An Async wrapper for StartWorkspaces that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartWorkspacesRequestT = Model::StartWorkspacesRequest>
  void StartWorkspacesAsync(const StartWorkspacesRequestT& request, const StartWorkspacesResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::StartWorkspaces, request, handler, context);
  }

  /**
   *  <p>End of support notice: On December 31, 2027, Amazon Web Services will
   * end support for Amazon WorkSpaces Pools. After December 31, 2027, you will no
   * longer be able to access the Amazon WorkSpaces Pools console or Amazon
   * WorkSpaces Pools resources. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/wsp-pools-end-of-support.html">Amazon
   * WorkSpaces Pools end of support</a>. </p>  <p>Starts the specified
   * pool.</p> <p>You cannot start a pool unless it has a running mode of
   * <code>AutoStop</code> and a state of <code>STOPPED</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/StartWorkspacesPool">AWS
   * API Reference</a></p>
   */
  virtual Model::StartWorkspacesPoolOutcome StartWorkspacesPool(const Model::StartWorkspacesPoolRequest& request) const;

  /**
   * A Callable wrapper for StartWorkspacesPool that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartWorkspacesPoolRequestT = Model::StartWorkspacesPoolRequest>
  Model::StartWorkspacesPoolOutcomeCallable StartWorkspacesPoolCallable(const StartWorkspacesPoolRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::StartWorkspacesPool, request);
  }

  /**
   * An Async wrapper for StartWorkspacesPool that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename StartWorkspacesPoolRequestT = Model::StartWorkspacesPoolRequest>
  void StartWorkspacesPoolAsync(const StartWorkspacesPoolRequestT& request, const StartWorkspacesPoolResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::StartWorkspacesPool, request, handler, context);
  }

  /**
   * <p>Stops the specified WorkSpaces.</p> <p>You cannot stop a WorkSpace unless it
   * has a running mode of <code>AutoStop</code> or <code>Manual</code> and a state
   * of <code>AVAILABLE</code>, <code>IMPAIRED</code>, <code>UNHEALTHY</code>, or
   * <code>ERROR</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/StopWorkspaces">AWS
   * API Reference</a></p>
   */
  virtual Model::StopWorkspacesOutcome StopWorkspaces(const Model::StopWorkspacesRequest& request) const;

  /**
   * A Callable wrapper for StopWorkspaces that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StopWorkspacesRequestT = Model::StopWorkspacesRequest>
  Model::StopWorkspacesOutcomeCallable StopWorkspacesCallable(const StopWorkspacesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::StopWorkspaces, request);
  }

  /**
   * An Async wrapper for StopWorkspaces that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StopWorkspacesRequestT = Model::StopWorkspacesRequest>
  void StopWorkspacesAsync(const StopWorkspacesRequestT& request, const StopWorkspacesResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::StopWorkspaces, request, handler, context);
  }

  /**
   *  <p>End of support notice: On December 31, 2027, Amazon Web Services will
   * end support for Amazon WorkSpaces Pools. After December 31, 2027, you will no
   * longer be able to access the Amazon WorkSpaces Pools console or Amazon
   * WorkSpaces Pools resources. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/wsp-pools-end-of-support.html">Amazon
   * WorkSpaces Pools end of support</a>. </p>  <p>Stops the specified
   * pool.</p> <p>You cannot stop a WorkSpace pool unless it has a running mode of
   * <code>AutoStop</code> and a state of <code>AVAILABLE</code>,
   * <code>IMPAIRED</code>, <code>UNHEALTHY</code>, or
   * <code>ERROR</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/StopWorkspacesPool">AWS
   * API Reference</a></p>
   */
  virtual Model::StopWorkspacesPoolOutcome StopWorkspacesPool(const Model::StopWorkspacesPoolRequest& request) const;

  /**
   * A Callable wrapper for StopWorkspacesPool that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StopWorkspacesPoolRequestT = Model::StopWorkspacesPoolRequest>
  Model::StopWorkspacesPoolOutcomeCallable StopWorkspacesPoolCallable(const StopWorkspacesPoolRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::StopWorkspacesPool, request);
  }

  /**
   * An Async wrapper for StopWorkspacesPool that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename StopWorkspacesPoolRequestT = Model::StopWorkspacesPoolRequest>
  void StopWorkspacesPoolAsync(const StopWorkspacesPoolRequestT& request, const StopWorkspacesPoolResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::StopWorkspacesPool, request, handler, context);
  }

  /**
   * <p>Terminates the specified WorkSpaces.</p>  <p>Terminating a
   * WorkSpace is a permanent action and cannot be undone. The user's data is
   * destroyed. If you need to archive any user data, contact Amazon Web Services
   * Support before terminating the WorkSpace.</p>  <p>You can terminate
   * a WorkSpace that is in any state except <code>SUSPENDED</code>.</p> <p>This
   * operation is asynchronous and returns before the WorkSpaces have been completely
   * terminated. After a WorkSpace is terminated, the <code>TERMINATED</code> state
   * is returned only briefly before the WorkSpace directory metadata is cleaned up,
   * so this state is rarely returned. To confirm that a WorkSpace is terminated,
   * check for the WorkSpace ID by using <a
   * href="https://docs.aws.amazon.com/workspaces/latest/api/API_DescribeWorkspaces.html">
   * DescribeWorkSpaces</a>. If the WorkSpace ID isn't returned, then the WorkSpace
   * has been successfully terminated.</p>  <p>Simple AD and AD Connector are
   * made available to you free of charge to use with WorkSpaces. If there are no
   * WorkSpaces being used with your Simple AD or AD Connector directory for 30
   * consecutive days, this directory will be automatically deregistered for use with
   * Amazon WorkSpaces, and you will be charged for this directory as per the <a
   * href="http://aws.amazon.com/directoryservice/pricing/">Directory Service pricing
   * terms</a>.</p> <p>To delete empty directories, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/delete-workspaces-directory.html">
   * Delete the Directory for Your WorkSpaces</a>. If you delete your Simple AD or AD
   * Connector directory, you can always create a new one when you want to start
   * using WorkSpaces again.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/TerminateWorkspaces">AWS
   * API Reference</a></p>
   */
  virtual Model::TerminateWorkspacesOutcome TerminateWorkspaces(const Model::TerminateWorkspacesRequest& request) const;

  /**
   * A Callable wrapper for TerminateWorkspaces that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename TerminateWorkspacesRequestT = Model::TerminateWorkspacesRequest>
  Model::TerminateWorkspacesOutcomeCallable TerminateWorkspacesCallable(const TerminateWorkspacesRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::TerminateWorkspaces, request);
  }

  /**
   * An Async wrapper for TerminateWorkspaces that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename TerminateWorkspacesRequestT = Model::TerminateWorkspacesRequest>
  void TerminateWorkspacesAsync(const TerminateWorkspacesRequestT& request, const TerminateWorkspacesResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::TerminateWorkspaces, request, handler, context);
  }

  /**
   *  <p>End of support notice: On December 31, 2027, Amazon Web Services will
   * end support for Amazon WorkSpaces Pools. After December 31, 2027, you will no
   * longer be able to access the Amazon WorkSpaces Pools console or Amazon
   * WorkSpaces Pools resources. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/wsp-pools-end-of-support.html">Amazon
   * WorkSpaces Pools end of support</a>. </p>  <p>Terminates the specified
   * pool.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/TerminateWorkspacesPool">AWS
   * API Reference</a></p>
   */
  virtual Model::TerminateWorkspacesPoolOutcome TerminateWorkspacesPool(const Model::TerminateWorkspacesPoolRequest& request) const;

  /**
   * A Callable wrapper for TerminateWorkspacesPool that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename TerminateWorkspacesPoolRequestT = Model::TerminateWorkspacesPoolRequest>
  Model::TerminateWorkspacesPoolOutcomeCallable TerminateWorkspacesPoolCallable(const TerminateWorkspacesPoolRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::TerminateWorkspacesPool, request);
  }

  /**
   * An Async wrapper for TerminateWorkspacesPool that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename TerminateWorkspacesPoolRequestT = Model::TerminateWorkspacesPoolRequest>
  void TerminateWorkspacesPoolAsync(const TerminateWorkspacesPoolRequestT& request,
                                    const TerminateWorkspacesPoolResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::TerminateWorkspacesPool, request, handler, context);
  }

  /**
   *  <p>End of support notice: On December 31, 2027, Amazon Web Services will
   * end support for Amazon WorkSpaces Pools. After December 31, 2027, you will no
   * longer be able to access the Amazon WorkSpaces Pools console or Amazon
   * WorkSpaces Pools resources. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/wsp-pools-end-of-support.html">Amazon
   * WorkSpaces Pools end of support</a>. </p>  <p>Terminates the pool
   * session.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/TerminateWorkspacesPoolSession">AWS
   * API Reference</a></p>
   */
  virtual Model::TerminateWorkspacesPoolSessionOutcome TerminateWorkspacesPoolSession(
      const Model::TerminateWorkspacesPoolSessionRequest& request) const;

  /**
   * A Callable wrapper for TerminateWorkspacesPoolSession that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename TerminateWorkspacesPoolSessionRequestT = Model::TerminateWorkspacesPoolSessionRequest>
  Model::TerminateWorkspacesPoolSessionOutcomeCallable TerminateWorkspacesPoolSessionCallable(
      const TerminateWorkspacesPoolSessionRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::TerminateWorkspacesPoolSession, request);
  }

  /**
   * An Async wrapper for TerminateWorkspacesPoolSession that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename TerminateWorkspacesPoolSessionRequestT = Model::TerminateWorkspacesPoolSessionRequest>
  void TerminateWorkspacesPoolSessionAsync(const TerminateWorkspacesPoolSessionRequestT& request,
                                           const TerminateWorkspacesPoolSessionResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::TerminateWorkspacesPoolSession, request, handler, context);
  }

  /**
   * <p>Activates or deactivates an agentic connector for your account. Your account
   * setup must be <code>READY</code> first. The change is asynchronous. To track it,
   * check the connector's <code>ActivationStatus</code>. You can repeat the same
   * change safely. An account can have up to 25 activated connectors. If activating
   * a connector would exceed this limit, the operation returns
   * <code>ServiceQuotaExceededException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/UpdateAgenticConnectorActivationStatus">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAgenticConnectorActivationStatusOutcome UpdateAgenticConnectorActivationStatus(
      const Model::UpdateAgenticConnectorActivationStatusRequest& request) const;

  /**
   * A Callable wrapper for UpdateAgenticConnectorActivationStatus that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename UpdateAgenticConnectorActivationStatusRequestT = Model::UpdateAgenticConnectorActivationStatusRequest>
  Model::UpdateAgenticConnectorActivationStatusOutcomeCallable UpdateAgenticConnectorActivationStatusCallable(
      const UpdateAgenticConnectorActivationStatusRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::UpdateAgenticConnectorActivationStatus, request);
  }

  /**
   * An Async wrapper for UpdateAgenticConnectorActivationStatus that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename UpdateAgenticConnectorActivationStatusRequestT = Model::UpdateAgenticConnectorActivationStatusRequest>
  void UpdateAgenticConnectorActivationStatusAsync(const UpdateAgenticConnectorActivationStatusRequestT& request,
                                                   const UpdateAgenticConnectorActivationStatusResponseReceivedHandler& handler,
                                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::UpdateAgenticConnectorActivationStatus, request, handler, context);
  }

  /**
   * <p>Updates a Connect Customer client add-in. Use this action to update the name
   * and endpoint URL of a Connect Customer client add-in.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/UpdateConnectClientAddIn">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateConnectClientAddInOutcome UpdateConnectClientAddIn(const Model::UpdateConnectClientAddInRequest& request) const;

  /**
   * A Callable wrapper for UpdateConnectClientAddIn that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateConnectClientAddInRequestT = Model::UpdateConnectClientAddInRequest>
  Model::UpdateConnectClientAddInOutcomeCallable UpdateConnectClientAddInCallable(const UpdateConnectClientAddInRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::UpdateConnectClientAddIn, request);
  }

  /**
   * An Async wrapper for UpdateConnectClientAddIn that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateConnectClientAddInRequestT = Model::UpdateConnectClientAddInRequest>
  void UpdateConnectClientAddInAsync(const UpdateConnectClientAddInRequestT& request,
                                     const UpdateConnectClientAddInResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::UpdateConnectClientAddIn, request, handler, context);
  }

  /**
   * <p>Shares or unshares a connection alias with one account by specifying whether
   * that account has permission to associate the connection alias with a directory.
   * If the association permission is granted, the connection alias is shared with
   * that account. If the association permission is revoked, the connection alias is
   * unshared with the account. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/cross-region-redirection.html">
   * Cross-Region Redirection for Amazon WorkSpaces</a>.</p>  <ul> <li>
   * <p>Before performing this operation, call <a
   * href="https://docs.aws.amazon.com/workspaces/latest/api/API_DescribeConnectionAliases.html">
   * DescribeConnectionAliases</a> to make sure that the current state of the
   * connection alias is <code>CREATED</code>.</p> </li> <li> <p>To delete a
   * connection alias that has been shared, the shared account must first
   * disassociate the connection alias from any directories it has been associated
   * with. Then you must unshare the connection alias from the account it has been
   * shared with. You can delete a connection alias only after it is no longer shared
   * with any accounts or associated with any directories.</p> </li> </ul>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/UpdateConnectionAliasPermission">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateConnectionAliasPermissionOutcome UpdateConnectionAliasPermission(
      const Model::UpdateConnectionAliasPermissionRequest& request) const;

  /**
   * A Callable wrapper for UpdateConnectionAliasPermission that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateConnectionAliasPermissionRequestT = Model::UpdateConnectionAliasPermissionRequest>
  Model::UpdateConnectionAliasPermissionOutcomeCallable UpdateConnectionAliasPermissionCallable(
      const UpdateConnectionAliasPermissionRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::UpdateConnectionAliasPermission, request);
  }

  /**
   * An Async wrapper for UpdateConnectionAliasPermission that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename UpdateConnectionAliasPermissionRequestT = Model::UpdateConnectionAliasPermissionRequest>
  void UpdateConnectionAliasPermissionAsync(const UpdateConnectionAliasPermissionRequestT& request,
                                            const UpdateConnectionAliasPermissionResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::UpdateConnectionAliasPermission, request, handler, context);
  }

  /**
   * <p>Replaces the current rules of the specified IP access control group with the
   * specified rules.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/UpdateRulesOfIpGroup">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateRulesOfIpGroupOutcome UpdateRulesOfIpGroup(const Model::UpdateRulesOfIpGroupRequest& request) const;

  /**
   * A Callable wrapper for UpdateRulesOfIpGroup that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateRulesOfIpGroupRequestT = Model::UpdateRulesOfIpGroupRequest>
  Model::UpdateRulesOfIpGroupOutcomeCallable UpdateRulesOfIpGroupCallable(const UpdateRulesOfIpGroupRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::UpdateRulesOfIpGroup, request);
  }

  /**
   * An Async wrapper for UpdateRulesOfIpGroup that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateRulesOfIpGroupRequestT = Model::UpdateRulesOfIpGroupRequest>
  void UpdateRulesOfIpGroupAsync(const UpdateRulesOfIpGroupRequestT& request, const UpdateRulesOfIpGroupResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::UpdateRulesOfIpGroup, request, handler, context);
  }

  /**
   * <p>Updates a WorkSpace bundle with a new image. For more information about
   * updating WorkSpace bundles, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/update-custom-bundle.html">
   * Update a Custom WorkSpaces Bundle</a>.</p>  <p>Existing WorkSpaces
   * aren't automatically updated when you update the bundle that they're based on.
   * To update existing WorkSpaces that are based on a bundle that you've updated,
   * you must either rebuild the WorkSpaces or delete and recreate them.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/UpdateWorkspaceBundle">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateWorkspaceBundleOutcome UpdateWorkspaceBundle(const Model::UpdateWorkspaceBundleRequest& request = {}) const;

  /**
   * A Callable wrapper for UpdateWorkspaceBundle that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateWorkspaceBundleRequestT = Model::UpdateWorkspaceBundleRequest>
  Model::UpdateWorkspaceBundleOutcomeCallable UpdateWorkspaceBundleCallable(const UpdateWorkspaceBundleRequestT& request = {}) const {
    return SubmitCallable(&WorkSpacesClient::UpdateWorkspaceBundle, request);
  }

  /**
   * An Async wrapper for UpdateWorkspaceBundle that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateWorkspaceBundleRequestT = Model::UpdateWorkspaceBundleRequest>
  void UpdateWorkspaceBundleAsync(const UpdateWorkspaceBundleResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const UpdateWorkspaceBundleRequestT& request = {}) const {
    return SubmitAsync(&WorkSpacesClient::UpdateWorkspaceBundle, request, handler, context);
  }

  /**
   * <p>Shares or unshares an image with one account in the same Amazon Web Services
   * Region by specifying whether that account has permission to copy the image. If
   * the copy image permission is granted, the image is shared with that account. If
   * the copy image permission is revoked, the image is unshared with the
   * account.</p> <p>After an image has been shared, the recipient account can copy
   * the image to other Regions as needed.</p> <p>In the China (Ningxia) Region, you
   * can copy images only within the same Region.</p> <p>In Amazon Web Services
   * GovCloud (US), to copy images to and from other Regions, contact Amazon Web
   * Services Support.</p> <p>For more information about sharing images, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/share-custom-image.html">
   * Share or Unshare a Custom WorkSpaces Image</a>.</p>  <ul> <li> <p>To
   * delete an image that has been shared, you must unshare the image before you
   * delete it.</p> </li> <li> <p>Sharing Bring Your Own License (BYOL) images across
   * Amazon Web Services accounts isn't supported at this time in Amazon Web Services
   * GovCloud (US). To share BYOL images across accounts in Amazon Web Services
   * GovCloud (US), contact Amazon Web Services Support.</p> </li> </ul>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/UpdateWorkspaceImagePermission">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateWorkspaceImagePermissionOutcome UpdateWorkspaceImagePermission(
      const Model::UpdateWorkspaceImagePermissionRequest& request) const;

  /**
   * A Callable wrapper for UpdateWorkspaceImagePermission that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateWorkspaceImagePermissionRequestT = Model::UpdateWorkspaceImagePermissionRequest>
  Model::UpdateWorkspaceImagePermissionOutcomeCallable UpdateWorkspaceImagePermissionCallable(
      const UpdateWorkspaceImagePermissionRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::UpdateWorkspaceImagePermission, request);
  }

  /**
   * An Async wrapper for UpdateWorkspaceImagePermission that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename UpdateWorkspaceImagePermissionRequestT = Model::UpdateWorkspaceImagePermissionRequest>
  void UpdateWorkspaceImagePermissionAsync(const UpdateWorkspaceImagePermissionRequestT& request,
                                           const UpdateWorkspaceImagePermissionResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::UpdateWorkspaceImagePermission, request, handler, context);
  }

  /**
   *  <p>End of support notice: On December 31, 2027, Amazon Web Services will
   * end support for Amazon WorkSpaces Pools. After December 31, 2027, you will no
   * longer be able to access the Amazon WorkSpaces Pools console or Amazon
   * WorkSpaces Pools resources. For more information, see <a
   * href="https://docs.aws.amazon.com/workspaces/latest/adminguide/wsp-pools-end-of-support.html">Amazon
   * WorkSpaces Pools end of support</a>. </p>  <p>Updates the specified
   * pool.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/UpdateWorkspacesPool">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateWorkspacesPoolOutcome UpdateWorkspacesPool(const Model::UpdateWorkspacesPoolRequest& request) const;

  /**
   * A Callable wrapper for UpdateWorkspacesPool that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateWorkspacesPoolRequestT = Model::UpdateWorkspacesPoolRequest>
  Model::UpdateWorkspacesPoolOutcomeCallable UpdateWorkspacesPoolCallable(const UpdateWorkspacesPoolRequestT& request) const {
    return SubmitCallable(&WorkSpacesClient::UpdateWorkspacesPool, request);
  }

  /**
   * An Async wrapper for UpdateWorkspacesPool that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateWorkspacesPoolRequestT = Model::UpdateWorkspacesPoolRequest>
  void UpdateWorkspacesPoolAsync(const UpdateWorkspacesPoolRequestT& request, const UpdateWorkspacesPoolResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&WorkSpacesClient::UpdateWorkspacesPool, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<WorkSpacesEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<WorkSpacesClient>;
  void init(const WorkSpacesClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, WorkSpacesError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  WorkSpacesClientConfiguration m_clientConfiguration;
  std::shared_ptr<WorkSpacesEndpointProviderBase> m_endpointProvider;
};

}  // namespace WorkSpaces
}  // namespace Aws
