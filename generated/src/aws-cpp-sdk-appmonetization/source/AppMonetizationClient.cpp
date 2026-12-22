/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/AppMonetizationClient.h>
#include <aws/appmonetization/AppMonetizationEndpointProvider.h>
#include <aws/appmonetization/AppMonetizationErrorMarshaller.h>
#include <aws/appmonetization/model/ArchiveMetricRequest.h>
#include <aws/appmonetization/model/ArchivePlanRequest.h>
#include <aws/appmonetization/model/CancelSubscriptionRequest.h>
#include <aws/appmonetization/model/CreateAppPaymentRegistrationRequest.h>
#include <aws/appmonetization/model/CreateAppRequest.h>
#include <aws/appmonetization/model/CreateBillingPortalSessionRequest.h>
#include <aws/appmonetization/model/CreateMetricRequest.h>
#include <aws/appmonetization/model/CreateOneTimeCheckoutSessionRequest.h>
#include <aws/appmonetization/model/CreateOneTimePriceRequest.h>
#include <aws/appmonetization/model/CreatePlanRequest.h>
#include <aws/appmonetization/model/CreateSubscriptionCheckoutSessionRequest.h>
#include <aws/appmonetization/model/DeleteAppRequest.h>
#include <aws/appmonetization/model/DeleteOneTimePriceRequest.h>
#include <aws/appmonetization/model/DeleteThirdPartyCostRequest.h>
#include <aws/appmonetization/model/GetAppInfraCostSummaryRequest.h>
#include <aws/appmonetization/model/GetAppPaymentRegistrationRequest.h>
#include <aws/appmonetization/model/GetAppRequest.h>
#include <aws/appmonetization/model/GetAppRevenueSummaryRequest.h>
#include <aws/appmonetization/model/GetAppSubscriptionSummaryRequest.h>
#include <aws/appmonetization/model/GetAppUsageSummaryRequest.h>
#include <aws/appmonetization/model/GetEntitlementDecisionRequest.h>
#include <aws/appmonetization/model/GetMetricRequest.h>
#include <aws/appmonetization/model/GetMetricUsageRequest.h>
#include <aws/appmonetization/model/GetOneTimePriceRequest.h>
#include <aws/appmonetization/model/GetPlanRecommendationRequest.h>
#include <aws/appmonetization/model/GetPlanRequest.h>
#include <aws/appmonetization/model/GetSubscriptionHistoryRequest.h>
#include <aws/appmonetization/model/GetSubscriptionRequest.h>
#include <aws/appmonetization/model/GetThirdPartyCostRequest.h>
#include <aws/appmonetization/model/ListAppsRequest.h>
#include <aws/appmonetization/model/ListMetricsRequest.h>
#include <aws/appmonetization/model/ListOneTimePricesRequest.h>
#include <aws/appmonetization/model/ListPlansRequest.h>
#include <aws/appmonetization/model/ListSubscriptionsRequest.h>
#include <aws/appmonetization/model/ListTagsForResourceRequest.h>
#include <aws/appmonetization/model/ListThirdPartyCostsRequest.h>
#include <aws/appmonetization/model/PublishDraftRequest.h>
#include <aws/appmonetization/model/PutAwsServiceEventRequest.h>
#include <aws/appmonetization/model/PutCustomChargesRequest.h>
#include <aws/appmonetization/model/PutEventRequest.h>
#include <aws/appmonetization/model/PutThirdPartyCostRequest.h>
#include <aws/appmonetization/model/TagResourceRequest.h>
#include <aws/appmonetization/model/UntagResourceRequest.h>
#include <aws/appmonetization/model/UpdateAppPaymentRegistrationRequest.h>
#include <aws/appmonetization/model/UpdateAppRequest.h>
#include <aws/appmonetization/model/UpdateMetricRequest.h>
#include <aws/appmonetization/model/UpdateOneTimePriceRequest.h>
#include <aws/appmonetization/model/UpdatePlanRequest.h>
#include <aws/core/auth/AWSAuthSigner.h>
#include <aws/core/auth/AWSCredentialsProviderChain.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/client/RetryStrategy.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DNS.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/logging/ErrorMacros.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/threading/Executor.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::AppMonetization;
using namespace Aws::AppMonetization::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace AppMonetization {
const char SERVICE_NAME[] = "appmonetization";
const char ALLOCATION_TAG[] = "AppMonetizationClient";
}  // namespace AppMonetization
}  // namespace Aws
const char* AppMonetizationClient::GetServiceName() { return SERVICE_NAME; }
const char* AppMonetizationClient::GetAllocationTag() { return ALLOCATION_TAG; }

