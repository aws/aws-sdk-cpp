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
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsEndpointProvider.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsErrors.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in PartnerCentralAnalyticsClient header */
#include <aws/partnercentral-analytics/model/CreateDataSubscriptionResult.h>
#include <aws/partnercentral-analytics/model/DeleteDataSubscriptionResult.h>
#include <aws/partnercentral-analytics/model/GetDataSubscriptionResult.h>
#include <aws/partnercentral-analytics/model/ListDataSubscriptionsResult.h>
#include <aws/partnercentral-analytics/model/ListTagsForResourceResult.h>
#include <aws/partnercentral-analytics/model/TagResourceResult.h>
#include <aws/partnercentral-analytics/model/UntagResourceResult.h>
/* End of service model headers required in PartnerCentralAnalyticsClient header */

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

namespace PartnerCentralAnalytics {
using PartnerCentralAnalyticsClientConfiguration = Aws::Client::GenericClientConfiguration;
using PartnerCentralAnalyticsEndpointProviderBase = Aws::PartnerCentralAnalytics::Endpoint::PartnerCentralAnalyticsEndpointProviderBase;
using PartnerCentralAnalyticsEndpointProvider = Aws::PartnerCentralAnalytics::Endpoint::PartnerCentralAnalyticsEndpointProvider;

namespace Model {
/* Service model forward declarations required in PartnerCentralAnalyticsClient header */
class CreateDataSubscriptionRequest;
class DeleteDataSubscriptionRequest;
class GetDataSubscriptionRequest;
class ListDataSubscriptionsRequest;
class ListTagsForResourceRequest;
class TagResourceRequest;
class UntagResourceRequest;
/* End of service model forward declarations required in PartnerCentralAnalyticsClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<CreateDataSubscriptionResult, PartnerCentralAnalyticsError> CreateDataSubscriptionOutcome;
typedef Aws::Utils::Outcome<DeleteDataSubscriptionResult, PartnerCentralAnalyticsError> DeleteDataSubscriptionOutcome;
typedef Aws::Utils::Outcome<GetDataSubscriptionResult, PartnerCentralAnalyticsError> GetDataSubscriptionOutcome;
typedef Aws::Utils::Outcome<ListDataSubscriptionsResult, PartnerCentralAnalyticsError> ListDataSubscriptionsOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, PartnerCentralAnalyticsError> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, PartnerCentralAnalyticsError> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, PartnerCentralAnalyticsError> UntagResourceOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<CreateDataSubscriptionOutcome> CreateDataSubscriptionOutcomeCallable;
typedef std::future<DeleteDataSubscriptionOutcome> DeleteDataSubscriptionOutcomeCallable;
typedef std::future<GetDataSubscriptionOutcome> GetDataSubscriptionOutcomeCallable;
typedef std::future<ListDataSubscriptionsOutcome> ListDataSubscriptionsOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class PartnerCentralAnalyticsClient;

/* Service model async handlers definitions */
typedef std::function<void(const PartnerCentralAnalyticsClient*, const Model::CreateDataSubscriptionRequest&,
                           const Model::CreateDataSubscriptionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateDataSubscriptionResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAnalyticsClient*, const Model::DeleteDataSubscriptionRequest&,
                           const Model::DeleteDataSubscriptionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteDataSubscriptionResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAnalyticsClient*, const Model::GetDataSubscriptionRequest&,
                           const Model::GetDataSubscriptionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDataSubscriptionResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAnalyticsClient*, const Model::ListDataSubscriptionsRequest&,
                           const Model::ListDataSubscriptionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDataSubscriptionsResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAnalyticsClient*, const Model::ListTagsForResourceRequest&,
                           const Model::ListTagsForResourceOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAnalyticsClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAnalyticsClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
