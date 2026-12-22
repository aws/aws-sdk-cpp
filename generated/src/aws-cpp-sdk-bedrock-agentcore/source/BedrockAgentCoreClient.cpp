/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/BedrockAgentCoreClient.h>
#include <aws/bedrock-agentcore/BedrockAgentCoreEndpointProvider.h>
#include <aws/bedrock-agentcore/BedrockAgentCoreErrorMarshaller.h>
#include <aws/bedrock-agentcore/model/AuthorizePaymentIntentRequest.h>
#include <aws/bedrock-agentcore/model/BatchCreateMemoryRecordsRequest.h>
#include <aws/bedrock-agentcore/model/BatchDeleteMemoryRecordsRequest.h>
#include <aws/bedrock-agentcore/model/BatchUpdateMemoryRecordsRequest.h>
#include <aws/bedrock-agentcore/model/CancelPaymentIntentRequest.h>
#include <aws/bedrock-agentcore/model/CapturePaymentIntentRequest.h>
#include <aws/bedrock-agentcore/model/CompleteResourceTokenAuthRequest.h>
#include <aws/bedrock-agentcore/model/CreateABTestRequest.h>
#include <aws/bedrock-agentcore/model/CreateBuyerApprovalUrlRequest.h>
#include <aws/bedrock-agentcore/model/CreateEventRequest.h>
#include <aws/bedrock-agentcore/model/CreatePaymentInstrumentRequest.h>
#include <aws/bedrock-agentcore/model/CreatePaymentIntentRequest.h>
#include <aws/bedrock-agentcore/model/CreatePaymentSessionRequest.h>
#include <aws/bedrock-agentcore/model/DeleteABTestRequest.h>
#include <aws/bedrock-agentcore/model/DeleteBatchEvaluationRequest.h>
#include <aws/bedrock-agentcore/model/DeleteCapacityProviderSessionRequest.h>
#include <aws/bedrock-agentcore/model/DeleteDatasetGenerationRequest.h>
#include <aws/bedrock-agentcore/model/DeleteEventRequest.h>
#include <aws/bedrock-agentcore/model/DeleteMemoryRecordRequest.h>
#include <aws/bedrock-agentcore/model/DeletePaymentInstrumentRequest.h>
#include <aws/bedrock-agentcore/model/DeletePaymentSessionRequest.h>
#include <aws/bedrock-agentcore/model/DeleteRecommendationRequest.h>
#include <aws/bedrock-agentcore/model/EvaluateRequest.h>
#include <aws/bedrock-agentcore/model/GetABTestRequest.h>
#include <aws/bedrock-agentcore/model/GetAgentCardRequest.h>
#include <aws/bedrock-agentcore/model/GetAgentInsightRequest.h>
#include <aws/bedrock-agentcore/model/GetBatchEvaluationRequest.h>
#include <aws/bedrock-agentcore/model/GetBrowserSessionRequest.h>
#include <aws/bedrock-agentcore/model/GetCodeInterpreterSessionRequest.h>
#include <aws/bedrock-agentcore/model/GetDatasetGenerationRequest.h>
#include <aws/bedrock-agentcore/model/GetEventRequest.h>
#include <aws/bedrock-agentcore/model/GetMemoryRecordRequest.h>
#include <aws/bedrock-agentcore/model/GetPaymentInstrumentBalanceRequest.h>
#include <aws/bedrock-agentcore/model/GetPaymentInstrumentRequest.h>
#include <aws/bedrock-agentcore/model/GetPaymentIntentRequest.h>
#include <aws/bedrock-agentcore/model/GetPaymentSessionRequest.h>
#include <aws/bedrock-agentcore/model/GetRecommendationRequest.h>
#include <aws/bedrock-agentcore/model/GetResourceApiKeyRequest.h>
#include <aws/bedrock-agentcore/model/GetResourceOauth2TokenRequest.h>
#include <aws/bedrock-agentcore/model/GetResourcePaymentTokenRequest.h>
#include <aws/bedrock-agentcore/model/GetWorkloadAccessTokenForJWTRequest.h>
#include <aws/bedrock-agentcore/model/GetWorkloadAccessTokenForUserIdRequest.h>
#include <aws/bedrock-agentcore/model/GetWorkloadAccessTokenRequest.h>
#include <aws/bedrock-agentcore/model/IngestDataRequest.h>
#include <aws/bedrock-agentcore/model/InitiatePaymentIntentRequest.h>
#include <aws/bedrock-agentcore/model/InvokeAgentRuntimeCommandRequest.h>
#include <aws/bedrock-agentcore/model/InvokeAgentRuntimeRequest.h>
#include <aws/bedrock-agentcore/model/InvokeBrowserRequest.h>
#include <aws/bedrock-agentcore/model/InvokeCodeInterpreterRequest.h>
#include <aws/bedrock-agentcore/model/InvokeHarnessRequest.h>
#include <aws/bedrock-agentcore/model/InvokeWebSearchRequest.h>
#include <aws/bedrock-agentcore/model/ListABTestsRequest.h>
#include <aws/bedrock-agentcore/model/ListActorsRequest.h>
#include <aws/bedrock-agentcore/model/ListAgentInsightsRequest.h>
#include <aws/bedrock-agentcore/model/ListBatchEvaluationsRequest.h>
#include <aws/bedrock-agentcore/model/ListBrowserSessionsRequest.h>
#include <aws/bedrock-agentcore/model/ListCodeInterpreterSessionsRequest.h>
#include <aws/bedrock-agentcore/model/ListDatasetGenerationsRequest.h>
#include <aws/bedrock-agentcore/model/ListEventsRequest.h>
#include <aws/bedrock-agentcore/model/ListMemoryExtractionJobsRequest.h>
#include <aws/bedrock-agentcore/model/ListMemoryRecordsRequest.h>
#include <aws/bedrock-agentcore/model/ListPaymentInstrumentsRequest.h>
#include <aws/bedrock-agentcore/model/ListPaymentSessionsRequest.h>
#include <aws/bedrock-agentcore/model/ListRecommendationsRequest.h>
#include <aws/bedrock-agentcore/model/ListSessionsRequest.h>
#include <aws/bedrock-agentcore/model/ProcessPaymentRequest.h>
#include <aws/bedrock-agentcore/model/RetrieveMemoryRecordsRequest.h>
#include <aws/bedrock-agentcore/model/SaveBrowserSessionProfileRequest.h>
#include <aws/bedrock-agentcore/model/SearchRegistryRecordsRequest.h>
#include <aws/bedrock-agentcore/model/StartBatchEvaluationRequest.h>
#include <aws/bedrock-agentcore/model/StartBrowserSessionRequest.h>
#include <aws/bedrock-agentcore/model/StartCodeInterpreterSessionRequest.h>
#include <aws/bedrock-agentcore/model/StartDatasetGenerationRequest.h>
#include <aws/bedrock-agentcore/model/StartMemoryExtractionJobRequest.h>
#include <aws/bedrock-agentcore/model/StartRecommendationRequest.h>
#include <aws/bedrock-agentcore/model/StopBatchEvaluationRequest.h>
#include <aws/bedrock-agentcore/model/StopBrowserSessionRequest.h>
#include <aws/bedrock-agentcore/model/StopCodeInterpreterSessionRequest.h>
#include <aws/bedrock-agentcore/model/StopRuntimeSessionRequest.h>
#include <aws/bedrock-agentcore/model/UpdateABTestRequest.h>
#include <aws/bedrock-agentcore/model/UpdateAgentInsightRequest.h>
#include <aws/bedrock-agentcore/model/UpdateBrowserStreamRequest.h>
#include <aws/core/auth/AWSAuthSigner.h>
#include <aws/core/auth/AWSCredentialsProviderChain.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/client/RetryStrategy.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DNS.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/event/EventStream.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/logging/ErrorMacros.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/threading/Executor.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::BedrockAgentCore;
using namespace Aws::BedrockAgentCore::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace BedrockAgentCore {
const char SERVICE_NAME[] = "bedrock-agentcore";
const char ALLOCATION_TAG[] = "BedrockAgentCoreClient";
}  // namespace BedrockAgentCore
}  // namespace Aws
const char* BedrockAgentCoreClient::GetServiceName() { return SERVICE_NAME; }
const char* BedrockAgentCoreClient::GetAllocationTag() { return ALLOCATION_TAG; }

