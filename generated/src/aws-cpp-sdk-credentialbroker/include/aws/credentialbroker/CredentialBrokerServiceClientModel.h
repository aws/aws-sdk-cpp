/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker/CredentialBrokerEndpointProvider.h>
#include <aws/credentialbroker/CredentialBrokerErrors.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in CredentialBrokerClient header */
#include <aws/credentialbroker/model/CompleteOAuthSessionBindingResult.h>
#include <aws/credentialbroker/model/GetApiKeyResult.h>
#include <aws/credentialbroker/model/GetOAuthTokenResult.h>
#include <aws/credentialbroker/model/StartOAuthSessionResult.h>
/* End of service model headers required in CredentialBrokerClient header */

namespace Aws {
namespace Http {
class HttpClient;
class HttpClientFactory;
}  // namespace Http

namespace Utils {
template <typename R, typename E>
class Outcome;

namespace Threading {
class Executor;
}  // namespace Threading
}  // namespace Utils

namespace Auth {
class AWSCredentials;
class AWSCredentialsProvider;
}  // namespace Auth

namespace Client {
class RetryStrategy;
}  // namespace Client

namespace CredentialBroker {
using CredentialBrokerClientConfiguration = Aws::Client::GenericClientConfiguration;
using CredentialBrokerEndpointProviderBase = Aws::CredentialBroker::Endpoint::CredentialBrokerEndpointProviderBase;
using CredentialBrokerEndpointProvider = Aws::CredentialBroker::Endpoint::CredentialBrokerEndpointProvider;

namespace Model {
/* Service model forward declarations required in CredentialBrokerClient header */
class CompleteOAuthSessionBindingRequest;
class GetApiKeyRequest;
class GetOAuthTokenRequest;
class StartOAuthSessionRequest;
/* End of service model forward declarations required in CredentialBrokerClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<CompleteOAuthSessionBindingResult, CredentialBrokerError> CompleteOAuthSessionBindingOutcome;
typedef Aws::Utils::Outcome<GetApiKeyResult, CredentialBrokerError> GetApiKeyOutcome;
typedef Aws::Utils::Outcome<GetOAuthTokenResult, CredentialBrokerError> GetOAuthTokenOutcome;
typedef Aws::Utils::Outcome<StartOAuthSessionResult, CredentialBrokerError> StartOAuthSessionOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<CompleteOAuthSessionBindingOutcome> CompleteOAuthSessionBindingOutcomeCallable;
typedef std::future<GetApiKeyOutcome> GetApiKeyOutcomeCallable;
typedef std::future<GetOAuthTokenOutcome> GetOAuthTokenOutcomeCallable;
typedef std::future<StartOAuthSessionOutcome> StartOAuthSessionOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class CredentialBrokerClient;

/* Service model async handlers definitions */
typedef std::function<void(const CredentialBrokerClient*, const Model::CompleteOAuthSessionBindingRequest&,
                           const Model::CompleteOAuthSessionBindingOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CompleteOAuthSessionBindingResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerClient*, const Model::GetApiKeyRequest&, const Model::GetApiKeyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetApiKeyResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerClient*, const Model::GetOAuthTokenRequest&, const Model::GetOAuthTokenOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetOAuthTokenResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerClient*, const Model::StartOAuthSessionRequest&, const Model::StartOAuthSessionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartOAuthSessionResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace CredentialBroker
}  // namespace Aws
