/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/ContinuumClient.h>
#include <aws/continuum/ContinuumEndpointProvider.h>
#include <aws/continuum/ContinuumErrorMarshaller.h>
#include <aws/continuum/model/AssociateCollectorRequest.h>
#include <aws/continuum/model/BatchDeletePentestsRequest.h>
#include <aws/continuum/model/BatchGetPentestFindingsRequest.h>
#include <aws/continuum/model/BatchGetPentestJobTasksRequest.h>
#include <aws/continuum/model/BatchGetPentestJobsRequest.h>
#include <aws/continuum/model/BatchGetPentestThreatModelRunsRequest.h>
#include <aws/continuum/model/BatchGetPentestThreatsRequest.h>
#include <aws/continuum/model/BatchGetPentestsRequest.h>
#include <aws/continuum/model/BatchGetTargetDomainsRequest.h>
#include <aws/continuum/model/CreateCodeFindingRequest.h>
#include <aws/continuum/model/CreateCodeScanRequest.h>
#include <aws/continuum/model/CreateCollectorRequest.h>
#include <aws/continuum/model/CreateEnvironmentRequest.h>
#include <aws/continuum/model/CreateIntegrationRequest.h>
#include <aws/continuum/model/CreatePackageDecisionRequest.h>
#include <aws/continuum/model/CreatePentestRequest.h>
#include <aws/continuum/model/CreateSupplyChainPolicyExceptionRequest.h>
#include <aws/continuum/model/CreateSupplyChainPolicyRequest.h>
#include <aws/continuum/model/CreateTargetDomainRequest.h>
#include <aws/continuum/model/DeleteCollectorRequest.h>
#include <aws/continuum/model/DeleteEnvironmentRequest.h>
#include <aws/continuum/model/DeleteIntegrationRequest.h>
#include <aws/continuum/model/DeleteSupplyChainPolicyExceptionRequest.h>
#include <aws/continuum/model/DeleteSupplyChainPolicyRequest.h>
#include <aws/continuum/model/DeleteTargetDomainRequest.h>
#include <aws/continuum/model/DisassociateCollectorRequest.h>
#include <aws/continuum/model/GetCodeFindingRequest.h>
#include <aws/continuum/model/GetCodeIssueArtifactRequest.h>
#include <aws/continuum/model/GetCodeIssueRequest.h>
#include <aws/continuum/model/GetCodeScanRequest.h>
#include <aws/continuum/model/GetCollectorDataAccessAuthorizationRequest.h>
#include <aws/continuum/model/GetCollectorRequest.h>
#include <aws/continuum/model/GetEnvironmentRequest.h>
#include <aws/continuum/model/GetIntegrationRequest.h>
#include <aws/continuum/model/GetPackageDecisionRequest.h>
#include <aws/continuum/model/GetResourcePolicyRequest.h>
#include <aws/continuum/model/GetSupplyChainManagedPolicyRequest.h>
#include <aws/continuum/model/GetSupplyChainPolicyExceptionRequest.h>
#include <aws/continuum/model/GetSupplyChainPolicyRequest.h>
#include <aws/continuum/model/GetVulnerabilityRequest.h>
#include <aws/continuum/model/ListAssociatedCollectorsRequest.h>
#include <aws/continuum/model/ListAssociatedEnvironmentsRequest.h>
#include <aws/continuum/model/ListCodeFindingsRequest.h>
#include <aws/continuum/model/ListCodeIssueArtifactsRequest.h>
#include <aws/continuum/model/ListCodeIssuesRequest.h>
#include <aws/continuum/model/ListCodeScansRequest.h>
#include <aws/continuum/model/ListCollectorsRequest.h>
#include <aws/continuum/model/ListDecisionEvidenceRequest.h>
#include <aws/continuum/model/ListEnvironmentsRequest.h>
#include <aws/continuum/model/ListIntegrationsRequest.h>
#include <aws/continuum/model/ListPackageDecisionsRequest.h>
#include <aws/continuum/model/ListPentestActorMessagesRequest.h>
#include <aws/continuum/model/ListPentestDiscoveredEndpointsRequest.h>
#include <aws/continuum/model/ListPentestFindingsRequest.h>
#include <aws/continuum/model/ListPentestIntegratedResourcesRequest.h>
#include <aws/continuum/model/ListPentestJobTasksRequest.h>
#include <aws/continuum/model/ListPentestJobsRequest.h>
#include <aws/continuum/model/ListPentestThreatModelRunsRequest.h>
#include <aws/continuum/model/ListPentestThreatsRequest.h>
#include <aws/continuum/model/ListPentestsRequest.h>
#include <aws/continuum/model/ListSupplyChainPoliciesRequest.h>
#include <aws/continuum/model/ListSupplyChainPolicyExceptionsRequest.h>
#include <aws/continuum/model/ListTagsForResourceRequest.h>
#include <aws/continuum/model/ListTargetDomainsRequest.h>
#include <aws/continuum/model/PutResourcePolicyRequest.h>
#include <aws/continuum/model/StartIntegrationAuthorizationRequest.h>
#include <aws/continuum/model/StartPentestCodeRemediationRequest.h>
#include <aws/continuum/model/StartPentestJobRequest.h>
#include <aws/continuum/model/StartPentestThreatModelRunRequest.h>
#include <aws/continuum/model/StopPentestJobRequest.h>
#include <aws/continuum/model/StopPentestThreatModelRunRequest.h>
#include <aws/continuum/model/TagResourceRequest.h>
#include <aws/continuum/model/UntagResourceRequest.h>
#include <aws/continuum/model/UpdateCollectorRequest.h>
#include <aws/continuum/model/UpdateEnvironmentRequest.h>
#include <aws/continuum/model/UpdateIntegrationRequest.h>
#include <aws/continuum/model/UpdatePentestFindingRequest.h>
#include <aws/continuum/model/UpdatePentestIntegratedResourcesRequest.h>
#include <aws/continuum/model/UpdatePentestRequest.h>
#include <aws/continuum/model/UpdateSupplyChainPolicyExceptionRequest.h>
#include <aws/continuum/model/UpdateSupplyChainPolicyRequest.h>
#include <aws/continuum/model/UpdateTargetDomainRequest.h>
#include <aws/continuum/model/VerifyTargetDomainRequest.h>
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
using namespace Aws::Continuum;
using namespace Aws::Continuum::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace Continuum {
const char SERVICE_NAME[] = "continuum";
const char ALLOCATION_TAG[] = "ContinuumClient";
}  // namespace Continuum
}  // namespace Aws
const char* ContinuumClient::GetServiceName() { return SERVICE_NAME; }
const char* ContinuumClient::GetAllocationTag() { return ALLOCATION_TAG; }

