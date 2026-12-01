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
#include <aws/credentialbroker-control/CredentialBrokerControlEndpointProvider.h>
#include <aws/credentialbroker-control/CredentialBrokerControlErrors.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in CredentialBrokerControlClient header */
#include <aws/credentialbroker-control/model/CreateCredentialProviderPoolResult.h>
#include <aws/credentialbroker-control/model/CreateCredentialProviderResult.h>
#include <aws/credentialbroker-control/model/DeleteCredentialProviderPoolResult.h>
#include <aws/credentialbroker-control/model/DeleteCredentialProviderResult.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderPoolResult.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderResult.h>
#include <aws/credentialbroker-control/model/ListCredentialProviderPoolsRequest.h>
#include <aws/credentialbroker-control/model/ListCredentialProviderPoolsResult.h>
#include <aws/credentialbroker-control/model/ListCredentialProvidersResult.h>
#include <aws/credentialbroker-control/model/ListTagsForResourceResult.h>
#include <aws/credentialbroker-control/model/TagResourceResult.h>
#include <aws/credentialbroker-control/model/UntagResourceResult.h>
#include <aws/credentialbroker-control/model/UpdateCredentialProviderPoolResult.h>
#include <aws/credentialbroker-control/model/UpdateCredentialProviderResult.h>
/* End of service model headers required in CredentialBrokerControlClient header */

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

namespace CredentialBrokerControl {
using CredentialBrokerControlClientConfiguration = Aws::Client::GenericClientConfiguration;
using CredentialBrokerControlEndpointProviderBase = Aws::CredentialBrokerControl::Endpoint::CredentialBrokerControlEndpointProviderBase;
using CredentialBrokerControlEndpointProvider = Aws::CredentialBrokerControl::Endpoint::CredentialBrokerControlEndpointProvider;

namespace Model {
/* Service model forward declarations required in CredentialBrokerControlClient header */
class CreateCredentialProviderRequest;
class CreateCredentialProviderPoolRequest;
class DeleteCredentialProviderRequest;
class DeleteCredentialProviderPoolRequest;
class GetCredentialProviderRequest;
class GetCredentialProviderPoolRequest;
class ListCredentialProviderPoolsRequest;
class ListCredentialProvidersRequest;
class ListTagsForResourceRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateCredentialProviderRequest;
class UpdateCredentialProviderPoolRequest;
/* End of service model forward declarations required in CredentialBrokerControlClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<CreateCredentialProviderResult, CredentialBrokerControlError> CreateCredentialProviderOutcome;
typedef Aws::Utils::Outcome<CreateCredentialProviderPoolResult, CredentialBrokerControlError> CreateCredentialProviderPoolOutcome;
typedef Aws::Utils::Outcome<DeleteCredentialProviderResult, CredentialBrokerControlError> DeleteCredentialProviderOutcome;
typedef Aws::Utils::Outcome<DeleteCredentialProviderPoolResult, CredentialBrokerControlError> DeleteCredentialProviderPoolOutcome;
typedef Aws::Utils::Outcome<GetCredentialProviderResult, CredentialBrokerControlError> GetCredentialProviderOutcome;
typedef Aws::Utils::Outcome<GetCredentialProviderPoolResult, CredentialBrokerControlError> GetCredentialProviderPoolOutcome;
typedef Aws::Utils::Outcome<ListCredentialProviderPoolsResult, CredentialBrokerControlError> ListCredentialProviderPoolsOutcome;
typedef Aws::Utils::Outcome<ListCredentialProvidersResult, CredentialBrokerControlError> ListCredentialProvidersOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, CredentialBrokerControlError> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, CredentialBrokerControlError> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, CredentialBrokerControlError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateCredentialProviderResult, CredentialBrokerControlError> UpdateCredentialProviderOutcome;
typedef Aws::Utils::Outcome<UpdateCredentialProviderPoolResult, CredentialBrokerControlError> UpdateCredentialProviderPoolOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<CreateCredentialProviderOutcome> CreateCredentialProviderOutcomeCallable;
typedef std::future<CreateCredentialProviderPoolOutcome> CreateCredentialProviderPoolOutcomeCallable;
typedef std::future<DeleteCredentialProviderOutcome> DeleteCredentialProviderOutcomeCallable;
typedef std::future<DeleteCredentialProviderPoolOutcome> DeleteCredentialProviderPoolOutcomeCallable;
typedef std::future<GetCredentialProviderOutcome> GetCredentialProviderOutcomeCallable;
typedef std::future<GetCredentialProviderPoolOutcome> GetCredentialProviderPoolOutcomeCallable;
typedef std::future<ListCredentialProviderPoolsOutcome> ListCredentialProviderPoolsOutcomeCallable;
typedef std::future<ListCredentialProvidersOutcome> ListCredentialProvidersOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateCredentialProviderOutcome> UpdateCredentialProviderOutcomeCallable;
typedef std::future<UpdateCredentialProviderPoolOutcome> UpdateCredentialProviderPoolOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class CredentialBrokerControlClient;

/* Service model async handlers definitions */
typedef std::function<void(const CredentialBrokerControlClient*, const Model::CreateCredentialProviderRequest&,
                           const Model::CreateCredentialProviderOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCredentialProviderResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::CreateCredentialProviderPoolRequest&,
                           const Model::CreateCredentialProviderPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCredentialProviderPoolResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::DeleteCredentialProviderRequest&,
                           const Model::DeleteCredentialProviderOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCredentialProviderResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::DeleteCredentialProviderPoolRequest&,
                           const Model::DeleteCredentialProviderPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCredentialProviderPoolResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::GetCredentialProviderRequest&,
                           const Model::GetCredentialProviderOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCredentialProviderResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::GetCredentialProviderPoolRequest&,
                           const Model::GetCredentialProviderPoolOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCredentialProviderPoolResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::ListCredentialProviderPoolsRequest&,
                           const Model::ListCredentialProviderPoolsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCredentialProviderPoolsResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::ListCredentialProvidersRequest&,
                           const Model::ListCredentialProvidersOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCredentialProvidersResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::ListTagsForResourceRequest&,
                           const Model::ListTagsForResourceOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::UpdateCredentialProviderRequest&,
                           const Model::UpdateCredentialProviderOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateCredentialProviderResponseReceivedHandler;
typedef std::function<void(const CredentialBrokerControlClient*, const Model::UpdateCredentialProviderPoolRequest&,
                           const Model::UpdateCredentialProviderPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateCredentialProviderPoolResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace CredentialBrokerControl
}  // namespace Aws