BedrockAgentCoreClient::BedrockAgentCoreClient(const BedrockAgentCore::BedrockAgentCoreClientConfiguration& clientConfiguration,
                                               std::shared_ptr<BedrockAgentCoreEndpointProviderBase> endpointProvider)
    : BASECLASS(
          clientConfiguration,
          Aws::MakeShared<Aws::Auth::DefaultAuthSignerProvider>(
              ALLOCATION_TAG,
              Aws::MakeShared<DefaultAWSCredentialsProviderChain>(ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
              SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
          Aws::MakeShared<BedrockAgentCoreErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<BedrockAgentCoreEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BedrockAgentCoreClient::BedrockAgentCoreClient(const AWSCredentials& credentials,
                                               std::shared_ptr<BedrockAgentCoreEndpointProviderBase> endpointProvider,
                                               const BedrockAgentCore::BedrockAgentCoreClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<Aws::Auth::DefaultAuthSignerProvider>(
                    ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials), SERVICE_NAME,
                    Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BedrockAgentCoreErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<BedrockAgentCoreEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BedrockAgentCoreClient::BedrockAgentCoreClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                               std::shared_ptr<BedrockAgentCoreEndpointProviderBase> endpointProvider,
                                               const BedrockAgentCore::BedrockAgentCoreClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<Aws::Auth::DefaultAuthSignerProvider>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                                      Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BedrockAgentCoreErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<BedrockAgentCoreEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
BedrockAgentCoreClient::BedrockAgentCoreClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(
          clientConfiguration,
          Aws::MakeShared<Aws::Auth::DefaultAuthSignerProvider>(
              ALLOCATION_TAG,
              Aws::MakeShared<DefaultAWSCredentialsProviderChain>(ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
              SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
          Aws::MakeShared<BedrockAgentCoreErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<BedrockAgentCoreEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BedrockAgentCoreClient::BedrockAgentCoreClient(const AWSCredentials& credentials,
                                               const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<Aws::Auth::DefaultAuthSignerProvider>(
                    ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials), SERVICE_NAME,
                    Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BedrockAgentCoreErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<BedrockAgentCoreEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BedrockAgentCoreClient::BedrockAgentCoreClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                               const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<Aws::Auth::DefaultAuthSignerProvider>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                                      Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BedrockAgentCoreErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<BedrockAgentCoreEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
BedrockAgentCoreClient::~BedrockAgentCoreClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<BedrockAgentCoreEndpointProviderBase>& BedrockAgentCoreClient::accessEndpointProvider() { return m_endpointProvider; }

void BedrockAgentCoreClient::init(const BedrockAgentCore::BedrockAgentCoreClientConfiguration& config) {
  AWSClient::SetServiceClientName("Bedrock AgentCore");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "bedrock-agentcore");
}

void BedrockAgentCoreClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
BedrockAgentCoreClient::InvokeOperationOutcome BedrockAgentCoreClient::InvokeServiceOperation(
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

AuthorizePaymentIntentOutcome BedrockAgentCoreClient::AuthorizePaymentIntent(const AuthorizePaymentIntentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/authorizePaymentIntent");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AuthorizePaymentIntentOutcome(result.GetResultWithOwnership())
                            : AuthorizePaymentIntentOutcome(std::move(result.GetError()));
}

BatchCreateMemoryRecordsOutcome BedrockAgentCoreClient::BatchCreateMemoryRecords(const BatchCreateMemoryRecordsRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("BatchCreateMemoryRecords", "Required field: MemoryId, is not set");
    return BatchCreateMemoryRecordsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("BatchCreateMemoryRecords", "Required field: MemoryId, must not be empty");
    return BatchCreateMemoryRecordsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/memoryRecords/batchCreate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchCreateMemoryRecordsOutcome(result.GetResultWithOwnership())
                            : BatchCreateMemoryRecordsOutcome(std::move(result.GetError()));
}

BatchDeleteMemoryRecordsOutcome BedrockAgentCoreClient::BatchDeleteMemoryRecords(const BatchDeleteMemoryRecordsRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("BatchDeleteMemoryRecords", "Required field: MemoryId, is not set");
    return BatchDeleteMemoryRecordsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("BatchDeleteMemoryRecords", "Required field: MemoryId, must not be empty");
    return BatchDeleteMemoryRecordsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/memoryRecords/batchDelete");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchDeleteMemoryRecordsOutcome(result.GetResultWithOwnership())
                            : BatchDeleteMemoryRecordsOutcome(std::move(result.GetError()));
}

BatchUpdateMemoryRecordsOutcome BedrockAgentCoreClient::BatchUpdateMemoryRecords(const BatchUpdateMemoryRecordsRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("BatchUpdateMemoryRecords", "Required field: MemoryId, is not set");
    return BatchUpdateMemoryRecordsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("BatchUpdateMemoryRecords", "Required field: MemoryId, must not be empty");
    return BatchUpdateMemoryRecordsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/memoryRecords/batchUpdate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchUpdateMemoryRecordsOutcome(result.GetResultWithOwnership())
                            : BatchUpdateMemoryRecordsOutcome(std::move(result.GetError()));
}

CancelPaymentIntentOutcome BedrockAgentCoreClient::CancelPaymentIntent(const CancelPaymentIntentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/cancelPaymentIntent");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelPaymentIntentOutcome(result.GetResultWithOwnership())
                            : CancelPaymentIntentOutcome(std::move(result.GetError()));
}

CapturePaymentIntentOutcome BedrockAgentCoreClient::CapturePaymentIntent(const CapturePaymentIntentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/capturePaymentIntent");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CapturePaymentIntentOutcome(result.GetResultWithOwnership())
                            : CapturePaymentIntentOutcome(std::move(result.GetError()));
}

CompleteResourceTokenAuthOutcome BedrockAgentCoreClient::CompleteResourceTokenAuth(const CompleteResourceTokenAuthRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/identities/CompleteResourceTokenAuth");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CompleteResourceTokenAuthOutcome(result.GetResultWithOwnership())
                            : CompleteResourceTokenAuthOutcome(std::move(result.GetError()));
}

CreateABTestOutcome BedrockAgentCoreClient::CreateABTest(const CreateABTestRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/ab-tests");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateABTestOutcome(result.GetResultWithOwnership()) : CreateABTestOutcome(std::move(result.GetError()));
}

CreateBuyerApprovalUrlOutcome BedrockAgentCoreClient::CreateBuyerApprovalUrl(const CreateBuyerApprovalUrlRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/createBuyerApprovalUrl");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateBuyerApprovalUrlOutcome(result.GetResultWithOwnership())
                            : CreateBuyerApprovalUrlOutcome(std::move(result.GetError()));
}

CreateEventOutcome BedrockAgentCoreClient::CreateEvent(const CreateEventRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateEvent", "Required field: MemoryId, is not set");
    return CreateEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateEvent", "Required field: MemoryId, must not be empty");
    return CreateEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/events");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateEventOutcome(result.GetResultWithOwnership()) : CreateEventOutcome(std::move(result.GetError()));
}

CreatePaymentInstrumentOutcome BedrockAgentCoreClient::CreatePaymentInstrument(const CreatePaymentInstrumentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/createPaymentInstrument");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePaymentInstrumentOutcome(result.GetResultWithOwnership())
                            : CreatePaymentInstrumentOutcome(std::move(result.GetError()));
}

CreatePaymentIntentOutcome BedrockAgentCoreClient::CreatePaymentIntent(const CreatePaymentIntentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/createPaymentIntent");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePaymentIntentOutcome(result.GetResultWithOwnership())
                            : CreatePaymentIntentOutcome(std::move(result.GetError()));
}

CreatePaymentSessionOutcome BedrockAgentCoreClient::CreatePaymentSession(const CreatePaymentSessionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/createPaymentSession");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePaymentSessionOutcome(result.GetResultWithOwnership())
                            : CreatePaymentSessionOutcome(std::move(result.GetError()));
}

DeleteABTestOutcome BedrockAgentCoreClient::DeleteABTest(const DeleteABTestRequest& request) const {
  if (!request.AbTestIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteABTest", "Required field: AbTestId, is not set");
    return DeleteABTestOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [AbTestId]", false));
  }
  if (request.GetAbTestId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteABTest", "Required field: AbTestId, must not be empty");
    return DeleteABTestOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AbTestId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/ab-tests/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAbTestId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteABTestOutcome(result.GetResultWithOwnership()) : DeleteABTestOutcome(std::move(result.GetError()));
}

DeleteBatchEvaluationOutcome BedrockAgentCoreClient::DeleteBatchEvaluation(const DeleteBatchEvaluationRequest& request) const {
  if (!request.BatchEvaluationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBatchEvaluation", "Required field: BatchEvaluationId, is not set");
    return DeleteBatchEvaluationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BatchEvaluationId]", false));
  }
  if (request.GetBatchEvaluationId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBatchEvaluation", "Required field: BatchEvaluationId, must not be empty");
    return DeleteBatchEvaluationOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [BatchEvaluationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/evaluations/batch-evaluate/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBatchEvaluationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBatchEvaluationOutcome(result.GetResultWithOwnership())
                            : DeleteBatchEvaluationOutcome(std::move(result.GetError()));
}

DeleteCapacityProviderSessionOutcome BedrockAgentCoreClient::DeleteCapacityProviderSession(
    const DeleteCapacityProviderSessionRequest& request) const {
  if (!request.CapacityProviderIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteCapacityProviderSession", "Required field: CapacityProviderId, is not set");
    return DeleteCapacityProviderSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CapacityProviderId]", false));
  }
  if (request.GetCapacityProviderId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteCapacityProviderSession", "Required field: CapacityProviderId, must not be empty");
    return DeleteCapacityProviderSessionOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [CapacityProviderId] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteCapacityProviderSession", "Required field: SessionId, is not set");
    return DeleteCapacityProviderSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteCapacityProviderSession", "Required field: SessionId, must not be empty");
    return DeleteCapacityProviderSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/capacity-providers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCapacityProviderId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteCapacityProviderSessionOutcome(result.GetResultWithOwnership())
                            : DeleteCapacityProviderSessionOutcome(std::move(result.GetError()));
}

DeleteDatasetGenerationOutcome BedrockAgentCoreClient::DeleteDatasetGeneration(const DeleteDatasetGenerationRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDatasetGeneration", "Required field: DatasetId, is not set");
    return DeleteDatasetGenerationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDatasetGeneration", "Required field: DatasetId, must not be empty");
    return DeleteDatasetGenerationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }
  if (!request.GenerationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDatasetGeneration", "Required field: GenerationId, is not set");
    return DeleteDatasetGenerationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [GenerationId]", false));
  }
  if (request.GetGenerationId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDatasetGeneration", "Required field: GenerationId, must not be empty");
    return DeleteDatasetGenerationOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [GenerationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/generations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGenerationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteDatasetGenerationOutcome(result.GetResultWithOwnership())
                            : DeleteDatasetGenerationOutcome(std::move(result.GetError()));
}

DeleteEventOutcome BedrockAgentCoreClient::DeleteEvent(const DeleteEventRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteEvent", "Required field: MemoryId, is not set");
    return DeleteEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteEvent", "Required field: MemoryId, must not be empty");
    return DeleteEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteEvent", "Required field: SessionId, is not set");
    return DeleteEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteEvent", "Required field: SessionId, must not be empty");
    return DeleteEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SessionId] must not be empty", false));
  }
  if (!request.EventIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteEvent", "Required field: EventId, is not set");
    return DeleteEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [EventId]", false));
  }
  if (request.GetEventId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteEvent", "Required field: EventId, must not be empty");
    return DeleteEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EventId] must not be empty", false));
  }
  if (!request.ActorIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteEvent", "Required field: ActorId, is not set");
    return DeleteEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [ActorId]", false));
  }
  if (request.GetActorId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteEvent", "Required field: ActorId, must not be empty");
    return DeleteEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ActorId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/actor/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetActorId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/events/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEventId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteEventOutcome(result.GetResultWithOwnership()) : DeleteEventOutcome(std::move(result.GetError()));
}

DeleteMemoryRecordOutcome BedrockAgentCoreClient::DeleteMemoryRecord(const DeleteMemoryRecordRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteMemoryRecord", "Required field: MemoryId, is not set");
    return DeleteMemoryRecordOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteMemoryRecord", "Required field: MemoryId, must not be empty");
    return DeleteMemoryRecordOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }
  if (!request.MemoryRecordIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteMemoryRecord", "Required field: MemoryRecordId, is not set");
    return DeleteMemoryRecordOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MemoryRecordId]", false));
  }
  if (request.GetMemoryRecordId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteMemoryRecord", "Required field: MemoryRecordId, must not be empty");
    return DeleteMemoryRecordOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [MemoryRecordId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/memoryRecords/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryRecordId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteMemoryRecordOutcome(result.GetResultWithOwnership())
                            : DeleteMemoryRecordOutcome(std::move(result.GetError()));
}

DeletePaymentInstrumentOutcome BedrockAgentCoreClient::DeletePaymentInstrument(const DeletePaymentInstrumentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/deletePaymentInstrument");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeletePaymentInstrumentOutcome(result.GetResultWithOwnership())
                            : DeletePaymentInstrumentOutcome(std::move(result.GetError()));
}

DeletePaymentSessionOutcome BedrockAgentCoreClient::DeletePaymentSession(const DeletePaymentSessionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/deletePaymentSession");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeletePaymentSessionOutcome(result.GetResultWithOwnership())
                            : DeletePaymentSessionOutcome(std::move(result.GetError()));
}

DeleteRecommendationOutcome BedrockAgentCoreClient::DeleteRecommendation(const DeleteRecommendationRequest& request) const {
  if (!request.RecommendationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteRecommendation", "Required field: RecommendationId, is not set");
    return DeleteRecommendationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RecommendationId]", false));
  }
  if (request.GetRecommendationId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteRecommendation", "Required field: RecommendationId, must not be empty");
    return DeleteRecommendationOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [RecommendationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/recommendations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRecommendationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteRecommendationOutcome(result.GetResultWithOwnership())
                            : DeleteRecommendationOutcome(std::move(result.GetError()));
}

EvaluateOutcome BedrockAgentCoreClient::Evaluate(const EvaluateRequest& request) const {
  if (!request.EvaluatorIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("Evaluate", "Required field: EvaluatorId, is not set");
    return EvaluateOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [EvaluatorId]", false));
  }
  if (request.GetEvaluatorId().empty()) {
    AWS_LOGSTREAM_ERROR("Evaluate", "Required field: EvaluatorId, must not be empty");
    return EvaluateOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE,
                                                                         "INVALID_PARAMETER_VALUE",
                                                                         "Required field [EvaluatorId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/evaluations/evaluate/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEvaluatorId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EvaluateOutcome(result.GetResultWithOwnership()) : EvaluateOutcome(std::move(result.GetError()));
}

GetABTestOutcome BedrockAgentCoreClient::GetABTest(const GetABTestRequest& request) const {
  if (!request.AbTestIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetABTest", "Required field: AbTestId, is not set");
    return GetABTestOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [AbTestId]", false));
  }
  if (request.GetAbTestId().empty()) {
    AWS_LOGSTREAM_ERROR("GetABTest", "Required field: AbTestId, must not be empty");
    return GetABTestOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AbTestId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/ab-tests/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAbTestId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetABTestOutcome(result.GetResultWithOwnership()) : GetABTestOutcome(std::move(result.GetError()));
}

GetAgentCardOutcome BedrockAgentCoreClient::GetAgentCard(const GetAgentCardRequest& request) const {
  if (!request.AgentRuntimeArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentCard", "Required field: AgentRuntimeArn, is not set");
    return GetAgentCardOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [AgentRuntimeArn]", false));
  }
  if (request.GetAgentRuntimeArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentCard", "Required field: AgentRuntimeArn, must not be empty");
    return GetAgentCardOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [AgentRuntimeArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/runtimes/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAgentRuntimeArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/invocations/.well-known/agent-card.json");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentCardOutcome(result.GetResultWithOwnership()) : GetAgentCardOutcome(std::move(result.GetError()));
}

GetAgentInsightOutcome BedrockAgentCoreClient::GetAgentInsight(const GetAgentInsightRequest& request) const {
  if (!request.ApplicationNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentInsight", "Required field: ApplicationName, is not set");
    return GetAgentInsightOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ApplicationName]", false));
  }
  if (!request.AgentInsightIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentInsight", "Required field: AgentInsightId, is not set");
    return GetAgentInsightOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AgentInsightId]", false));
  }
  if (request.GetAgentInsightId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentInsight", "Required field: AgentInsightId, must not be empty");
    return GetAgentInsightOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [AgentInsightId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/agentinsights/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAgentInsightId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentInsightOutcome(result.GetResultWithOwnership())
                            : GetAgentInsightOutcome(std::move(result.GetError()));
}

GetBatchEvaluationOutcome BedrockAgentCoreClient::GetBatchEvaluation(const GetBatchEvaluationRequest& request) const {
  if (!request.BatchEvaluationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBatchEvaluation", "Required field: BatchEvaluationId, is not set");
    return GetBatchEvaluationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BatchEvaluationId]", false));
  }
  if (request.GetBatchEvaluationId().empty()) {
    AWS_LOGSTREAM_ERROR("GetBatchEvaluation", "Required field: BatchEvaluationId, must not be empty");
    return GetBatchEvaluationOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [BatchEvaluationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/evaluations/batch-evaluate/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBatchEvaluationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBatchEvaluationOutcome(result.GetResultWithOwnership())
                            : GetBatchEvaluationOutcome(std::move(result.GetError()));
}

GetBrowserSessionOutcome BedrockAgentCoreClient::GetBrowserSession(const GetBrowserSessionRequest& request) const {
  if (!request.BrowserIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBrowserSession", "Required field: BrowserIdentifier, is not set");
    return GetBrowserSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BrowserIdentifier]", false));
  }
  if (request.GetBrowserIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetBrowserSession", "Required field: BrowserIdentifier, must not be empty");
    return GetBrowserSessionOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [BrowserIdentifier] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBrowserSession", "Required field: SessionId, is not set");
    return GetBrowserSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [SessionId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/browsers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBrowserIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/get");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBrowserSessionOutcome(result.GetResultWithOwnership())
                            : GetBrowserSessionOutcome(std::move(result.GetError()));
}

GetCodeInterpreterSessionOutcome BedrockAgentCoreClient::GetCodeInterpreterSession(const GetCodeInterpreterSessionRequest& request) const {
  if (!request.CodeInterpreterIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCodeInterpreterSession", "Required field: CodeInterpreterIdentifier, is not set");
    return GetCodeInterpreterSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CodeInterpreterIdentifier]", false));
  }
  if (request.GetCodeInterpreterIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetCodeInterpreterSession", "Required field: CodeInterpreterIdentifier, must not be empty");
    return GetCodeInterpreterSessionOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [CodeInterpreterIdentifier] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCodeInterpreterSession", "Required field: SessionId, is not set");
    return GetCodeInterpreterSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [SessionId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-interpreters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCodeInterpreterIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/get");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCodeInterpreterSessionOutcome(result.GetResultWithOwnership())
                            : GetCodeInterpreterSessionOutcome(std::move(result.GetError()));
}

GetDatasetGenerationOutcome BedrockAgentCoreClient::GetDatasetGeneration(const GetDatasetGenerationRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDatasetGeneration", "Required field: DatasetId, is not set");
    return GetDatasetGenerationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("GetDatasetGeneration", "Required field: DatasetId, must not be empty");
    return GetDatasetGenerationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }
  if (!request.GenerationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDatasetGeneration", "Required field: GenerationId, is not set");
    return GetDatasetGenerationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [GenerationId]", false));
  }
  if (request.GetGenerationId().empty()) {
    AWS_LOGSTREAM_ERROR("GetDatasetGeneration", "Required field: GenerationId, must not be empty");
    return GetDatasetGenerationOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [GenerationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/generations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGenerationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDatasetGenerationOutcome(result.GetResultWithOwnership())
                            : GetDatasetGenerationOutcome(std::move(result.GetError()));
}

GetEventOutcome BedrockAgentCoreClient::GetEvent(const GetEventRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEvent", "Required field: MemoryId, is not set");
    return GetEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("GetEvent", "Required field: MemoryId, must not be empty");
    return GetEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEvent", "Required field: SessionId, is not set");
    return GetEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetEvent", "Required field: SessionId, must not be empty");
    return GetEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SessionId] must not be empty", false));
  }
  if (!request.ActorIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEvent", "Required field: ActorId, is not set");
    return GetEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [ActorId]", false));
  }
  if (request.GetActorId().empty()) {
    AWS_LOGSTREAM_ERROR("GetEvent", "Required field: ActorId, must not be empty");
    return GetEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ActorId] must not be empty", false));
  }
  if (!request.EventIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEvent", "Required field: EventId, is not set");
    return GetEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [EventId]", false));
  }
  if (request.GetEventId().empty()) {
    AWS_LOGSTREAM_ERROR("GetEvent", "Required field: EventId, must not be empty");
    return GetEventOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EventId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/actor/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetActorId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/events/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEventId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetEventOutcome(result.GetResultWithOwnership()) : GetEventOutcome(std::move(result.GetError()));
}

GetMemoryRecordOutcome BedrockAgentCoreClient::GetMemoryRecord(const GetMemoryRecordRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMemoryRecord", "Required field: MemoryId, is not set");
    return GetMemoryRecordOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("GetMemoryRecord", "Required field: MemoryId, must not be empty");
    return GetMemoryRecordOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }
  if (!request.MemoryRecordIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMemoryRecord", "Required field: MemoryRecordId, is not set");
    return GetMemoryRecordOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MemoryRecordId]", false));
  }
  if (request.GetMemoryRecordId().empty()) {
    AWS_LOGSTREAM_ERROR("GetMemoryRecord", "Required field: MemoryRecordId, must not be empty");
    return GetMemoryRecordOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [MemoryRecordId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/memoryRecord/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryRecordId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetMemoryRecordOutcome(result.GetResultWithOwnership())
                            : GetMemoryRecordOutcome(std::move(result.GetError()));
}

GetPaymentInstrumentOutcome BedrockAgentCoreClient::GetPaymentInstrument(const GetPaymentInstrumentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/getPaymentInstrument");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetPaymentInstrumentOutcome(result.GetResultWithOwnership())
                            : GetPaymentInstrumentOutcome(std::move(result.GetError()));
}

GetPaymentInstrumentBalanceOutcome BedrockAgentCoreClient::GetPaymentInstrumentBalance(
    const GetPaymentInstrumentBalanceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/getPaymentInstrumentBalance");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetPaymentInstrumentBalanceOutcome(result.GetResultWithOwnership())
                            : GetPaymentInstrumentBalanceOutcome(std::move(result.GetError()));
}

GetPaymentIntentOutcome BedrockAgentCoreClient::GetPaymentIntent(const GetPaymentIntentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/getPaymentIntent");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetPaymentIntentOutcome(result.GetResultWithOwnership())
                            : GetPaymentIntentOutcome(std::move(result.GetError()));
}

GetPaymentSessionOutcome BedrockAgentCoreClient::GetPaymentSession(const GetPaymentSessionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/getPaymentSession");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetPaymentSessionOutcome(result.GetResultWithOwnership())
                            : GetPaymentSessionOutcome(std::move(result.GetError()));
}

GetRecommendationOutcome BedrockAgentCoreClient::GetRecommendation(const GetRecommendationRequest& request) const {
  if (!request.RecommendationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetRecommendation", "Required field: RecommendationId, is not set");
    return GetRecommendationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RecommendationId]", false));
  }
  if (request.GetRecommendationId().empty()) {
    AWS_LOGSTREAM_ERROR("GetRecommendation", "Required field: RecommendationId, must not be empty");
    return GetRecommendationOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [RecommendationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/recommendations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRecommendationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetRecommendationOutcome(result.GetResultWithOwnership())
                            : GetRecommendationOutcome(std::move(result.GetError()));
}

GetResourceApiKeyOutcome BedrockAgentCoreClient::GetResourceApiKey(const GetResourceApiKeyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/identities/api-key");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetResourceApiKeyOutcome(result.GetResultWithOwnership())
                            : GetResourceApiKeyOutcome(std::move(result.GetError()));
}

GetResourceOauth2TokenOutcome BedrockAgentCoreClient::GetResourceOauth2Token(const GetResourceOauth2TokenRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/identities/oauth2/token");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetResourceOauth2TokenOutcome(result.GetResultWithOwnership())
                            : GetResourceOauth2TokenOutcome(std::move(result.GetError()));
}

GetResourcePaymentTokenOutcome BedrockAgentCoreClient::GetResourcePaymentToken(const GetResourcePaymentTokenRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/identities/payment/token");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetResourcePaymentTokenOutcome(result.GetResultWithOwnership())
                            : GetResourcePaymentTokenOutcome(std::move(result.GetError()));
}

GetWorkloadAccessTokenOutcome BedrockAgentCoreClient::GetWorkloadAccessToken(const GetWorkloadAccessTokenRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/identities/GetWorkloadAccessToken");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetWorkloadAccessTokenOutcome(result.GetResultWithOwnership())
                            : GetWorkloadAccessTokenOutcome(std::move(result.GetError()));
}

GetWorkloadAccessTokenForJWTOutcome BedrockAgentCoreClient::GetWorkloadAccessTokenForJWT(
    const GetWorkloadAccessTokenForJWTRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/identities/GetWorkloadAccessTokenForJWT");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetWorkloadAccessTokenForJWTOutcome(result.GetResultWithOwnership())
                            : GetWorkloadAccessTokenForJWTOutcome(std::move(result.GetError()));
}

GetWorkloadAccessTokenForUserIdOutcome BedrockAgentCoreClient::GetWorkloadAccessTokenForUserId(
    const GetWorkloadAccessTokenForUserIdRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/identities/GetWorkloadAccessTokenForUserId");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetWorkloadAccessTokenForUserIdOutcome(result.GetResultWithOwnership())
                            : GetWorkloadAccessTokenForUserIdOutcome(std::move(result.GetError()));
}

IngestDataOutcome BedrockAgentCoreClient::IngestData(const IngestDataRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("IngestData", "Required field: MemoryId, is not set");
    return IngestDataOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("IngestData", "Required field: MemoryId, must not be empty");
    return IngestDataOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/ingest");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? IngestDataOutcome(result.GetResultWithOwnership()) : IngestDataOutcome(std::move(result.GetError()));
}

InitiatePaymentIntentOutcome BedrockAgentCoreClient::InitiatePaymentIntent(const InitiatePaymentIntentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/initiatePaymentIntent");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? InitiatePaymentIntentOutcome(result.GetResultWithOwnership())
                            : InitiatePaymentIntentOutcome(std::move(result.GetError()));
}

InvokeAgentRuntimeOutcome BedrockAgentCoreClient::InvokeAgentRuntime(const InvokeAgentRuntimeRequest& request) const {
  AWS_OPERATION_GUARD(InvokeAgentRuntime);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, InvokeAgentRuntime, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.AgentRuntimeArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("InvokeAgentRuntime", "Required field: AgentRuntimeArn, is not set");
    return InvokeAgentRuntimeOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AgentRuntimeArn]", false));
  }
  if (request.GetAgentRuntimeArn().empty()) {
    AWS_LOGSTREAM_ERROR("InvokeAgentRuntime", "Required field: AgentRuntimeArn, must not be empty");
    return InvokeAgentRuntimeOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [AgentRuntimeArn] must not be empty", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, InvokeAgentRuntime, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, InvokeAgentRuntime, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".InvokeAgentRuntime",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<InvokeAgentRuntimeOutcome>(
      request, std::move(span),
      [&]() -> InvokeAgentRuntimeOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, InvokeAgentRuntime, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/runtimes/");
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAgentRuntimeArn());
        endpointResolutionOutcome.GetResult().AddPathSegments("/invocations");
        auto result = MakeRequestWithUnparsedResponse(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_POST);
        return result.IsSuccess() ? InvokeAgentRuntimeOutcome(result.GetResultWithOwnership())
                                  : InvokeAgentRuntimeOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

InvokeAgentRuntimeCommandOutcome BedrockAgentCoreClient::InvokeAgentRuntimeCommand(InvokeAgentRuntimeCommandRequest& request) const {
  AWS_OPERATION_GUARD(InvokeAgentRuntimeCommand);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, InvokeAgentRuntimeCommand, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.AgentRuntimeArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("InvokeAgentRuntimeCommand", "Required field: AgentRuntimeArn, is not set");
    return InvokeAgentRuntimeCommandOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AgentRuntimeArn]", false));
  }
  if (request.GetAgentRuntimeArn().empty()) {
    AWS_LOGSTREAM_ERROR("InvokeAgentRuntimeCommand", "Required field: AgentRuntimeArn, must not be empty");
    return InvokeAgentRuntimeCommandOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [AgentRuntimeArn] must not be empty", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, InvokeAgentRuntimeCommand, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, InvokeAgentRuntimeCommand, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".InvokeAgentRuntimeCommand",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<InvokeAgentRuntimeCommandOutcome>(
      request, std::move(span),
      [&]() -> InvokeAgentRuntimeCommandOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, InvokeAgentRuntimeCommand, CoreErrors,
                                    CoreErrors::ENDPOINT_RESOLUTION_FAILURE, endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/runtimes/");
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAgentRuntimeArn());
        endpointResolutionOutcome.GetResult().AddPathSegments("/commands");
        request.SetResponseStreamFactory([&] {
          request.GetEventStreamDecoder().Reset();
          return Aws::New<Aws::Utils::Event::EventDecoderStream>(ALLOCATION_TAG, request.GetEventStreamDecoder());
        });
        if (!request.GetHeadersReceivedEventHandler()) {
          request.SetHeadersReceivedEventHandler([&request](const Http::HttpRequest*, Http::HttpResponse* response) {
            AWS_CHECK_PTR("InvokeAgentRuntimeCommand", response);
            if (const auto initialResponseHandler = request.GetEventStreamHandler().GetInitialResponseCallbackEx()) {
              initialResponseHandler({response->GetHeaders()}, Utils::Event::InitialResponseType::ON_RESPONSE);
            }
          });
        }
        auto result = MakeRequest(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_POST);
        return result.IsSuccess() ? InvokeAgentRuntimeCommandOutcome(result.GetResultWithOwnership())
                                  : InvokeAgentRuntimeCommandOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

InvokeBrowserOutcome BedrockAgentCoreClient::InvokeBrowser(const InvokeBrowserRequest& request) const {
  if (!request.BrowserIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("InvokeBrowser", "Required field: BrowserIdentifier, is not set");
    return InvokeBrowserOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BrowserIdentifier]", false));
  }
  if (request.GetBrowserIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("InvokeBrowser", "Required field: BrowserIdentifier, must not be empty");
    return InvokeBrowserOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [BrowserIdentifier] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("InvokeBrowser", "Required field: SessionId, is not set");
    return InvokeBrowserOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [SessionId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/browsers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBrowserIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/invoke");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? InvokeBrowserOutcome(result.GetResultWithOwnership()) : InvokeBrowserOutcome(std::move(result.GetError()));
}

InvokeCodeInterpreterOutcome BedrockAgentCoreClient::InvokeCodeInterpreter(InvokeCodeInterpreterRequest& request) const {
  AWS_OPERATION_GUARD(InvokeCodeInterpreter);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, InvokeCodeInterpreter, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.CodeInterpreterIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("InvokeCodeInterpreter", "Required field: CodeInterpreterIdentifier, is not set");
    return InvokeCodeInterpreterOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CodeInterpreterIdentifier]", false));
  }
  if (request.GetCodeInterpreterIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("InvokeCodeInterpreter", "Required field: CodeInterpreterIdentifier, must not be empty");
    return InvokeCodeInterpreterOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [CodeInterpreterIdentifier] must not be empty", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, InvokeCodeInterpreter, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, InvokeCodeInterpreter, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".InvokeCodeInterpreter",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<InvokeCodeInterpreterOutcome>(
      request, std::move(span),
      [&]() -> InvokeCodeInterpreterOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, InvokeCodeInterpreter, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/code-interpreters/");
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCodeInterpreterIdentifier());
        endpointResolutionOutcome.GetResult().AddPathSegments("/tools/invoke");
        request.SetResponseStreamFactory([&] {
          request.GetEventStreamDecoder().Reset();
          return Aws::New<Aws::Utils::Event::EventDecoderStream>(ALLOCATION_TAG, request.GetEventStreamDecoder());
        });
        if (!request.GetHeadersReceivedEventHandler()) {
          request.SetHeadersReceivedEventHandler([&request](const Http::HttpRequest*, Http::HttpResponse* response) {
            AWS_CHECK_PTR("InvokeCodeInterpreter", response);
            if (const auto initialResponseHandler = request.GetEventStreamHandler().GetInitialResponseCallbackEx()) {
              initialResponseHandler({response->GetHeaders()}, Utils::Event::InitialResponseType::ON_RESPONSE);
            }
          });
        }
        auto result = MakeRequest(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_POST);
        return result.IsSuccess() ? InvokeCodeInterpreterOutcome(result.GetResultWithOwnership())
                                  : InvokeCodeInterpreterOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

InvokeHarnessOutcome BedrockAgentCoreClient::InvokeHarness(InvokeHarnessRequest& request) const {
  AWS_OPERATION_GUARD(InvokeHarness);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, InvokeHarness, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.HarnessArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("InvokeHarness", "Required field: HarnessArn, is not set");
    return InvokeHarnessOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [HarnessArn]", false));
  }
  if (!request.RuntimeSessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("InvokeHarness", "Required field: RuntimeSessionId, is not set");
    return InvokeHarnessOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RuntimeSessionId]", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, InvokeHarness, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, InvokeHarness, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".InvokeHarness",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<InvokeHarnessOutcome>(
      request, std::move(span),
      [&]() -> InvokeHarnessOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, InvokeHarness, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/harnesses/invoke");
        request.SetResponseStreamFactory([&] {
          request.GetEventStreamDecoder().Reset();
          return Aws::New<Aws::Utils::Event::EventDecoderStream>(ALLOCATION_TAG, request.GetEventStreamDecoder());
        });
        if (!request.GetHeadersReceivedEventHandler()) {
          request.SetHeadersReceivedEventHandler([&request](const Http::HttpRequest*, Http::HttpResponse* response) {
            AWS_CHECK_PTR("InvokeHarness", response);
            if (const auto initialResponseHandler = request.GetEventStreamHandler().GetInitialResponseCallbackEx()) {
              initialResponseHandler({response->GetHeaders()}, Utils::Event::InitialResponseType::ON_RESPONSE);
            }
          });
        }
        auto result = MakeRequest(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_POST);
        return result.IsSuccess() ? InvokeHarnessOutcome(result.GetResultWithOwnership())
                                  : InvokeHarnessOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

InvokeWebSearchOutcome BedrockAgentCoreClient::InvokeWebSearch(const InvokeWebSearchRequest& request) const {
  if (!request.WebSearchIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("InvokeWebSearch", "Required field: WebSearchId, is not set");
    return InvokeWebSearchOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WebSearchId]", false));
  }
  if (request.GetWebSearchId().empty()) {
    AWS_LOGSTREAM_ERROR("InvokeWebSearch", "Required field: WebSearchId, must not be empty");
    return InvokeWebSearchOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE,
                                                                                "INVALID_PARAMETER_VALUE",
                                                                                "Required field [WebSearchId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/web-search/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWebSearchId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/invoke");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? InvokeWebSearchOutcome(result.GetResultWithOwnership())
                            : InvokeWebSearchOutcome(std::move(result.GetError()));
}

ListABTestsOutcome BedrockAgentCoreClient::ListABTests(const ListABTestsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/ab-tests");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListABTestsOutcome(result.GetResultWithOwnership()) : ListABTestsOutcome(std::move(result.GetError()));
}

ListActorsOutcome BedrockAgentCoreClient::ListActors(const ListActorsRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListActors", "Required field: MemoryId, is not set");
    return ListActorsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("ListActors", "Required field: MemoryId, must not be empty");
    return ListActorsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/actors");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListActorsOutcome(result.GetResultWithOwnership()) : ListActorsOutcome(std::move(result.GetError()));
}

ListAgentInsightsOutcome BedrockAgentCoreClient::ListAgentInsights(const ListAgentInsightsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/agentinsights");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAgentInsightsOutcome(result.GetResultWithOwnership())
                            : ListAgentInsightsOutcome(std::move(result.GetError()));
}

ListBatchEvaluationsOutcome BedrockAgentCoreClient::ListBatchEvaluations(const ListBatchEvaluationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/evaluations/batch-evaluate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListBatchEvaluationsOutcome(result.GetResultWithOwnership())
                            : ListBatchEvaluationsOutcome(std::move(result.GetError()));
}

ListBrowserSessionsOutcome BedrockAgentCoreClient::ListBrowserSessions(const ListBrowserSessionsRequest& request) const {
  if (!request.BrowserIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListBrowserSessions", "Required field: BrowserIdentifier, is not set");
    return ListBrowserSessionsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BrowserIdentifier]", false));
  }
  if (request.GetBrowserIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("ListBrowserSessions", "Required field: BrowserIdentifier, must not be empty");
    return ListBrowserSessionsOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [BrowserIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/browsers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBrowserIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/list");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListBrowserSessionsOutcome(result.GetResultWithOwnership())
                            : ListBrowserSessionsOutcome(std::move(result.GetError()));
}

ListCodeInterpreterSessionsOutcome BedrockAgentCoreClient::ListCodeInterpreterSessions(
    const ListCodeInterpreterSessionsRequest& request) const {
  if (!request.CodeInterpreterIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListCodeInterpreterSessions", "Required field: CodeInterpreterIdentifier, is not set");
    return ListCodeInterpreterSessionsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CodeInterpreterIdentifier]", false));
  }
  if (request.GetCodeInterpreterIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("ListCodeInterpreterSessions", "Required field: CodeInterpreterIdentifier, must not be empty");
    return ListCodeInterpreterSessionsOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [CodeInterpreterIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-interpreters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCodeInterpreterIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/list");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCodeInterpreterSessionsOutcome(result.GetResultWithOwnership())
                            : ListCodeInterpreterSessionsOutcome(std::move(result.GetError()));
}

ListDatasetGenerationsOutcome BedrockAgentCoreClient::ListDatasetGenerations(const ListDatasetGenerationsRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDatasetGenerations", "Required field: DatasetId, is not set");
    return ListDatasetGenerationsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("ListDatasetGenerations", "Required field: DatasetId, must not be empty");
    return ListDatasetGenerationsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/generations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDatasetGenerationsOutcome(result.GetResultWithOwnership())
                            : ListDatasetGenerationsOutcome(std::move(result.GetError()));
}

ListEventsOutcome BedrockAgentCoreClient::ListEvents(const ListEventsRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListEvents", "Required field: MemoryId, is not set");
    return ListEventsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("ListEvents", "Required field: MemoryId, must not be empty");
    return ListEventsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListEvents", "Required field: SessionId, is not set");
    return ListEventsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("ListEvents", "Required field: SessionId, must not be empty");
    return ListEventsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SessionId] must not be empty", false));
  }
  if (!request.ActorIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListEvents", "Required field: ActorId, is not set");
    return ListEventsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [ActorId]", false));
  }
  if (request.GetActorId().empty()) {
    AWS_LOGSTREAM_ERROR("ListEvents", "Required field: ActorId, must not be empty");
    return ListEventsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ActorId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/actor/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetActorId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListEventsOutcome(result.GetResultWithOwnership()) : ListEventsOutcome(std::move(result.GetError()));
}

ListMemoryExtractionJobsOutcome BedrockAgentCoreClient::ListMemoryExtractionJobs(const ListMemoryExtractionJobsRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListMemoryExtractionJobs", "Required field: MemoryId, is not set");
    return ListMemoryExtractionJobsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("ListMemoryExtractionJobs", "Required field: MemoryId, must not be empty");
    return ListMemoryExtractionJobsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/extractionJobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListMemoryExtractionJobsOutcome(result.GetResultWithOwnership())
                            : ListMemoryExtractionJobsOutcome(std::move(result.GetError()));
}

ListMemoryRecordsOutcome BedrockAgentCoreClient::ListMemoryRecords(const ListMemoryRecordsRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListMemoryRecords", "Required field: MemoryId, is not set");
    return ListMemoryRecordsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("ListMemoryRecords", "Required field: MemoryId, must not be empty");
    return ListMemoryRecordsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/memoryRecords");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListMemoryRecordsOutcome(result.GetResultWithOwnership())
                            : ListMemoryRecordsOutcome(std::move(result.GetError()));
}

ListPaymentInstrumentsOutcome BedrockAgentCoreClient::ListPaymentInstruments(const ListPaymentInstrumentsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/listPaymentInstruments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListPaymentInstrumentsOutcome(result.GetResultWithOwnership())
                            : ListPaymentInstrumentsOutcome(std::move(result.GetError()));
}

ListPaymentSessionsOutcome BedrockAgentCoreClient::ListPaymentSessions(const ListPaymentSessionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/listPaymentSessions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListPaymentSessionsOutcome(result.GetResultWithOwnership())
                            : ListPaymentSessionsOutcome(std::move(result.GetError()));
}

ListRecommendationsOutcome BedrockAgentCoreClient::ListRecommendations(const ListRecommendationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/recommendations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListRecommendationsOutcome(result.GetResultWithOwnership())
                            : ListRecommendationsOutcome(std::move(result.GetError()));
}

ListSessionsOutcome BedrockAgentCoreClient::ListSessions(const ListSessionsRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListSessions", "Required field: MemoryId, is not set");
    return ListSessionsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("ListSessions", "Required field: MemoryId, must not be empty");
    return ListSessionsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }
  if (!request.ActorIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListSessions", "Required field: ActorId, is not set");
    return ListSessionsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ActorId]", false));
  }
  if (request.GetActorId().empty()) {
    AWS_LOGSTREAM_ERROR("ListSessions", "Required field: ActorId, must not be empty");
    return ListSessionsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ActorId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/actor/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetActorId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListSessionsOutcome(result.GetResultWithOwnership()) : ListSessionsOutcome(std::move(result.GetError()));
}

ProcessPaymentOutcome BedrockAgentCoreClient::ProcessPayment(const ProcessPaymentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/payments/processPayment");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ProcessPaymentOutcome(result.GetResultWithOwnership()) : ProcessPaymentOutcome(std::move(result.GetError()));
}

RetrieveMemoryRecordsOutcome BedrockAgentCoreClient::RetrieveMemoryRecords(const RetrieveMemoryRecordsRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RetrieveMemoryRecords", "Required field: MemoryId, is not set");
    return RetrieveMemoryRecordsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("RetrieveMemoryRecords", "Required field: MemoryId, must not be empty");
    return RetrieveMemoryRecordsOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/retrieve");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RetrieveMemoryRecordsOutcome(result.GetResultWithOwnership())
                            : RetrieveMemoryRecordsOutcome(std::move(result.GetError()));
}

SaveBrowserSessionProfileOutcome BedrockAgentCoreClient::SaveBrowserSessionProfile(const SaveBrowserSessionProfileRequest& request) const {
  if (!request.ProfileIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("SaveBrowserSessionProfile", "Required field: ProfileIdentifier, is not set");
    return SaveBrowserSessionProfileOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileIdentifier]", false));
  }
  if (request.GetProfileIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("SaveBrowserSessionProfile", "Required field: ProfileIdentifier, must not be empty");
    return SaveBrowserSessionProfileOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [ProfileIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/browser-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/save");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? SaveBrowserSessionProfileOutcome(result.GetResultWithOwnership())
                            : SaveBrowserSessionProfileOutcome(std::move(result.GetError()));
}

SearchRegistryRecordsOutcome BedrockAgentCoreClient::SearchRegistryRecords(const SearchRegistryRecordsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/registry-records/search");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SearchRegistryRecordsOutcome(result.GetResultWithOwnership())
                            : SearchRegistryRecordsOutcome(std::move(result.GetError()));
}

StartBatchEvaluationOutcome BedrockAgentCoreClient::StartBatchEvaluation(const StartBatchEvaluationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/evaluations/batch-evaluate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartBatchEvaluationOutcome(result.GetResultWithOwnership())
                            : StartBatchEvaluationOutcome(std::move(result.GetError()));
}

StartBrowserSessionOutcome BedrockAgentCoreClient::StartBrowserSession(const StartBrowserSessionRequest& request) const {
  if (!request.BrowserIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartBrowserSession", "Required field: BrowserIdentifier, is not set");
    return StartBrowserSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BrowserIdentifier]", false));
  }
  if (request.GetBrowserIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("StartBrowserSession", "Required field: BrowserIdentifier, must not be empty");
    return StartBrowserSessionOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [BrowserIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/browsers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBrowserIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/start");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? StartBrowserSessionOutcome(result.GetResultWithOwnership())
                            : StartBrowserSessionOutcome(std::move(result.GetError()));
}

StartCodeInterpreterSessionOutcome BedrockAgentCoreClient::StartCodeInterpreterSession(
    const StartCodeInterpreterSessionRequest& request) const {
  if (!request.CodeInterpreterIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartCodeInterpreterSession", "Required field: CodeInterpreterIdentifier, is not set");
    return StartCodeInterpreterSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CodeInterpreterIdentifier]", false));
  }
  if (request.GetCodeInterpreterIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("StartCodeInterpreterSession", "Required field: CodeInterpreterIdentifier, must not be empty");
    return StartCodeInterpreterSessionOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [CodeInterpreterIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-interpreters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCodeInterpreterIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/start");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? StartCodeInterpreterSessionOutcome(result.GetResultWithOwnership())
                            : StartCodeInterpreterSessionOutcome(std::move(result.GetError()));
}

StartDatasetGenerationOutcome BedrockAgentCoreClient::StartDatasetGeneration(const StartDatasetGenerationRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartDatasetGeneration", "Required field: DatasetId, is not set");
    return StartDatasetGenerationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("StartDatasetGeneration", "Required field: DatasetId, must not be empty");
    return StartDatasetGenerationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/generations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartDatasetGenerationOutcome(result.GetResultWithOwnership())
                            : StartDatasetGenerationOutcome(std::move(result.GetError()));
}

StartMemoryExtractionJobOutcome BedrockAgentCoreClient::StartMemoryExtractionJob(const StartMemoryExtractionJobRequest& request) const {
  if (!request.MemoryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartMemoryExtractionJob", "Required field: MemoryId, is not set");
    return StartMemoryExtractionJobOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MemoryId]", false));
  }
  if (request.GetMemoryId().empty()) {
    AWS_LOGSTREAM_ERROR("StartMemoryExtractionJob", "Required field: MemoryId, must not be empty");
    return StartMemoryExtractionJobOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [MemoryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/memories/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMemoryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/extractionJobs/start");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartMemoryExtractionJobOutcome(result.GetResultWithOwnership())
                            : StartMemoryExtractionJobOutcome(std::move(result.GetError()));
}

StartRecommendationOutcome BedrockAgentCoreClient::StartRecommendation(const StartRecommendationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/recommendations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartRecommendationOutcome(result.GetResultWithOwnership())
                            : StartRecommendationOutcome(std::move(result.GetError()));
}

StopBatchEvaluationOutcome BedrockAgentCoreClient::StopBatchEvaluation(const StopBatchEvaluationRequest& request) const {
  if (!request.BatchEvaluationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StopBatchEvaluation", "Required field: BatchEvaluationId, is not set");
    return StopBatchEvaluationOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BatchEvaluationId]", false));
  }
  if (request.GetBatchEvaluationId().empty()) {
    AWS_LOGSTREAM_ERROR("StopBatchEvaluation", "Required field: BatchEvaluationId, must not be empty");
    return StopBatchEvaluationOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [BatchEvaluationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/evaluations/batch-evaluate/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBatchEvaluationId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/stop");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StopBatchEvaluationOutcome(result.GetResultWithOwnership())
                            : StopBatchEvaluationOutcome(std::move(result.GetError()));
}

StopBrowserSessionOutcome BedrockAgentCoreClient::StopBrowserSession(const StopBrowserSessionRequest& request) const {
  if (!request.BrowserIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StopBrowserSession", "Required field: BrowserIdentifier, is not set");
    return StopBrowserSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BrowserIdentifier]", false));
  }
  if (request.GetBrowserIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("StopBrowserSession", "Required field: BrowserIdentifier, must not be empty");
    return StopBrowserSessionOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [BrowserIdentifier] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StopBrowserSession", "Required field: SessionId, is not set");
    return StopBrowserSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [SessionId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/browsers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBrowserIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/stop");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? StopBrowserSessionOutcome(result.GetResultWithOwnership())
                            : StopBrowserSessionOutcome(std::move(result.GetError()));
}

StopCodeInterpreterSessionOutcome BedrockAgentCoreClient::StopCodeInterpreterSession(
    const StopCodeInterpreterSessionRequest& request) const {
  if (!request.CodeInterpreterIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StopCodeInterpreterSession", "Required field: CodeInterpreterIdentifier, is not set");
    return StopCodeInterpreterSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CodeInterpreterIdentifier]", false));
  }
  if (request.GetCodeInterpreterIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("StopCodeInterpreterSession", "Required field: CodeInterpreterIdentifier, must not be empty");
    return StopCodeInterpreterSessionOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [CodeInterpreterIdentifier] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StopCodeInterpreterSession", "Required field: SessionId, is not set");
    return StopCodeInterpreterSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [SessionId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-interpreters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCodeInterpreterIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/stop");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? StopCodeInterpreterSessionOutcome(result.GetResultWithOwnership())
                            : StopCodeInterpreterSessionOutcome(std::move(result.GetError()));
}

StopRuntimeSessionOutcome BedrockAgentCoreClient::StopRuntimeSession(const StopRuntimeSessionRequest& request) const {
  if (!request.RuntimeSessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StopRuntimeSession", "Required field: RuntimeSessionId, is not set");
    return StopRuntimeSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RuntimeSessionId]", false));
  }
  if (!request.AgentRuntimeArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StopRuntimeSession", "Required field: AgentRuntimeArn, is not set");
    return StopRuntimeSessionOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AgentRuntimeArn]", false));
  }
  if (request.GetAgentRuntimeArn().empty()) {
    AWS_LOGSTREAM_ERROR("StopRuntimeSession", "Required field: AgentRuntimeArn, must not be empty");
    return StopRuntimeSessionOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [AgentRuntimeArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/runtimes/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAgentRuntimeArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/stopruntimesession");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StopRuntimeSessionOutcome(result.GetResultWithOwnership())
                            : StopRuntimeSessionOutcome(std::move(result.GetError()));
}

UpdateABTestOutcome BedrockAgentCoreClient::UpdateABTest(const UpdateABTestRequest& request) const {
  if (!request.AbTestIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateABTest", "Required field: AbTestId, is not set");
    return UpdateABTestOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [AbTestId]", false));
  }
  if (request.GetAbTestId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateABTest", "Required field: AbTestId, must not be empty");
    return UpdateABTestOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AbTestId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/ab-tests/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAbTestId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateABTestOutcome(result.GetResultWithOwnership()) : UpdateABTestOutcome(std::move(result.GetError()));
}

UpdateAgentInsightOutcome BedrockAgentCoreClient::UpdateAgentInsight(const UpdateAgentInsightRequest& request) const {
  if (!request.ApplicationNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentInsight", "Required field: ApplicationName, is not set");
    return UpdateAgentInsightOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ApplicationName]", false));
  }
  if (!request.AgentInsightIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentInsight", "Required field: AgentInsightId, is not set");
    return UpdateAgentInsightOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AgentInsightId]", false));
  }
  if (request.GetAgentInsightId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentInsight", "Required field: AgentInsightId, must not be empty");
    return UpdateAgentInsightOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [AgentInsightId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/agentinsights/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAgentInsightId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateAgentInsightOutcome(result.GetResultWithOwnership())
                            : UpdateAgentInsightOutcome(std::move(result.GetError()));
}

UpdateBrowserStreamOutcome BedrockAgentCoreClient::UpdateBrowserStream(const UpdateBrowserStreamRequest& request) const {
  if (!request.BrowserIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBrowserStream", "Required field: BrowserIdentifier, is not set");
    return UpdateBrowserStreamOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BrowserIdentifier]", false));
  }
  if (request.GetBrowserIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBrowserStream", "Required field: BrowserIdentifier, must not be empty");
    return UpdateBrowserStreamOutcome(
        Aws::Client::AWSError<BedrockAgentCoreErrors>(BedrockAgentCoreErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                      "Required field [BrowserIdentifier] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBrowserStream", "Required field: SessionId, is not set");
    return UpdateBrowserStreamOutcome(Aws::Client::AWSError<BedrockAgentCoreErrors>(
        BedrockAgentCoreErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [SessionId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/browsers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBrowserIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/streams/update");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateBrowserStreamOutcome(result.GetResultWithOwnership())
                            : UpdateBrowserStreamOutcome(std::move(result.GetError()));
}
