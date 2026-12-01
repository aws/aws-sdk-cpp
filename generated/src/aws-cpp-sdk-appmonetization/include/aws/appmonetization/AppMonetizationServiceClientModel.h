/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/appmonetization/AppMonetizationEndpointProvider.h>
#include <aws/appmonetization/AppMonetizationErrors.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in AppMonetizationClient header */
#include <aws/appmonetization/model/ArchiveMetricResult.h>
#include <aws/appmonetization/model/ArchivePlanResult.h>
#include <aws/appmonetization/model/CancelSubscriptionResult.h>
#include <aws/appmonetization/model/CreateAppPaymentRegistrationResult.h>
#include <aws/appmonetization/model/CreateAppResult.h>
#include <aws/appmonetization/model/CreateBillingPortalSessionResult.h>
#include <aws/appmonetization/model/CreateMetricResult.h>
#include <aws/appmonetization/model/CreateOneTimeCheckoutSessionResult.h>
#include <aws/appmonetization/model/CreateOneTimePriceResult.h>
#include <aws/appmonetization/model/CreatePlanResult.h>
#include <aws/appmonetization/model/CreateSubscriptionCheckoutSessionResult.h>
#include <aws/appmonetization/model/DeleteAppResult.h>
#include <aws/appmonetization/model/DeleteOneTimePriceResult.h>
#include <aws/appmonetization/model/DeleteThirdPartyCostResult.h>
#include <aws/appmonetization/model/GetAppInfraCostSummaryResult.h>
#include <aws/appmonetization/model/GetAppPaymentRegistrationResult.h>
#include <aws/appmonetization/model/GetAppResult.h>
#include <aws/appmonetization/model/GetAppRevenueSummaryResult.h>
#include <aws/appmonetization/model/GetAppSubscriptionSummaryResult.h>
#include <aws/appmonetization/model/GetAppUsageSummaryResult.h>
#include <aws/appmonetization/model/GetEntitlementDecisionResult.h>
#include <aws/appmonetization/model/GetMetricResult.h>
#include <aws/appmonetization/model/GetMetricUsageResult.h>
#include <aws/appmonetization/model/GetOneTimePriceResult.h>
#include <aws/appmonetization/model/GetPlanRecommendationResult.h>
#include <aws/appmonetization/model/GetPlanResult.h>
#include <aws/appmonetization/model/GetSubscriptionHistoryResult.h>
#include <aws/appmonetization/model/GetSubscriptionResult.h>
#include <aws/appmonetization/model/GetThirdPartyCostResult.h>
#include <aws/appmonetization/model/ListAppsRequest.h>
#include <aws/appmonetization/model/ListAppsResult.h>
#include <aws/appmonetization/model/ListMetricsResult.h>
#include <aws/appmonetization/model/ListOneTimePricesResult.h>
#include <aws/appmonetization/model/ListPlansResult.h>
#include <aws/appmonetization/model/ListSubscriptionsResult.h>
#include <aws/appmonetization/model/ListTagsForResourceResult.h>
#include <aws/appmonetization/model/ListThirdPartyCostsResult.h>
#include <aws/appmonetization/model/PublishDraftResult.h>
#include <aws/appmonetization/model/PutAwsServiceEventResult.h>
#include <aws/appmonetization/model/PutCustomChargesResult.h>
#include <aws/appmonetization/model/PutEventResult.h>
#include <aws/appmonetization/model/PutThirdPartyCostResult.h>
#include <aws/appmonetization/model/TagResourceResult.h>
#include <aws/appmonetization/model/UntagResourceResult.h>
#include <aws/appmonetization/model/UpdateAppPaymentRegistrationResult.h>
#include <aws/appmonetization/model/UpdateAppResult.h>
#include <aws/appmonetization/model/UpdateMetricResult.h>
#include <aws/appmonetization/model/UpdateOneTimePriceResult.h>
#include <aws/appmonetization/model/UpdatePlanResult.h>
/* End of service model headers required in AppMonetizationClient header */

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