AppMonetizationClient::AppMonetizationClient(const AppMonetization::AppMonetizationClientConfiguration& clientConfiguration,
                                             std::shared_ptr<AppMonetizationEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AppMonetizationErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<AppMonetizationEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AppMonetizationClient::AppMonetizationClient(const AWSCredentials& credentials,
                                             std::shared_ptr<AppMonetizationEndpointProviderBase> endpointProvider,
                                             const AppMonetization::AppMonetizationClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AppMonetizationErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<AppMonetizationEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AppMonetizationClient::AppMonetizationClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                             std::shared_ptr<AppMonetizationEndpointProviderBase> endpointProvider,
                                             const AppMonetization::AppMonetizationClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AppMonetizationErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<AppMonetizationEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
AppMonetizationClient::AppMonetizationClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AppMonetizationErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AppMonetizationEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AppMonetizationClient::AppMonetizationClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AppMonetizationErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AppMonetizationEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AppMonetizationClient::AppMonetizationClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                             const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AppMonetizationErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AppMonetizationEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
AppMonetizationClient::~AppMonetizationClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<AppMonetizationEndpointProviderBase>& AppMonetizationClient::accessEndpointProvider() { return m_endpointProvider; }

void AppMonetizationClient::init(const AppMonetization::AppMonetizationClientConfiguration& config) {
  AWSClient::SetServiceClientName("AppMonetization");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "appmonetization");
}

void AppMonetizationClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
AppMonetizationClient::InvokeOperationOutcome AppMonetizationClient::InvokeServiceOperation(
    const AmazonWebServiceRequest& request, const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
    Aws::Http::HttpMethod httpMethod) const {
  auto operationName = request.GetServiceRequestName();
  auto serviceName = GetServiceClientName();

  AWS_OPERATION_GUARD_DYNAMIC(operationName);

  AWS_OPERATION_CHECK_PTR_DYNAMIC(m_endpointProvider, operationName, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  AWS_OPERATION_CHECK_PTR_DYNAMIC(m_telemetryProvider, operationName, CoreErrors, CoreErrors::NOT_INITIALIZED);

  auto tracer = m_telemetryProvider->getTracer(serviceName, {});
  auto meter = m_telemetryProvider->getMeter(serviceName, {});
  AWS_OPERATION_CHECK_PTR_DYNAMIC(meter, operationName, CoreErrors, CoreErrors::NOT_INITIALIZED);

  auto span = tracer->CreateSpan(Aws::String(serviceName) + "." + operationName,
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);

  return Aws::Client::AsyncOperationState::MakeCallWithTiming<InvokeOperationOutcome>(
      request, std::move(span),
      [&]() -> InvokeOperationOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});

        AWS_OPERATION_CHECK_SUCCESS_DYNAMIC(endpointResolutionOutcome, operationName, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                            endpointResolutionOutcome.GetError().GetMessage());

        resolveUri(endpointResolutionOutcome);

        return InvokeOperationOutcome{MakeRequest(request, endpointResolutionOutcome.GetResult(), httpMethod, Aws::Auth::SIGV4_SIGNER)};
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});
}

ArchiveMetricOutcome AppMonetizationClient::ArchiveMetric(const ArchiveMetricRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ArchiveMetric", "Required field: AppId, is not set");
    return ArchiveMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("ArchiveMetric", "Required field: AppId, must not be empty");
    return ArchiveMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.MetricIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ArchiveMetric", "Required field: MetricId, is not set");
    return ArchiveMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [MetricId]", false));
  }
  if (request.GetMetricId().empty()) {
    AWS_LOGSTREAM_ERROR("ArchiveMetric", "Required field: MetricId, must not be empty");
    return ArchiveMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MetricId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/metrics/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMetricId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/archive");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ArchiveMetricOutcome(result.GetResultWithOwnership()) : ArchiveMetricOutcome(std::move(result.GetError()));
}

ArchivePlanOutcome AppMonetizationClient::ArchivePlan(const ArchivePlanRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ArchivePlan", "Required field: AppId, is not set");
    return ArchivePlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("ArchivePlan", "Required field: AppId, must not be empty");
    return ArchivePlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.PlanIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ArchivePlan", "Required field: PlanId, is not set");
    return ArchivePlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [PlanId]", false));
  }
  if (request.GetPlanId().empty()) {
    AWS_LOGSTREAM_ERROR("ArchivePlan", "Required field: PlanId, must not be empty");
    return ArchivePlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PlanId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/plans/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPlanId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/archive");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ArchivePlanOutcome(result.GetResultWithOwnership()) : ArchivePlanOutcome(std::move(result.GetError()));
}

