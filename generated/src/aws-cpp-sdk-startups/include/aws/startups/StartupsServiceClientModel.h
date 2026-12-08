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
#include <aws/startups/StartupsEndpointProvider.h>
#include <aws/startups/StartupsErrors.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in StartupsClient header */
#include <aws/startups/model/GetSpendSummaryRequest.h>
#include <aws/startups/model/GetSpendSummaryResult.h>
/* End of service model headers required in StartupsClient header */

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

namespace Startups {
using StartupsClientConfiguration = Aws::Client::GenericClientConfiguration;
using StartupsEndpointProviderBase = Aws::Startups::Endpoint::StartupsEndpointProviderBase;
using StartupsEndpointProvider = Aws::Startups::Endpoint::StartupsEndpointProvider;

namespace Model {
/* Service model forward declarations required in StartupsClient header */
class GetSpendSummaryRequest;
/* End of service model forward declarations required in StartupsClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<GetSpendSummaryResult, StartupsError> GetSpendSummaryOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<GetSpendSummaryOutcome> GetSpendSummaryOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class StartupsClient;

/* Service model async handlers definitions */
typedef std::function<void(const StartupsClient*, const Model::GetSpendSummaryRequest&, const Model::GetSpendSummaryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSpendSummaryResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace Startups
}  // namespace Aws