namespace AppMonetization {
using AppMonetizationClientConfiguration = Aws::Client::GenericClientConfiguration;
using AppMonetizationEndpointProviderBase = Aws::AppMonetization::Endpoint::AppMonetizationEndpointProviderBase;
using AppMonetizationEndpointProvider = Aws::AppMonetization::Endpoint::AppMonetizationEndpointProvider;

namespace Model {
/* Service model forward declarations required in AppMonetizationClient header */
class ArchiveMetricRequest;
class ArchivePlanRequest;
class CancelSubscriptionRequest;
class CreateAppRequest;
class CreateAppPaymentRegistrationRequest;
class CreateBillingPortalSessionRequest;
class CreateMetricRequest;
class CreateOneTimeCheckoutSessionRequest;
class CreateOneTimePriceRequest;
class CreatePlanRequest;
class CreateSubscriptionCheckoutSessionRequest;
class DeleteAppRequest;
class DeleteOneTimePriceRequest;
class DeleteThirdPartyCostRequest;
class GetAppRequest;
class GetAppInfraCostSummaryRequest;
class GetAppPaymentRegistrationRequest;
class GetAppRevenueSummaryRequest;
class GetAppSubscriptionSummaryRequest;
class GetAppUsageSummaryRequest;
class GetEntitlementDecisionRequest;
class GetMetricRequest;
class GetMetricUsageRequest;
class GetOneTimePriceRequest;
class GetPlanRequest;
class GetPlanRecommendationRequest;
class GetSubscriptionRequest;
class GetSubscriptionHistoryRequest;
class GetThirdPartyCostRequest;
class ListAppsRequest;
class ListMetricsRequest;
class ListOneTimePricesRequest;
class ListPlansRequest;
class ListSubscriptionsRequest;
class ListTagsForResourceRequest;
class ListThirdPartyCostsRequest;
class PublishDraftRequest;
class PutAwsServiceEventRequest;
class PutCustomChargesRequest;
class PutEventRequest;
class PutThirdPartyCostRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateAppRequest;
class UpdateAppPaymentRegistrationRequest;
class UpdateMetricRequest;
class UpdateOneTimePriceRequest;
class UpdatePlanRequest;
/* End of service model forward declarations required in AppMonetizationClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<ArchiveMetricResult, AppMonetizationError> ArchiveMetricOutcome;
typedef Aws::Utils::Outcome<ArchivePlanResult, AppMonetizationError> ArchivePlanOutcome;
typedef Aws::Utils::Outcome<CancelSubscriptionResult, AppMonetizationError> CancelSubscriptionOutcome;
typedef Aws::Utils::Outcome<CreateAppResult, AppMonetizationError> CreateAppOutcome;
typedef Aws::Utils::Outcome<CreateAppPaymentRegistrationResult, AppMonetizationError> CreateAppPaymentRegistrationOutcome;
typedef Aws::Utils::Outcome<CreateBillingPortalSessionResult, AppMonetizationError> CreateBillingPortalSessionOutcome;
typedef Aws::Utils::Outcome<CreateMetricResult, AppMonetizationError> CreateMetricOutcome;
typedef Aws::Utils::Outcome<CreateOneTimeCheckoutSessionResult, AppMonetizationError> CreateOneTimeCheckoutSessionOutcome;
typedef Aws::Utils::Outcome<CreateOneTimePriceResult, AppMonetizationError> CreateOneTimePriceOutcome;
typedef Aws::Utils::Outcome<CreatePlanResult, AppMonetizationError> CreatePlanOutcome;
typedef Aws::Utils::Outcome<CreateSubscriptionCheckoutSessionResult, AppMonetizationError> CreateSubscriptionCheckoutSessionOutcome;
typedef Aws::Utils::Outcome<DeleteAppResult, AppMonetizationError> DeleteAppOutcome;
typedef Aws::Utils::Outcome<DeleteOneTimePriceResult, AppMonetizationError> DeleteOneTimePriceOutcome;
typedef Aws::Utils::Outcome<DeleteThirdPartyCostResult, AppMonetizationError> DeleteThirdPartyCostOutcome;
typedef Aws::Utils::Outcome<GetAppResult, AppMonetizationError> GetAppOutcome;
typedef Aws::Utils::Outcome<GetAppInfraCostSummaryResult, AppMonetizationError> GetAppInfraCostSummaryOutcome;
typedef Aws::Utils::Outcome<GetAppPaymentRegistrationResult, AppMonetizationError> GetAppPaymentRegistrationOutcome;
typedef Aws::Utils::Outcome<GetAppRevenueSummaryResult, AppMonetizationError> GetAppRevenueSummaryOutcome;
typedef Aws::Utils::Outcome<GetAppSubscriptionSummaryResult, AppMonetizationError> GetAppSubscriptionSummaryOutcome;
typedef Aws::Utils::Outcome<GetAppUsageSummaryResult, AppMonetizationError> GetAppUsageSummaryOutcome;
typedef Aws::Utils::Outcome<GetEntitlementDecisionResult, AppMonetizationError> GetEntitlementDecisionOutcome;
typedef Aws::Utils::Outcome<GetMetricResult, AppMonetizationError> GetMetricOutcome;
typedef Aws::Utils::Outcome<GetMetricUsageResult, AppMonetizationError> GetMetricUsageOutcome;
typedef Aws::Utils::Outcome<GetOneTimePriceResult, AppMonetizationError> GetOneTimePriceOutcome;
typedef Aws::Utils::Outcome<GetPlanResult, AppMonetizationError> GetPlanOutcome;
typedef Aws::Utils::Outcome<GetPlanRecommendationResult, AppMonetizationError> GetPlanRecommendationOutcome;
typedef Aws::Utils::Outcome<GetSubscriptionResult, AppMonetizationError> GetSubscriptionOutcome;
typedef Aws::Utils::Outcome<GetSubscriptionHistoryResult, AppMonetizationError> GetSubscriptionHistoryOutcome;
typedef Aws::Utils::Outcome<GetThirdPartyCostResult, AppMonetizationError> GetThirdPartyCostOutcome;
typedef Aws::Utils::Outcome<ListAppsResult, AppMonetizationError> ListAppsOutcome;
typedef Aws::Utils::Outcome<ListMetricsResult, AppMonetizationError> ListMetricsOutcome;
typedef Aws::Utils::Outcome<ListOneTimePricesResult, AppMonetizationError> ListOneTimePricesOutcome;
typedef Aws::Utils::Outcome<ListPlansResult, AppMonetizationError> ListPlansOutcome;
typedef Aws::Utils::Outcome<ListSubscriptionsResult, AppMonetizationError> ListSubscriptionsOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, AppMonetizationError> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<ListThirdPartyCostsResult, AppMonetizationError> ListThirdPartyCostsOutcome;
typedef Aws::Utils::Outcome<PublishDraftResult, AppMonetizationError> PublishDraftOutcome;
typedef Aws::Utils::Outcome<PutAwsServiceEventResult, AppMonetizationError> PutAwsServiceEventOutcome;
typedef Aws::Utils::Outcome<PutCustomChargesResult, AppMonetizationError> PutCustomChargesOutcome;
typedef Aws::Utils::Outcome<PutEventResult, AppMonetizationError> PutEventOutcome;
typedef Aws::Utils::Outcome<PutThirdPartyCostResult, AppMonetizationError> PutThirdPartyCostOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, AppMonetizationError> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, AppMonetizationError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateAppResult, AppMonetizationError> UpdateAppOutcome;
typedef Aws::Utils::Outcome<UpdateAppPaymentRegistrationResult, AppMonetizationError> UpdateAppPaymentRegistrationOutcome;
typedef Aws::Utils::Outcome<UpdateMetricResult, AppMonetizationError> UpdateMetricOutcome;
typedef Aws::Utils::Outcome<UpdateOneTimePriceResult, AppMonetizationError> UpdateOneTimePriceOutcome;
typedef Aws::Utils::Outcome<UpdatePlanResult, AppMonetizationError> UpdatePlanOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<ArchiveMetricOutcome> ArchiveMetricOutcomeCallable;
typedef std::future<ArchivePlanOutcome> ArchivePlanOutcomeCallable;
typedef std::future<CancelSubscriptionOutcome> CancelSubscriptionOutcomeCallable;
typedef std::future<CreateAppOutcome> CreateAppOutcomeCallable;
typedef std::future<CreateAppPaymentRegistrationOutcome> CreateAppPaymentRegistrationOutcomeCallable;
typedef std::future<CreateBillingPortalSessionOutcome> CreateBillingPortalSessionOutcomeCallable;
typedef std::future<CreateMetricOutcome> CreateMetricOutcomeCallable;
typedef std::future<CreateOneTimeCheckoutSessionOutcome> CreateOneTimeCheckoutSessionOutcomeCallable;
typedef std::future<CreateOneTimePriceOutcome> CreateOneTimePriceOutcomeCallable;
typedef std::future<CreatePlanOutcome> CreatePlanOutcomeCallable;
typedef std::future<CreateSubscriptionCheckoutSessionOutcome> CreateSubscriptionCheckoutSessionOutcomeCallable;
typedef std::future<DeleteAppOutcome> DeleteAppOutcomeCallable;
typedef std::future<DeleteOneTimePriceOutcome> DeleteOneTimePriceOutcomeCallable;
typedef std::future<DeleteThirdPartyCostOutcome> DeleteThirdPartyCostOutcomeCallable;
typedef std::future<GetAppOutcome> GetAppOutcomeCallable;
typedef std::future<GetAppInfraCostSummaryOutcome> GetAppInfraCostSummaryOutcomeCallable;
typedef std::future<GetAppPaymentRegistrationOutcome> GetAppPaymentRegistrationOutcomeCallable;
typedef std::future<GetAppRevenueSummaryOutcome> GetAppRevenueSummaryOutcomeCallable;
typedef std::future<GetAppSubscriptionSummaryOutcome> GetAppSubscriptionSummaryOutcomeCallable;
typedef std::future<GetAppUsageSummaryOutcome> GetAppUsageSummaryOutcomeCallable;
typedef std::future<GetEntitlementDecisionOutcome> GetEntitlementDecisionOutcomeCallable;
typedef std::future<GetMetricOutcome> GetMetricOutcomeCallable;
typedef std::future<GetMetricUsageOutcome> GetMetricUsageOutcomeCallable;
typedef std::future<GetOneTimePriceOutcome> GetOneTimePriceOutcomeCallable;
typedef std::future<GetPlanOutcome> GetPlanOutcomeCallable;
typedef std::future<GetPlanRecommendationOutcome> GetPlanRecommendationOutcomeCallable;
typedef std::future<GetSubscriptionOutcome> GetSubscriptionOutcomeCallable;
typedef std::future<GetSubscriptionHistoryOutcome> GetSubscriptionHistoryOutcomeCallable;
typedef std::future<GetThirdPartyCostOutcome> GetThirdPartyCostOutcomeCallable;
typedef std::future<ListAppsOutcome> ListAppsOutcomeCallable;
typedef std::future<ListMetricsOutcome> ListMetricsOutcomeCallable;
typedef std::future<ListOneTimePricesOutcome> ListOneTimePricesOutcomeCallable;
typedef std::future<ListPlansOutcome> ListPlansOutcomeCallable;
typedef std::future<ListSubscriptionsOutcome> ListSubscriptionsOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<ListThirdPartyCostsOutcome> ListThirdPartyCostsOutcomeCallable;
typedef std::future<PublishDraftOutcome> PublishDraftOutcomeCallable;
typedef std::future<PutAwsServiceEventOutcome> PutAwsServiceEventOutcomeCallable;
typedef std::future<PutCustomChargesOutcome> PutCustomChargesOutcomeCallable;
typedef std::future<PutEventOutcome> PutEventOutcomeCallable;
typedef std::future<PutThirdPartyCostOutcome> PutThirdPartyCostOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateAppOutcome> UpdateAppOutcomeCallable;
typedef std::future<UpdateAppPaymentRegistrationOutcome> UpdateAppPaymentRegistrationOutcomeCallable;
typedef std::future<UpdateMetricOutcome> UpdateMetricOutcomeCallable;
typedef std::future<UpdateOneTimePriceOutcome> UpdateOneTimePriceOutcomeCallable;
typedef std::future<UpdatePlanOutcome> UpdatePlanOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class AppMonetizationClient;

/* Service model async handlers definitions */
typedef std::function<void(const AppMonetizationClient*, const Model::ArchiveMetricRequest&, const Model::ArchiveMetricOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ArchiveMetricResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::ArchivePlanRequest&, const Model::ArchivePlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ArchivePlanResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::CancelSubscriptionRequest&, const Model::CancelSubscriptionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelSubscriptionResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::CreateAppRequest&, const Model::CreateAppOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateAppResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::CreateAppPaymentRegistrationRequest&,
                           const Model::CreateAppPaymentRegistrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateAppPaymentRegistrationResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::CreateBillingPortalSessionRequest&,
                           const Model::CreateBillingPortalSessionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateBillingPortalSessionResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::CreateMetricRequest&, const Model::CreateMetricOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateMetricResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::CreateOneTimeCheckoutSessionRequest&,
                           const Model::CreateOneTimeCheckoutSessionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateOneTimeCheckoutSessionResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::CreateOneTimePriceRequest&, const Model::CreateOneTimePriceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateOneTimePriceResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::CreatePlanRequest&, const Model::CreatePlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreatePlanResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::CreateSubscriptionCheckoutSessionRequest&,
                           const Model::CreateSubscriptionCheckoutSessionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSubscriptionCheckoutSessionResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::DeleteAppRequest&, const Model::DeleteAppOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteAppResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::DeleteOneTimePriceRequest&, const Model::DeleteOneTimePriceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteOneTimePriceResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::DeleteThirdPartyCostRequest&,
                           const Model::DeleteThirdPartyCostOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteThirdPartyCostResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetAppRequest&, const Model::GetAppOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAppResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetAppInfraCostSummaryRequest&,
                           const Model::GetAppInfraCostSummaryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAppInfraCostSummaryResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetAppPaymentRegistrationRequest&,
                           const Model::GetAppPaymentRegistrationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAppPaymentRegistrationResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetAppRevenueSummaryRequest&,
                           const Model::GetAppRevenueSummaryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAppRevenueSummaryResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetAppSubscriptionSummaryRequest&,
                           const Model::GetAppSubscriptionSummaryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAppSubscriptionSummaryResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetAppUsageSummaryRequest&, const Model::GetAppUsageSummaryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAppUsageSummaryResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetEntitlementDecisionRequest&,
                           const Model::GetEntitlementDecisionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetEntitlementDecisionResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetMetricRequest&, const Model::GetMetricOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetMetricResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetMetricUsageRequest&, const Model::GetMetricUsageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetMetricUsageResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetOneTimePriceRequest&, const Model::GetOneTimePriceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetOneTimePriceResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetPlanRequest&, const Model::GetPlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPlanResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetPlanRecommendationRequest&,
                           const Model::GetPlanRecommendationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPlanRecommendationResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetSubscriptionRequest&, const Model::GetSubscriptionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSubscriptionResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetSubscriptionHistoryRequest&,
                           const Model::GetSubscriptionHistoryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSubscriptionHistoryResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::GetThirdPartyCostRequest&, const Model::GetThirdPartyCostOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetThirdPartyCostResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::ListAppsRequest&, const Model::ListAppsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAppsResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::ListMetricsRequest&, const Model::ListMetricsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListMetricsResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::ListOneTimePricesRequest&, const Model::ListOneTimePricesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListOneTimePricesResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::ListPlansRequest&, const Model::ListPlansOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPlansResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::ListSubscriptionsRequest&, const Model::ListSubscriptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListSubscriptionsResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::ListTagsForResourceRequest&, const Model::ListTagsForResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::ListThirdPartyCostsRequest&, const Model::ListThirdPartyCostsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListThirdPartyCostsResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::PublishDraftRequest&, const Model::PublishDraftOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PublishDraftResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::PutAwsServiceEventRequest&, const Model::PutAwsServiceEventOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutAwsServiceEventResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::PutCustomChargesRequest&, const Model::PutCustomChargesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutCustomChargesResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::PutEventRequest&, const Model::PutEventOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutEventResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::PutThirdPartyCostRequest&, const Model::PutThirdPartyCostOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutThirdPartyCostResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::UpdateAppRequest&, const Model::UpdateAppOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateAppResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::UpdateAppPaymentRegistrationRequest&,
                           const Model::UpdateAppPaymentRegistrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateAppPaymentRegistrationResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::UpdateMetricRequest&, const Model::UpdateMetricOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateMetricResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::UpdateOneTimePriceRequest&, const Model::UpdateOneTimePriceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateOneTimePriceResponseReceivedHandler;
typedef std::function<void(const AppMonetizationClient*, const Model::UpdatePlanRequest&, const Model::UpdatePlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdatePlanResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace AppMonetization
}  // namespace Aws
