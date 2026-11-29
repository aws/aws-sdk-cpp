/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationPaginationBase.h>
#include <aws/appmonetization/AppMonetizationServiceClientModel.h>
#include <aws/appmonetization/AppMonetizationWaiter.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

namespace Aws {
namespace AppMonetization {
/**
 * <p>AWS App Monetization is a billing and entitlement service for applications
 * that you build on AWS. You define pricing plans and usage metrics for an app,
 * record usage as it occurs, and check whether a user is entitled to a feature.
 * Your users subscribe, pay, and manage their billing through hosted pages that
 * AWS App Monetization provides. The service also reports subscription, usage,
 * revenue, and AWS infrastructure cost analytics for each app.</p>
 */
class AWS_APPMONETIZATION_API AppMonetizationClient : public Aws::Client::AWSJsonClient,
                                                      public Aws::Client::ClientWithAsyncTemplateMethods<AppMonetizationClient>,
                                                      public AppMonetizationPaginationBase<AppMonetizationClient>,
                                                      public AppMonetizationWaiter<AppMonetizationClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef AppMonetizationClientConfiguration ClientConfigurationType;
  typedef AppMonetizationEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  AppMonetizationClient(const Aws::AppMonetization::AppMonetizationClientConfiguration& clientConfiguration =
                            Aws::AppMonetization::AppMonetizationClientConfiguration(),
                        std::shared_ptr<AppMonetizationEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  AppMonetizationClient(const Aws::Auth::AWSCredentials& credentials,
                        std::shared_ptr<AppMonetizationEndpointProviderBase> endpointProvider = nullptr,
                        const Aws::AppMonetization::AppMonetizationClientConfiguration& clientConfiguration =
                            Aws::AppMonetization::AppMonetizationClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  AppMonetizationClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                        std::shared_ptr<AppMonetizationEndpointProviderBase> endpointProvider = nullptr,
                        const Aws::AppMonetization::AppMonetizationClientConfiguration& clientConfiguration =
                            Aws::AppMonetization::AppMonetizationClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  AppMonetizationClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  AppMonetizationClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  AppMonetizationClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                        const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~AppMonetizationClient();

  /**
   * <p>Archives a metric, removing its definition from the app's draft
   * configuration. The removal takes effect on the next call to PublishDraft.
   * Already-recorded usage events and usage history are retained; archiving only
   * stops the metric from aggregating further usage. Any plan quota or usage pack
   * keyed to the metric is removed with it. If the metric was published, its metric
   * ID and display name are permanently retired and cannot be reused.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ArchiveMetric">AWS
   * API Reference</a></p>
   */
  virtual Model::ArchiveMetricOutcome ArchiveMetric(const Model::ArchiveMetricRequest& request) const;

  /**
   * A Callable wrapper for ArchiveMetric that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ArchiveMetricRequestT = Model::ArchiveMetricRequest>
  Model::ArchiveMetricOutcomeCallable ArchiveMetricCallable(const ArchiveMetricRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::ArchiveMetric, request);
  }

  /**
   * An Async wrapper for ArchiveMetric that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ArchiveMetricRequestT = Model::ArchiveMetricRequest>
  void ArchiveMetricAsync(const ArchiveMetricRequestT& request, const ArchiveMetricResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::ArchiveMetric, request, handler, context);
  }

  /**
   * <p>Archives a plan, removing it from the app's draft configuration so that it
   * can no longer be subscribed to. The removal takes effect on the next call to
   * PublishDraft. Existing subscriptions to the plan are unaffected, and the plan's
   * display name is freed for reuse. The plan's included quotas are removed with
   * it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ArchivePlan">AWS
   * API Reference</a></p>
   */
  virtual Model::ArchivePlanOutcome ArchivePlan(const Model::ArchivePlanRequest& request) const;

  /**
   * A Callable wrapper for ArchivePlan that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ArchivePlanRequestT = Model::ArchivePlanRequest>
  Model::ArchivePlanOutcomeCallable ArchivePlanCallable(const ArchivePlanRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::ArchivePlan, request);
  }

  /**
   * An Async wrapper for ArchivePlan that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ArchivePlanRequestT = Model::ArchivePlanRequest>
  void ArchivePlanAsync(const ArchivePlanRequestT& request, const ArchivePlanResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::ArchivePlan, request, handler, context);
  }

  /**
   * <p>Cancels a user's subscription at the end of the current billing
   * period.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CancelSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelSubscriptionOutcome CancelSubscription(const Model::CancelSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for CancelSubscription that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CancelSubscriptionRequestT = Model::CancelSubscriptionRequest>
  Model::CancelSubscriptionOutcomeCallable CancelSubscriptionCallable(const CancelSubscriptionRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::CancelSubscription, request);
  }

  /**
   * An Async wrapper for CancelSubscription that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CancelSubscriptionRequestT = Model::CancelSubscriptionRequest>
  void CancelSubscriptionAsync(const CancelSubscriptionRequestT& request, const CancelSubscriptionResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::CancelSubscription, request, handler, context);
  }

  /**
   * <p>Creates an app. AWS App Monetization assigns a unique app identifier. This
   * operation is idempotent: a repeated request with the same clientToken returns
   * the app created by the original request.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateApp">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAppOutcome CreateApp(const Model::CreateAppRequest& request) const;

  /**
   * A Callable wrapper for CreateApp that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateAppRequestT = Model::CreateAppRequest>
  Model::CreateAppOutcomeCallable CreateAppCallable(const CreateAppRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::CreateApp, request);
  }

  /**
   * An Async wrapper for CreateApp that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateAppRequestT = Model::CreateAppRequest>
  void CreateAppAsync(const CreateAppRequestT& request, const CreateAppResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::CreateApp, request, handler, context);
  }

  /**
   * <p>Creates a hosted URL that an app owner uses to register payment and tax
   * details.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateAppPaymentRegistration">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAppPaymentRegistrationOutcome CreateAppPaymentRegistration(
      const Model::CreateAppPaymentRegistrationRequest& request) const;

  /**
   * A Callable wrapper for CreateAppPaymentRegistration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateAppPaymentRegistrationRequestT = Model::CreateAppPaymentRegistrationRequest>
  Model::CreateAppPaymentRegistrationOutcomeCallable CreateAppPaymentRegistrationCallable(
      const CreateAppPaymentRegistrationRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::CreateAppPaymentRegistration, request);
  }

  /**
   * An Async wrapper for CreateAppPaymentRegistration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateAppPaymentRegistrationRequestT = Model::CreateAppPaymentRegistrationRequest>
  void CreateAppPaymentRegistrationAsync(const CreateAppPaymentRegistrationRequestT& request,
                                         const CreateAppPaymentRegistrationResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::CreateAppPaymentRegistration, request, handler, context);
  }

  /**
   * <p>Opens the AWS App Monetization hosted customer billing portal for a user.
   * This operation returns the billing portal URL that your application redirects
   * the user's browser to. No state is persisted.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateBillingPortalSession">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateBillingPortalSessionOutcome CreateBillingPortalSession(
      const Model::CreateBillingPortalSessionRequest& request) const;

  /**
   * A Callable wrapper for CreateBillingPortalSession that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateBillingPortalSessionRequestT = Model::CreateBillingPortalSessionRequest>
  Model::CreateBillingPortalSessionOutcomeCallable CreateBillingPortalSessionCallable(
      const CreateBillingPortalSessionRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::CreateBillingPortalSession, request);
  }

  /**
   * An Async wrapper for CreateBillingPortalSession that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateBillingPortalSessionRequestT = Model::CreateBillingPortalSessionRequest>
  void CreateBillingPortalSessionAsync(const CreateBillingPortalSessionRequestT& request,
                                       const CreateBillingPortalSessionResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::CreateBillingPortalSession, request, handler, context);
  }

  /**
   * <p>Creates a usage metric definition for an app. A metric beyond the Metrics per
   * app quota is refused with ServiceQuotaExceededException.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateMetric">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateMetricOutcome CreateMetric(const Model::CreateMetricRequest& request) const;

  /**
   * A Callable wrapper for CreateMetric that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateMetricRequestT = Model::CreateMetricRequest>
  Model::CreateMetricOutcomeCallable CreateMetricCallable(const CreateMetricRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::CreateMetric, request);
  }

  /**
   * An Async wrapper for CreateMetric that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateMetricRequestT = Model::CreateMetricRequest>
  void CreateMetricAsync(const CreateMetricRequestT& request, const CreateMetricResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::CreateMetric, request, handler, context);
  }

  /**
   * <p>Creates a checkout session for a one-time purchase of usage packs or add-ons
   * against the user's current subscription, or against the app when the user has no
   * subscription. A one-time purchase always requires payment, so the response
   * returns a checkout URL and a checkout session identifier. To subscribe a user to
   * a plan or change the user's plan, use
   * CreateSubscriptionCheckoutSession.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateOneTimeCheckoutSession">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateOneTimeCheckoutSessionOutcome CreateOneTimeCheckoutSession(
      const Model::CreateOneTimeCheckoutSessionRequest& request) const;

  /**
   * A Callable wrapper for CreateOneTimeCheckoutSession that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateOneTimeCheckoutSessionRequestT = Model::CreateOneTimeCheckoutSessionRequest>
  Model::CreateOneTimeCheckoutSessionOutcomeCallable CreateOneTimeCheckoutSessionCallable(
      const CreateOneTimeCheckoutSessionRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::CreateOneTimeCheckoutSession, request);
  }

  /**
   * An Async wrapper for CreateOneTimeCheckoutSession that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateOneTimeCheckoutSessionRequestT = Model::CreateOneTimeCheckoutSessionRequest>
  void CreateOneTimeCheckoutSessionAsync(const CreateOneTimeCheckoutSessionRequestT& request,
                                         const CreateOneTimeCheckoutSessionResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::CreateOneTimeCheckoutSession, request, handler, context);
  }

  /**
   * <p>Creates a one-time price for an app. The one-time price exists on the draft
   * (DRAFT) offering until published.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateOneTimePrice">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateOneTimePriceOutcome CreateOneTimePrice(const Model::CreateOneTimePriceRequest& request) const;

  /**
   * A Callable wrapper for CreateOneTimePrice that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateOneTimePriceRequestT = Model::CreateOneTimePriceRequest>
  Model::CreateOneTimePriceOutcomeCallable CreateOneTimePriceCallable(const CreateOneTimePriceRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::CreateOneTimePrice, request);
  }

  /**
   * An Async wrapper for CreateOneTimePrice that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateOneTimePriceRequestT = Model::CreateOneTimePriceRequest>
  void CreateOneTimePriceAsync(const CreateOneTimePriceRequestT& request, const CreateOneTimePriceResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::CreateOneTimePrice, request, handler, context);
  }

  /**
   * <p>Creates a pricing plan for an app. The plan's identifier is not supplied in
   * the request; AWS App Monetization mints a server-generated planId and returns it
   * on the created plan. The new plan exists on the draft (DRAFT) offering until it
   * is published with PublishDraft.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreatePlan">AWS
   * API Reference</a></p>
   */
  virtual Model::CreatePlanOutcome CreatePlan(const Model::CreatePlanRequest& request) const;

  /**
   * A Callable wrapper for CreatePlan that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreatePlanRequestT = Model::CreatePlanRequest>
  Model::CreatePlanOutcomeCallable CreatePlanCallable(const CreatePlanRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::CreatePlan, request);
  }

  /**
   * An Async wrapper for CreatePlan that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreatePlanRequestT = Model::CreatePlanRequest>
  void CreatePlanAsync(const CreatePlanRequestT& request, const CreatePlanResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::CreatePlan, request, handler, context);
  }

  /**
   * <p>Subscribes a user to a plan or changes the user's current plan. The response
   * returns exactly one outcome: payment is required (a checkout URL is returned),
   * payment is not required (an effective date is returned), or, when no plan
   * identifier is provided, plan selection is required (the hosted pricing page URL
   * is returned). To make a one-time purchase of usage packs or add-ons, use
   * CreateOneTimeCheckoutSession.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateSubscriptionCheckoutSession">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateSubscriptionCheckoutSessionOutcome CreateSubscriptionCheckoutSession(
      const Model::CreateSubscriptionCheckoutSessionRequest& request) const;

  /**
   * A Callable wrapper for CreateSubscriptionCheckoutSession that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename CreateSubscriptionCheckoutSessionRequestT = Model::CreateSubscriptionCheckoutSessionRequest>
  Model::CreateSubscriptionCheckoutSessionOutcomeCallable CreateSubscriptionCheckoutSessionCallable(
      const CreateSubscriptionCheckoutSessionRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::CreateSubscriptionCheckoutSession, request);
  }

  /**
   * An Async wrapper for CreateSubscriptionCheckoutSession that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename CreateSubscriptionCheckoutSessionRequestT = Model::CreateSubscriptionCheckoutSessionRequest>
  void CreateSubscriptionCheckoutSessionAsync(const CreateSubscriptionCheckoutSessionRequestT& request,
                                              const CreateSubscriptionCheckoutSessionResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::CreateSubscriptionCheckoutSession, request, handler, context);
  }

  /**
   * <p>Deletes an app. If the app's published offering still has plans or metrics,
   * the request fails with a <code>ConflictException</code>. Deleting an app that no
   * longer exists returns a <code>ResourceNotFoundException</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/DeleteApp">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAppOutcome DeleteApp(const Model::DeleteAppRequest& request) const;

  /**
   * A Callable wrapper for DeleteApp that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteAppRequestT = Model::DeleteAppRequest>
  Model::DeleteAppOutcomeCallable DeleteAppCallable(const DeleteAppRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::DeleteApp, request);
  }

  /**
   * An Async wrapper for DeleteApp that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteAppRequestT = Model::DeleteAppRequest>
  void DeleteAppAsync(const DeleteAppRequestT& request, const DeleteAppResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::DeleteApp, request, handler, context);
  }

  /**
   * <p>Deletes a one-time price from an app. This operation is
   * idempotent.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/DeleteOneTimePrice">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteOneTimePriceOutcome DeleteOneTimePrice(const Model::DeleteOneTimePriceRequest& request) const;

  /**
   * A Callable wrapper for DeleteOneTimePrice that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteOneTimePriceRequestT = Model::DeleteOneTimePriceRequest>
  Model::DeleteOneTimePriceOutcomeCallable DeleteOneTimePriceCallable(const DeleteOneTimePriceRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::DeleteOneTimePrice, request);
  }

  /**
   * An Async wrapper for DeleteOneTimePrice that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteOneTimePriceRequestT = Model::DeleteOneTimePriceRequest>
  void DeleteOneTimePriceAsync(const DeleteOneTimePriceRequestT& request, const DeleteOneTimePriceResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::DeleteOneTimePrice, request, handler, context);
  }

  /**
   * <p>Removes a third-party cost. This operation is idempotent: removing a cost
   * that is already absent still succeeds. A missing or unauthorized parent app
   * returns a ResourceNotFoundException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/DeleteThirdPartyCost">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteThirdPartyCostOutcome DeleteThirdPartyCost(const Model::DeleteThirdPartyCostRequest& request) const;

  /**
   * A Callable wrapper for DeleteThirdPartyCost that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteThirdPartyCostRequestT = Model::DeleteThirdPartyCostRequest>
  Model::DeleteThirdPartyCostOutcomeCallable DeleteThirdPartyCostCallable(const DeleteThirdPartyCostRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::DeleteThirdPartyCost, request);
  }

  /**
   * An Async wrapper for DeleteThirdPartyCost that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteThirdPartyCostRequestT = Model::DeleteThirdPartyCostRequest>
  void DeleteThirdPartyCostAsync(const DeleteThirdPartyCostRequestT& request, const DeleteThirdPartyCostResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::DeleteThirdPartyCost, request, handler, context);
  }

  /**
   * <p>Returns the details of an app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetApp">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAppOutcome GetApp(const Model::GetAppRequest& request) const;

  /**
   * A Callable wrapper for GetApp that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetAppRequestT = Model::GetAppRequest>
  Model::GetAppOutcomeCallable GetAppCallable(const GetAppRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetApp, request);
  }

  /**
   * An Async wrapper for GetApp that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetAppRequestT = Model::GetAppRequest>
  void GetAppAsync(const GetAppRequestT& request, const GetAppResponseReceivedHandler& handler,
                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetApp, request, handler, context);
  }

  /**
   * <p>Returns infrastructure cost for an app, grouped by service (the default),
   * user, or time. To use this operation, you must also have permission for
   * ce:GetCostAndUsage on your primary billing view.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetAppInfraCostSummary">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAppInfraCostSummaryOutcome GetAppInfraCostSummary(const Model::GetAppInfraCostSummaryRequest& request) const;

  /**
   * A Callable wrapper for GetAppInfraCostSummary that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAppInfraCostSummaryRequestT = Model::GetAppInfraCostSummaryRequest>
  Model::GetAppInfraCostSummaryOutcomeCallable GetAppInfraCostSummaryCallable(const GetAppInfraCostSummaryRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetAppInfraCostSummary, request);
  }

  /**
   * An Async wrapper for GetAppInfraCostSummary that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAppInfraCostSummaryRequestT = Model::GetAppInfraCostSummaryRequest>
  void GetAppInfraCostSummaryAsync(const GetAppInfraCostSummaryRequestT& request,
                                   const GetAppInfraCostSummaryResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetAppInfraCostSummary, request, handler, context);
  }

  /**
   * <p>Returns the current payment registration status and seller profile for an
   * app.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetAppPaymentRegistration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAppPaymentRegistrationOutcome GetAppPaymentRegistration(const Model::GetAppPaymentRegistrationRequest& request) const;

  /**
   * A Callable wrapper for GetAppPaymentRegistration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAppPaymentRegistrationRequestT = Model::GetAppPaymentRegistrationRequest>
  Model::GetAppPaymentRegistrationOutcomeCallable GetAppPaymentRegistrationCallable(
      const GetAppPaymentRegistrationRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetAppPaymentRegistration, request);
  }

  /**
   * An Async wrapper for GetAppPaymentRegistration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAppPaymentRegistrationRequestT = Model::GetAppPaymentRegistrationRequest>
  void GetAppPaymentRegistrationAsync(const GetAppPaymentRegistrationRequestT& request,
                                      const GetAppPaymentRegistrationResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetAppPaymentRegistration, request, handler, context);
  }

  /**
   * <p>Returns billed revenue for an app for a billing period, grouped by
   * plan.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetAppRevenueSummary">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAppRevenueSummaryOutcome GetAppRevenueSummary(const Model::GetAppRevenueSummaryRequest& request) const;

  /**
   * A Callable wrapper for GetAppRevenueSummary that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAppRevenueSummaryRequestT = Model::GetAppRevenueSummaryRequest>
  Model::GetAppRevenueSummaryOutcomeCallable GetAppRevenueSummaryCallable(const GetAppRevenueSummaryRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetAppRevenueSummary, request);
  }

  /**
   * An Async wrapper for GetAppRevenueSummary that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAppRevenueSummaryRequestT = Model::GetAppRevenueSummaryRequest>
  void GetAppRevenueSummaryAsync(const GetAppRevenueSummaryRequestT& request, const GetAppRevenueSummaryResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetAppRevenueSummary, request, handler, context);
  }

  /**
   * <p>Returns subscription counts for an app, grouped by status (the default) or by
   * plan. The summary contains no subscriber personally identifiable
   * information.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetAppSubscriptionSummary">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAppSubscriptionSummaryOutcome GetAppSubscriptionSummary(const Model::GetAppSubscriptionSummaryRequest& request) const;

  /**
   * A Callable wrapper for GetAppSubscriptionSummary that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAppSubscriptionSummaryRequestT = Model::GetAppSubscriptionSummaryRequest>
  Model::GetAppSubscriptionSummaryOutcomeCallable GetAppSubscriptionSummaryCallable(
      const GetAppSubscriptionSummaryRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetAppSubscriptionSummary, request);
  }

  /**
   * An Async wrapper for GetAppSubscriptionSummary that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAppSubscriptionSummaryRequestT = Model::GetAppSubscriptionSummaryRequest>
  void GetAppSubscriptionSummaryAsync(const GetAppSubscriptionSummaryRequestT& request,
                                      const GetAppSubscriptionSummaryResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetAppSubscriptionSummary, request, handler, context);
  }

  /**
   * <p>Returns usage for an app, grouped by metric (the default), user, or
   * time.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetAppUsageSummary">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAppUsageSummaryOutcome GetAppUsageSummary(const Model::GetAppUsageSummaryRequest& request) const;

  /**
   * A Callable wrapper for GetAppUsageSummary that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAppUsageSummaryRequestT = Model::GetAppUsageSummaryRequest>
  Model::GetAppUsageSummaryOutcomeCallable GetAppUsageSummaryCallable(const GetAppUsageSummaryRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetAppUsageSummary, request);
  }

  /**
   * An Async wrapper for GetAppUsageSummary that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetAppUsageSummaryRequestT = Model::GetAppUsageSummaryRequest>
  void GetAppUsageSummaryAsync(const GetAppUsageSummaryRequestT& request, const GetAppUsageSummaryResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetAppUsageSummary, request, handler, context);
  }

  /**
   * <p>Returns an entitlement decision for a user action, indicating whether the
   * action is allowed and why. It takes the pending event's quantity and properties
   * so the check sizes the decision per metric the way PutEvent counts the event: it
   * applies each metric's filter to the properties, counts 1 for a COUNT metric, and
   * reads the summed or maxed field value for a SUM or MAX metric. The decision is
   * DENY when usage already reached the limit, or when folding this event in would
   * push it past (a SUM or COUNT metric adds the increment to current usage, a MAX
   * metric takes the larger of the two). Send the same eventType, quantity and
   * properties you will send on the event: the check applies the rules PutEvent
   * applies to that event. A SUM or MAX metric that reads a property rejects the
   * check with a ValidationException when the property is missing or not a plain
   * decimal, including when properties are omitted or sent as {}; a metric filter
   * matches only properties that are present, so a filtered metric is skipped for an
   * event with no properties, as PutEvent skips it. It is idempotent, and it may
   * create the user's default-plan subscription on first use.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetEntitlementDecision">AWS
   * API Reference</a></p>
   */
  virtual Model::GetEntitlementDecisionOutcome GetEntitlementDecision(const Model::GetEntitlementDecisionRequest& request) const;

  /**
   * A Callable wrapper for GetEntitlementDecision that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetEntitlementDecisionRequestT = Model::GetEntitlementDecisionRequest>
  Model::GetEntitlementDecisionOutcomeCallable GetEntitlementDecisionCallable(const GetEntitlementDecisionRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetEntitlementDecision, request);
  }

  /**
   * An Async wrapper for GetEntitlementDecision that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetEntitlementDecisionRequestT = Model::GetEntitlementDecisionRequest>
  void GetEntitlementDecisionAsync(const GetEntitlementDecisionRequestT& request,
                                   const GetEntitlementDecisionResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetEntitlementDecision, request, handler, context);
  }

  /**
   * <p>Returns the details of a metric.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetMetric">AWS
   * API Reference</a></p>
   */
  virtual Model::GetMetricOutcome GetMetric(const Model::GetMetricRequest& request) const;

  /**
   * A Callable wrapper for GetMetric that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetMetricRequestT = Model::GetMetricRequest>
  Model::GetMetricOutcomeCallable GetMetricCallable(const GetMetricRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetMetric, request);
  }

  /**
   * An Async wrapper for GetMetric that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetMetricRequestT = Model::GetMetricRequest>
  void GetMetricAsync(const GetMetricRequestT& request, const GetMetricResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetMetric, request, handler, context);
  }

  /**
   * <p>Returns a user's raw per-metric usage over a caller-supplied window. Usage is
   * aggregated by event time with each metric's aggregation function: summed or
   * counted, or the largest value for a MAX metric, in the environment the scope
   * selects (the live app or its sandbox). It returns usage only: it does not
   * resolve the user's plan, apply quota, or attribute usage to a plan. Combine it
   * with GetSubscriptionHistory to compute charges for each plan the user was on, or
   * compare it against a plan's allowance to make an entitlement decision.</p>
   * <p>Usage is read at hour resolution: startedAt is floored to its hour and
   * endedAt is rounded up to the next hour boundary, so the window read can be wider
   * than the requested one.</p> <p>Paginated over the app's metric set: one page of
   * per-metric usage per call, continued with nextToken. The window is fixed across
   * a pagination sequence.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetMetricUsage">AWS
   * API Reference</a></p>
   */
  virtual Model::GetMetricUsageOutcome GetMetricUsage(const Model::GetMetricUsageRequest& request) const;

  /**
   * A Callable wrapper for GetMetricUsage that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetMetricUsageRequestT = Model::GetMetricUsageRequest>
  Model::GetMetricUsageOutcomeCallable GetMetricUsageCallable(const GetMetricUsageRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetMetricUsage, request);
  }

  /**
   * An Async wrapper for GetMetricUsage that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetMetricUsageRequestT = Model::GetMetricUsageRequest>
  void GetMetricUsageAsync(const GetMetricUsageRequestT& request, const GetMetricUsageResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetMetricUsage, request, handler, context);
  }

  /**
   * <p>Returns the details of a one-time price.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetOneTimePrice">AWS
   * API Reference</a></p>
   */
  virtual Model::GetOneTimePriceOutcome GetOneTimePrice(const Model::GetOneTimePriceRequest& request) const;

  /**
   * A Callable wrapper for GetOneTimePrice that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetOneTimePriceRequestT = Model::GetOneTimePriceRequest>
  Model::GetOneTimePriceOutcomeCallable GetOneTimePriceCallable(const GetOneTimePriceRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetOneTimePrice, request);
  }

  /**
   * An Async wrapper for GetOneTimePrice that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetOneTimePriceRequestT = Model::GetOneTimePriceRequest>
  void GetOneTimePriceAsync(const GetOneTimePriceRequestT& request, const GetOneTimePriceResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetOneTimePrice, request, handler, context);
  }

  /**
   * <p>Returns the details of a plan.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPlanOutcome GetPlan(const Model::GetPlanRequest& request) const;

  /**
   * A Callable wrapper for GetPlan that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetPlanRequestT = Model::GetPlanRequest>
  Model::GetPlanOutcomeCallable GetPlanCallable(const GetPlanRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetPlan, request);
  }

  /**
   * An Async wrapper for GetPlan that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetPlanRequestT = Model::GetPlanRequest>
  void GetPlanAsync(const GetPlanRequestT& request, const GetPlanResponseReceivedHandler& handler,
                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetPlan, request, handler, context);
  }

  /**
   * <p>Returns a recommended pricing model and plan set for an app, calculated from
   * the billable actions, costs, customer types, alternatives and preferences in the
   * request. Built to be called by an agent working with the developer: most inputs
   * are estimates the agent gathers from the app's code and from the developer (who
   * the users are, what an action saves them, what it costs to serve), and each
   * optional member's documentation says what its absence means, so send only the
   * inputs you have a basis for. Stateless: nothing is stored, no app is required,
   * and repeating a request returns the same recommendation unless the service has
   * been updated in between. Every response carries the rendered texts summary and
   * details. Smallest call (MEDIUM confidence):
   * {&quot;segment&quot;:&quot;CONSUMER&quot;,&quot;appType&quot;:&quot;DAILY_WORKFLOW&quot;,&quot;actions&quot;:[{&quot;unitCost&quot;:0.02,&quot;typicalMonthlyUsage&quot;:30,&quot;valuePerUse&quot;:0.40}]}.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetPlanRecommendation">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPlanRecommendationOutcome GetPlanRecommendation(const Model::GetPlanRecommendationRequest& request) const;

  /**
   * A Callable wrapper for GetPlanRecommendation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetPlanRecommendationRequestT = Model::GetPlanRecommendationRequest>
  Model::GetPlanRecommendationOutcomeCallable GetPlanRecommendationCallable(const GetPlanRecommendationRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetPlanRecommendation, request);
  }

  /**
   * An Async wrapper for GetPlanRecommendation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetPlanRecommendationRequestT = Model::GetPlanRecommendationRequest>
  void GetPlanRecommendationAsync(const GetPlanRecommendationRequestT& request, const GetPlanRecommendationResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetPlanRecommendation, request, handler, context);
  }

  /**
   * <p>Returns a user's current subscription and any pending change.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSubscriptionOutcome GetSubscription(const Model::GetSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for GetSubscription that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetSubscriptionRequestT = Model::GetSubscriptionRequest>
  Model::GetSubscriptionOutcomeCallable GetSubscriptionCallable(const GetSubscriptionRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetSubscription, request);
  }

  /**
   * An Async wrapper for GetSubscription that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetSubscriptionRequestT = Model::GetSubscriptionRequest>
  void GetSubscriptionAsync(const GetSubscriptionRequestT& request, const GetSubscriptionResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetSubscription, request, handler, context);
  }

  /**
   * <p>Returns the historical subscription records for a user. We recommend using
   * pagination to ensure that the operation returns quickly and
   * successfully.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetSubscriptionHistory">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSubscriptionHistoryOutcome GetSubscriptionHistory(const Model::GetSubscriptionHistoryRequest& request) const;

  /**
   * A Callable wrapper for GetSubscriptionHistory that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetSubscriptionHistoryRequestT = Model::GetSubscriptionHistoryRequest>
  Model::GetSubscriptionHistoryOutcomeCallable GetSubscriptionHistoryCallable(const GetSubscriptionHistoryRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetSubscriptionHistory, request);
  }

  /**
   * An Async wrapper for GetSubscriptionHistory that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetSubscriptionHistoryRequestT = Model::GetSubscriptionHistoryRequest>
  void GetSubscriptionHistoryAsync(const GetSubscriptionHistoryRequestT& request,
                                   const GetSubscriptionHistoryResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetSubscriptionHistory, request, handler, context);
  }

  /**
   * <p>Returns a single third-party cost by its identifier. An unknown cost
   * identifier returns a ResourceNotFoundException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetThirdPartyCost">AWS
   * API Reference</a></p>
   */
  virtual Model::GetThirdPartyCostOutcome GetThirdPartyCost(const Model::GetThirdPartyCostRequest& request) const;

  /**
   * A Callable wrapper for GetThirdPartyCost that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetThirdPartyCostRequestT = Model::GetThirdPartyCostRequest>
  Model::GetThirdPartyCostOutcomeCallable GetThirdPartyCostCallable(const GetThirdPartyCostRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::GetThirdPartyCost, request);
  }

  /**
   * An Async wrapper for GetThirdPartyCost that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetThirdPartyCostRequestT = Model::GetThirdPartyCostRequest>
  void GetThirdPartyCostAsync(const GetThirdPartyCostRequestT& request, const GetThirdPartyCostResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::GetThirdPartyCost, request, handler, context);
  }

  /**
   * <p>Returns the apps owned by the caller. We recommend using pagination to ensure
   * that the operation returns quickly and successfully.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ListApps">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAppsOutcome ListApps(const Model::ListAppsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListApps that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListAppsRequestT = Model::ListAppsRequest>
  Model::ListAppsOutcomeCallable ListAppsCallable(const ListAppsRequestT& request = {}) const {
    return SubmitCallable(&AppMonetizationClient::ListApps, request);
  }

  /**
   * An Async wrapper for ListApps that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListAppsRequestT = Model::ListAppsRequest>
  void ListAppsAsync(const ListAppsResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                     const ListAppsRequestT& request = {}) const {
    return SubmitAsync(&AppMonetizationClient::ListApps, request, handler, context);
  }

  /**
   * <p>Returns the metrics for an app. Returns a paginated list; we recommend using
   * pagination to ensure that the operation returns quickly and
   * successfully.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ListMetrics">AWS
   * API Reference</a></p>
   */
  virtual Model::ListMetricsOutcome ListMetrics(const Model::ListMetricsRequest& request) const;

  /**
   * A Callable wrapper for ListMetrics that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListMetricsRequestT = Model::ListMetricsRequest>
  Model::ListMetricsOutcomeCallable ListMetricsCallable(const ListMetricsRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::ListMetrics, request);
  }

  /**
   * An Async wrapper for ListMetrics that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListMetricsRequestT = Model::ListMetricsRequest>
  void ListMetricsAsync(const ListMetricsRequestT& request, const ListMetricsResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::ListMetrics, request, handler, context);
  }

  /**
   * <p>Lists the one-time prices for an app. Returns a paginated list; use the
   * nextToken value to retrieve additional pages.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ListOneTimePrices">AWS
   * API Reference</a></p>
   */
  virtual Model::ListOneTimePricesOutcome ListOneTimePrices(const Model::ListOneTimePricesRequest& request) const;

  /**
   * A Callable wrapper for ListOneTimePrices that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListOneTimePricesRequestT = Model::ListOneTimePricesRequest>
  Model::ListOneTimePricesOutcomeCallable ListOneTimePricesCallable(const ListOneTimePricesRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::ListOneTimePrices, request);
  }

  /**
   * An Async wrapper for ListOneTimePrices that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListOneTimePricesRequestT = Model::ListOneTimePricesRequest>
  void ListOneTimePricesAsync(const ListOneTimePricesRequestT& request, const ListOneTimePricesResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::ListOneTimePrices, request, handler, context);
  }

  /**
   * <p>Returns the plans for an app. We recommend using pagination to ensure that
   * the operation returns quickly and successfully.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ListPlans">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPlansOutcome ListPlans(const Model::ListPlansRequest& request) const;

  /**
   * A Callable wrapper for ListPlans that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListPlansRequestT = Model::ListPlansRequest>
  Model::ListPlansOutcomeCallable ListPlansCallable(const ListPlansRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::ListPlans, request);
  }

  /**
   * An Async wrapper for ListPlans that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListPlansRequestT = Model::ListPlansRequest>
  void ListPlansAsync(const ListPlansRequestT& request, const ListPlansResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::ListPlans, request, handler, context);
  }

  /**
   * <p>Returns the subscriptions for an app. We recommend using pagination to ensure
   * that the operation returns quickly and successfully.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ListSubscriptions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListSubscriptionsOutcome ListSubscriptions(const Model::ListSubscriptionsRequest& request) const;

  /**
   * A Callable wrapper for ListSubscriptions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListSubscriptionsRequestT = Model::ListSubscriptionsRequest>
  Model::ListSubscriptionsOutcomeCallable ListSubscriptionsCallable(const ListSubscriptionsRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::ListSubscriptions, request);
  }

  /**
   * An Async wrapper for ListSubscriptions that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListSubscriptionsRequestT = Model::ListSubscriptionsRequest>
  void ListSubscriptionsAsync(const ListSubscriptionsRequestT& request, const ListSubscriptionsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::ListSubscriptions, request, handler, context);
  }

  /**
   * <p>Lists the tags on an app, pricing plan, billing metric or one-time
   * price.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Returns the third-party costs for an app. To calculate a total, sum the
   * amount of the returned items; the costs are not prorated. Returns a paginated
   * list; we recommend using pagination to ensure that the operation returns quickly
   * and successfully.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ListThirdPartyCosts">AWS
   * API Reference</a></p>
   */
  virtual Model::ListThirdPartyCostsOutcome ListThirdPartyCosts(const Model::ListThirdPartyCostsRequest& request) const;

  /**
   * A Callable wrapper for ListThirdPartyCosts that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListThirdPartyCostsRequestT = Model::ListThirdPartyCostsRequest>
  Model::ListThirdPartyCostsOutcomeCallable ListThirdPartyCostsCallable(const ListThirdPartyCostsRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::ListThirdPartyCosts, request);
  }

  /**
   * An Async wrapper for ListThirdPartyCosts that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListThirdPartyCostsRequestT = Model::ListThirdPartyCostsRequest>
  void ListThirdPartyCostsAsync(const ListThirdPartyCostsRequestT& request, const ListThirdPartyCostsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::ListThirdPartyCosts, request, handler, context);
  }

  /**
   * <p>Publishes the app's current draft configuration to live in a single atomic
   * operation. The published configuration includes all plans, metrics,
   * capabilities, usage packs, add-ons, and free trials. A draft with more plans
   * than the Published plans per app quota allows is refused with
   * ServiceQuotaExceededException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PublishDraft">AWS
   * API Reference</a></p>
   */
  virtual Model::PublishDraftOutcome PublishDraft(const Model::PublishDraftRequest& request) const;

  /**
   * A Callable wrapper for PublishDraft that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename PublishDraftRequestT = Model::PublishDraftRequest>
  Model::PublishDraftOutcomeCallable PublishDraftCallable(const PublishDraftRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::PublishDraft, request);
  }

  /**
   * An Async wrapper for PublishDraft that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename PublishDraftRequestT = Model::PublishDraftRequest>
  void PublishDraftAsync(const PublishDraftRequestT& request, const PublishDraftResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::PublishDraft, request, handler, context);
  }

  /**
   * <p>Records an AWS service usage event for cost attribution. The event is
   * accepted and processed asynchronously.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PutAwsServiceEvent">AWS
   * API Reference</a></p>
   */
  virtual Model::PutAwsServiceEventOutcome PutAwsServiceEvent(const Model::PutAwsServiceEventRequest& request) const;

  /**
   * A Callable wrapper for PutAwsServiceEvent that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutAwsServiceEventRequestT = Model::PutAwsServiceEventRequest>
  Model::PutAwsServiceEventOutcomeCallable PutAwsServiceEventCallable(const PutAwsServiceEventRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::PutAwsServiceEvent, request);
  }

  /**
   * An Async wrapper for PutAwsServiceEvent that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename PutAwsServiceEventRequestT = Model::PutAwsServiceEventRequest>
  void PutAwsServiceEventAsync(const PutAwsServiceEventRequestT& request, const PutAwsServiceEventResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::PutAwsServiceEvent, request, handler, context);
  }

  /**
   * <p>Adds charges that you compute to the end user's next subscription invoice.
   * The charges go to the billing period of the user's current subscription that
   * contains the current time. You don't specify a period.</p> <p>Each charge has a
   * <code>chargeId</code> that you choose. If you submit a <code>chargeId</code>
   * again in the same billing period, the existing charge is replaced instead of
   * added again. A <code>chargeId</code> belongs to the first billing period that
   * accepts it, so use a value that is unique for this user across all billing
   * periods, such as a UUID or your own invoice line ID.</p> <p>The request succeeds
   * or fails as a whole: either every charge is accepted or none is. A successful
   * response means that every charge was accepted.</p> <p>If you submit a
   * <code>chargeId</code> after its billing period has ended, the request fails with
   * a <code>ConflictException</code>. The charge is already recorded. Don't submit
   * it again under a new <code>chargeId</code>, because that bills it twice.</p>
   * <p>A billing period holds at most 100 <code>chargeId</code> values for each
   * user. If a request would exceed 100, it fails with a
   * <code>ServiceQuotaExceededException</code>. Submitting a <code>chargeId</code>
   * that is already in the period doesn't count toward the limit.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PutCustomCharges">AWS
   * API Reference</a></p>
   */
  virtual Model::PutCustomChargesOutcome PutCustomCharges(const Model::PutCustomChargesRequest& request) const;

  /**
   * A Callable wrapper for PutCustomCharges that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutCustomChargesRequestT = Model::PutCustomChargesRequest>
  Model::PutCustomChargesOutcomeCallable PutCustomChargesCallable(const PutCustomChargesRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::PutCustomCharges, request);
  }

  /**
   * An Async wrapper for PutCustomCharges that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename PutCustomChargesRequestT = Model::PutCustomChargesRequest>
  void PutCustomChargesAsync(const PutCustomChargesRequestT& request, const PutCustomChargesResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::PutCustomCharges, request, handler, context);
  }

  /**
   * <p>Records a usage event for a user of an app. Usage events are the raw input
   * that metrics aggregate.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PutEvent">AWS
   * API Reference</a></p>
   */
  virtual Model::PutEventOutcome PutEvent(const Model::PutEventRequest& request) const;

  /**
   * A Callable wrapper for PutEvent that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename PutEventRequestT = Model::PutEventRequest>
  Model::PutEventOutcomeCallable PutEventCallable(const PutEventRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::PutEvent, request);
  }

  /**
   * An Async wrapper for PutEvent that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename PutEventRequestT = Model::PutEventRequest>
  void PutEventAsync(const PutEventRequestT& request, const PutEventResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::PutEvent, request, handler, context);
  }

  /**
   * <p>Adds or updates a seller-declared third-party (non-AWS) monthly cost for an
   * app. Omit the cost identifier to create a new cost, or supply an existing cost
   * identifier to update it in place. The amount is a flat monthly value, and
   * currency defaults to USD when omitted.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PutThirdPartyCost">AWS
   * API Reference</a></p>
   */
  virtual Model::PutThirdPartyCostOutcome PutThirdPartyCost(const Model::PutThirdPartyCostRequest& request) const;

  /**
   * A Callable wrapper for PutThirdPartyCost that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutThirdPartyCostRequestT = Model::PutThirdPartyCostRequest>
  Model::PutThirdPartyCostOutcomeCallable PutThirdPartyCostCallable(const PutThirdPartyCostRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::PutThirdPartyCost, request);
  }

  /**
   * An Async wrapper for PutThirdPartyCost that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename PutThirdPartyCostRequestT = Model::PutThirdPartyCostRequest>
  void PutThirdPartyCostAsync(const PutThirdPartyCostRequestT& request, const PutThirdPartyCostResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::PutThirdPartyCost, request, handler, context);
  }

  /**
   * <p>Adds or overwrites tags on an app, pricing plan, billing metric or one-time
   * price.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes tags from an app, pricing plan, billing metric or one-time
   * price.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates an existing app. This operation is idempotent.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/UpdateApp">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAppOutcome UpdateApp(const Model::UpdateAppRequest& request) const;

  /**
   * A Callable wrapper for UpdateApp that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateAppRequestT = Model::UpdateAppRequest>
  Model::UpdateAppOutcomeCallable UpdateAppCallable(const UpdateAppRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::UpdateApp, request);
  }

  /**
   * An Async wrapper for UpdateApp that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateAppRequestT = Model::UpdateAppRequest>
  void UpdateAppAsync(const UpdateAppRequestT& request, const UpdateAppResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::UpdateApp, request, handler, context);
  }

  /**
   * <p>Updates the payment and tax details on an app's payment
   * registration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/UpdateAppPaymentRegistration">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAppPaymentRegistrationOutcome UpdateAppPaymentRegistration(
      const Model::UpdateAppPaymentRegistrationRequest& request) const;

  /**
   * A Callable wrapper for UpdateAppPaymentRegistration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateAppPaymentRegistrationRequestT = Model::UpdateAppPaymentRegistrationRequest>
  Model::UpdateAppPaymentRegistrationOutcomeCallable UpdateAppPaymentRegistrationCallable(
      const UpdateAppPaymentRegistrationRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::UpdateAppPaymentRegistration, request);
  }

  /**
   * An Async wrapper for UpdateAppPaymentRegistration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateAppPaymentRegistrationRequestT = Model::UpdateAppPaymentRegistrationRequest>
  void UpdateAppPaymentRegistrationAsync(const UpdateAppPaymentRegistrationRequestT& request,
                                         const UpdateAppPaymentRegistrationResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::UpdateAppPaymentRegistration, request, handler, context);
  }

  /**
   * <p>Updates an existing metric. Only a draft metric, one that has never been
   * published, can be modified. After a metric is published, every field is frozen
   * and any update is rejected with a ConflictException. To change a published
   * metric, archive it and create a new metric.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/UpdateMetric">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateMetricOutcome UpdateMetric(const Model::UpdateMetricRequest& request) const;

  /**
   * A Callable wrapper for UpdateMetric that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateMetricRequestT = Model::UpdateMetricRequest>
  Model::UpdateMetricOutcomeCallable UpdateMetricCallable(const UpdateMetricRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::UpdateMetric, request);
  }

  /**
   * An Async wrapper for UpdateMetric that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateMetricRequestT = Model::UpdateMetricRequest>
  void UpdateMetricAsync(const UpdateMetricRequestT& request, const UpdateMetricResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::UpdateMetric, request, handler, context);
  }

  /**
   * <p>Updates the definition of a one-time price. This operation is
   * idempotent.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/UpdateOneTimePrice">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateOneTimePriceOutcome UpdateOneTimePrice(const Model::UpdateOneTimePriceRequest& request) const;

  /**
   * A Callable wrapper for UpdateOneTimePrice that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateOneTimePriceRequestT = Model::UpdateOneTimePriceRequest>
  Model::UpdateOneTimePriceOutcomeCallable UpdateOneTimePriceCallable(const UpdateOneTimePriceRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::UpdateOneTimePrice, request);
  }

  /**
   * An Async wrapper for UpdateOneTimePrice that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateOneTimePriceRequestT = Model::UpdateOneTimePriceRequest>
  void UpdateOneTimePriceAsync(const UpdateOneTimePriceRequestT& request, const UpdateOneTimePriceResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::UpdateOneTimePrice, request, handler, context);
  }

  /**
   * <p>Updates an existing plan. Only a draft plan, one that has never been
   * published, can be modified. After a plan is published, all of its fields are
   * frozen and any update is rejected with a ConflictException. To change the terms
   * of a published plan, archive it and create a new plan.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/UpdatePlan">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdatePlanOutcome UpdatePlan(const Model::UpdatePlanRequest& request) const;

  /**
   * A Callable wrapper for UpdatePlan that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdatePlanRequestT = Model::UpdatePlanRequest>
  Model::UpdatePlanOutcomeCallable UpdatePlanCallable(const UpdatePlanRequestT& request) const {
    return SubmitCallable(&AppMonetizationClient::UpdatePlan, request);
  }

  /**
   * An Async wrapper for UpdatePlan that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdatePlanRequestT = Model::UpdatePlanRequest>
  void UpdatePlanAsync(const UpdatePlanRequestT& request, const UpdatePlanResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppMonetizationClient::UpdatePlan, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<AppMonetizationEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<AppMonetizationClient>;
  void init(const AppMonetizationClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, AppMonetizationError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  AppMonetizationClientConfiguration m_clientConfiguration;
  std::shared_ptr<AppMonetizationEndpointProviderBase> m_endpointProvider;
};

}  // namespace AppMonetization
}  // namespace Aws
