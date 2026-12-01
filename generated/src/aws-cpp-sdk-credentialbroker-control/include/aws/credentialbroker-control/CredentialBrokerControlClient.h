/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/CredentialBrokerControlPaginationBase.h>
#include <aws/credentialbroker-control/CredentialBrokerControlServiceClientModel.h>
#include <aws/credentialbroker-control/CredentialBrokerControlWaiter.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>

namespace Aws {
namespace CredentialBrokerControl {
/**
 * <p><fullname>AWS IAM CredentialBroker Control</fullname> <p>AWS IAM
 * CredentialBroker obtains, refreshes, authorizes and vaults credentials issued by
 * external identity providers and authorization servers on behalf of your
 * workloads, so the workloads never handle long-lived secrets directly.</p></p>
 */
class AWS_CREDENTIALBROKERCONTROL_API CredentialBrokerControlClient
    : public Aws::Client::AWSJsonClient,
      public Aws::Client::ClientWithAsyncTemplateMethods<CredentialBrokerControlClient>,
      public CredentialBrokerControlPaginationBase<CredentialBrokerControlClient>,
      public CredentialBrokerControlWaiter<CredentialBrokerControlClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef CredentialBrokerControlClientConfiguration ClientConfigurationType;
  typedef CredentialBrokerControlEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CredentialBrokerControlClient(const Aws::CredentialBrokerControl::CredentialBrokerControlClientConfiguration& clientConfiguration =
                                    Aws::CredentialBrokerControl::CredentialBrokerControlClientConfiguration(),
                                std::shared_ptr<CredentialBrokerControlEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CredentialBrokerControlClient(const Aws::Auth::AWSCredentials& credentials,
                                std::shared_ptr<CredentialBrokerControlEndpointProviderBase> endpointProvider = nullptr,
                                const Aws::CredentialBrokerControl::CredentialBrokerControlClientConfiguration& clientConfiguration =
                                    Aws::CredentialBrokerControl::CredentialBrokerControlClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CredentialBrokerControlClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                                std::shared_ptr<CredentialBrokerControlEndpointProviderBase> endpointProvider = nullptr,
                                const Aws::CredentialBrokerControl::CredentialBrokerControlClientConfiguration& clientConfiguration =
                                    Aws::CredentialBrokerControl::CredentialBrokerControlClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CredentialBrokerControlClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CredentialBrokerControlClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CredentialBrokerControlClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                                const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~CredentialBrokerControlClient();

  /**
   * <p>Creates a CredentialProvider under a parent CredentialProviderPool. The
   * provider type is determined by which member of
   * <code>providerConfigurationInput</code> you set: <code>oauthConfiguration</code>
   * creates an <code>OAUTH</code> provider, <code>apiKeyConfiguration</code> an
   * <code>API_KEY</code> provider. Set exactly one. The operation always returns 202
   * Accepted.</p> <p>Creation is asynchronous. The provider is returned with a
   * transitional <code>status</code> and reaches <code>READY</code> or
   * <code>FAILED</code> on its own; poll <code>GetCredentialProvider</code> to
   * observe the transition.</p> <p>Credentials this provider caches are encrypted
   * under the parent pool's encryption configuration unless the provider overrides
   * it. Within <code>oauthConfiguration</code>, set
   * <code>providerEncryptionConfiguration</code> to a customer managed key to use
   * that key in place of the pool's, or to <code>inheritFromPool</code> to follow
   * the pool. A provider cannot select service-managed encryption on its own, the
   * only way to use the service-owned key is to inherit it from a pool configured
   * that way. An OAuth provider's response reports which applies in
   * <code>encryptionSource</code>, as <code>INHERITED</code> or
   * <code>PROVIDER_OVERRIDE</code>, alongside the resolved
   * <code>encryptionConfiguration</code>.</p> <p> <b>Required permissions:</b> in
   * addition to permission for this operation, the service performs these actions on
   * your behalf, each only when the request calls for it:
   * <code>secretsmanager:GetSecretValue</code> and
   * <code>secretsmanager:DescribeSecret</code> when the provider references a secret
   * you own; <code>secretsmanager:CreateSecret</code> when you supply the credential
   * value instead, so that the service stores it in a secret it creates; and
   * <code>kms:CreateGrant</code>, <code>kms:DescribeKey</code>,
   * <code>kms:GenerateDataKeyWithoutPlaintext</code>,
   * <code>kms:ReEncryptFrom</code>, <code>kms:ReEncryptTo</code>,
   * <code>kms:Encrypt</code>, and <code>kms:Decrypt</code> when a customer managed
   * KMS key is in use.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/CreateCredentialProvider">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCredentialProviderOutcome CreateCredentialProvider(const Model::CreateCredentialProviderRequest& request) const;

  /**
   * A Callable wrapper for CreateCredentialProvider that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateCredentialProviderRequestT = Model::CreateCredentialProviderRequest>
  Model::CreateCredentialProviderOutcomeCallable CreateCredentialProviderCallable(const CreateCredentialProviderRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::CreateCredentialProvider, request);
  }

  /**
   * An Async wrapper for CreateCredentialProvider that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateCredentialProviderRequestT = Model::CreateCredentialProviderRequest>
  void CreateCredentialProviderAsync(const CreateCredentialProviderRequestT& request,
                                     const CreateCredentialProviderResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::CreateCredentialProvider, request, handler, context);
  }

  /**
   * <p>Creates a CredentialProviderPool. The customer provides the pool name; the
   * service generates the pool id and ARN.</p> <p>Creation is asynchronous. The
   * operation returns the pool with a transitional <code>status</code>, and the pool
   * reaches <code>READY</code> or <code>FAILED</code> on its own; poll
   * <code>GetCredentialProviderPool</code> to observe the transition.</p> <p>The
   * encryption configuration you set here governs every credential provider in the
   * pool: a provider encrypts the credentials it caches under the pool's
   * configuration unless it overrides that with a customer managed key of its own. A
   * provider that inherits follows the pool, so setting or changing the pool's key
   * later moves those providers onto the new key, while a provider that set its own
   * key is unaffected.</p> <p> <b>Required permissions:</b> this operation needs
   * additional permissions depending on how you configure the pool. If you associate
   * an IAM Identity Center instance, you also need
   * <code>sso:CreateApplication</code>,
   * <code>sso:PutApplicationAuthenticationMethod</code>,
   * <code>sso:PutApplicationGrant</code>, and
   * <code>sso:PutApplicationAssignmentConfiguration</code>. If you encrypt with a
   * customer managed KMS key, you also need <code>kms:CreateGrant</code> and
   * <code>kms:DescribeKey</code> on that key.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/CreateCredentialProviderPool">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCredentialProviderPoolOutcome CreateCredentialProviderPool(
      const Model::CreateCredentialProviderPoolRequest& request) const;

  /**
   * A Callable wrapper for CreateCredentialProviderPool that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateCredentialProviderPoolRequestT = Model::CreateCredentialProviderPoolRequest>
  Model::CreateCredentialProviderPoolOutcomeCallable CreateCredentialProviderPoolCallable(
      const CreateCredentialProviderPoolRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::CreateCredentialProviderPool, request);
  }

  /**
   * An Async wrapper for CreateCredentialProviderPool that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateCredentialProviderPoolRequestT = Model::CreateCredentialProviderPoolRequest>
  void CreateCredentialProviderPoolAsync(const CreateCredentialProviderPoolRequestT& request,
                                         const CreateCredentialProviderPoolResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::CreateCredentialProviderPool, request, handler, context);
  }

  /**
   * <p>Accepts an asynchronous request to delete a CredentialProvider of any
   * provider type.</p> <p>The operation is idempotent. Poll
   * <code>GetCredentialProvider</code> until it returns a resource-not-found error
   * to observe that deletion has finished.</p> <p> <b>Required permissions:</b> in
   * addition to permission for this operation, the service performs
   * <code>secretsmanager:DeleteSecret</code> on your behalf, but only when the
   * provider's credential is held in a secret the service created. A provider that
   * references a secret you own leaves that secret untouched.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/DeleteCredentialProvider">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteCredentialProviderOutcome DeleteCredentialProvider(const Model::DeleteCredentialProviderRequest& request) const;

  /**
   * A Callable wrapper for DeleteCredentialProvider that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteCredentialProviderRequestT = Model::DeleteCredentialProviderRequest>
  Model::DeleteCredentialProviderOutcomeCallable DeleteCredentialProviderCallable(const DeleteCredentialProviderRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::DeleteCredentialProvider, request);
  }

  /**
   * An Async wrapper for DeleteCredentialProvider that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteCredentialProviderRequestT = Model::DeleteCredentialProviderRequest>
  void DeleteCredentialProviderAsync(const DeleteCredentialProviderRequestT& request,
                                     const DeleteCredentialProviderResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::DeleteCredentialProvider, request, handler, context);
  }

  /**
   * <p>Deletes a CredentialProviderPool. Deletion is asynchronous; the pool
   * transitions to DELETING.</p> <p>The operation is idempotent. Poll
   * <code>GetCredentialProviderPool</code> until it returns a resource-not-found
   * error to observe that deletion has finished.</p> <p> <b>Required
   * permissions:</b> in addition to permission for this operation, the service
   * performs <code>sso:DeleteApplication</code> on your behalf, but only when the
   * pool is associated with an IAM Identity Center instance.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/DeleteCredentialProviderPool">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteCredentialProviderPoolOutcome DeleteCredentialProviderPool(
      const Model::DeleteCredentialProviderPoolRequest& request) const;

  /**
   * A Callable wrapper for DeleteCredentialProviderPool that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteCredentialProviderPoolRequestT = Model::DeleteCredentialProviderPoolRequest>
  Model::DeleteCredentialProviderPoolOutcomeCallable DeleteCredentialProviderPoolCallable(
      const DeleteCredentialProviderPoolRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::DeleteCredentialProviderPool, request);
  }

  /**
   * An Async wrapper for DeleteCredentialProviderPool that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteCredentialProviderPoolRequestT = Model::DeleteCredentialProviderPoolRequest>
  void DeleteCredentialProviderPoolAsync(const DeleteCredentialProviderPoolRequestT& request,
                                         const DeleteCredentialProviderPoolResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::DeleteCredentialProviderPool, request, handler, context);
  }

  /**
   * <p>Retrieves a CredentialProvider of any provider type. Credential material is
   * never returned: the response reports the Amazon Resource Name of the secret
   * holding each credential, not its value. Nor does the response include the
   * provider's tags; call <code>ListTagsForResource</code> for those.</p> <p>This is
   * also the operation to poll while an asynchronous create, update, or delete
   * settles: <code>status</code> reports the transition. Once a delete finishes the
   * provider no longer exists, so this operation returns
   * <code>ResourceNotFoundException</code> rather than a deleted
   * status.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/GetCredentialProvider">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCredentialProviderOutcome GetCredentialProvider(const Model::GetCredentialProviderRequest& request) const;

  /**
   * A Callable wrapper for GetCredentialProvider that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetCredentialProviderRequestT = Model::GetCredentialProviderRequest>
  Model::GetCredentialProviderOutcomeCallable GetCredentialProviderCallable(const GetCredentialProviderRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::GetCredentialProvider, request);
  }

  /**
   * An Async wrapper for GetCredentialProvider that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetCredentialProviderRequestT = Model::GetCredentialProviderRequest>
  void GetCredentialProviderAsync(const GetCredentialProviderRequestT& request, const GetCredentialProviderResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::GetCredentialProvider, request, handler, context);
  }

  /**
   * <p>Retrieves a CredentialProviderPool by identifier. The response does not
   * include the pool's tags; call <code>ListTagsForResource</code> for those.</p>
   * <p>This is also the operation to poll while an asynchronous create, update, or
   * delete settles: <code>status</code> reports the transition. Once a delete
   * finishes the pool no longer exists, so this operation returns
   * <code>ResourceNotFoundException</code> rather than a deleted
   * status.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/GetCredentialProviderPool">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCredentialProviderPoolOutcome GetCredentialProviderPool(const Model::GetCredentialProviderPoolRequest& request) const;

  /**
   * A Callable wrapper for GetCredentialProviderPool that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetCredentialProviderPoolRequestT = Model::GetCredentialProviderPoolRequest>
  Model::GetCredentialProviderPoolOutcomeCallable GetCredentialProviderPoolCallable(
      const GetCredentialProviderPoolRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::GetCredentialProviderPool, request);
  }

  /**
   * An Async wrapper for GetCredentialProviderPool that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetCredentialProviderPoolRequestT = Model::GetCredentialProviderPoolRequest>
  void GetCredentialProviderPoolAsync(const GetCredentialProviderPoolRequestT& request,
                                      const GetCredentialProviderPoolResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::GetCredentialProviderPool, request, handler, context);
  }

  /**
   * <p>Lists the CredentialProviderPools in your account, optionally filtered by
   * name substring. Each entry is a summary that omits the pool's encryption and IAM
   * Identity Center configuration; call <code>GetCredentialProviderPool</code> for a
   * single pool's full detail.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/ListCredentialProviderPools">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCredentialProviderPoolsOutcome ListCredentialProviderPools(
      const Model::ListCredentialProviderPoolsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListCredentialProviderPools that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListCredentialProviderPoolsRequestT = Model::ListCredentialProviderPoolsRequest>
  Model::ListCredentialProviderPoolsOutcomeCallable ListCredentialProviderPoolsCallable(
      const ListCredentialProviderPoolsRequestT& request = {}) const {
    return SubmitCallable(&CredentialBrokerControlClient::ListCredentialProviderPools, request);
  }

  /**
   * An Async wrapper for ListCredentialProviderPools that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListCredentialProviderPoolsRequestT = Model::ListCredentialProviderPoolsRequest>
  void ListCredentialProviderPoolsAsync(const ListCredentialProviderPoolsResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                        const ListCredentialProviderPoolsRequestT& request = {}) const {
    return SubmitAsync(&CredentialBrokerControlClient::ListCredentialProviderPools, request, handler, context);
  }

  /**
   * <p>Lists the CredentialProviders in a pool, optionally filtered by name
   * substring and provider type. Each entry is a summary that omits the provider's
   * type-specific configuration; call <code>GetCredentialProvider</code> for a
   * single provider's full detail.</p> <p>Results are returned in no particular
   * order, and the order may change between calls. Do not rely on it.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/ListCredentialProviders">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCredentialProvidersOutcome ListCredentialProviders(const Model::ListCredentialProvidersRequest& request) const;

  /**
   * A Callable wrapper for ListCredentialProviders that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListCredentialProvidersRequestT = Model::ListCredentialProvidersRequest>
  Model::ListCredentialProvidersOutcomeCallable ListCredentialProvidersCallable(const ListCredentialProvidersRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::ListCredentialProviders, request);
  }

  /**
   * An Async wrapper for ListCredentialProviders that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListCredentialProvidersRequestT = Model::ListCredentialProvidersRequest>
  void ListCredentialProvidersAsync(const ListCredentialProvidersRequestT& request,
                                    const ListCredentialProvidersResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::ListCredentialProviders, request, handler, context);
  }

  /**
   * <p>Lists the tags attached to a credential provider pool or a credential
   * provider. Returns an empty map when the resource has no tags.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Adds or replaces tags on a credential provider pool or a credential provider.
   * A key that is already present on the resource has its value overwritten; keys
   * that are not named are left alone. Takes effect immediately.</p> <p>The
   * operation is idempotent.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes tags from a credential provider pool or a credential provider. Keys
   * that are not present on the resource are ignored, so removing the same keys
   * twice succeeds. Takes effect immediately.</p> <p>The operation is
   * idempotent.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates a CredentialProvider asynchronously. Supply only the fields to
   * change; omitted fields are left unchanged (partial update). The configuration
   * member you set must match the provider's existing type — an update cannot change
   * the provider type.</p> <p>The operation is idempotent. It returns the provider
   * with a transitional <code>status</code>; poll <code>GetCredentialProvider</code>
   * to observe the transition.</p> <p> <b>Required permissions:</b> in addition to
   * permission for this operation, the service performs these actions on your
   * behalf, each only when the request calls for it:
   * <code>secretsmanager:GetSecretValue</code> and
   * <code>secretsmanager:DescribeSecret</code> when the provider references a secret
   * you own; <code>secretsmanager:CreateSecret</code> and
   * <code>secretsmanager:PutSecretValue</code> when you supply the credential value
   * instead, so that the service stores it in a secret it creates or updates;
   * <code>secretsmanager:DeleteSecret</code> when an update leaves a service-created
   * secret no longer needed; and <code>kms:CreateGrant</code>,
   * <code>kms:DescribeKey</code>, <code>kms:GenerateDataKeyWithoutPlaintext</code>,
   * <code>kms:ReEncryptFrom</code>, <code>kms:ReEncryptTo</code>,
   * <code>kms:Encrypt</code>, and <code>kms:Decrypt</code> when a customer managed
   * KMS key is in use.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/UpdateCredentialProvider">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateCredentialProviderOutcome UpdateCredentialProvider(const Model::UpdateCredentialProviderRequest& request) const;

  /**
   * A Callable wrapper for UpdateCredentialProvider that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateCredentialProviderRequestT = Model::UpdateCredentialProviderRequest>
  Model::UpdateCredentialProviderOutcomeCallable UpdateCredentialProviderCallable(const UpdateCredentialProviderRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::UpdateCredentialProvider, request);
  }

  /**
   * An Async wrapper for UpdateCredentialProvider that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateCredentialProviderRequestT = Model::UpdateCredentialProviderRequest>
  void UpdateCredentialProviderAsync(const UpdateCredentialProviderRequestT& request,
                                     const UpdateCredentialProviderResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::UpdateCredentialProvider, request, handler, context);
  }

  /**
   * <p>Updates a CredentialProviderPool. Partial update, only provided fields are
   * modified; omitted fields are left unchanged.</p> <p>The update is applied
   * asynchronously and the operation is idempotent. The operation returns the pool
   * with a transitional <code>status</code>; poll
   * <code>GetCredentialProviderPool</code> to observe the transition.</p> <p>
   * <b>Required permissions:</b> in addition to permission for this operation, the
   * service performs these actions on your behalf, each only when the request calls
   * for it: <code>sso:CreateApplication</code>,
   * <code>sso:PutApplicationAuthenticationMethod</code>,
   * <code>sso:PutApplicationGrant</code>, and
   * <code>sso:PutApplicationAssignmentConfiguration</code> when the request
   * associates an IAM Identity Center instance; <code>sso:DeleteApplication</code>
   * when it disassociates one; and <code>kms:CreateGrant</code>,
   * <code>kms:DescribeKey</code>, <code>kms:GenerateDataKeyWithoutPlaintext</code>,
   * <code>kms:ReEncryptFrom</code>, <code>kms:ReEncryptTo</code>,
   * <code>kms:Encrypt</code>, and <code>kms:Decrypt</code> when it sets or changes a
   * customer managed KMS key, which re-encrypts the pool's stored credentials under
   * that key.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/UpdateCredentialProviderPool">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateCredentialProviderPoolOutcome UpdateCredentialProviderPool(
      const Model::UpdateCredentialProviderPoolRequest& request) const;

  /**
   * A Callable wrapper for UpdateCredentialProviderPool that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateCredentialProviderPoolRequestT = Model::UpdateCredentialProviderPoolRequest>
  Model::UpdateCredentialProviderPoolOutcomeCallable UpdateCredentialProviderPoolCallable(
      const UpdateCredentialProviderPoolRequestT& request) const {
    return SubmitCallable(&CredentialBrokerControlClient::UpdateCredentialProviderPool, request);
  }

  /**
   * An Async wrapper for UpdateCredentialProviderPool that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateCredentialProviderPoolRequestT = Model::UpdateCredentialProviderPoolRequest>
  void UpdateCredentialProviderPoolAsync(const UpdateCredentialProviderPoolRequestT& request,
                                         const UpdateCredentialProviderPoolResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerControlClient::UpdateCredentialProviderPool, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<CredentialBrokerControlEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<CredentialBrokerControlClient>;
  void init(const CredentialBrokerControlClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, CredentialBrokerControlError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  CredentialBrokerControlClientConfiguration m_clientConfiguration;
  std::shared_ptr<CredentialBrokerControlEndpointProviderBase> m_endpointProvider;
};

}  // namespace CredentialBrokerControl
}  // namespace Aws
