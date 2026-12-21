/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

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
#include <aws/resiliencehubv2/Resiliencehubv2Client.h>
#include <aws/resiliencehubv2/Resiliencehubv2EndpointProvider.h>
#include <aws/resiliencehubv2/Resiliencehubv2ErrorMarshaller.h>
#include <aws/resiliencehubv2/model/CreateAssertionRequest.h>
#include <aws/resiliencehubv2/model/CreateInputSourceRequest.h>
#include <aws/resiliencehubv2/model/CreatePolicyRequest.h>
#include <aws/resiliencehubv2/model/CreateReportRequest.h>
#include <aws/resiliencehubv2/model/CreateServiceFunctionRequest.h>
#include <aws/resiliencehubv2/model/CreateServiceFunctionResourcesRequest.h>
#include <aws/resiliencehubv2/model/CreateServiceRequest.h>
#include <aws/resiliencehubv2/model/CreateSystemRequest.h>
#include <aws/resiliencehubv2/model/CreateTestRequest.h>
#include <aws/resiliencehubv2/model/CreateTestTemplateRequest.h>
#include <aws/resiliencehubv2/model/CreateTestTemplateVersionRequest.h>
#include <aws/resiliencehubv2/model/CreateUserJourneyRequest.h>
#include <aws/resiliencehubv2/model/DeleteAssertionRequest.h>
#include <aws/resiliencehubv2/model/DeleteInputSourceRequest.h>
#include <aws/resiliencehubv2/model/DeletePolicyRequest.h>
#include <aws/resiliencehubv2/model/DeleteServiceFunctionRequest.h>
#include <aws/resiliencehubv2/model/DeleteServiceFunctionResourcesRequest.h>
#include <aws/resiliencehubv2/model/DeleteServiceRequest.h>
#include <aws/resiliencehubv2/model/DeleteSystemRequest.h>
#include <aws/resiliencehubv2/model/DeleteTestRequest.h>
#include <aws/resiliencehubv2/model/DeleteTestSourcesRequest.h>
#include <aws/resiliencehubv2/model/DeleteTestTemplateRequest.h>
#include <aws/resiliencehubv2/model/DeleteUserJourneyRequest.h>
#include <aws/resiliencehubv2/model/GetDependencyInsightsRequest.h>
#include <aws/resiliencehubv2/model/GetFailureModeFindingRequest.h>
#include <aws/resiliencehubv2/model/GetPolicyRequest.h>
#include <aws/resiliencehubv2/model/GetResilienceScoreRequest.h>
#include <aws/resiliencehubv2/model/GetScoringConfigurationRequest.h>
#include <aws/resiliencehubv2/model/GetServiceRequest.h>
#include <aws/resiliencehubv2/model/GetSystemRequest.h>
#include <aws/resiliencehubv2/model/GetTestRequest.h>
#include <aws/resiliencehubv2/model/GetTestRunRequest.h>
#include <aws/resiliencehubv2/model/GetTestTemplateRequest.h>
#include <aws/resiliencehubv2/model/GetUserJourneyRequest.h>
#include <aws/resiliencehubv2/model/ImportAppRequest.h>
#include <aws/resiliencehubv2/model/ImportPolicyRequest.h>
#include <aws/resiliencehubv2/model/ListAssertionsRequest.h>
#include <aws/resiliencehubv2/model/ListDependenciesRequest.h>
#include <aws/resiliencehubv2/model/ListFailureModeAssessmentsRequest.h>
#include <aws/resiliencehubv2/model/ListFailureModeFindingsRequest.h>
#include <aws/resiliencehubv2/model/ListInputSourcesRequest.h>
#include <aws/resiliencehubv2/model/ListPoliciesRequest.h>
#include <aws/resiliencehubv2/model/ListPolicyEventsRequest.h>
#include <aws/resiliencehubv2/model/ListReportsRequest.h>
#include <aws/resiliencehubv2/model/ListResolvedTestRunTargetResourcesRequest.h>
#include <aws/resiliencehubv2/model/ListResourcesRequest.h>
#include <aws/resiliencehubv2/model/ListServiceEventsRequest.h>
#include <aws/resiliencehubv2/model/ListServiceFunctionsRequest.h>
#include <aws/resiliencehubv2/model/ListServiceScoreEventsRequest.h>
#include <aws/resiliencehubv2/model/ListServiceTopologyEdgesRequest.h>
#include <aws/resiliencehubv2/model/ListServicesRequest.h>
#include <aws/resiliencehubv2/model/ListSystemEventsRequest.h>
#include <aws/resiliencehubv2/model/ListSystemsRequest.h>
#include <aws/resiliencehubv2/model/ListTagsForResourceRequest.h>
#include <aws/resiliencehubv2/model/ListTestRunDependenciesRequest.h>
#include <aws/resiliencehubv2/model/ListTestRunEventsRequest.h>
#include <aws/resiliencehubv2/model/ListTestRunSourceEventsRequest.h>
#include <aws/resiliencehubv2/model/ListTestRunSourcesRequest.h>
#include <aws/resiliencehubv2/model/ListTestRunsRequest.h>
#include <aws/resiliencehubv2/model/ListTestSourcesRequest.h>
#include <aws/resiliencehubv2/model/ListTestTemplateVersionsRequest.h>
#include <aws/resiliencehubv2/model/ListTestTemplatesRequest.h>
#include <aws/resiliencehubv2/model/ListTestsRequest.h>
#include <aws/resiliencehubv2/model/ListUserJourneysRequest.h>
#include <aws/resiliencehubv2/model/PutScoringConfigurationRequest.h>
#include <aws/resiliencehubv2/model/PutTestSourcesRequest.h>
#include <aws/resiliencehubv2/model/StartDependencyInsightsRequest.h>
#include <aws/resiliencehubv2/model/StartFailureModeAssessmentRequest.h>
#include <aws/resiliencehubv2/model/StartTestRunRequest.h>
#include <aws/resiliencehubv2/model/StopTestRunRequest.h>
#include <aws/resiliencehubv2/model/TagResourceRequest.h>
#include <aws/resiliencehubv2/model/UntagResourceRequest.h>
#include <aws/resiliencehubv2/model/UpdateAssertionRequest.h>
#include <aws/resiliencehubv2/model/UpdateDependencyRequest.h>
#include <aws/resiliencehubv2/model/UpdateFailureModeFindingRequest.h>
#include <aws/resiliencehubv2/model/UpdatePolicyRequest.h>
#include <aws/resiliencehubv2/model/UpdateServiceFunctionRequest.h>
#include <aws/resiliencehubv2/model/UpdateServiceRequest.h>
#include <aws/resiliencehubv2/model/UpdateSystemRequest.h>
#include <aws/resiliencehubv2/model/UpdateTestRequest.h>
#include <aws/resiliencehubv2/model/UpdateTestTemplateRequest.h>
#include <aws/resiliencehubv2/model/UpdateUserJourneyRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::resiliencehubv2;
using namespace Aws::resiliencehubv2::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace resiliencehubv2 {
const char SERVICE_NAME[] = "resiliencehub";
const char ALLOCATION_TAG[] = "Resiliencehubv2Client";
}  // namespace resiliencehubv2
}  // namespace Aws
const char* Resiliencehubv2Client::GetServiceName() { return SERVICE_NAME; }
const char* Resiliencehubv2Client::GetAllocationTag() { return ALLOCATION_TAG; }