ContinuumClient::ContinuumClient(const Continuum::ContinuumClientConfiguration& clientConfiguration,
                                 std::shared_ptr<ContinuumEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContinuumErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<ContinuumEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ContinuumClient::ContinuumClient(const AWSCredentials& credentials, std::shared_ptr<ContinuumEndpointProviderBase> endpointProvider,
                                 const Continuum::ContinuumClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContinuumErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<ContinuumEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ContinuumClient::ContinuumClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                 std::shared_ptr<ContinuumEndpointProviderBase> endpointProvider,
                                 const Continuum::ContinuumClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContinuumErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<ContinuumEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
ContinuumClient::ContinuumClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContinuumErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<ContinuumEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ContinuumClient::ContinuumClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContinuumErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<ContinuumEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ContinuumClient::ContinuumClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                 const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContinuumErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<ContinuumEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
ContinuumClient::~ContinuumClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<ContinuumEndpointProviderBase>& ContinuumClient::accessEndpointProvider() { return m_endpointProvider; }

void ContinuumClient::init(const Continuum::ContinuumClientConfiguration& config) {
  AWSClient::SetServiceClientName("Continuum");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "continuum");
}

void ContinuumClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
ContinuumClient::InvokeOperationOutcome ContinuumClient::InvokeServiceOperation(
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

AssociateCollectorOutcome ContinuumClient::AssociateCollector(const AssociateCollectorRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociateCollector", "Required field: EnvironmentId, is not set");
    return AssociateCollectorOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("AssociateCollector", "Required field: EnvironmentId, must not be empty");
    return AssociateCollectorOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EnvironmentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/collectors");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateCollectorOutcome(result.GetResultWithOwnership())
                            : AssociateCollectorOutcome(std::move(result.GetError()));
}

BatchDeletePentestsOutcome ContinuumClient::BatchDeletePentests(const BatchDeletePentestsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentests:batch-delete");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchDeletePentestsOutcome(result.GetResultWithOwnership())
                            : BatchDeletePentestsOutcome(std::move(result.GetError()));
}

BatchGetPentestFindingsOutcome ContinuumClient::BatchGetPentestFindings(const BatchGetPentestFindingsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-findings:batch-get");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetPentestFindingsOutcome(result.GetResultWithOwnership())
                            : BatchGetPentestFindingsOutcome(std::move(result.GetError()));
}

BatchGetPentestJobTasksOutcome ContinuumClient::BatchGetPentestJobTasks(const BatchGetPentestJobTasksRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-job-tasks:batch-get");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetPentestJobTasksOutcome(result.GetResultWithOwnership())
                            : BatchGetPentestJobTasksOutcome(std::move(result.GetError()));
}

BatchGetPentestJobsOutcome ContinuumClient::BatchGetPentestJobs(const BatchGetPentestJobsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-jobs:batch-get");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetPentestJobsOutcome(result.GetResultWithOwnership())
                            : BatchGetPentestJobsOutcome(std::move(result.GetError()));
}

BatchGetPentestThreatModelRunsOutcome ContinuumClient::BatchGetPentestThreatModelRuns(
    const BatchGetPentestThreatModelRunsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-threat-model-runs:batch-get");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetPentestThreatModelRunsOutcome(result.GetResultWithOwnership())
                            : BatchGetPentestThreatModelRunsOutcome(std::move(result.GetError()));
}

BatchGetPentestThreatsOutcome ContinuumClient::BatchGetPentestThreats(const BatchGetPentestThreatsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-threats:batch-get");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetPentestThreatsOutcome(result.GetResultWithOwnership())
                            : BatchGetPentestThreatsOutcome(std::move(result.GetError()));
}

BatchGetPentestsOutcome ContinuumClient::BatchGetPentests(const BatchGetPentestsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentests:batch-get");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetPentestsOutcome(result.GetResultWithOwnership())
                            : BatchGetPentestsOutcome(std::move(result.GetError()));
}

BatchGetTargetDomainsOutcome ContinuumClient::BatchGetTargetDomains(const BatchGetTargetDomainsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/target-domains:batch-get");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetTargetDomainsOutcome(result.GetResultWithOwnership())
                            : BatchGetTargetDomainsOutcome(std::move(result.GetError()));
}

CreateCodeFindingOutcome ContinuumClient::CreateCodeFinding(const CreateCodeFindingRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateCodeFinding", "Required field: EnvironmentId, is not set");
    return CreateCodeFindingOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateCodeFinding", "Required field: EnvironmentId, must not be empty");
    return CreateCodeFindingOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EnvironmentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-findings");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCodeFindingOutcome(result.GetResultWithOwnership())
                            : CreateCodeFindingOutcome(std::move(result.GetError()));
}

CreateCodeScanOutcome ContinuumClient::CreateCodeScan(const CreateCodeScanRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateCodeScan", "Required field: EnvironmentId, is not set");
    return CreateCodeScanOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateCodeScan", "Required field: EnvironmentId, must not be empty");
    return CreateCodeScanOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [EnvironmentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-scans");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCodeScanOutcome(result.GetResultWithOwnership()) : CreateCodeScanOutcome(std::move(result.GetError()));
}

CreateCollectorOutcome ContinuumClient::CreateCollector(const CreateCollectorRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/collectors");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCollectorOutcome(result.GetResultWithOwnership())
                            : CreateCollectorOutcome(std::move(result.GetError()));
}

CreateEnvironmentOutcome ContinuumClient::CreateEnvironment(const CreateEnvironmentRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateEnvironmentOutcome(result.GetResultWithOwnership())
                            : CreateEnvironmentOutcome(std::move(result.GetError()));
}

CreateIntegrationOutcome ContinuumClient::CreateIntegration(const CreateIntegrationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integrations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateIntegrationOutcome(result.GetResultWithOwnership())
                            : CreateIntegrationOutcome(std::move(result.GetError()));
}

CreatePackageDecisionOutcome ContinuumClient::CreatePackageDecision(const CreatePackageDecisionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/package-decisions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePackageDecisionOutcome(result.GetResultWithOwnership())
                            : CreatePackageDecisionOutcome(std::move(result.GetError()));
}

CreatePentestOutcome ContinuumClient::CreatePentest(const CreatePentestRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentests");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePentestOutcome(result.GetResultWithOwnership()) : CreatePentestOutcome(std::move(result.GetError()));
}

CreateSupplyChainPolicyOutcome ContinuumClient::CreateSupplyChainPolicy(const CreateSupplyChainPolicyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/policies");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateSupplyChainPolicyOutcome(result.GetResultWithOwnership())
                            : CreateSupplyChainPolicyOutcome(std::move(result.GetError()));
}

CreateSupplyChainPolicyExceptionOutcome ContinuumClient::CreateSupplyChainPolicyException(
    const CreateSupplyChainPolicyExceptionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/policy-exceptions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateSupplyChainPolicyExceptionOutcome(result.GetResultWithOwnership())
                            : CreateSupplyChainPolicyExceptionOutcome(std::move(result.GetError()));
}

CreateTargetDomainOutcome ContinuumClient::CreateTargetDomain(const CreateTargetDomainRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/target-domains");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateTargetDomainOutcome(result.GetResultWithOwnership())
                            : CreateTargetDomainOutcome(std::move(result.GetError()));
}

DeleteCollectorOutcome ContinuumClient::DeleteCollector(const DeleteCollectorRequest& request) const {
  if (!request.CollectorIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteCollector", "Required field: CollectorId, is not set");
    return DeleteCollectorOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [CollectorId]", false));
  }
  if (request.GetCollectorId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteCollector", "Required field: CollectorId, must not be empty");
    return DeleteCollectorOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [CollectorId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/collectors/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCollectorId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteCollectorOutcome(result.GetResultWithOwnership())
                            : DeleteCollectorOutcome(std::move(result.GetError()));
}

DeleteEnvironmentOutcome ContinuumClient::DeleteEnvironment(const DeleteEnvironmentRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteEnvironment", "Required field: EnvironmentId, is not set");
    return DeleteEnvironmentOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteEnvironment", "Required field: EnvironmentId, must not be empty");
    return DeleteEnvironmentOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EnvironmentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteEnvironmentOutcome(result.GetResultWithOwnership())
                            : DeleteEnvironmentOutcome(std::move(result.GetError()));
}

DeleteIntegrationOutcome ContinuumClient::DeleteIntegration(const DeleteIntegrationRequest& request) const {
  if (!request.IntegrationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteIntegration", "Required field: IntegrationId, is not set");
    return DeleteIntegrationOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [IntegrationId]", false));
  }
  if (request.GetIntegrationId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteIntegration", "Required field: IntegrationId, must not be empty");
    return DeleteIntegrationOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [IntegrationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integrations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIntegrationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteIntegrationOutcome(result.GetResultWithOwnership())
                            : DeleteIntegrationOutcome(std::move(result.GetError()));
}

DeleteSupplyChainPolicyOutcome ContinuumClient::DeleteSupplyChainPolicy(const DeleteSupplyChainPolicyRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteSupplyChainPolicy", "Required field: Id, is not set");
    return DeleteSupplyChainPolicyOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteSupplyChainPolicy", "Required field: Id, must not be empty");
    return DeleteSupplyChainPolicyOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/policies/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteSupplyChainPolicyOutcome(result.GetResultWithOwnership())
                            : DeleteSupplyChainPolicyOutcome(std::move(result.GetError()));
}

DeleteSupplyChainPolicyExceptionOutcome ContinuumClient::DeleteSupplyChainPolicyException(
    const DeleteSupplyChainPolicyExceptionRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteSupplyChainPolicyException", "Required field: Id, is not set");
    return DeleteSupplyChainPolicyExceptionOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteSupplyChainPolicyException", "Required field: Id, must not be empty");
    return DeleteSupplyChainPolicyExceptionOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/policy-exceptions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteSupplyChainPolicyExceptionOutcome(result.GetResultWithOwnership())
                            : DeleteSupplyChainPolicyExceptionOutcome(std::move(result.GetError()));
}

DeleteTargetDomainOutcome ContinuumClient::DeleteTargetDomain(const DeleteTargetDomainRequest& request) const {
  if (!request.TargetDomainIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteTargetDomain", "Required field: TargetDomainId, is not set");
    return DeleteTargetDomainOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [TargetDomainId]", false));
  }
  if (request.GetTargetDomainId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteTargetDomain", "Required field: TargetDomainId, must not be empty");
    return DeleteTargetDomainOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [TargetDomainId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/target-domains/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTargetDomainId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteTargetDomainOutcome(result.GetResultWithOwnership())
                            : DeleteTargetDomainOutcome(std::move(result.GetError()));
}

DisassociateCollectorOutcome ContinuumClient::DisassociateCollector(const DisassociateCollectorRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateCollector", "Required field: EnvironmentId, is not set");
    return DisassociateCollectorOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateCollector", "Required field: EnvironmentId, must not be empty");
    return DisassociateCollectorOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EnvironmentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/collectors/disassociate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateCollectorOutcome(result.GetResultWithOwnership())
                            : DisassociateCollectorOutcome(std::move(result.GetError()));
}

GetCodeFindingOutcome ContinuumClient::GetCodeFinding(const GetCodeFindingRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCodeFinding", "Required field: EnvironmentId, is not set");
    return GetCodeFindingOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCodeFinding", "Required field: EnvironmentId, must not be empty");
    return GetCodeFindingOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [EnvironmentId] must not be empty", false));
  }
  if (!request.FindingIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCodeFinding", "Required field: FindingId, is not set");
    return GetCodeFindingOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [FindingId]", false));
  }
  if (request.GetFindingId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCodeFinding", "Required field: FindingId, must not be empty");
    return GetCodeFindingOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [FindingId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-findings/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetFindingId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCodeFindingOutcome(result.GetResultWithOwnership()) : GetCodeFindingOutcome(std::move(result.GetError()));
}

GetCodeIssueOutcome ContinuumClient::GetCodeIssue(const GetCodeIssueRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCodeIssue", "Required field: EnvironmentId, is not set");
    return GetCodeIssueOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCodeIssue", "Required field: EnvironmentId, must not be empty");
    return GetCodeIssueOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [EnvironmentId] must not be empty", false));
  }
  if (!request.IssueIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCodeIssue", "Required field: IssueId, is not set");
    return GetCodeIssueOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [IssueId]", false));
  }
  if (request.GetIssueId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCodeIssue", "Required field: IssueId, must not be empty");
    return GetCodeIssueOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [IssueId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-issues/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIssueId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCodeIssueOutcome(result.GetResultWithOwnership()) : GetCodeIssueOutcome(std::move(result.GetError()));
}

GetCodeIssueArtifactOutcome ContinuumClient::GetCodeIssueArtifact(const GetCodeIssueArtifactRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCodeIssueArtifact", "Required field: EnvironmentId, is not set");
    return GetCodeIssueArtifactOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCodeIssueArtifact", "Required field: EnvironmentId, must not be empty");
    return GetCodeIssueArtifactOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EnvironmentId] must not be empty", false));
  }
  if (!request.IssueIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCodeIssueArtifact", "Required field: IssueId, is not set");
    return GetCodeIssueArtifactOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [IssueId]", false));
  }
  if (request.GetIssueId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCodeIssueArtifact", "Required field: IssueId, must not be empty");
    return GetCodeIssueArtifactOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [IssueId] must not be empty", false));
  }
  if (!request.ArtifactIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCodeIssueArtifact", "Required field: ArtifactId, is not set");
    return GetCodeIssueArtifactOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [ArtifactId]", false));
  }
  if (request.GetArtifactId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCodeIssueArtifact", "Required field: ArtifactId, must not be empty");
    return GetCodeIssueArtifactOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ArtifactId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-issues/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIssueId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/artifacts/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetArtifactId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCodeIssueArtifactOutcome(result.GetResultWithOwnership())
                            : GetCodeIssueArtifactOutcome(std::move(result.GetError()));
}

GetCodeScanOutcome ContinuumClient::GetCodeScan(const GetCodeScanRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCodeScan", "Required field: EnvironmentId, is not set");
    return GetCodeScanOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCodeScan", "Required field: EnvironmentId, must not be empty");
    return GetCodeScanOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [EnvironmentId] must not be empty", false));
  }
  if (!request.ScanRunIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCodeScan", "Required field: ScanRunId, is not set");
    return GetCodeScanOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [ScanRunId]", false));
  }
  if (request.GetScanRunId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCodeScan", "Required field: ScanRunId, must not be empty");
    return GetCodeScanOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [ScanRunId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-scans/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetScanRunId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCodeScanOutcome(result.GetResultWithOwnership()) : GetCodeScanOutcome(std::move(result.GetError()));
}

GetCollectorOutcome ContinuumClient::GetCollector(const GetCollectorRequest& request) const {
  if (!request.CollectorIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCollector", "Required field: CollectorId, is not set");
    return GetCollectorOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [CollectorId]", false));
  }
  if (request.GetCollectorId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCollector", "Required field: CollectorId, must not be empty");
    return GetCollectorOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [CollectorId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/collectors/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCollectorId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCollectorOutcome(result.GetResultWithOwnership()) : GetCollectorOutcome(std::move(result.GetError()));
}

GetCollectorDataAccessAuthorizationOutcome ContinuumClient::GetCollectorDataAccessAuthorization(
    const GetCollectorDataAccessAuthorizationRequest& request) const {
  if (!request.AccountIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCollectorDataAccessAuthorization", "Required field: AccountId, is not set");
    return GetCollectorDataAccessAuthorizationOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AccountId]", false));
  }
  if (!request.CollectorIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCollectorDataAccessAuthorization", "Required field: CollectorId, is not set");
    return GetCollectorDataAccessAuthorizationOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CollectorId]", false));
  }
  if (request.GetCollectorId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCollectorDataAccessAuthorization", "Required field: CollectorId, must not be empty");
    return GetCollectorDataAccessAuthorizationOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [CollectorId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/collectors/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCollectorId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-access-authorization");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCollectorDataAccessAuthorizationOutcome(result.GetResultWithOwnership())
                            : GetCollectorDataAccessAuthorizationOutcome(std::move(result.GetError()));
}

GetEnvironmentOutcome ContinuumClient::GetEnvironment(const GetEnvironmentRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEnvironment", "Required field: EnvironmentId, is not set");
    return GetEnvironmentOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("GetEnvironment", "Required field: EnvironmentId, must not be empty");
    return GetEnvironmentOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [EnvironmentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetEnvironmentOutcome(result.GetResultWithOwnership()) : GetEnvironmentOutcome(std::move(result.GetError()));
}

GetIntegrationOutcome ContinuumClient::GetIntegration(const GetIntegrationRequest& request) const {
  if (!request.IntegrationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetIntegration", "Required field: IntegrationId, is not set");
    return GetIntegrationOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [IntegrationId]", false));
  }
  if (request.GetIntegrationId().empty()) {
    AWS_LOGSTREAM_ERROR("GetIntegration", "Required field: IntegrationId, must not be empty");
    return GetIntegrationOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [IntegrationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integrations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIntegrationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetIntegrationOutcome(result.GetResultWithOwnership()) : GetIntegrationOutcome(std::move(result.GetError()));
}

GetPackageDecisionOutcome ContinuumClient::GetPackageDecision(const GetPackageDecisionRequest& request) const {
  if (!request.DecisionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPackageDecision", "Required field: DecisionId, is not set");
    return GetPackageDecisionOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [DecisionId]", false));
  }
  if (request.GetDecisionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetPackageDecision", "Required field: DecisionId, must not be empty");
    return GetPackageDecisionOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DecisionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/package-decisions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDecisionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetPackageDecisionOutcome(result.GetResultWithOwnership())
                            : GetPackageDecisionOutcome(std::move(result.GetError()));
}

GetResourcePolicyOutcome ContinuumClient::GetResourcePolicy(const GetResourcePolicyRequest& request) const {
  if (!request.ArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetResourcePolicy", "Required field: Arn, is not set");
    return GetResourcePolicyOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [Arn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resourcepolicy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetResourcePolicyOutcome(result.GetResultWithOwnership())
                            : GetResourcePolicyOutcome(std::move(result.GetError()));
}

GetSupplyChainManagedPolicyOutcome ContinuumClient::GetSupplyChainManagedPolicy(const GetSupplyChainManagedPolicyRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSupplyChainManagedPolicy", "Required field: Id, is not set");
    return GetSupplyChainManagedPolicyOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSupplyChainManagedPolicy", "Required field: Id, must not be empty");
    return GetSupplyChainManagedPolicyOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/managed-policies/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSupplyChainManagedPolicyOutcome(result.GetResultWithOwnership())
                            : GetSupplyChainManagedPolicyOutcome(std::move(result.GetError()));
}

GetSupplyChainPolicyOutcome ContinuumClient::GetSupplyChainPolicy(const GetSupplyChainPolicyRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSupplyChainPolicy", "Required field: Id, is not set");
    return GetSupplyChainPolicyOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSupplyChainPolicy", "Required field: Id, must not be empty");
    return GetSupplyChainPolicyOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/policies/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSupplyChainPolicyOutcome(result.GetResultWithOwnership())
                            : GetSupplyChainPolicyOutcome(std::move(result.GetError()));
}

GetSupplyChainPolicyExceptionOutcome ContinuumClient::GetSupplyChainPolicyException(
    const GetSupplyChainPolicyExceptionRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSupplyChainPolicyException", "Required field: Id, is not set");
    return GetSupplyChainPolicyExceptionOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSupplyChainPolicyException", "Required field: Id, must not be empty");
    return GetSupplyChainPolicyExceptionOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/policy-exceptions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSupplyChainPolicyExceptionOutcome(result.GetResultWithOwnership())
                            : GetSupplyChainPolicyExceptionOutcome(std::move(result.GetError()));
}

GetVulnerabilityOutcome ContinuumClient::GetVulnerability(const GetVulnerabilityRequest& request) const {
  if (!request.VulnerabilityIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetVulnerability", "Required field: VulnerabilityId, is not set");
    return GetVulnerabilityOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [VulnerabilityId]", false));
  }
  if (request.GetVulnerabilityId().empty()) {
    AWS_LOGSTREAM_ERROR("GetVulnerability", "Required field: VulnerabilityId, must not be empty");
    return GetVulnerabilityOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [VulnerabilityId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/vulnerabilities/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVulnerabilityId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetVulnerabilityOutcome(result.GetResultWithOwnership())
                            : GetVulnerabilityOutcome(std::move(result.GetError()));
}

ListAssociatedCollectorsOutcome ContinuumClient::ListAssociatedCollectors(const ListAssociatedCollectorsRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAssociatedCollectors", "Required field: EnvironmentId, is not set");
    return ListAssociatedCollectorsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("ListAssociatedCollectors", "Required field: EnvironmentId, must not be empty");
    return ListAssociatedCollectorsOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EnvironmentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/collectors");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAssociatedCollectorsOutcome(result.GetResultWithOwnership())
                            : ListAssociatedCollectorsOutcome(std::move(result.GetError()));
}

ListAssociatedEnvironmentsOutcome ContinuumClient::ListAssociatedEnvironments(const ListAssociatedEnvironmentsRequest& request) const {
  if (!request.CollectorIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAssociatedEnvironments", "Required field: CollectorId, is not set");
    return ListAssociatedEnvironmentsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                    "Missing required field [CollectorId]", false));
  }
  if (request.GetCollectorId().empty()) {
    AWS_LOGSTREAM_ERROR("ListAssociatedEnvironments", "Required field: CollectorId, must not be empty");
    return ListAssociatedEnvironmentsOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [CollectorId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/collectors/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCollectorId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAssociatedEnvironmentsOutcome(result.GetResultWithOwnership())
                            : ListAssociatedEnvironmentsOutcome(std::move(result.GetError()));
}

ListCodeFindingsOutcome ContinuumClient::ListCodeFindings(const ListCodeFindingsRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListCodeFindings", "Required field: EnvironmentId, is not set");
    return ListCodeFindingsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("ListCodeFindings", "Required field: EnvironmentId, must not be empty");
    return ListCodeFindingsOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EnvironmentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-findings");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListCodeFindingsOutcome(result.GetResultWithOwnership())
                            : ListCodeFindingsOutcome(std::move(result.GetError()));
}

ListCodeIssueArtifactsOutcome ContinuumClient::ListCodeIssueArtifacts(const ListCodeIssueArtifactsRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListCodeIssueArtifacts", "Required field: EnvironmentId, is not set");
    return ListCodeIssueArtifactsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("ListCodeIssueArtifacts", "Required field: EnvironmentId, must not be empty");
    return ListCodeIssueArtifactsOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EnvironmentId] must not be empty", false));
  }
  if (!request.IssueIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListCodeIssueArtifacts", "Required field: IssueId, is not set");
    return ListCodeIssueArtifactsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [IssueId]", false));
  }
  if (request.GetIssueId().empty()) {
    AWS_LOGSTREAM_ERROR("ListCodeIssueArtifacts", "Required field: IssueId, must not be empty");
    return ListCodeIssueArtifactsOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [IssueId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-issues/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIssueId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/artifacts");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListCodeIssueArtifactsOutcome(result.GetResultWithOwnership())
                            : ListCodeIssueArtifactsOutcome(std::move(result.GetError()));
}

ListCodeIssuesOutcome ContinuumClient::ListCodeIssues(const ListCodeIssuesRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListCodeIssues", "Required field: EnvironmentId, is not set");
    return ListCodeIssuesOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("ListCodeIssues", "Required field: EnvironmentId, must not be empty");
    return ListCodeIssuesOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [EnvironmentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-issues");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListCodeIssuesOutcome(result.GetResultWithOwnership()) : ListCodeIssuesOutcome(std::move(result.GetError()));
}

ListCodeScansOutcome ContinuumClient::ListCodeScans(const ListCodeScansRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListCodeScans", "Required field: EnvironmentId, is not set");
    return ListCodeScansOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("ListCodeScans", "Required field: EnvironmentId, must not be empty");
    return ListCodeScansOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [EnvironmentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/code-scans");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListCodeScansOutcome(result.GetResultWithOwnership()) : ListCodeScansOutcome(std::move(result.GetError()));
}

ListCollectorsOutcome ContinuumClient::ListCollectors(const ListCollectorsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/collectors");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListCollectorsOutcome(result.GetResultWithOwnership()) : ListCollectorsOutcome(std::move(result.GetError()));
}

ListDecisionEvidenceOutcome ContinuumClient::ListDecisionEvidence(const ListDecisionEvidenceRequest& request) const {
  if (!request.DecisionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDecisionEvidence", "Required field: DecisionId, is not set");
    return ListDecisionEvidenceOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [DecisionId]", false));
  }
  if (request.GetDecisionId().empty()) {
    AWS_LOGSTREAM_ERROR("ListDecisionEvidence", "Required field: DecisionId, must not be empty");
    return ListDecisionEvidenceOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DecisionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/package-decisions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDecisionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/evidence");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDecisionEvidenceOutcome(result.GetResultWithOwnership())
                            : ListDecisionEvidenceOutcome(std::move(result.GetError()));
}

ListEnvironmentsOutcome ContinuumClient::ListEnvironments(const ListEnvironmentsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListEnvironmentsOutcome(result.GetResultWithOwnership())
                            : ListEnvironmentsOutcome(std::move(result.GetError()));
}

ListIntegrationsOutcome ContinuumClient::ListIntegrations(const ListIntegrationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integrations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListIntegrationsOutcome(result.GetResultWithOwnership())
                            : ListIntegrationsOutcome(std::move(result.GetError()));
}

ListPackageDecisionsOutcome ContinuumClient::ListPackageDecisions(const ListPackageDecisionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/package-decisions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPackageDecisionsOutcome(result.GetResultWithOwnership())
                            : ListPackageDecisionsOutcome(std::move(result.GetError()));
}

ListPentestActorMessagesOutcome ContinuumClient::ListPentestActorMessages(const ListPentestActorMessagesRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestActorMessages", "Required field: EnvironmentId, is not set");
    return ListPentestActorMessagesOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [EnvironmentId]", false));
  }
  if (!request.PentestIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestActorMessages", "Required field: PentestId, is not set");
    return ListPentestActorMessagesOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [PentestId]", false));
  }
  if (request.GetPentestId().empty()) {
    AWS_LOGSTREAM_ERROR("ListPentestActorMessages", "Required field: PentestId, must not be empty");
    return ListPentestActorMessagesOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PentestId] must not be empty", false));
  }
  if (!request.ActorIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestActorMessages", "Required field: ActorIdentifier, is not set");
    return ListPentestActorMessagesOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [ActorIdentifier]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentests/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPentestId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/actor-messages");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPentestActorMessagesOutcome(result.GetResultWithOwnership())
                            : ListPentestActorMessagesOutcome(std::move(result.GetError()));
}

ListPentestDiscoveredEndpointsOutcome ContinuumClient::ListPentestDiscoveredEndpoints(
    const ListPentestDiscoveredEndpointsRequest& request) const {
  if (!request.PentestJobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestDiscoveredEndpoints", "Required field: PentestJobId, is not set");
    return ListPentestDiscoveredEndpointsOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PentestJobId]", false));
  }
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestDiscoveredEndpoints", "Required field: EnvironmentId, is not set");
    return ListPentestDiscoveredEndpointsOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [EnvironmentId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-discovered-endpoints");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPentestDiscoveredEndpointsOutcome(result.GetResultWithOwnership())
                            : ListPentestDiscoveredEndpointsOutcome(std::move(result.GetError()));
}

ListPentestFindingsOutcome ContinuumClient::ListPentestFindings(const ListPentestFindingsRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestFindings", "Required field: EnvironmentId, is not set");
    return ListPentestFindingsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [EnvironmentId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-findings");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPentestFindingsOutcome(result.GetResultWithOwnership())
                            : ListPentestFindingsOutcome(std::move(result.GetError()));
}

ListPentestIntegratedResourcesOutcome ContinuumClient::ListPentestIntegratedResources(
    const ListPentestIntegratedResourcesRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestIntegratedResources", "Required field: EnvironmentId, is not set");
    return ListPentestIntegratedResourcesOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [EnvironmentId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-integrated-resources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPentestIntegratedResourcesOutcome(result.GetResultWithOwnership())
                            : ListPentestIntegratedResourcesOutcome(std::move(result.GetError()));
}

ListPentestJobTasksOutcome ContinuumClient::ListPentestJobTasks(const ListPentestJobTasksRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestJobTasks", "Required field: EnvironmentId, is not set");
    return ListPentestJobTasksOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [EnvironmentId]", false));
  }
  if (!request.PentestJobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestJobTasks", "Required field: PentestJobId, is not set");
    return ListPentestJobTasksOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [PentestJobId]", false));
  }
  if (request.GetPentestJobId().empty()) {
    AWS_LOGSTREAM_ERROR("ListPentestJobTasks", "Required field: PentestJobId, must not be empty");
    return ListPentestJobTasksOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PentestJobId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-jobs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPentestJobId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/tasks");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPentestJobTasksOutcome(result.GetResultWithOwnership())
                            : ListPentestJobTasksOutcome(std::move(result.GetError()));
}

ListPentestJobsOutcome ContinuumClient::ListPentestJobs(const ListPentestJobsRequest& request) const {
  if (!request.PentestIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestJobs", "Required field: PentestId, is not set");
    return ListPentestJobsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [PentestId]", false));
  }
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestJobs", "Required field: EnvironmentId, is not set");
    return ListPentestJobsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [EnvironmentId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-jobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPentestJobsOutcome(result.GetResultWithOwnership())
                            : ListPentestJobsOutcome(std::move(result.GetError()));
}

ListPentestThreatModelRunsOutcome ContinuumClient::ListPentestThreatModelRuns(const ListPentestThreatModelRunsRequest& request) const {
  if (!request.PentestIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestThreatModelRuns", "Required field: PentestId, is not set");
    return ListPentestThreatModelRunsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                    "Missing required field [PentestId]", false));
  }
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestThreatModelRuns", "Required field: EnvironmentId, is not set");
    return ListPentestThreatModelRunsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                    "Missing required field [EnvironmentId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-threat-model-runs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPentestThreatModelRunsOutcome(result.GetResultWithOwnership())
                            : ListPentestThreatModelRunsOutcome(std::move(result.GetError()));
}

ListPentestThreatsOutcome ContinuumClient::ListPentestThreats(const ListPentestThreatsRequest& request) const {
  if (!request.PentestThreatModelRunIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestThreats", "Required field: PentestThreatModelRunId, is not set");
    return ListPentestThreatsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [PentestThreatModelRunId]", false));
  }
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentestThreats", "Required field: EnvironmentId, is not set");
    return ListPentestThreatsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [EnvironmentId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-threats");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPentestThreatsOutcome(result.GetResultWithOwnership())
                            : ListPentestThreatsOutcome(std::move(result.GetError()));
}

ListPentestsOutcome ContinuumClient::ListPentests(const ListPentestsRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPentests", "Required field: EnvironmentId, is not set");
    return ListPentestsOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [EnvironmentId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentests");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPentestsOutcome(result.GetResultWithOwnership()) : ListPentestsOutcome(std::move(result.GetError()));
}

ListSupplyChainPoliciesOutcome ContinuumClient::ListSupplyChainPolicies(const ListSupplyChainPoliciesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/policies");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListSupplyChainPoliciesOutcome(result.GetResultWithOwnership())
                            : ListSupplyChainPoliciesOutcome(std::move(result.GetError()));
}

ListSupplyChainPolicyExceptionsOutcome ContinuumClient::ListSupplyChainPolicyExceptions(
    const ListSupplyChainPolicyExceptionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/policy-exceptions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListSupplyChainPolicyExceptionsOutcome(result.GetResultWithOwnership())
                            : ListSupplyChainPolicyExceptionsOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome ContinuumClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, must not be empty");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ResourceArn] must not be empty", false));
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

ListTargetDomainsOutcome ContinuumClient::ListTargetDomains(const ListTargetDomainsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/target-domains");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTargetDomainsOutcome(result.GetResultWithOwnership())
                            : ListTargetDomainsOutcome(std::move(result.GetError()));
}

PutResourcePolicyOutcome ContinuumClient::PutResourcePolicy(const PutResourcePolicyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resourcepolicy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutResourcePolicyOutcome(result.GetResultWithOwnership())
                            : PutResourcePolicyOutcome(std::move(result.GetError()));
}

StartIntegrationAuthorizationOutcome ContinuumClient::StartIntegrationAuthorization(
    const StartIntegrationAuthorizationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-authorizations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartIntegrationAuthorizationOutcome(result.GetResultWithOwnership())
                            : StartIntegrationAuthorizationOutcome(std::move(result.GetError()));
}

StartPentestCodeRemediationOutcome ContinuumClient::StartPentestCodeRemediation(const StartPentestCodeRemediationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-code-remediations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartPentestCodeRemediationOutcome(result.GetResultWithOwnership())
                            : StartPentestCodeRemediationOutcome(std::move(result.GetError()));
}

StartPentestJobOutcome ContinuumClient::StartPentestJob(const StartPentestJobRequest& request) const {
  if (!request.PentestIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartPentestJob", "Required field: PentestId, is not set");
    return StartPentestJobOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [PentestId]", false));
  }
  if (request.GetPentestId().empty()) {
    AWS_LOGSTREAM_ERROR("StartPentestJob", "Required field: PentestId, must not be empty");
    return StartPentestJobOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PentestId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentests/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPentestId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartPentestJobOutcome(result.GetResultWithOwnership())
                            : StartPentestJobOutcome(std::move(result.GetError()));
}

StartPentestThreatModelRunOutcome ContinuumClient::StartPentestThreatModelRun(const StartPentestThreatModelRunRequest& request) const {
  if (!request.PentestIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartPentestThreatModelRun", "Required field: PentestId, is not set");
    return StartPentestThreatModelRunOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                    "Missing required field [PentestId]", false));
  }
  if (request.GetPentestId().empty()) {
    AWS_LOGSTREAM_ERROR("StartPentestThreatModelRun", "Required field: PentestId, must not be empty");
    return StartPentestThreatModelRunOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PentestId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentests/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPentestId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/threat-model-runs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartPentestThreatModelRunOutcome(result.GetResultWithOwnership())
                            : StartPentestThreatModelRunOutcome(std::move(result.GetError()));
}

StopPentestJobOutcome ContinuumClient::StopPentestJob(const StopPentestJobRequest& request) const {
  if (!request.PentestJobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StopPentestJob", "Required field: PentestJobId, is not set");
    return StopPentestJobOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [PentestJobId]", false));
  }
  if (request.GetPentestJobId().empty()) {
    AWS_LOGSTREAM_ERROR("StopPentestJob", "Required field: PentestJobId, must not be empty");
    return StopPentestJobOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [PentestJobId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-jobs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPentestJobId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/stop");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StopPentestJobOutcome(result.GetResultWithOwnership()) : StopPentestJobOutcome(std::move(result.GetError()));
}

StopPentestThreatModelRunOutcome ContinuumClient::StopPentestThreatModelRun(const StopPentestThreatModelRunRequest& request) const {
  if (!request.PentestThreatModelRunIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StopPentestThreatModelRun", "Required field: PentestThreatModelRunId, is not set");
    return StopPentestThreatModelRunOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PentestThreatModelRunId]", false));
  }
  if (request.GetPentestThreatModelRunId().empty()) {
    AWS_LOGSTREAM_ERROR("StopPentestThreatModelRun", "Required field: PentestThreatModelRunId, must not be empty");
    return StopPentestThreatModelRunOutcome(
        Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                               "Required field [PentestThreatModelRunId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-threat-model-runs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPentestThreatModelRunId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/stop");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StopPentestThreatModelRunOutcome(result.GetResultWithOwnership())
                            : StopPentestThreatModelRunOutcome(std::move(result.GetError()));
}

TagResourceOutcome ContinuumClient::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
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

UntagResourceOutcome ContinuumClient::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, must not be empty");
    return UntagResourceOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [ResourceArn] must not be empty", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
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

UpdateCollectorOutcome ContinuumClient::UpdateCollector(const UpdateCollectorRequest& request) const {
  if (!request.CollectorIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateCollector", "Required field: CollectorId, is not set");
    return UpdateCollectorOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [CollectorId]", false));
  }
  if (request.GetCollectorId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateCollector", "Required field: CollectorId, must not be empty");
    return UpdateCollectorOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [CollectorId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/collectors/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCollectorId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateCollectorOutcome(result.GetResultWithOwnership())
                            : UpdateCollectorOutcome(std::move(result.GetError()));
}

UpdateEnvironmentOutcome ContinuumClient::UpdateEnvironment(const UpdateEnvironmentRequest& request) const {
  if (!request.EnvironmentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateEnvironment", "Required field: EnvironmentId, is not set");
    return UpdateEnvironmentOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [EnvironmentId]", false));
  }
  if (request.GetEnvironmentId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateEnvironment", "Required field: EnvironmentId, must not be empty");
    return UpdateEnvironmentOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [EnvironmentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateEnvironmentOutcome(result.GetResultWithOwnership())
                            : UpdateEnvironmentOutcome(std::move(result.GetError()));
}

UpdateIntegrationOutcome ContinuumClient::UpdateIntegration(const UpdateIntegrationRequest& request) const {
  if (!request.IntegrationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateIntegration", "Required field: IntegrationId, is not set");
    return UpdateIntegrationOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [IntegrationId]", false));
  }
  if (request.GetIntegrationId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateIntegration", "Required field: IntegrationId, must not be empty");
    return UpdateIntegrationOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [IntegrationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integrations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIntegrationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateIntegrationOutcome(result.GetResultWithOwnership())
                            : UpdateIntegrationOutcome(std::move(result.GetError()));
}

UpdatePentestOutcome ContinuumClient::UpdatePentest(const UpdatePentestRequest& request) const {
  if (!request.PentestIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdatePentest", "Required field: PentestId, is not set");
    return UpdatePentestOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [PentestId]", false));
  }
  if (request.GetPentestId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdatePentest", "Required field: PentestId, must not be empty");
    return UpdatePentestOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [PentestId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentests/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPentestId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdatePentestOutcome(result.GetResultWithOwnership()) : UpdatePentestOutcome(std::move(result.GetError()));
}

UpdatePentestFindingOutcome ContinuumClient::UpdatePentestFinding(const UpdatePentestFindingRequest& request) const {
  if (!request.FindingIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdatePentestFinding", "Required field: FindingId, is not set");
    return UpdatePentestFindingOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [FindingId]", false));
  }
  if (request.GetFindingId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdatePentestFinding", "Required field: FindingId, must not be empty");
    return UpdatePentestFindingOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [FindingId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-findings/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetFindingId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdatePentestFindingOutcome(result.GetResultWithOwnership())
                            : UpdatePentestFindingOutcome(std::move(result.GetError()));
}

UpdatePentestIntegratedResourcesOutcome ContinuumClient::UpdatePentestIntegratedResources(
    const UpdatePentestIntegratedResourcesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/pentest-integrated-resources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdatePentestIntegratedResourcesOutcome(result.GetResultWithOwnership())
                            : UpdatePentestIntegratedResourcesOutcome(std::move(result.GetError()));
}

UpdateSupplyChainPolicyOutcome ContinuumClient::UpdateSupplyChainPolicy(const UpdateSupplyChainPolicyRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateSupplyChainPolicy", "Required field: Id, is not set");
    return UpdateSupplyChainPolicyOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateSupplyChainPolicy", "Required field: Id, must not be empty");
    return UpdateSupplyChainPolicyOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/policies/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateSupplyChainPolicyOutcome(result.GetResultWithOwnership())
                            : UpdateSupplyChainPolicyOutcome(std::move(result.GetError()));
}

UpdateSupplyChainPolicyExceptionOutcome ContinuumClient::UpdateSupplyChainPolicyException(
    const UpdateSupplyChainPolicyExceptionRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateSupplyChainPolicyException", "Required field: Id, is not set");
    return UpdateSupplyChainPolicyExceptionOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateSupplyChainPolicyException", "Required field: Id, must not be empty");
    return UpdateSupplyChainPolicyExceptionOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/supplychain/policy-exceptions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateSupplyChainPolicyExceptionOutcome(result.GetResultWithOwnership())
                            : UpdateSupplyChainPolicyExceptionOutcome(std::move(result.GetError()));
}

UpdateTargetDomainOutcome ContinuumClient::UpdateTargetDomain(const UpdateTargetDomainRequest& request) const {
  if (!request.TargetDomainIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateTargetDomain", "Required field: TargetDomainId, is not set");
    return UpdateTargetDomainOutcome(Aws::Client::AWSError<ContinuumErrors>(ContinuumErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [TargetDomainId]", false));
  }
  if (request.GetTargetDomainId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateTargetDomain", "Required field: TargetDomainId, must not be empty");
    return UpdateTargetDomainOutcome(Aws::Client::AWSError<ContinuumErrors>(
        ContinuumErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [TargetDomainId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/target-domains/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTargetDomainId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateTargetDomainOutcome(result.GetResultWithOwnership())
                            : UpdateTargetDomainOutcome(std::move(result.GetError()));
}

VerifyTargetDomainOutcome ContinuumClient::VerifyTargetDomain(const VerifyTargetDomainRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/target-domains/verify");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? VerifyTargetDomainOutcome(result.GetResultWithOwnership())
                            : VerifyTargetDomainOutcome(std::move(result.GetError()));
}