CancelSubscriptionOutcome AppMonetizationClient::CancelSubscription(const CancelSubscriptionRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelSubscription", "Required field: AppId, is not set");
    return CancelSubscriptionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CancelSubscription", "Required field: AppId, must not be empty");
    return CancelSubscriptionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelSubscription", "Required field: UserId, is not set");
    return CancelSubscriptionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("CancelSubscription", "Required field: UserId, must not be empty");
    return CancelSubscriptionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [UserId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelSubscription", "Required field: Scope, is not set");
    return CancelSubscriptionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/subscriptions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/cancel");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelSubscriptionOutcome(result.GetResultWithOwnership())
                            : CancelSubscriptionOutcome(std::move(result.GetError()));
}

CreateAppOutcome AppMonetizationClient::CreateApp(const CreateAppRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAppOutcome(result.GetResultWithOwnership()) : CreateAppOutcome(std::move(result.GetError()));
}

CreateAppPaymentRegistrationOutcome AppMonetizationClient::CreateAppPaymentRegistration(
    const CreateAppPaymentRegistrationRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateAppPaymentRegistration", "Required field: AppId, is not set");
    return CreateAppPaymentRegistrationOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateAppPaymentRegistration", "Required field: AppId, must not be empty");
    return CreateAppPaymentRegistrationOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateAppPaymentRegistration", "Required field: Scope, is not set");
    return CreateAppPaymentRegistrationOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/payment");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAppPaymentRegistrationOutcome(result.GetResultWithOwnership())
                            : CreateAppPaymentRegistrationOutcome(std::move(result.GetError()));
}

CreateBillingPortalSessionOutcome AppMonetizationClient::CreateBillingPortalSession(
    const CreateBillingPortalSessionRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateBillingPortalSession", "Required field: AppId, is not set");
    return CreateBillingPortalSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateBillingPortalSession", "Required field: AppId, must not be empty");
    return CreateBillingPortalSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateBillingPortalSession", "Required field: UserId, is not set");
    return CreateBillingPortalSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateBillingPortalSession", "Required field: UserId, must not be empty");
    return CreateBillingPortalSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [UserId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateBillingPortalSession", "Required field: Scope, is not set");
    return CreateBillingPortalSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/users/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/billing-portal-sessions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateBillingPortalSessionOutcome(result.GetResultWithOwnership())
                            : CreateBillingPortalSessionOutcome(std::move(result.GetError()));
}

CreateMetricOutcome AppMonetizationClient::CreateMetric(const CreateMetricRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateMetric", "Required field: AppId, is not set");
    return CreateMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateMetric", "Required field: AppId, must not be empty");
    return CreateMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/metrics");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateMetricOutcome(result.GetResultWithOwnership()) : CreateMetricOutcome(std::move(result.GetError()));
}

CreateOneTimeCheckoutSessionOutcome AppMonetizationClient::CreateOneTimeCheckoutSession(
    const CreateOneTimeCheckoutSessionRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateOneTimeCheckoutSession", "Required field: AppId, is not set");
    return CreateOneTimeCheckoutSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateOneTimeCheckoutSession", "Required field: AppId, must not be empty");
    return CreateOneTimeCheckoutSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateOneTimeCheckoutSession", "Required field: UserId, is not set");
    return CreateOneTimeCheckoutSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateOneTimeCheckoutSession", "Required field: UserId, must not be empty");
    return CreateOneTimeCheckoutSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [UserId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateOneTimeCheckoutSession", "Required field: Scope, is not set");
    return CreateOneTimeCheckoutSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/users/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/one-time-checkout-sessions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateOneTimeCheckoutSessionOutcome(result.GetResultWithOwnership())
                            : CreateOneTimeCheckoutSessionOutcome(std::move(result.GetError()));
}

CreateOneTimePriceOutcome AppMonetizationClient::CreateOneTimePrice(const CreateOneTimePriceRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateOneTimePrice", "Required field: AppId, is not set");
    return CreateOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateOneTimePrice", "Required field: AppId, must not be empty");
    return CreateOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/one-time-price");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateOneTimePriceOutcome(result.GetResultWithOwnership())
                            : CreateOneTimePriceOutcome(std::move(result.GetError()));
}

CreatePlanOutcome AppMonetizationClient::CreatePlan(const CreatePlanRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreatePlan", "Required field: AppId, is not set");
    return CreatePlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreatePlan", "Required field: AppId, must not be empty");
    return CreatePlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/plans");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePlanOutcome(result.GetResultWithOwnership()) : CreatePlanOutcome(std::move(result.GetError()));
}

CreateSubscriptionCheckoutSessionOutcome AppMonetizationClient::CreateSubscriptionCheckoutSession(
    const CreateSubscriptionCheckoutSessionRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateSubscriptionCheckoutSession", "Required field: AppId, is not set");
    return CreateSubscriptionCheckoutSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateSubscriptionCheckoutSession", "Required field: AppId, must not be empty");
    return CreateSubscriptionCheckoutSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateSubscriptionCheckoutSession", "Required field: UserId, is not set");
    return CreateSubscriptionCheckoutSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateSubscriptionCheckoutSession", "Required field: UserId, must not be empty");
    return CreateSubscriptionCheckoutSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [UserId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateSubscriptionCheckoutSession", "Required field: Scope, is not set");
    return CreateSubscriptionCheckoutSessionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/users/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/checkout-sessions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateSubscriptionCheckoutSessionOutcome(result.GetResultWithOwnership())
                            : CreateSubscriptionCheckoutSessionOutcome(std::move(result.GetError()));
}

DeleteAppOutcome AppMonetizationClient::DeleteApp(const DeleteAppRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteApp", "Required field: AppId, is not set");
    return DeleteAppOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteApp", "Required field: AppId, must not be empty");
    return DeleteAppOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAppOutcome(result.GetResultWithOwnership()) : DeleteAppOutcome(std::move(result.GetError()));
}

DeleteOneTimePriceOutcome AppMonetizationClient::DeleteOneTimePrice(const DeleteOneTimePriceRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteOneTimePrice", "Required field: AppId, is not set");
    return DeleteOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteOneTimePrice", "Required field: AppId, must not be empty");
    return DeleteOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.OneTimePriceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteOneTimePrice", "Required field: OneTimePriceId, is not set");
    return DeleteOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [OneTimePriceId]", false));
  }
  if (request.GetOneTimePriceId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteOneTimePrice", "Required field: OneTimePriceId, must not be empty");
    return DeleteOneTimePriceOutcome(
        Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [OneTimePriceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/one-time-price/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetOneTimePriceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteOneTimePriceOutcome(result.GetResultWithOwnership())
                            : DeleteOneTimePriceOutcome(std::move(result.GetError()));
}

DeleteThirdPartyCostOutcome AppMonetizationClient::DeleteThirdPartyCost(const DeleteThirdPartyCostRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteThirdPartyCost", "Required field: AppId, is not set");
    return DeleteThirdPartyCostOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteThirdPartyCost", "Required field: AppId, must not be empty");
    return DeleteThirdPartyCostOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.CostIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteThirdPartyCost", "Required field: CostId, is not set");
    return DeleteThirdPartyCostOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CostId]", false));
  }
  if (request.GetCostId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteThirdPartyCost", "Required field: CostId, must not be empty");
    return DeleteThirdPartyCostOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [CostId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/third-party-cost/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCostId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteThirdPartyCostOutcome(result.GetResultWithOwnership())
                            : DeleteThirdPartyCostOutcome(std::move(result.GetError()));
}

GetAppOutcome AppMonetizationClient::GetApp(const GetAppRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetApp", "Required field: AppId, is not set");
    return GetAppOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetApp", "Required field: AppId, must not be empty");
    return GetAppOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAppOutcome(result.GetResultWithOwnership()) : GetAppOutcome(std::move(result.GetError()));
}

GetAppInfraCostSummaryOutcome AppMonetizationClient::GetAppInfraCostSummary(const GetAppInfraCostSummaryRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAppInfraCostSummary", "Required field: AppId, is not set");
    return GetAppInfraCostSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAppInfraCostSummary", "Required field: AppId, must not be empty");
    return GetAppInfraCostSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAppInfraCostSummary", "Required field: Scope, is not set");
    return GetAppInfraCostSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/analytics/infra-cost");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAppInfraCostSummaryOutcome(result.GetResultWithOwnership())
                            : GetAppInfraCostSummaryOutcome(std::move(result.GetError()));
}

GetAppPaymentRegistrationOutcome AppMonetizationClient::GetAppPaymentRegistration(const GetAppPaymentRegistrationRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAppPaymentRegistration", "Required field: AppId, is not set");
    return GetAppPaymentRegistrationOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAppPaymentRegistration", "Required field: AppId, must not be empty");
    return GetAppPaymentRegistrationOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAppPaymentRegistration", "Required field: Scope, is not set");
    return GetAppPaymentRegistrationOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/payment");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAppPaymentRegistrationOutcome(result.GetResultWithOwnership())
                            : GetAppPaymentRegistrationOutcome(std::move(result.GetError()));
}

GetAppRevenueSummaryOutcome AppMonetizationClient::GetAppRevenueSummary(const GetAppRevenueSummaryRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAppRevenueSummary", "Required field: AppId, is not set");
    return GetAppRevenueSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAppRevenueSummary", "Required field: AppId, must not be empty");
    return GetAppRevenueSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAppRevenueSummary", "Required field: Scope, is not set");
    return GetAppRevenueSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/analytics/revenue");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAppRevenueSummaryOutcome(result.GetResultWithOwnership())
                            : GetAppRevenueSummaryOutcome(std::move(result.GetError()));
}

GetAppSubscriptionSummaryOutcome AppMonetizationClient::GetAppSubscriptionSummary(const GetAppSubscriptionSummaryRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAppSubscriptionSummary", "Required field: AppId, is not set");
    return GetAppSubscriptionSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAppSubscriptionSummary", "Required field: AppId, must not be empty");
    return GetAppSubscriptionSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAppSubscriptionSummary", "Required field: Scope, is not set");
    return GetAppSubscriptionSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/analytics/subscription");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAppSubscriptionSummaryOutcome(result.GetResultWithOwnership())
                            : GetAppSubscriptionSummaryOutcome(std::move(result.GetError()));
}

GetAppUsageSummaryOutcome AppMonetizationClient::GetAppUsageSummary(const GetAppUsageSummaryRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAppUsageSummary", "Required field: AppId, is not set");
    return GetAppUsageSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAppUsageSummary", "Required field: AppId, must not be empty");
    return GetAppUsageSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAppUsageSummary", "Required field: Scope, is not set");
    return GetAppUsageSummaryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/analytics/usage");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAppUsageSummaryOutcome(result.GetResultWithOwnership())
                            : GetAppUsageSummaryOutcome(std::move(result.GetError()));
}

GetEntitlementDecisionOutcome AppMonetizationClient::GetEntitlementDecision(const GetEntitlementDecisionRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEntitlementDecision", "Required field: AppId, is not set");
    return GetEntitlementDecisionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetEntitlementDecision", "Required field: AppId, must not be empty");
    return GetEntitlementDecisionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/entitlements/check");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetEntitlementDecisionOutcome(result.GetResultWithOwnership())
                            : GetEntitlementDecisionOutcome(std::move(result.GetError()));
}

GetMetricOutcome AppMonetizationClient::GetMetric(const GetMetricRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMetric", "Required field: AppId, is not set");
    return GetMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetMetric", "Required field: AppId, must not be empty");
    return GetMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.MetricIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMetric", "Required field: MetricId, is not set");
    return GetMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [MetricId]", false));
  }
  if (request.GetMetricId().empty()) {
    AWS_LOGSTREAM_ERROR("GetMetric", "Required field: MetricId, must not be empty");
    return GetMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MetricId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMetric", "Required field: Scope, is not set");
    return GetMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/metrics/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMetricId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetMetricOutcome(result.GetResultWithOwnership()) : GetMetricOutcome(std::move(result.GetError()));
}

GetMetricUsageOutcome AppMonetizationClient::GetMetricUsage(const GetMetricUsageRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMetricUsage", "Required field: AppId, is not set");
    return GetMetricUsageOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetMetricUsage", "Required field: AppId, must not be empty");
    return GetMetricUsageOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMetricUsage", "Required field: UserId, is not set");
    return GetMetricUsageOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("GetMetricUsage", "Required field: UserId, must not be empty");
    return GetMetricUsageOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [UserId] must not be empty", false));
  }
  if (!request.StartedAtHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMetricUsage", "Required field: StartedAt, is not set");
    return GetMetricUsageOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [StartedAt]", false));
  }
  if (!request.EndedAtHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMetricUsage", "Required field: EndedAt, is not set");
    return GetMetricUsageOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [EndedAt]", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMetricUsage", "Required field: Scope, is not set");
    return GetMetricUsageOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/users/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/usage");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetMetricUsageOutcome(result.GetResultWithOwnership()) : GetMetricUsageOutcome(std::move(result.GetError()));
}

GetOneTimePriceOutcome AppMonetizationClient::GetOneTimePrice(const GetOneTimePriceRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetOneTimePrice", "Required field: AppId, is not set");
    return GetOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetOneTimePrice", "Required field: AppId, must not be empty");
    return GetOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.OneTimePriceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetOneTimePrice", "Required field: OneTimePriceId, is not set");
    return GetOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [OneTimePriceId]", false));
  }
  if (request.GetOneTimePriceId().empty()) {
    AWS_LOGSTREAM_ERROR("GetOneTimePrice", "Required field: OneTimePriceId, must not be empty");
    return GetOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::INVALID_PARAMETER_VALUE,
                                                                               "INVALID_PARAMETER_VALUE",
                                                                               "Required field [OneTimePriceId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetOneTimePrice", "Required field: Scope, is not set");
    return GetOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/one-time-price/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetOneTimePriceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetOneTimePriceOutcome(result.GetResultWithOwnership())
                            : GetOneTimePriceOutcome(std::move(result.GetError()));
}

GetPlanOutcome AppMonetizationClient::GetPlan(const GetPlanRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPlan", "Required field: AppId, is not set");
    return GetPlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetPlan", "Required field: AppId, must not be empty");
    return GetPlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.PlanIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPlan", "Required field: PlanId, is not set");
    return GetPlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [PlanId]", false));
  }
  if (request.GetPlanId().empty()) {
    AWS_LOGSTREAM_ERROR("GetPlan", "Required field: PlanId, must not be empty");
    return GetPlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PlanId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPlan", "Required field: Scope, is not set");
    return GetPlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/plans/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPlanId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetPlanOutcome(result.GetResultWithOwnership()) : GetPlanOutcome(std::move(result.GetError()));
}

GetPlanRecommendationOutcome AppMonetizationClient::GetPlanRecommendation(const GetPlanRecommendationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/plan-recommendation");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetPlanRecommendationOutcome(result.GetResultWithOwnership())
                            : GetPlanRecommendationOutcome(std::move(result.GetError()));
}

GetSubscriptionOutcome AppMonetizationClient::GetSubscription(const GetSubscriptionRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSubscription", "Required field: AppId, is not set");
    return GetSubscriptionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSubscription", "Required field: AppId, must not be empty");
    return GetSubscriptionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSubscription", "Required field: UserId, is not set");
    return GetSubscriptionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSubscription", "Required field: UserId, must not be empty");
    return GetSubscriptionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [UserId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSubscription", "Required field: Scope, is not set");
    return GetSubscriptionOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/subscriptions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSubscriptionOutcome(result.GetResultWithOwnership())
                            : GetSubscriptionOutcome(std::move(result.GetError()));
}

GetSubscriptionHistoryOutcome AppMonetizationClient::GetSubscriptionHistory(const GetSubscriptionHistoryRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSubscriptionHistory", "Required field: AppId, is not set");
    return GetSubscriptionHistoryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSubscriptionHistory", "Required field: AppId, must not be empty");
    return GetSubscriptionHistoryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSubscriptionHistory", "Required field: UserId, is not set");
    return GetSubscriptionHistoryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSubscriptionHistory", "Required field: UserId, must not be empty");
    return GetSubscriptionHistoryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [UserId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSubscriptionHistory", "Required field: Scope, is not set");
    return GetSubscriptionHistoryOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/subscriptions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/history");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSubscriptionHistoryOutcome(result.GetResultWithOwnership())
                            : GetSubscriptionHistoryOutcome(std::move(result.GetError()));
}

GetThirdPartyCostOutcome AppMonetizationClient::GetThirdPartyCost(const GetThirdPartyCostRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetThirdPartyCost", "Required field: AppId, is not set");
    return GetThirdPartyCostOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetThirdPartyCost", "Required field: AppId, must not be empty");
    return GetThirdPartyCostOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.CostIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetThirdPartyCost", "Required field: CostId, is not set");
    return GetThirdPartyCostOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CostId]", false));
  }
  if (request.GetCostId().empty()) {
    AWS_LOGSTREAM_ERROR("GetThirdPartyCost", "Required field: CostId, must not be empty");
    return GetThirdPartyCostOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [CostId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/third-party-cost/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCostId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetThirdPartyCostOutcome(result.GetResultWithOwnership())
                            : GetThirdPartyCostOutcome(std::move(result.GetError()));
}

ListAppsOutcome AppMonetizationClient::ListApps(const ListAppsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAppsOutcome(result.GetResultWithOwnership()) : ListAppsOutcome(std::move(result.GetError()));
}

ListMetricsOutcome AppMonetizationClient::ListMetrics(const ListMetricsRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListMetrics", "Required field: AppId, is not set");
    return ListMetricsOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("ListMetrics", "Required field: AppId, must not be empty");
    return ListMetricsOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListMetrics", "Required field: Scope, is not set");
    return ListMetricsOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/metrics");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListMetricsOutcome(result.GetResultWithOwnership()) : ListMetricsOutcome(std::move(result.GetError()));
}

ListOneTimePricesOutcome AppMonetizationClient::ListOneTimePrices(const ListOneTimePricesRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListOneTimePrices", "Required field: AppId, is not set");
    return ListOneTimePricesOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("ListOneTimePrices", "Required field: AppId, must not be empty");
    return ListOneTimePricesOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListOneTimePrices", "Required field: Scope, is not set");
    return ListOneTimePricesOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/one-time-price");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListOneTimePricesOutcome(result.GetResultWithOwnership())
                            : ListOneTimePricesOutcome(std::move(result.GetError()));
}

ListPlansOutcome AppMonetizationClient::ListPlans(const ListPlansRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPlans", "Required field: AppId, is not set");
    return ListPlansOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("ListPlans", "Required field: AppId, must not be empty");
    return ListPlansOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPlans", "Required field: Scope, is not set");
    return ListPlansOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/plans");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPlansOutcome(result.GetResultWithOwnership()) : ListPlansOutcome(std::move(result.GetError()));
}

ListSubscriptionsOutcome AppMonetizationClient::ListSubscriptions(const ListSubscriptionsRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListSubscriptions", "Required field: AppId, is not set");
    return ListSubscriptionsOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("ListSubscriptions", "Required field: AppId, must not be empty");
    return ListSubscriptionsOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListSubscriptions", "Required field: Scope, is not set");
    return ListSubscriptionsOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/subscriptions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListSubscriptionsOutcome(result.GetResultWithOwnership())
                            : ListSubscriptionsOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome AppMonetizationClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, must not be empty");
    return ListTagsForResourceOutcome(
        Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [ResourceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

ListThirdPartyCostsOutcome AppMonetizationClient::ListThirdPartyCosts(const ListThirdPartyCostsRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListThirdPartyCosts", "Required field: AppId, is not set");
    return ListThirdPartyCostsOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("ListThirdPartyCosts", "Required field: AppId, must not be empty");
    return ListThirdPartyCostsOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/third-party-cost");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListThirdPartyCostsOutcome(result.GetResultWithOwnership())
                            : ListThirdPartyCostsOutcome(std::move(result.GetError()));
}

PublishDraftOutcome AppMonetizationClient::PublishDraft(const PublishDraftRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PublishDraft", "Required field: AppId, is not set");
    return PublishDraftOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("PublishDraft", "Required field: AppId, must not be empty");
    return PublishDraftOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/publish");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PublishDraftOutcome(result.GetResultWithOwnership()) : PublishDraftOutcome(std::move(result.GetError()));
}

PutAwsServiceEventOutcome AppMonetizationClient::PutAwsServiceEvent(const PutAwsServiceEventRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutAwsServiceEvent", "Required field: AppId, is not set");
    return PutAwsServiceEventOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("PutAwsServiceEvent", "Required field: AppId, must not be empty");
    return PutAwsServiceEventOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutAwsServiceEvent", "Required field: Scope, is not set");
    return PutAwsServiceEventOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/service-events");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutAwsServiceEventOutcome(result.GetResultWithOwnership())
                            : PutAwsServiceEventOutcome(std::move(result.GetError()));
}

PutCustomChargesOutcome AppMonetizationClient::PutCustomCharges(const PutCustomChargesRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutCustomCharges", "Required field: AppId, is not set");
    return PutCustomChargesOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("PutCustomCharges", "Required field: AppId, must not be empty");
    return PutCustomChargesOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.UserIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutCustomCharges", "Required field: UserId, is not set");
    return PutCustomChargesOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [UserId]", false));
  }
  if (request.GetUserId().empty()) {
    AWS_LOGSTREAM_ERROR("PutCustomCharges", "Required field: UserId, must not be empty");
    return PutCustomChargesOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [UserId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutCustomCharges", "Required field: Scope, is not set");
    return PutCustomChargesOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/users/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUserId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/custom-charges");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutCustomChargesOutcome(result.GetResultWithOwnership())
                            : PutCustomChargesOutcome(std::move(result.GetError()));
}

PutEventOutcome AppMonetizationClient::PutEvent(const PutEventRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutEvent", "Required field: AppId, is not set");
    return PutEventOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("PutEvent", "Required field: AppId, must not be empty");
    return PutEventOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutEvent", "Required field: Scope, is not set");
    return PutEventOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/events");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutEventOutcome(result.GetResultWithOwnership()) : PutEventOutcome(std::move(result.GetError()));
}

PutThirdPartyCostOutcome AppMonetizationClient::PutThirdPartyCost(const PutThirdPartyCostRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutThirdPartyCost", "Required field: AppId, is not set");
    return PutThirdPartyCostOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("PutThirdPartyCost", "Required field: AppId, must not be empty");
    return PutThirdPartyCostOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/third-party-cost");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutThirdPartyCostOutcome(result.GetResultWithOwnership())
                            : PutThirdPartyCostOutcome(std::move(result.GetError()));
}

TagResourceOutcome AppMonetizationClient::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::INVALID_PARAMETER_VALUE,
                                                                           "INVALID_PARAMETER_VALUE",
                                                                           "Required field [ResourceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome AppMonetizationClient::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, must not be empty");
    return UntagResourceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [ResourceArn] must not be empty", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [TagKeys]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateAppOutcome AppMonetizationClient::UpdateApp(const UpdateAppRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateApp", "Required field: AppId, is not set");
    return UpdateAppOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateApp", "Required field: AppId, must not be empty");
    return UpdateAppOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateAppOutcome(result.GetResultWithOwnership()) : UpdateAppOutcome(std::move(result.GetError()));
}

UpdateAppPaymentRegistrationOutcome AppMonetizationClient::UpdateAppPaymentRegistration(
    const UpdateAppPaymentRegistrationRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAppPaymentRegistration", "Required field: AppId, is not set");
    return UpdateAppPaymentRegistrationOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAppPaymentRegistration", "Required field: AppId, must not be empty");
    return UpdateAppPaymentRegistrationOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.ScopeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAppPaymentRegistration", "Required field: Scope, is not set");
    return UpdateAppPaymentRegistrationOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Scope]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/payment");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateAppPaymentRegistrationOutcome(result.GetResultWithOwnership())
                            : UpdateAppPaymentRegistrationOutcome(std::move(result.GetError()));
}

UpdateMetricOutcome AppMonetizationClient::UpdateMetric(const UpdateMetricRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateMetric", "Required field: AppId, is not set");
    return UpdateMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateMetric", "Required field: AppId, must not be empty");
    return UpdateMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.MetricIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateMetric", "Required field: MetricId, is not set");
    return UpdateMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [MetricId]", false));
  }
  if (request.GetMetricId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateMetric", "Required field: MetricId, must not be empty");
    return UpdateMetricOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MetricId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/metrics/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMetricId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateMetricOutcome(result.GetResultWithOwnership()) : UpdateMetricOutcome(std::move(result.GetError()));
}

UpdateOneTimePriceOutcome AppMonetizationClient::UpdateOneTimePrice(const UpdateOneTimePriceRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateOneTimePrice", "Required field: AppId, is not set");
    return UpdateOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateOneTimePrice", "Required field: AppId, must not be empty");
    return UpdateOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.OneTimePriceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateOneTimePrice", "Required field: OneTimePriceId, is not set");
    return UpdateOneTimePriceOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [OneTimePriceId]", false));
  }
  if (request.GetOneTimePriceId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateOneTimePrice", "Required field: OneTimePriceId, must not be empty");
    return UpdateOneTimePriceOutcome(
        Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [OneTimePriceId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/one-time-price/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetOneTimePriceId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateOneTimePriceOutcome(result.GetResultWithOwnership())
                            : UpdateOneTimePriceOutcome(std::move(result.GetError()));
}

UpdatePlanOutcome AppMonetizationClient::UpdatePlan(const UpdatePlanRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdatePlan", "Required field: AppId, is not set");
    return UpdatePlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdatePlan", "Required field: AppId, must not be empty");
    return UpdatePlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.PlanIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdatePlan", "Required field: PlanId, is not set");
    return UpdatePlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(AppMonetizationErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [PlanId]", false));
  }
  if (request.GetPlanId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdatePlan", "Required field: PlanId, must not be empty");
    return UpdatePlanOutcome(Aws::Client::AWSError<AppMonetizationErrors>(
        AppMonetizationErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PlanId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/plans/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPlanId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdatePlanOutcome(result.GetResultWithOwnership()) : UpdatePlanOutcome(std::move(result.GetError()));
}
