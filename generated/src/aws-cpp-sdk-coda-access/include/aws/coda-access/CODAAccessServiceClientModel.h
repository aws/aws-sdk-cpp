/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/coda-access/CODAAccessEndpointProvider.h>
#include <aws/coda-access/CODAAccessErrors.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in CODAAccessClient header */
#include <aws/coda-access/model/IssueGrantContextResult.h>
/* End of service model headers required in CODAAccessClient header */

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

namespace CODAAccess {
using CODAAccessClientConfiguration = Aws::Client::GenericClientConfiguration;
using CODAAccessEndpointProviderBase = Aws::CODAAccess::Endpoint::CODAAccessEndpointProviderBase;
using CODAAccessEndpointProvider = Aws::CODAAccess::Endpoint::CODAAccessEndpointProvider;

namespace Model {
/* Service model forward declarations required in CODAAccessClient header */
class IssueGrantContextRequest;
/* End of service model forward declarations required in CODAAccessClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<IssueGrantContextResult, CODAAccessError> IssueGrantContextOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<IssueGrantContextOutcome> IssueGrantContextOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class CODAAccessClient;

/* Service model async handlers definitions */
typedef std::function<void(const CODAAccessClient*, const Model::IssueGrantContextRequest&, const Model::IssueGrantContextOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    IssueGrantContextResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace CODAAccess
}  // namespace Aws