Resiliencehubv2Client::Resiliencehubv2Client(const resiliencehubv2::Resiliencehubv2ClientConfiguration& clientConfiguration,
                                             std::shared_ptr<Resiliencehubv2EndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<Resiliencehubv2ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<Resiliencehubv2EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

Resiliencehubv2Client::Resiliencehubv2Client(const AWSCredentials& credentials,
                                             std::shared_ptr<Resiliencehubv2EndpointProviderBase> endpointProvider,
                                             const resiliencehubv2::Resiliencehubv2ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<Resiliencehubv2ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<Resiliencehubv2EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

Resiliencehubv2Client::Resiliencehubv2Client(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                             std::shared_ptr<Resiliencehubv2EndpointProviderBase> endpointProvider,
                                             const resiliencehubv2::Resiliencehubv2ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<Resiliencehubv2ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<Resiliencehubv2EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
Resiliencehubv2Client::Resiliencehubv2Client(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<Resiliencehubv2ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<Resiliencehubv2EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

Resiliencehubv2Client::Resiliencehubv2Client(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<Resiliencehubv2ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<Resiliencehubv2EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

Resiliencehubv2Client::Resiliencehubv2Client(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                             const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<Resiliencehubv2ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<Resiliencehubv2EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
Resiliencehubv2Client::~Resiliencehubv2Client() { ShutdownSdkClient(this, -1); }

std::shared_ptr<Resiliencehubv2EndpointProviderBase>& Resiliencehubv2Client::accessEndpointProvider() { return m_endpointProvider; }

void Resiliencehubv2Client::init(const resiliencehubv2::Resiliencehubv2ClientConfiguration& config) {
  AWSClient::SetServiceClientName("resiliencehubv2");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "resiliencehub");
}

void Resiliencehubv2Client::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
Resiliencehubv2Client::InvokeOperationOutcome Resiliencehubv2Client::InvokeServiceOperation(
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

CreateAssertionOutcome Resiliencehubv2Client::CreateAssertion(const CreateAssertionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-assertion");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAssertionOutcome(result.GetResultWithOwnership())
                            : CreateAssertionOutcome(std::move(result.GetError()));
}

CreateInputSourceOutcome Resiliencehubv2Client::CreateInputSource(const CreateInputSourceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-input-source");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateInputSourceOutcome(result.GetResultWithOwnership())
                            : CreateInputSourceOutcome(std::move(result.GetError()));
}

CreatePolicyOutcome Resiliencehubv2Client::CreatePolicy(const CreatePolicyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-policy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePolicyOutcome(result.GetResultWithOwnership()) : CreatePolicyOutcome(std::move(result.GetError()));
}

CreateReportOutcome Resiliencehubv2Client::CreateReport(const CreateReportRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-report");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateReportOutcome(result.GetResultWithOwnership()) : CreateReportOutcome(std::move(result.GetError()));
}

CreateServiceOutcome Resiliencehubv2Client::CreateService(const CreateServiceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-service");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateServiceOutcome(result.GetResultWithOwnership()) : CreateServiceOutcome(std::move(result.GetError()));
}

CreateServiceFunctionOutcome Resiliencehubv2Client::CreateServiceFunction(const CreateServiceFunctionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-service-function");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateServiceFunctionOutcome(result.GetResultWithOwnership())
                            : CreateServiceFunctionOutcome(std::move(result.GetError()));
}

CreateServiceFunctionResourcesOutcome Resiliencehubv2Client::CreateServiceFunctionResources(
    const CreateServiceFunctionResourcesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-service-function-resources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateServiceFunctionResourcesOutcome(result.GetResultWithOwnership())
                            : CreateServiceFunctionResourcesOutcome(std::move(result.GetError()));
}

CreateSystemOutcome Resiliencehubv2Client::CreateSystem(const CreateSystemRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-system");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateSystemOutcome(result.GetResultWithOwnership()) : CreateSystemOutcome(std::move(result.GetError()));
}

CreateTestOutcome Resiliencehubv2Client::CreateTest(const CreateTestRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-test");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateTestOutcome(result.GetResultWithOwnership()) : CreateTestOutcome(std::move(result.GetError()));
}

CreateTestTemplateOutcome Resiliencehubv2Client::CreateTestTemplate(const CreateTestTemplateRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-test-template");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateTestTemplateOutcome(result.GetResultWithOwnership())
                            : CreateTestTemplateOutcome(std::move(result.GetError()));
}

CreateTestTemplateVersionOutcome Resiliencehubv2Client::CreateTestTemplateVersion(const CreateTestTemplateVersionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-test-template-version");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateTestTemplateVersionOutcome(result.GetResultWithOwnership())
                            : CreateTestTemplateVersionOutcome(std::move(result.GetError()));
}

CreateUserJourneyOutcome Resiliencehubv2Client::CreateUserJourney(const CreateUserJourneyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/create-user-journey");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateUserJourneyOutcome(result.GetResultWithOwnership())
                            : CreateUserJourneyOutcome(std::move(result.GetError()));
}

DeleteAssertionOutcome Resiliencehubv2Client::DeleteAssertion(const DeleteAssertionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/delete-assertion");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteAssertionOutcome(result.GetResultWithOwnership())
                            : DeleteAssertionOutcome(std::move(result.GetError()));
}

DeleteInputSourceOutcome Resiliencehubv2Client::DeleteInputSource(const DeleteInputSourceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/delete-input-source");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteInputSourceOutcome(result.GetResultWithOwnership())
                            : DeleteInputSourceOutcome(std::move(result.GetError()));
}

DeletePolicyOutcome Resiliencehubv2Client::DeletePolicy(const DeletePolicyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/delete-policy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeletePolicyOutcome(result.GetResultWithOwnership()) : DeletePolicyOutcome(std::move(result.GetError()));
}

DeleteServiceOutcome Resiliencehubv2Client::DeleteService(const DeleteServiceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/delete-service");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteServiceOutcome(result.GetResultWithOwnership()) : DeleteServiceOutcome(std::move(result.GetError()));
}

DeleteServiceFunctionOutcome Resiliencehubv2Client::DeleteServiceFunction(const DeleteServiceFunctionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/delete-function");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteServiceFunctionOutcome(result.GetResultWithOwnership())
                            : DeleteServiceFunctionOutcome(std::move(result.GetError()));
}

DeleteServiceFunctionResourcesOutcome Resiliencehubv2Client::DeleteServiceFunctionResources(
    const DeleteServiceFunctionResourcesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/delete-service-function-resources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteServiceFunctionResourcesOutcome(result.GetResultWithOwnership())
                            : DeleteServiceFunctionResourcesOutcome(std::move(result.GetError()));
}

DeleteSystemOutcome Resiliencehubv2Client::DeleteSystem(const DeleteSystemRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/delete-system");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSystemOutcome(result.GetResultWithOwnership()) : DeleteSystemOutcome(std::move(result.GetError()));
}

DeleteTestOutcome Resiliencehubv2Client::DeleteTest(const DeleteTestRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/delete-test");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTestOutcome(result.GetResultWithOwnership()) : DeleteTestOutcome(std::move(result.GetError()));
}

DeleteTestSourcesOutcome Resiliencehubv2Client::DeleteTestSources(const DeleteTestSourcesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/delete-test-sources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTestSourcesOutcome(result.GetResultWithOwnership())
                            : DeleteTestSourcesOutcome(std::move(result.GetError()));
}

DeleteTestTemplateOutcome Resiliencehubv2Client::DeleteTestTemplate(const DeleteTestTemplateRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/delete-test-template");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTestTemplateOutcome(result.GetResultWithOwnership())
                            : DeleteTestTemplateOutcome(std::move(result.GetError()));
}

DeleteUserJourneyOutcome Resiliencehubv2Client::DeleteUserJourney(const DeleteUserJourneyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/delete-user-journey");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteUserJourneyOutcome(result.GetResultWithOwnership())
                            : DeleteUserJourneyOutcome(std::move(result.GetError()));
}

GetDependencyInsightsOutcome Resiliencehubv2Client::GetDependencyInsights(const GetDependencyInsightsRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDependencyInsights", "Required field: ServiceArn, is not set");
    return GetDependencyInsightsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/get-dependency-insights");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDependencyInsightsOutcome(result.GetResultWithOwnership())
                            : GetDependencyInsightsOutcome(std::move(result.GetError()));
}

GetFailureModeFindingOutcome Resiliencehubv2Client::GetFailureModeFinding(const GetFailureModeFindingRequest& request) const {
  if (!request.FindingIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFailureModeFinding", "Required field: FindingId, is not set");
    return GetFailureModeFindingOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [FindingId]", false));
  }
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFailureModeFinding", "Required field: ServiceArn, is not set");
    return GetFailureModeFindingOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/get-failure-mode-finding");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetFailureModeFindingOutcome(result.GetResultWithOwnership())
                            : GetFailureModeFindingOutcome(std::move(result.GetError()));
}

GetPolicyOutcome Resiliencehubv2Client::GetPolicy(const GetPolicyRequest& request) const {
  if (!request.PolicyArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPolicy", "Required field: PolicyArn, is not set");
    return GetPolicyOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [PolicyArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/get-policy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetPolicyOutcome(result.GetResultWithOwnership()) : GetPolicyOutcome(std::move(result.GetError()));
}

GetResilienceScoreOutcome Resiliencehubv2Client::GetResilienceScore(const GetResilienceScoreRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/get-resilience-score");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetResilienceScoreOutcome(result.GetResultWithOwnership())
                            : GetResilienceScoreOutcome(std::move(result.GetError()));
}

GetScoringConfigurationOutcome Resiliencehubv2Client::GetScoringConfiguration(const GetScoringConfigurationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/get-scoring-configuration");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetScoringConfigurationOutcome(result.GetResultWithOwnership())
                            : GetScoringConfigurationOutcome(std::move(result.GetError()));
}

GetServiceOutcome Resiliencehubv2Client::GetService(const GetServiceRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetService", "Required field: ServiceArn, is not set");
    return GetServiceOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/get-service");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetServiceOutcome(result.GetResultWithOwnership()) : GetServiceOutcome(std::move(result.GetError()));
}

GetSystemOutcome Resiliencehubv2Client::GetSystem(const GetSystemRequest& request) const {
  if (!request.SystemArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSystem", "Required field: SystemArn, is not set");
    return GetSystemOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [SystemArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/get-system");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSystemOutcome(result.GetResultWithOwnership()) : GetSystemOutcome(std::move(result.GetError()));
}

GetTestOutcome Resiliencehubv2Client::GetTest(const GetTestRequest& request) const {
  if (!request.TestIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTest", "Required field: TestId, is not set");
    return GetTestOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [TestId]", false));
  }
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTest", "Required field: ServiceArn, is not set");
    return GetTestOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/get-test");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetTestOutcome(result.GetResultWithOwnership()) : GetTestOutcome(std::move(result.GetError()));
}

GetTestRunOutcome Resiliencehubv2Client::GetTestRun(const GetTestRunRequest& request) const {
  if (!request.TestRunIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTestRun", "Required field: TestRunId, is not set");
    return GetTestRunOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [TestRunId]", false));
  }
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTestRun", "Required field: ServiceArn, is not set");
    return GetTestRunOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/get-test-run");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetTestRunOutcome(result.GetResultWithOwnership()) : GetTestRunOutcome(std::move(result.GetError()));
}

GetTestTemplateOutcome Resiliencehubv2Client::GetTestTemplate(const GetTestTemplateRequest& request) const {
  if (!request.TestTemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTestTemplate", "Required field: TestTemplateArn, is not set");
    return GetTestTemplateOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TestTemplateArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/get-test-template");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetTestTemplateOutcome(result.GetResultWithOwnership())
                            : GetTestTemplateOutcome(std::move(result.GetError()));
}

GetUserJourneyOutcome Resiliencehubv2Client::GetUserJourney(const GetUserJourneyRequest& request) const {
  if (!request.SystemArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetUserJourney", "Required field: SystemArn, is not set");
    return GetUserJourneyOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [SystemArn]", false));
  }
  if (!request.UserJourneyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetUserJourney", "Required field: UserJourneyId, is not set");
    return GetUserJourneyOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [UserJourneyId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/get-user-journey");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetUserJourneyOutcome(result.GetResultWithOwnership()) : GetUserJourneyOutcome(std::move(result.GetError()));
}

ImportAppOutcome Resiliencehubv2Client::ImportApp(const ImportAppRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/import-app");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ImportAppOutcome(result.GetResultWithOwnership()) : ImportAppOutcome(std::move(result.GetError()));
}

ImportPolicyOutcome Resiliencehubv2Client::ImportPolicy(const ImportPolicyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/import-policy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ImportPolicyOutcome(result.GetResultWithOwnership()) : ImportPolicyOutcome(std::move(result.GetError()));
}

ListAssertionsOutcome Resiliencehubv2Client::ListAssertions(const ListAssertionsRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAssertions", "Required field: ServiceArn, is not set");
    return ListAssertionsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-assertions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAssertionsOutcome(result.GetResultWithOwnership()) : ListAssertionsOutcome(std::move(result.GetError()));
}

ListDependenciesOutcome Resiliencehubv2Client::ListDependencies(const ListDependenciesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-dependencies");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDependenciesOutcome(result.GetResultWithOwnership())
                            : ListDependenciesOutcome(std::move(result.GetError()));
}

ListFailureModeAssessmentsOutcome Resiliencehubv2Client::ListFailureModeAssessments(
    const ListFailureModeAssessmentsRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListFailureModeAssessments", "Required field: ServiceArn, is not set");
    return ListFailureModeAssessmentsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-failure-mode-assessments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListFailureModeAssessmentsOutcome(result.GetResultWithOwnership())
                            : ListFailureModeAssessmentsOutcome(std::move(result.GetError()));
}

ListFailureModeFindingsOutcome Resiliencehubv2Client::ListFailureModeFindings(const ListFailureModeFindingsRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListFailureModeFindings", "Required field: ServiceArn, is not set");
    return ListFailureModeFindingsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-failure-mode-findings");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListFailureModeFindingsOutcome(result.GetResultWithOwnership())
                            : ListFailureModeFindingsOutcome(std::move(result.GetError()));
}

ListInputSourcesOutcome Resiliencehubv2Client::ListInputSources(const ListInputSourcesRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListInputSources", "Required field: ServiceArn, is not set");
    return ListInputSourcesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-input-sources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListInputSourcesOutcome(result.GetResultWithOwnership())
                            : ListInputSourcesOutcome(std::move(result.GetError()));
}

ListPoliciesOutcome Resiliencehubv2Client::ListPolicies(const ListPoliciesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-policies");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPoliciesOutcome(result.GetResultWithOwnership()) : ListPoliciesOutcome(std::move(result.GetError()));
}

ListPolicyEventsOutcome Resiliencehubv2Client::ListPolicyEvents(const ListPolicyEventsRequest& request) const {
  if (!request.PolicyArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPolicyEvents", "Required field: PolicyArn, is not set");
    return ListPolicyEventsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PolicyArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-policy-events");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPolicyEventsOutcome(result.GetResultWithOwnership())
                            : ListPolicyEventsOutcome(std::move(result.GetError()));
}

ListReportsOutcome Resiliencehubv2Client::ListReports(const ListReportsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-reports");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListReportsOutcome(result.GetResultWithOwnership()) : ListReportsOutcome(std::move(result.GetError()));
}

ListResolvedTestRunTargetResourcesOutcome Resiliencehubv2Client::ListResolvedTestRunTargetResources(
    const ListResolvedTestRunTargetResourcesRequest& request) const {
  if (!request.TestRunIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListResolvedTestRunTargetResources", "Required field: TestRunId, is not set");
    return ListResolvedTestRunTargetResourcesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TestRunId]", false));
  }
  if (request.GetTestRunId().empty()) {
    AWS_LOGSTREAM_ERROR("ListResolvedTestRunTargetResources", "Required field: TestRunId, must not be empty");
    return ListResolvedTestRunTargetResourcesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [TestRunId] must not be empty", false));
  }
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListResolvedTestRunTargetResources", "Required field: ServiceArn, is not set");
    return ListResolvedTestRunTargetResourcesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/test-runs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTestRunId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/resolved-target-resources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListResolvedTestRunTargetResourcesOutcome(result.GetResultWithOwnership())
                            : ListResolvedTestRunTargetResourcesOutcome(std::move(result.GetError()));
}

ListResourcesOutcome Resiliencehubv2Client::ListResources(const ListResourcesRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListResources", "Required field: ServiceArn, is not set");
    return ListResourcesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-resources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListResourcesOutcome(result.GetResultWithOwnership()) : ListResourcesOutcome(std::move(result.GetError()));
}

ListServiceEventsOutcome Resiliencehubv2Client::ListServiceEvents(const ListServiceEventsRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListServiceEvents", "Required field: ServiceArn, is not set");
    return ListServiceEventsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-service-events");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListServiceEventsOutcome(result.GetResultWithOwnership())
                            : ListServiceEventsOutcome(std::move(result.GetError()));
}

ListServiceFunctionsOutcome Resiliencehubv2Client::ListServiceFunctions(const ListServiceFunctionsRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListServiceFunctions", "Required field: ServiceArn, is not set");
    return ListServiceFunctionsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-functions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListServiceFunctionsOutcome(result.GetResultWithOwnership())
                            : ListServiceFunctionsOutcome(std::move(result.GetError()));
}

ListServiceScoreEventsOutcome Resiliencehubv2Client::ListServiceScoreEvents(const ListServiceScoreEventsRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListServiceScoreEvents", "Required field: ServiceArn, is not set");
    return ListServiceScoreEventsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-service-score-events");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListServiceScoreEventsOutcome(result.GetResultWithOwnership())
                            : ListServiceScoreEventsOutcome(std::move(result.GetError()));
}

ListServiceTopologyEdgesOutcome Resiliencehubv2Client::ListServiceTopologyEdges(const ListServiceTopologyEdgesRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListServiceTopologyEdges", "Required field: ServiceArn, is not set");
    return ListServiceTopologyEdgesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-service-topology-edges");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListServiceTopologyEdgesOutcome(result.GetResultWithOwnership())
                            : ListServiceTopologyEdgesOutcome(std::move(result.GetError()));
}

ListServicesOutcome Resiliencehubv2Client::ListServices(const ListServicesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-services");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListServicesOutcome(result.GetResultWithOwnership()) : ListServicesOutcome(std::move(result.GetError()));
}

ListSystemEventsOutcome Resiliencehubv2Client::ListSystemEvents(const ListSystemEventsRequest& request) const {
  if (!request.SystemArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListSystemEvents", "Required field: SystemArn, is not set");
    return ListSystemEventsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [SystemArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-system-events");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListSystemEventsOutcome(result.GetResultWithOwnership())
                            : ListSystemEventsOutcome(std::move(result.GetError()));
}

ListSystemsOutcome Resiliencehubv2Client::ListSystems(const ListSystemsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-systems");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListSystemsOutcome(result.GetResultWithOwnership()) : ListSystemsOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome Resiliencehubv2Client::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, must not be empty");
    return ListTagsForResourceOutcome(
        Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [ResourceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

ListTestRunDependenciesOutcome Resiliencehubv2Client::ListTestRunDependencies(const ListTestRunDependenciesRequest& request) const {
  if (!request.TestRunIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestRunDependencies", "Required field: TestRunId, is not set");
    return ListTestRunDependenciesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TestRunId]", false));
  }
  if (request.GetTestRunId().empty()) {
    AWS_LOGSTREAM_ERROR("ListTestRunDependencies", "Required field: TestRunId, must not be empty");
    return ListTestRunDependenciesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [TestRunId] must not be empty", false));
  }
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestRunDependencies", "Required field: ServiceArn, is not set");
    return ListTestRunDependenciesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/test-runs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTestRunId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/dependencies");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTestRunDependenciesOutcome(result.GetResultWithOwnership())
                            : ListTestRunDependenciesOutcome(std::move(result.GetError()));
}

ListTestRunEventsOutcome Resiliencehubv2Client::ListTestRunEvents(const ListTestRunEventsRequest& request) const {
  if (!request.TestRunIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestRunEvents", "Required field: TestRunId, is not set");
    return ListTestRunEventsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TestRunId]", false));
  }
  if (request.GetTestRunId().empty()) {
    AWS_LOGSTREAM_ERROR("ListTestRunEvents", "Required field: TestRunId, must not be empty");
    return ListTestRunEventsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [TestRunId] must not be empty", false));
  }
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestRunEvents", "Required field: ServiceArn, is not set");
    return ListTestRunEventsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/test-runs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTestRunId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/events");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTestRunEventsOutcome(result.GetResultWithOwnership())
                            : ListTestRunEventsOutcome(std::move(result.GetError()));
}

ListTestRunSourceEventsOutcome Resiliencehubv2Client::ListTestRunSourceEvents(const ListTestRunSourceEventsRequest& request) const {
  if (!request.TestRunIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestRunSourceEvents", "Required field: TestRunId, is not set");
    return ListTestRunSourceEventsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TestRunId]", false));
  }
  if (request.GetTestRunId().empty()) {
    AWS_LOGSTREAM_ERROR("ListTestRunSourceEvents", "Required field: TestRunId, must not be empty");
    return ListTestRunSourceEventsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [TestRunId] must not be empty", false));
  }
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestRunSourceEvents", "Required field: ServiceArn, is not set");
    return ListTestRunSourceEventsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }
  if (!request.SourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestRunSourceEvents", "Required field: SourceArn, is not set");
    return ListTestRunSourceEventsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [SourceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/test-runs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTestRunId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/source-events");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTestRunSourceEventsOutcome(result.GetResultWithOwnership())
                            : ListTestRunSourceEventsOutcome(std::move(result.GetError()));
}

ListTestRunSourcesOutcome Resiliencehubv2Client::ListTestRunSources(const ListTestRunSourcesRequest& request) const {
  if (!request.TestRunIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestRunSources", "Required field: TestRunId, is not set");
    return ListTestRunSourcesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TestRunId]", false));
  }
  if (request.GetTestRunId().empty()) {
    AWS_LOGSTREAM_ERROR("ListTestRunSources", "Required field: TestRunId, must not be empty");
    return ListTestRunSourcesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [TestRunId] must not be empty", false));
  }
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestRunSources", "Required field: ServiceArn, is not set");
    return ListTestRunSourcesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/test-runs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTestRunId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTestRunSourcesOutcome(result.GetResultWithOwnership())
                            : ListTestRunSourcesOutcome(std::move(result.GetError()));
}

ListTestRunsOutcome Resiliencehubv2Client::ListTestRuns(const ListTestRunsRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestRuns", "Required field: ServiceArn, is not set");
    return ListTestRunsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-test-runs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTestRunsOutcome(result.GetResultWithOwnership()) : ListTestRunsOutcome(std::move(result.GetError()));
}

ListTestSourcesOutcome Resiliencehubv2Client::ListTestSources(const ListTestSourcesRequest& request) const {
  if (!request.TestIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestSources", "Required field: TestId, is not set");
    return ListTestSourcesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TestId]", false));
  }
  if (request.GetTestId().empty()) {
    AWS_LOGSTREAM_ERROR("ListTestSources", "Required field: TestId, must not be empty");
    return ListTestSourcesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [TestId] must not be empty", false));
  }
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestSources", "Required field: ServiceArn, is not set");
    return ListTestSourcesOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/tests/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTestId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTestSourcesOutcome(result.GetResultWithOwnership())
                            : ListTestSourcesOutcome(std::move(result.GetError()));
}

ListTestTemplateVersionsOutcome Resiliencehubv2Client::ListTestTemplateVersions(const ListTestTemplateVersionsRequest& request) const {
  if (!request.TestTemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTestTemplateVersions", "Required field: TestTemplateArn, is not set");
    return ListTestTemplateVersionsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TestTemplateArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-test-template-versions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTestTemplateVersionsOutcome(result.GetResultWithOwnership())
                            : ListTestTemplateVersionsOutcome(std::move(result.GetError()));
}

ListTestTemplatesOutcome Resiliencehubv2Client::ListTestTemplates(const ListTestTemplatesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-test-templates");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTestTemplatesOutcome(result.GetResultWithOwnership())
                            : ListTestTemplatesOutcome(std::move(result.GetError()));
}

ListTestsOutcome Resiliencehubv2Client::ListTests(const ListTestsRequest& request) const {
  if (!request.ServiceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTests", "Required field: ServiceArn, is not set");
    return ListTestsOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [ServiceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-tests");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTestsOutcome(result.GetResultWithOwnership()) : ListTestsOutcome(std::move(result.GetError()));
}

ListUserJourneysOutcome Resiliencehubv2Client::ListUserJourneys(const ListUserJourneysRequest& request) const {
  if (!request.SystemArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListUserJourneys", "Required field: SystemArn, is not set");
    return ListUserJourneysOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(
        Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [SystemArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/list-user-journeys");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListUserJourneysOutcome(result.GetResultWithOwnership())
                            : ListUserJourneysOutcome(std::move(result.GetError()));
}

PutScoringConfigurationOutcome Resiliencehubv2Client::PutScoringConfiguration(const PutScoringConfigurationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/put-scoring-configuration");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutScoringConfigurationOutcome(result.GetResultWithOwnership())
                            : PutScoringConfigurationOutcome(std::move(result.GetError()));
}

PutTestSourcesOutcome Resiliencehubv2Client::PutTestSources(const PutTestSourcesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/put-test-sources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutTestSourcesOutcome(result.GetResultWithOwnership()) : PutTestSourcesOutcome(std::move(result.GetError()));
}

StartDependencyInsightsOutcome Resiliencehubv2Client::StartDependencyInsights(const StartDependencyInsightsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/start-dependency-insights");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartDependencyInsightsOutcome(result.GetResultWithOwnership())
                            : StartDependencyInsightsOutcome(std::move(result.GetError()));
}

StartFailureModeAssessmentOutcome Resiliencehubv2Client::StartFailureModeAssessment(
    const StartFailureModeAssessmentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/start-failure-mode-assessment");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartFailureModeAssessmentOutcome(result.GetResultWithOwnership())
                            : StartFailureModeAssessmentOutcome(std::move(result.GetError()));
}

StartTestRunOutcome Resiliencehubv2Client::StartTestRun(const StartTestRunRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/start-test-run");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartTestRunOutcome(result.GetResultWithOwnership()) : StartTestRunOutcome(std::move(result.GetError()));
}

StopTestRunOutcome Resiliencehubv2Client::StopTestRun(const StopTestRunRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/stop-test-run");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StopTestRunOutcome(result.GetResultWithOwnership()) : StopTestRunOutcome(std::move(result.GetError()));
}

TagResourceOutcome Resiliencehubv2Client::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::INVALID_PARAMETER_VALUE,
                                                                           "INVALID_PARAMETER_VALUE",
                                                                           "Required field [ResourceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome Resiliencehubv2Client::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, must not be empty");
    return UntagResourceOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [ResourceArn] must not be empty", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<Resiliencehubv2Errors>(Resiliencehubv2Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [TagKeys]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateAssertionOutcome Resiliencehubv2Client::UpdateAssertion(const UpdateAssertionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/update-assertion");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateAssertionOutcome(result.GetResultWithOwnership())
                            : UpdateAssertionOutcome(std::move(result.GetError()));
}

UpdateDependencyOutcome Resiliencehubv2Client::UpdateDependency(const UpdateDependencyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/update-dependency");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateDependencyOutcome(result.GetResultWithOwnership())
                            : UpdateDependencyOutcome(std::move(result.GetError()));
}

UpdateFailureModeFindingOutcome Resiliencehubv2Client::UpdateFailureModeFinding(const UpdateFailureModeFindingRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/update-failure-mode-finding");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateFailureModeFindingOutcome(result.GetResultWithOwnership())
                            : UpdateFailureModeFindingOutcome(std::move(result.GetError()));
}

UpdatePolicyOutcome Resiliencehubv2Client::UpdatePolicy(const UpdatePolicyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/update-policy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdatePolicyOutcome(result.GetResultWithOwnership()) : UpdatePolicyOutcome(std::move(result.GetError()));
}

UpdateServiceOutcome Resiliencehubv2Client::UpdateService(const UpdateServiceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/update-service");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateServiceOutcome(result.GetResultWithOwnership()) : UpdateServiceOutcome(std::move(result.GetError()));
}

UpdateServiceFunctionOutcome Resiliencehubv2Client::UpdateServiceFunction(const UpdateServiceFunctionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/update-function");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateServiceFunctionOutcome(result.GetResultWithOwnership())
                            : UpdateServiceFunctionOutcome(std::move(result.GetError()));
}

UpdateSystemOutcome Resiliencehubv2Client::UpdateSystem(const UpdateSystemRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/update-system");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateSystemOutcome(result.GetResultWithOwnership()) : UpdateSystemOutcome(std::move(result.GetError()));
}

UpdateTestOutcome Resiliencehubv2Client::UpdateTest(const UpdateTestRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/update-test");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateTestOutcome(result.GetResultWithOwnership()) : UpdateTestOutcome(std::move(result.GetError()));
}

UpdateTestTemplateOutcome Resiliencehubv2Client::UpdateTestTemplate(const UpdateTestTemplateRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/update-test-template");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateTestTemplateOutcome(result.GetResultWithOwnership())
                            : UpdateTestTemplateOutcome(std::move(result.GetError()));
}

UpdateUserJourneyOutcome Resiliencehubv2Client::UpdateUserJourney(const UpdateUserJourneyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/v2/update-user-journey");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateUserJourneyOutcome(result.GetResultWithOwnership())
                            : UpdateUserJourneyOutcome(std::move(result.GetError()));
}
