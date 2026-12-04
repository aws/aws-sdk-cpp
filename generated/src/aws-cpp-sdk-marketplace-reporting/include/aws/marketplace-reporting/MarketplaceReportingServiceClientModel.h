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
#include <aws/marketplace-reporting/MarketplaceReportingEndpointProvider.h>
#include <aws/marketplace-reporting/MarketplaceReportingErrors.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in MarketplaceReportingClient header */
#include <aws/marketplace-reporting/model/CreateDataSubscriptionResult.h>
#include <aws/marketplace-reporting/model/DeleteDataSubscriptionResult.h>
#include <aws/marketplace-reporting/model/GetBuyerDashboardResult.h>
#include <aws/marketplace-reporting/model/GetDataSubscriptionResult.h>
#include <aws/marketplace-reporting/model/ListDataSubscriptionsRequest.h>
#include <aws/marketplace-reporting/model/ListDataSubscriptionsResult.h>
#include <aws/marketplace-reporting/model/ListTagsForResourceResult.h>
#include <aws/marketplace-reporting/model/TagResourceResult.h>
#include <aws/marketplace-reporting/model/UntagResourceResult.h>
/* End of service model headers required in MarketplaceReportingClient header */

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

namespace MarketplaceReporting {
using MarketplaceReportingClientConfiguration = Aws::Client::GenericClientConfiguration;
using MarketplaceReportingEndpointProviderBase = Aws::MarketplaceReporting::Endpoint::MarketplaceReportingEndpointProviderBase;
using MarketplaceReportingEndpointProvider = Aws::MarketplaceReporting::Endpoint::MarketplaceReportingEndpointProvider;

namespace Model {
/* Service model forward declarations required in MarketplaceReportingClient header */
class CreateDataSubscriptionRequest;
class DeleteDataSubscriptionRequest;
class GetBuyerDashboardRequest;
class GetDataSubscriptionRequest;
class ListDataSubscriptionsRequest;
class ListTagsForResourceRequest;
class TagResourceRequest;
class UntagResourceRequest;
/* End of service model forward declarations required in MarketplaceReportingClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<CreateDataSubscriptionResult, MarketplaceReportingError> CreateDataSubscriptionOutcome;
typedef Aws::Utils::Outcome<DeleteDataSubscriptionResult, MarketplaceReportingError> DeleteDataSubscriptionOutcome;
typedef Aws::Utils::Outcome<GetBuyerDashboardResult, MarketplaceReportingError> GetBuyerDashboardOutcome;
typedef Aws::Utils::Outcome<GetDataSubscriptionResult, MarketplaceReportingError> GetDataSubscriptionOutcome;
typedef Aws::Utils::Outcome<ListDataSubscriptionsResult, MarketplaceReportingError> ListDataSubscriptionsOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, MarketplaceReportingError> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, MarketplaceReportingError> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, MarketplaceReportingError> UntagResourceOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<CreateDataSubscriptionOutcome> CreateDataSubscriptionOutcomeCallable;
typedef std::future<DeleteDataSubscriptionOutcome> DeleteDataSubscriptionOutcomeCallable;
typedef std::future<GetBuyerDashboardOutcome> GetBuyerDashboardOutcomeCallable;
typedef std::future<GetDataSubscriptionOutcome> GetDataSubscriptionOutcomeCallable;
typedef std::future<ListDataSubscriptionsOutcome> ListDataSubscriptionsOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class MarketplaceReportingClient;

/* Service model async handlers definitions */
typedef std::function<void(const MarketplaceReportingClient*, const Model::CreateDataSubscriptionRequest&,
                           const Model::CreateDataSubscriptionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateDataSubscriptionResponseReceivedHandler;
typedef std::function<void(const MarketplaceReportingClient*, const Model::DeleteDataSubscriptionRequest&,
                           const Model::DeleteDataSubscriptionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteDataSubscriptionResponseReceivedHandler;
typedef std::function<void(const MarketplaceReportingClient*, const Model::GetBuyerDashboardRequest&,
                           const Model::GetBuyerDashboardOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBuyerDashboardResponseReceivedHandler;
typedef std::function<void(const MarketplaceReportingClient*, const Model::GetDataSubscriptionRequest&,
                           const Model::GetDataSubscriptionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDataSubscriptionResponseReceivedHandler;
typedef std::function<void(const MarketplaceReportingClient*, const Model::ListDataSubscriptionsRequest&,
                           const Model::ListDataSubscriptionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDataSubscriptionsResponseReceivedHandler;
typedef std::function<void(const MarketplaceReportingClient*, const Model::ListTagsForResourceRequest&,
                           const Model::ListTagsForResourceOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const MarketplaceReportingClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const MarketplaceReportingClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace MarketplaceReporting
}  // namespace Aws
