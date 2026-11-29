/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker/CredentialBrokerPaginationBase.h>
#include <aws/credentialbroker/CredentialBrokerServiceClientModel.h>
#include <aws/credentialbroker/CredentialBrokerWaiter.h>
#include <aws/credentialbroker/CredentialBroker_EXPORTS.h>

namespace Aws {
namespace CredentialBroker {
/**
 * <p><fullname>AWS IAM CredentialBroker</fullname> <p>AWS IAM CredentialBroker
 * manages credentials that your workloads use to call non-AWS parties. A workload
 * presents its AWS IAM credentials, and the broker returns a credential obtained
 * from the third party — exchanging and refreshing it against the authorization
 * server on the workload's behalf — so the workload never holds the third party's
 * long-lived secrets. Credential providers are configured with the AWS IAM
 * CredentialBroker Control API. The operations here retrieve credentials from a
 * provider that already exists.</p></p>
 */
class AWS_CREDENTIALBROKER_API CredentialBrokerClient : public Aws::Client::AWSJsonClient,
                                                        public Aws::Client::ClientWithAsyncTemplateMethods<CredentialBrokerClient>,
                                                        public CredentialBrokerPaginationBase<CredentialBrokerClient>,
                                                        public CredentialBrokerWaiter<CredentialBrokerClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef CredentialBrokerClientConfiguration ClientConfigurationType;
  typedef CredentialBrokerEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CredentialBrokerClient(const Aws::CredentialBroker::CredentialBrokerClientConfiguration& clientConfiguration =
                             Aws::CredentialBroker::CredentialBrokerClientConfiguration(),
                         std::shared_ptr<CredentialBrokerEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CredentialBrokerClient(const Aws::Auth::AWSCredentials& credentials,
                         std::shared_ptr<CredentialBrokerEndpointProviderBase> endpointProvider = nullptr,
                         const Aws::CredentialBroker::CredentialBrokerClientConfiguration& clientConfiguration =
                             Aws::CredentialBroker::CredentialBrokerClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CredentialBrokerClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                         std::shared_ptr<CredentialBrokerEndpointProviderBase> endpointProvider = nullptr,
                         const Aws::CredentialBroker::CredentialBrokerClientConfiguration& clientConfiguration =
                             Aws::CredentialBroker::CredentialBrokerClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CredentialBrokerClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CredentialBrokerClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CredentialBrokerClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                         const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~CredentialBrokerClient();

  /**
   * <p>Completes a consent session. Call this from the handler at your
   * session-binding URL, over a session carrying the same end-user identity that
   * started the flow. On a match the broker obtains the token and holds it for later
   * retrieval. On a mismatch it fails with AccessDeniedException and reason
   * SESSION_BINDING_IDENTITY_MISMATCH, and no token is kept.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-2026-07-01/CompleteOAuthSessionBinding">AWS
   * API Reference</a></p>
   */
  virtual Model::CompleteOAuthSessionBindingOutcome CompleteOAuthSessionBinding(
      const Model::CompleteOAuthSessionBindingRequest& request) const;

  /**
   * A Callable wrapper for CompleteOAuthSessionBinding that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CompleteOAuthSessionBindingRequestT = Model::CompleteOAuthSessionBindingRequest>
  Model::CompleteOAuthSessionBindingOutcomeCallable CompleteOAuthSessionBindingCallable(
      const CompleteOAuthSessionBindingRequestT& request) const {
    return SubmitCallable(&CredentialBrokerClient::CompleteOAuthSessionBinding, request);
  }

  /**
   * An Async wrapper for CompleteOAuthSessionBinding that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CompleteOAuthSessionBindingRequestT = Model::CompleteOAuthSessionBindingRequest>
  void CompleteOAuthSessionBindingAsync(const CompleteOAuthSessionBindingRequestT& request,
                                        const CompleteOAuthSessionBindingResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerClient::CompleteOAuthSessionBinding, request, handler, context);
  }

  /**
   * <p>Retrieves the API key held by an API key credential provider. The broker
   * reads the key from the AWS Secrets Manager secret the provider was configured
   * with and returns it, so your workload does not need its own access to that
   * secret.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-2026-07-01/GetApiKey">AWS
   * API Reference</a></p>
   */
  virtual Model::GetApiKeyOutcome GetApiKey(const Model::GetApiKeyRequest& request) const;

  /**
   * A Callable wrapper for GetApiKey that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetApiKeyRequestT = Model::GetApiKeyRequest>
  Model::GetApiKeyOutcomeCallable GetApiKeyCallable(const GetApiKeyRequestT& request) const {
    return SubmitCallable(&CredentialBrokerClient::GetApiKey, request);
  }

  /**
   * An Async wrapper for GetApiKey that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetApiKeyRequestT = Model::GetApiKeyRequest>
  void GetApiKeyAsync(const GetApiKeyRequestT& request, const GetApiKeyResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerClient::GetApiKey, request, handler, context);
  }

  /**
   * <p>Retrieves an OAuth access token from a credential provider. The broker
   * authenticates to the provider's authorization server with the client credentials
   * configured on the provider, obtains a token, and returns it — so your workload
   * never handles the provider's client secret.</p> <p>The broker caches the access
   * token it obtains until that token expires, or for up to one hour when the
   * token's own lifetime is longer than an hour. A call made while a cached token is
   * still valid returns that token instead of requesting a new one; set
   * <code>forceAuthentication</code> to bypass the cache and force a fresh request
   * to the authorization server.</p> <p>The grant type you name must be one the
   * provider allows. CLIENT_CREDENTIALS returns a token representing the workload
   * itself; TOKEN_EXCHANGE returns a token that preserves the identity of the caller
   * the workload is acting for; AUTHORIZATION_CODE returns a token representing an
   * end user who granted consent, and requires a consent session that user has
   * already completed, named in <code>sessionUri</code>; JWT_AUTHORIZATION_GRANT
   * presents a signed JWT as the grant, so no client secret is sent on the token
   * request. Of the supported vendors, only Microsoft Entra ID accepts this grant
   * today: Entra implements on-behalf-of delegation with the RFC 7523 JWT bearer
   * grant (<code>urn:ietf:params:oauth:grant-type:jwt-bearer</code>), where other
   * authorization servers use RFC 8693 token exchange.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-2026-07-01/GetOAuthToken">AWS
   * API Reference</a></p>
   */
  virtual Model::GetOAuthTokenOutcome GetOAuthToken(const Model::GetOAuthTokenRequest& request) const;

  /**
   * A Callable wrapper for GetOAuthToken that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetOAuthTokenRequestT = Model::GetOAuthTokenRequest>
  Model::GetOAuthTokenOutcomeCallable GetOAuthTokenCallable(const GetOAuthTokenRequestT& request) const {
    return SubmitCallable(&CredentialBrokerClient::GetOAuthToken, request);
  }

  /**
   * An Async wrapper for GetOAuthToken that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetOAuthTokenRequestT = Model::GetOAuthTokenRequest>
  void GetOAuthTokenAsync(const GetOAuthTokenRequestT& request, const GetOAuthTokenResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerClient::GetOAuthToken, request, handler, context);
  }

  /**
   * <p>Starts a consent session so an end user can authorize the broker to obtain
   * tokens on their behalf. Returns a URL to send the user's browser to, and a
   * handle identifying the session.</p> <p>Call this when GetOAuthToken returns no
   * token for a provider that requires user consent. When a valid token is already
   * available, this returns it directly and no consent is needed.</p> <p>The
   * operation is not idempotent and takes no idempotency token: it is an OAuth
   * consent-flow step rather than durable resource creation. A replayed session is
   * rejected by <code>CompleteOAuthSessionBinding</code> with
   * <code>SESSION_STATE_CONFLICT</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-2026-07-01/StartOAuthSession">AWS
   * API Reference</a></p>
   */
  virtual Model::StartOAuthSessionOutcome StartOAuthSession(const Model::StartOAuthSessionRequest& request) const;

  /**
   * A Callable wrapper for StartOAuthSession that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartOAuthSessionRequestT = Model::StartOAuthSessionRequest>
  Model::StartOAuthSessionOutcomeCallable StartOAuthSessionCallable(const StartOAuthSessionRequestT& request) const {
    return SubmitCallable(&CredentialBrokerClient::StartOAuthSession, request);
  }

  /**
   * An Async wrapper for StartOAuthSession that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename StartOAuthSessionRequestT = Model::StartOAuthSessionRequest>
  void StartOAuthSessionAsync(const StartOAuthSessionRequestT& request, const StartOAuthSessionResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CredentialBrokerClient::StartOAuthSession, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<CredentialBrokerEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<CredentialBrokerClient>;
  void init(const CredentialBrokerClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, CredentialBrokerError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  CredentialBrokerClientConfiguration m_clientConfiguration;
  std::shared_ptr<CredentialBrokerEndpointProviderBase> m_endpointProvider;
};

}  // namespace CredentialBroker
}  // namespace Aws
