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
#include <aws/wellarchitected/WellArchitectedClient.h>
#include <aws/wellarchitected/WellArchitectedEndpointProvider.h>
#include <aws/wellarchitected/WellArchitectedErrorMarshaller.h>
#include <aws/wellarchitected/model/AssociateLensesRequest.h>
#include <aws/wellarchitected/model/AssociateProfilesRequest.h>
#include <aws/wellarchitected/model/CreateAgentBasicProfileRequest.h>
#include <aws/wellarchitected/model/CreateAgentContextRequest.h>
#include <aws/wellarchitected/model/CreateAgentGoalRequest.h>
#include <aws/wellarchitected/model/CreateAgentOrganizationalProfileRequest.h>
#include <aws/wellarchitected/model/CreateAgentOrganizationalReportRequest.h>
#include <aws/wellarchitected/model/CreateAgentProfileRequest.h>
#include <aws/wellarchitected/model/CreateLensShareRequest.h>
#include <aws/wellarchitected/model/CreateLensVersionRequest.h>
#include <aws/wellarchitected/model/CreateMilestoneRequest.h>
#include <aws/wellarchitected/model/CreateProfileRequest.h>
#include <aws/wellarchitected/model/CreateProfileShareRequest.h>
#include <aws/wellarchitected/model/CreateReviewTemplateRequest.h>
#include <aws/wellarchitected/model/CreateTemplateShareRequest.h>
#include <aws/wellarchitected/model/CreateWorkloadRequest.h>
#include <aws/wellarchitected/model/CreateWorkloadShareRequest.h>
#include <aws/wellarchitected/model/DeleteAgentContextRequest.h>
#include <aws/wellarchitected/model/DeleteAgentGoalRequest.h>
#include <aws/wellarchitected/model/DeleteAgentOrganizationalReportRequest.h>
#include <aws/wellarchitected/model/DeleteAgentProfilePolicyRequest.h>
#include <aws/wellarchitected/model/DeleteAgentProfileRequest.h>
#include <aws/wellarchitected/model/DeleteAgentRecommendationPolicyRequest.h>
#include <aws/wellarchitected/model/DeleteLensRequest.h>
#include <aws/wellarchitected/model/DeleteLensShareRequest.h>
#include <aws/wellarchitected/model/DeleteProfileRequest.h>
#include <aws/wellarchitected/model/DeleteProfileShareRequest.h>
#include <aws/wellarchitected/model/DeleteReviewTemplateRequest.h>
#include <aws/wellarchitected/model/DeleteTemplateShareRequest.h>
#include <aws/wellarchitected/model/DeleteWorkloadRequest.h>
#include <aws/wellarchitected/model/DeleteWorkloadShareRequest.h>
#include <aws/wellarchitected/model/DisassociateLensesRequest.h>
#include <aws/wellarchitected/model/DisassociateProfilesRequest.h>
#include <aws/wellarchitected/model/ExportLensRequest.h>
#include <aws/wellarchitected/model/GetAgentContextRequest.h>
#include <aws/wellarchitected/model/GetAgentGoalRequest.h>
#include <aws/wellarchitected/model/GetAgentOrganizationalReportDataRequest.h>
#include <aws/wellarchitected/model/GetAgentOrganizationalReportRequest.h>
#include <aws/wellarchitected/model/GetAgentPreferencesRequest.h>
#include <aws/wellarchitected/model/GetAgentProfilePolicyRequest.h>
#include <aws/wellarchitected/model/GetAgentProfileRequest.h>
#include <aws/wellarchitected/model/GetAgentRecommendationGenerationRequest.h>
#include <aws/wellarchitected/model/GetAgentRecommendationPolicyRequest.h>
#include <aws/wellarchitected/model/GetAgentRecommendationRequest.h>
#include <aws/wellarchitected/model/GetAnswerRequest.h>
#include <aws/wellarchitected/model/GetConsolidatedReportRequest.h>
#include <aws/wellarchitected/model/GetGlobalSettingsRequest.h>
#include <aws/wellarchitected/model/GetLensRequest.h>
#include <aws/wellarchitected/model/GetLensReviewReportRequest.h>
#include <aws/wellarchitected/model/GetLensReviewRequest.h>
#include <aws/wellarchitected/model/GetLensVersionDifferenceRequest.h>
#include <aws/wellarchitected/model/GetMilestoneRequest.h>
#include <aws/wellarchitected/model/GetProfileRequest.h>
#include <aws/wellarchitected/model/GetProfileTemplateRequest.h>
#include <aws/wellarchitected/model/GetReviewTemplateAnswerRequest.h>
#include <aws/wellarchitected/model/GetReviewTemplateLensReviewRequest.h>
#include <aws/wellarchitected/model/GetReviewTemplateRequest.h>
#include <aws/wellarchitected/model/GetWorkloadRequest.h>
#include <aws/wellarchitected/model/ImportLensRequest.h>
#include <aws/wellarchitected/model/ListAgentContextsRequest.h>
#include <aws/wellarchitected/model/ListAgentGoalsRequest.h>
#include <aws/wellarchitected/model/ListAgentOrganizationalReportsRequest.h>
#include <aws/wellarchitected/model/ListAgentProfilesRequest.h>
#include <aws/wellarchitected/model/ListAgentRecommendationGenerationsRequest.h>
#include <aws/wellarchitected/model/ListAgentRecommendationItemsRequest.h>
#include <aws/wellarchitected/model/ListAgentRecommendationsRequest.h>
#include <aws/wellarchitected/model/ListAnswersRequest.h>
#include <aws/wellarchitected/model/ListCheckDetailsRequest.h>
#include <aws/wellarchitected/model/ListCheckSummariesRequest.h>
#include <aws/wellarchitected/model/ListLensReviewImprovementsRequest.h>
#include <aws/wellarchitected/model/ListLensReviewsRequest.h>
#include <aws/wellarchitected/model/ListLensSharesRequest.h>
#include <aws/wellarchitected/model/ListLensesRequest.h>
#include <aws/wellarchitected/model/ListMilestonesRequest.h>
#include <aws/wellarchitected/model/ListNotificationsRequest.h>
#include <aws/wellarchitected/model/ListProfileNotificationsRequest.h>
#include <aws/wellarchitected/model/ListProfileSharesRequest.h>
#include <aws/wellarchitected/model/ListProfilesRequest.h>
#include <aws/wellarchitected/model/ListReviewTemplateAnswersRequest.h>
#include <aws/wellarchitected/model/ListReviewTemplatesRequest.h>
#include <aws/wellarchitected/model/ListShareInvitationsRequest.h>
#include <aws/wellarchitected/model/ListTagsForResourceRequest.h>
#include <aws/wellarchitected/model/ListTemplateSharesRequest.h>
#include <aws/wellarchitected/model/ListWorkloadSharesRequest.h>
#include <aws/wellarchitected/model/ListWorkloadsRequest.h>
#include <aws/wellarchitected/model/PutAgentPreferencesRequest.h>
#include <aws/wellarchitected/model/PutAgentProfilePolicyRequest.h>
#include <aws/wellarchitected/model/PutAgentRecommendationFeedbackRequest.h>
#include <aws/wellarchitected/model/PutAgentRecommendationPolicyRequest.h>
#include <aws/wellarchitected/model/SendAgentOrganizationalReportDataToS3Request.h>
#include <aws/wellarchitected/model/StartAgentRecommendationGenerationRequest.h>
#include <aws/wellarchitected/model/TagResourceRequest.h>
#include <aws/wellarchitected/model/UntagResourceRequest.h>
#include <aws/wellarchitected/model/UpdateAgentContextRequest.h>
#include <aws/wellarchitected/model/UpdateAgentGoalRequest.h>
#include <aws/wellarchitected/model/UpdateAgentOrganizationalProfileRequest.h>
#include <aws/wellarchitected/model/UpdateAgentProfileRequest.h>
#include <aws/wellarchitected/model/UpdateAgentRecommendationStatusRequest.h>
#include <aws/wellarchitected/model/UpdateAnswerRequest.h>
#include <aws/wellarchitected/model/UpdateGlobalSettingsRequest.h>
#include <aws/wellarchitected/model/UpdateIntegrationRequest.h>
#include <aws/wellarchitected/model/UpdateLensReviewRequest.h>
#include <aws/wellarchitected/model/UpdateProfileRequest.h>
#include <aws/wellarchitected/model/UpdateReviewTemplateAnswerRequest.h>
#include <aws/wellarchitected/model/UpdateReviewTemplateLensReviewRequest.h>
#include <aws/wellarchitected/model/UpdateReviewTemplateRequest.h>
#include <aws/wellarchitected/model/UpdateShareInvitationRequest.h>
#include <aws/wellarchitected/model/UpdateWorkloadRequest.h>
#include <aws/wellarchitected/model/UpdateWorkloadShareRequest.h>
#include <aws/wellarchitected/model/UpgradeLensReviewRequest.h>
#include <aws/wellarchitected/model/UpgradeProfileVersionRequest.h>
#include <aws/wellarchitected/model/UpgradeReviewTemplateLensReviewRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::WellArchitected;
using namespace Aws::WellArchitected::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace WellArchitected {
const char SERVICE_NAME[] = "wellarchitected";
const char ALLOCATION_TAG[] = "WellArchitectedClient";
}  // namespace WellArchitected
}  // namespace Aws
const char* WellArchitectedClient::GetServiceName() { return SERVICE_NAME; }
const char* WellArchitectedClient::GetAllocationTag() { return ALLOCATION_TAG; }

WellArchitectedClient::WellArchitectedClient(const WellArchitected::WellArchitectedClientConfiguration& clientConfiguration,
                                             std::shared_ptr<WellArchitectedEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<WellArchitectedErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<WellArchitectedEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

WellArchitectedClient::WellArchitectedClient(const AWSCredentials& credentials,
                                             std::shared_ptr<WellArchitectedEndpointProviderBase> endpointProvider,
                                             const WellArchitected::WellArchitectedClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<WellArchitectedErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<WellArchitectedEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

WellArchitectedClient::WellArchitectedClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                             std::shared_ptr<WellArchitectedEndpointProviderBase> endpointProvider,
                                             const WellArchitected::WellArchitectedClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<WellArchitectedErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<WellArchitectedEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
WellArchitectedClient::WellArchitectedClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<WellArchitectedErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<WellArchitectedEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

WellArchitectedClient::WellArchitectedClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<WellArchitectedErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<WellArchitectedEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

WellArchitectedClient::WellArchitectedClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                             const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<WellArchitectedErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<WellArchitectedEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
WellArchitectedClient::~WellArchitectedClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<WellArchitectedEndpointProviderBase>& WellArchitectedClient::accessEndpointProvider() { return m_endpointProvider; }

void WellArchitectedClient::init(const WellArchitected::WellArchitectedClientConfiguration& config) {
  AWSClient::SetServiceClientName("WellArchitected");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "wellarchitected");
}

void WellArchitectedClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
WellArchitectedClient::InvokeOperationOutcome WellArchitectedClient::InvokeServiceOperation(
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

AssociateLensesOutcome WellArchitectedClient::AssociateLenses(const AssociateLensesRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociateLenses", "Required field: WorkloadId, is not set");
    return AssociateLensesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("AssociateLenses", "Required field: WorkloadId, must not be empty");
    return AssociateLensesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/associateLenses");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? AssociateLensesOutcome(result.GetResultWithOwnership())
                            : AssociateLensesOutcome(std::move(result.GetError()));
}

AssociateProfilesOutcome WellArchitectedClient::AssociateProfiles(const AssociateProfilesRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociateProfiles", "Required field: WorkloadId, is not set");
    return AssociateProfilesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("AssociateProfiles", "Required field: WorkloadId, must not be empty");
    return AssociateProfilesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/associateProfiles");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? AssociateProfilesOutcome(result.GetResultWithOwnership())
                            : AssociateProfilesOutcome(std::move(result.GetError()));
}

CreateAgentBasicProfileOutcome WellArchitectedClient::CreateAgentBasicProfile(const CreateAgentBasicProfileRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-basic-profile");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAgentBasicProfileOutcome(result.GetResultWithOwnership())
                            : CreateAgentBasicProfileOutcome(std::move(result.GetError()));
}

CreateAgentContextOutcome WellArchitectedClient::CreateAgentContext(const CreateAgentContextRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateAgentContext", "Required field: ProfileArn, is not set");
    return CreateAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("CreateAgentContext", "Required field: ProfileArn, must not be empty");
    return CreateAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/contexts");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAgentContextOutcome(result.GetResultWithOwnership())
                            : CreateAgentContextOutcome(std::move(result.GetError()));
}

CreateAgentGoalOutcome WellArchitectedClient::CreateAgentGoal(const CreateAgentGoalRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateAgentGoal", "Required field: ProfileArn, is not set");
    return CreateAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("CreateAgentGoal", "Required field: ProfileArn, must not be empty");
    return CreateAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/goals");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAgentGoalOutcome(result.GetResultWithOwnership())
                            : CreateAgentGoalOutcome(std::move(result.GetError()));
}

CreateAgentOrganizationalProfileOutcome WellArchitectedClient::CreateAgentOrganizationalProfile(
    const CreateAgentOrganizationalProfileRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-organizational-profiles");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAgentOrganizationalProfileOutcome(result.GetResultWithOwnership())
                            : CreateAgentOrganizationalProfileOutcome(std::move(result.GetError()));
}

CreateAgentOrganizationalReportOutcome WellArchitectedClient::CreateAgentOrganizationalReport(
    const CreateAgentOrganizationalReportRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-organizational-reports");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAgentOrganizationalReportOutcome(result.GetResultWithOwnership())
                            : CreateAgentOrganizationalReportOutcome(std::move(result.GetError()));
}

CreateAgentProfileOutcome WellArchitectedClient::CreateAgentProfile(const CreateAgentProfileRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAgentProfileOutcome(result.GetResultWithOwnership())
                            : CreateAgentProfileOutcome(std::move(result.GetError()));
}

CreateLensShareOutcome WellArchitectedClient::CreateLensShare(const CreateLensShareRequest& request) const {
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateLensShare", "Required field: LensAlias, is not set");
    return CreateLensShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("CreateLensShare", "Required field: LensAlias, must not be empty");
    return CreateLensShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/lenses/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/shares");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateLensShareOutcome(result.GetResultWithOwnership())
                            : CreateLensShareOutcome(std::move(result.GetError()));
}

CreateLensVersionOutcome WellArchitectedClient::CreateLensVersion(const CreateLensVersionRequest& request) const {
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateLensVersion", "Required field: LensAlias, is not set");
    return CreateLensVersionOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("CreateLensVersion", "Required field: LensAlias, must not be empty");
    return CreateLensVersionOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/lenses/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/versions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateLensVersionOutcome(result.GetResultWithOwnership())
                            : CreateLensVersionOutcome(std::move(result.GetError()));
}

CreateMilestoneOutcome WellArchitectedClient::CreateMilestone(const CreateMilestoneRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateMilestone", "Required field: WorkloadId, is not set");
    return CreateMilestoneOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateMilestone", "Required field: WorkloadId, must not be empty");
    return CreateMilestoneOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/milestones");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateMilestoneOutcome(result.GetResultWithOwnership())
                            : CreateMilestoneOutcome(std::move(result.GetError()));
}

CreateProfileOutcome WellArchitectedClient::CreateProfile(const CreateProfileRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateProfileOutcome(result.GetResultWithOwnership()) : CreateProfileOutcome(std::move(result.GetError()));
}

CreateProfileShareOutcome WellArchitectedClient::CreateProfileShare(const CreateProfileShareRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateProfileShare", "Required field: ProfileArn, is not set");
    return CreateProfileShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("CreateProfileShare", "Required field: ProfileArn, must not be empty");
    return CreateProfileShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/shares");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateProfileShareOutcome(result.GetResultWithOwnership())
                            : CreateProfileShareOutcome(std::move(result.GetError()));
}

CreateReviewTemplateOutcome WellArchitectedClient::CreateReviewTemplate(const CreateReviewTemplateRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/reviewTemplates");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateReviewTemplateOutcome(result.GetResultWithOwnership())
                            : CreateReviewTemplateOutcome(std::move(result.GetError()));
}

CreateTemplateShareOutcome WellArchitectedClient::CreateTemplateShare(const CreateTemplateShareRequest& request) const {
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateTemplateShare", "Required field: TemplateArn, is not set");
    return CreateTemplateShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("CreateTemplateShare", "Required field: TemplateArn, must not be empty");
    return CreateTemplateShareOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [TemplateArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/templates/shares/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateTemplateShareOutcome(result.GetResultWithOwnership())
                            : CreateTemplateShareOutcome(std::move(result.GetError()));
}

CreateWorkloadOutcome WellArchitectedClient::CreateWorkload(const CreateWorkloadRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateWorkloadOutcome(result.GetResultWithOwnership()) : CreateWorkloadOutcome(std::move(result.GetError()));
}

CreateWorkloadShareOutcome WellArchitectedClient::CreateWorkloadShare(const CreateWorkloadShareRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateWorkloadShare", "Required field: WorkloadId, is not set");
    return CreateWorkloadShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateWorkloadShare", "Required field: WorkloadId, must not be empty");
    return CreateWorkloadShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/shares");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateWorkloadShareOutcome(result.GetResultWithOwnership())
                            : CreateWorkloadShareOutcome(std::move(result.GetError()));
}

DeleteAgentContextOutcome WellArchitectedClient::DeleteAgentContext(const DeleteAgentContextRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentContext", "Required field: ProfileArn, is not set");
    return DeleteAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentContext", "Required field: ProfileArn, must not be empty");
    return DeleteAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentContext", "Required field: Id, is not set");
    return DeleteAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentContext", "Required field: Id, must not be empty");
    return DeleteAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/contexts/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAgentContextOutcome(result.GetResultWithOwnership())
                            : DeleteAgentContextOutcome(std::move(result.GetError()));
}

DeleteAgentGoalOutcome WellArchitectedClient::DeleteAgentGoal(const DeleteAgentGoalRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentGoal", "Required field: ProfileArn, is not set");
    return DeleteAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentGoal", "Required field: ProfileArn, must not be empty");
    return DeleteAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentGoal", "Required field: Id, is not set");
    return DeleteAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER,
                                                                               "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentGoal", "Required field: Id, must not be empty");
    return DeleteAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/goals/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAgentGoalOutcome(result.GetResultWithOwnership())
                            : DeleteAgentGoalOutcome(std::move(result.GetError()));
}

DeleteAgentOrganizationalReportOutcome WellArchitectedClient::DeleteAgentOrganizationalReport(
    const DeleteAgentOrganizationalReportRequest& request) const {
  if (!request.ReportIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentOrganizationalReport", "Required field: ReportId, is not set");
    return DeleteAgentOrganizationalReportOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ReportId]", false));
  }
  if (request.GetReportId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentOrganizationalReport", "Required field: ReportId, must not be empty");
    return DeleteAgentOrganizationalReportOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ReportId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-organizational-reports/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetReportId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAgentOrganizationalReportOutcome(result.GetResultWithOwnership())
                            : DeleteAgentOrganizationalReportOutcome(std::move(result.GetError()));
}

DeleteAgentProfileOutcome WellArchitectedClient::DeleteAgentProfile(const DeleteAgentProfileRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentProfile", "Required field: ProfileArn, is not set");
    return DeleteAgentProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentProfile", "Required field: ProfileArn, must not be empty");
    return DeleteAgentProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAgentProfileOutcome(result.GetResultWithOwnership())
                            : DeleteAgentProfileOutcome(std::move(result.GetError()));
}

DeleteAgentProfilePolicyOutcome WellArchitectedClient::DeleteAgentProfilePolicy(const DeleteAgentProfilePolicyRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentProfilePolicy", "Required field: ProfileArn, is not set");
    return DeleteAgentProfilePolicyOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentProfilePolicy", "Required field: ProfileArn, must not be empty");
    return DeleteAgentProfilePolicyOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/policy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAgentProfilePolicyOutcome(result.GetResultWithOwnership())
                            : DeleteAgentProfilePolicyOutcome(std::move(result.GetError()));
}

DeleteAgentRecommendationPolicyOutcome WellArchitectedClient::DeleteAgentRecommendationPolicy(
    const DeleteAgentRecommendationPolicyRequest& request) const {
  if (!request.RecommendationArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentRecommendationPolicy", "Required field: RecommendationArn, is not set");
    return DeleteAgentRecommendationPolicyOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RecommendationArn]", false));
  }
  if (request.GetRecommendationArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAgentRecommendationPolicy", "Required field: RecommendationArn, must not be empty");
    return DeleteAgentRecommendationPolicyOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [RecommendationArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-recommendations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRecommendationArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/policy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAgentRecommendationPolicyOutcome(result.GetResultWithOwnership())
                            : DeleteAgentRecommendationPolicyOutcome(std::move(result.GetError()));
}

DeleteLensOutcome WellArchitectedClient::DeleteLens(const DeleteLensRequest& request) const {
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteLens", "Required field: LensAlias, is not set");
    return DeleteLensOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteLens", "Required field: LensAlias, must not be empty");
    return DeleteLensOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }
  if (!request.ClientRequestTokenHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteLens", "Required field: ClientRequestToken, is not set");
    return DeleteLensOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [ClientRequestToken]", false));
  }
  if (!request.LensStatusHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteLens", "Required field: LensStatus, is not set");
    return DeleteLensOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [LensStatus]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/lenses/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteLensOutcome(result.GetResultWithOwnership()) : DeleteLensOutcome(std::move(result.GetError()));
}

DeleteLensShareOutcome WellArchitectedClient::DeleteLensShare(const DeleteLensShareRequest& request) const {
  if (!request.ShareIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteLensShare", "Required field: ShareId, is not set");
    return DeleteLensShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ShareId]", false));
  }
  if (request.GetShareId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteLensShare", "Required field: ShareId, must not be empty");
    return DeleteLensShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ShareId] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteLensShare", "Required field: LensAlias, is not set");
    return DeleteLensShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteLensShare", "Required field: LensAlias, must not be empty");
    return DeleteLensShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }
  if (!request.ClientRequestTokenHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteLensShare", "Required field: ClientRequestToken, is not set");
    return DeleteLensShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ClientRequestToken]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/lenses/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/shares/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetShareId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteLensShareOutcome(result.GetResultWithOwnership())
                            : DeleteLensShareOutcome(std::move(result.GetError()));
}

DeleteProfileOutcome WellArchitectedClient::DeleteProfile(const DeleteProfileRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteProfile", "Required field: ProfileArn, is not set");
    return DeleteProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteProfile", "Required field: ProfileArn, must not be empty");
    return DeleteProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }
  if (!request.ClientRequestTokenHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteProfile", "Required field: ClientRequestToken, is not set");
    return DeleteProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ClientRequestToken]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteProfileOutcome(result.GetResultWithOwnership()) : DeleteProfileOutcome(std::move(result.GetError()));
}

DeleteProfileShareOutcome WellArchitectedClient::DeleteProfileShare(const DeleteProfileShareRequest& request) const {
  if (!request.ShareIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteProfileShare", "Required field: ShareId, is not set");
    return DeleteProfileShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ShareId]", false));
  }
  if (request.GetShareId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteProfileShare", "Required field: ShareId, must not be empty");
    return DeleteProfileShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ShareId] must not be empty", false));
  }
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteProfileShare", "Required field: ProfileArn, is not set");
    return DeleteProfileShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteProfileShare", "Required field: ProfileArn, must not be empty");
    return DeleteProfileShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }
  if (!request.ClientRequestTokenHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteProfileShare", "Required field: ClientRequestToken, is not set");
    return DeleteProfileShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ClientRequestToken]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/shares/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetShareId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteProfileShareOutcome(result.GetResultWithOwnership())
                            : DeleteProfileShareOutcome(std::move(result.GetError()));
}

DeleteReviewTemplateOutcome WellArchitectedClient::DeleteReviewTemplate(const DeleteReviewTemplateRequest& request) const {
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteReviewTemplate", "Required field: TemplateArn, is not set");
    return DeleteReviewTemplateOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteReviewTemplate", "Required field: TemplateArn, must not be empty");
    return DeleteReviewTemplateOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [TemplateArn] must not be empty", false));
  }
  if (!request.ClientRequestTokenHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteReviewTemplate", "Required field: ClientRequestToken, is not set");
    return DeleteReviewTemplateOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ClientRequestToken]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/reviewTemplates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteReviewTemplateOutcome(result.GetResultWithOwnership())
                            : DeleteReviewTemplateOutcome(std::move(result.GetError()));
}

DeleteTemplateShareOutcome WellArchitectedClient::DeleteTemplateShare(const DeleteTemplateShareRequest& request) const {
  if (!request.ShareIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteTemplateShare", "Required field: ShareId, is not set");
    return DeleteTemplateShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ShareId]", false));
  }
  if (request.GetShareId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteTemplateShare", "Required field: ShareId, must not be empty");
    return DeleteTemplateShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ShareId] must not be empty", false));
  }
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteTemplateShare", "Required field: TemplateArn, is not set");
    return DeleteTemplateShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteTemplateShare", "Required field: TemplateArn, must not be empty");
    return DeleteTemplateShareOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [TemplateArn] must not be empty", false));
  }
  if (!request.ClientRequestTokenHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteTemplateShare", "Required field: ClientRequestToken, is not set");
    return DeleteTemplateShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ClientRequestToken]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/templates/shares/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetShareId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteTemplateShareOutcome(result.GetResultWithOwnership())
                            : DeleteTemplateShareOutcome(std::move(result.GetError()));
}

DeleteWorkloadOutcome WellArchitectedClient::DeleteWorkload(const DeleteWorkloadRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkload", "Required field: WorkloadId, is not set");
    return DeleteWorkloadOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkload", "Required field: WorkloadId, must not be empty");
    return DeleteWorkloadOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.ClientRequestTokenHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkload", "Required field: ClientRequestToken, is not set");
    return DeleteWorkloadOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [ClientRequestToken]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteWorkloadOutcome(result.GetResultWithOwnership()) : DeleteWorkloadOutcome(std::move(result.GetError()));
}

DeleteWorkloadShareOutcome WellArchitectedClient::DeleteWorkloadShare(const DeleteWorkloadShareRequest& request) const {
  if (!request.ShareIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkloadShare", "Required field: ShareId, is not set");
    return DeleteWorkloadShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ShareId]", false));
  }
  if (request.GetShareId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkloadShare", "Required field: ShareId, must not be empty");
    return DeleteWorkloadShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ShareId] must not be empty", false));
  }
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkloadShare", "Required field: WorkloadId, is not set");
    return DeleteWorkloadShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkloadShare", "Required field: WorkloadId, must not be empty");
    return DeleteWorkloadShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.ClientRequestTokenHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkloadShare", "Required field: ClientRequestToken, is not set");
    return DeleteWorkloadShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ClientRequestToken]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/shares/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetShareId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteWorkloadShareOutcome(result.GetResultWithOwnership())
                            : DeleteWorkloadShareOutcome(std::move(result.GetError()));
}

DisassociateLensesOutcome WellArchitectedClient::DisassociateLenses(const DisassociateLensesRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateLenses", "Required field: WorkloadId, is not set");
    return DisassociateLensesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateLenses", "Required field: WorkloadId, must not be empty");
    return DisassociateLensesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociateLenses");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? DisassociateLensesOutcome(result.GetResultWithOwnership())
                            : DisassociateLensesOutcome(std::move(result.GetError()));
}

DisassociateProfilesOutcome WellArchitectedClient::DisassociateProfiles(const DisassociateProfilesRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateProfiles", "Required field: WorkloadId, is not set");
    return DisassociateProfilesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateProfiles", "Required field: WorkloadId, must not be empty");
    return DisassociateProfilesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociateProfiles");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? DisassociateProfilesOutcome(result.GetResultWithOwnership())
                            : DisassociateProfilesOutcome(std::move(result.GetError()));
}

ExportLensOutcome WellArchitectedClient::ExportLens(const ExportLensRequest& request) const {
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ExportLens", "Required field: LensAlias, is not set");
    return ExportLensOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("ExportLens", "Required field: LensAlias, must not be empty");
    return ExportLensOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/lenses/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/export");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ExportLensOutcome(result.GetResultWithOwnership()) : ExportLensOutcome(std::move(result.GetError()));
}

GetAgentContextOutcome WellArchitectedClient::GetAgentContext(const GetAgentContextRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentContext", "Required field: ProfileArn, is not set");
    return GetAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentContext", "Required field: ProfileArn, must not be empty");
    return GetAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentContext", "Required field: Id, is not set");
    return GetAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER,
                                                                               "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentContext", "Required field: Id, must not be empty");
    return GetAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/contexts/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentContextOutcome(result.GetResultWithOwnership())
                            : GetAgentContextOutcome(std::move(result.GetError()));
}

GetAgentGoalOutcome WellArchitectedClient::GetAgentGoal(const GetAgentGoalRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentGoal", "Required field: ProfileArn, is not set");
    return GetAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentGoal", "Required field: ProfileArn, must not be empty");
    return GetAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentGoal", "Required field: Id, is not set");
    return GetAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentGoal", "Required field: Id, must not be empty");
    return GetAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/goals/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentGoalOutcome(result.GetResultWithOwnership()) : GetAgentGoalOutcome(std::move(result.GetError()));
}

GetAgentOrganizationalReportOutcome WellArchitectedClient::GetAgentOrganizationalReport(
    const GetAgentOrganizationalReportRequest& request) const {
  if (!request.ReportIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentOrganizationalReport", "Required field: ReportId, is not set");
    return GetAgentOrganizationalReportOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ReportId]", false));
  }
  if (request.GetReportId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentOrganizationalReport", "Required field: ReportId, must not be empty");
    return GetAgentOrganizationalReportOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ReportId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-organizational-reports/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetReportId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentOrganizationalReportOutcome(result.GetResultWithOwnership())
                            : GetAgentOrganizationalReportOutcome(std::move(result.GetError()));
}

GetAgentOrganizationalReportDataOutcome WellArchitectedClient::GetAgentOrganizationalReportData(
    const GetAgentOrganizationalReportDataRequest& request) const {
  if (!request.ReportIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentOrganizationalReportData", "Required field: ReportId, is not set");
    return GetAgentOrganizationalReportDataOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ReportId]", false));
  }
  if (request.GetReportId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentOrganizationalReportData", "Required field: ReportId, must not be empty");
    return GetAgentOrganizationalReportDataOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ReportId] must not be empty", false));
  }
  if (!request.FormatHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentOrganizationalReportData", "Required field: Format, is not set");
    return GetAgentOrganizationalReportDataOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Format]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-organizational-reports/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetReportId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/data");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentOrganizationalReportDataOutcome(result.GetResultWithOwnership())
                            : GetAgentOrganizationalReportDataOutcome(std::move(result.GetError()));
}

GetAgentPreferencesOutcome WellArchitectedClient::GetAgentPreferences(const GetAgentPreferencesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-preferences");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentPreferencesOutcome(result.GetResultWithOwnership())
                            : GetAgentPreferencesOutcome(std::move(result.GetError()));
}

GetAgentProfileOutcome WellArchitectedClient::GetAgentProfile(const GetAgentProfileRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentProfile", "Required field: ProfileArn, is not set");
    return GetAgentProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentProfile", "Required field: ProfileArn, must not be empty");
    return GetAgentProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentProfileOutcome(result.GetResultWithOwnership())
                            : GetAgentProfileOutcome(std::move(result.GetError()));
}

GetAgentProfilePolicyOutcome WellArchitectedClient::GetAgentProfilePolicy(const GetAgentProfilePolicyRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentProfilePolicy", "Required field: ProfileArn, is not set");
    return GetAgentProfilePolicyOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentProfilePolicy", "Required field: ProfileArn, must not be empty");
    return GetAgentProfilePolicyOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/policy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentProfilePolicyOutcome(result.GetResultWithOwnership())
                            : GetAgentProfilePolicyOutcome(std::move(result.GetError()));
}

GetAgentRecommendationOutcome WellArchitectedClient::GetAgentRecommendation(const GetAgentRecommendationRequest& request) const {
  if (!request.RecommendationArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentRecommendation", "Required field: RecommendationArn, is not set");
    return GetAgentRecommendationOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RecommendationArn]", false));
  }
  if (request.GetRecommendationArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentRecommendation", "Required field: RecommendationArn, must not be empty");
    return GetAgentRecommendationOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [RecommendationArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-recommendations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRecommendationArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentRecommendationOutcome(result.GetResultWithOwnership())
                            : GetAgentRecommendationOutcome(std::move(result.GetError()));
}

GetAgentRecommendationGenerationOutcome WellArchitectedClient::GetAgentRecommendationGeneration(
    const GetAgentRecommendationGenerationRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentRecommendationGeneration", "Required field: ProfileArn, is not set");
    return GetAgentRecommendationGenerationOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentRecommendationGeneration", "Required field: ProfileArn, must not be empty");
    return GetAgentRecommendationGenerationOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }
  if (!request.GenerationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentRecommendationGeneration", "Required field: GenerationId, is not set");
    return GetAgentRecommendationGenerationOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [GenerationId]", false));
  }
  if (request.GetGenerationId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentRecommendationGeneration", "Required field: GenerationId, must not be empty");
    return GetAgentRecommendationGenerationOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [GenerationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/generations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGenerationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentRecommendationGenerationOutcome(result.GetResultWithOwnership())
                            : GetAgentRecommendationGenerationOutcome(std::move(result.GetError()));
}

GetAgentRecommendationPolicyOutcome WellArchitectedClient::GetAgentRecommendationPolicy(
    const GetAgentRecommendationPolicyRequest& request) const {
  if (!request.RecommendationArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentRecommendationPolicy", "Required field: RecommendationArn, is not set");
    return GetAgentRecommendationPolicyOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RecommendationArn]", false));
  }
  if (request.GetRecommendationArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentRecommendationPolicy", "Required field: RecommendationArn, must not be empty");
    return GetAgentRecommendationPolicyOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [RecommendationArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-recommendations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRecommendationArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/policy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentRecommendationPolicyOutcome(result.GetResultWithOwnership())
                            : GetAgentRecommendationPolicyOutcome(std::move(result.GetError()));
}

GetAnswerOutcome WellArchitectedClient::GetAnswer(const GetAnswerRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAnswer", "Required field: WorkloadId, is not set");
    return GetAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAnswer", "Required field: WorkloadId, must not be empty");
    return GetAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAnswer", "Required field: LensAlias, is not set");
    return GetAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("GetAnswer", "Required field: LensAlias, must not be empty");
    return GetAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }
  if (!request.QuestionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAnswer", "Required field: QuestionId, is not set");
    return GetAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [QuestionId]", false));
  }
  if (request.GetQuestionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAnswer", "Required field: QuestionId, must not be empty");
    return GetAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [QuestionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/answers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQuestionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAnswerOutcome(result.GetResultWithOwnership()) : GetAnswerOutcome(std::move(result.GetError()));
}

GetConsolidatedReportOutcome WellArchitectedClient::GetConsolidatedReport(const GetConsolidatedReportRequest& request) const {
  if (!request.FormatHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetConsolidatedReport", "Required field: Format, is not set");
    return GetConsolidatedReportOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Format]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/consolidatedReport");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetConsolidatedReportOutcome(result.GetResultWithOwnership())
                            : GetConsolidatedReportOutcome(std::move(result.GetError()));
}

GetGlobalSettingsOutcome WellArchitectedClient::GetGlobalSettings(const GetGlobalSettingsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/global-settings");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetGlobalSettingsOutcome(result.GetResultWithOwnership())
                            : GetGlobalSettingsOutcome(std::move(result.GetError()));
}

GetLensOutcome WellArchitectedClient::GetLens(const GetLensRequest& request) const {
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetLens", "Required field: LensAlias, is not set");
    return GetLensOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("GetLens", "Required field: LensAlias, must not be empty");
    return GetLensOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/lenses/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetLensOutcome(result.GetResultWithOwnership()) : GetLensOutcome(std::move(result.GetError()));
}

GetLensReviewOutcome WellArchitectedClient::GetLensReview(const GetLensReviewRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetLensReview", "Required field: WorkloadId, is not set");
    return GetLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("GetLensReview", "Required field: WorkloadId, must not be empty");
    return GetLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetLensReview", "Required field: LensAlias, is not set");
    return GetLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("GetLensReview", "Required field: LensAlias, must not be empty");
    return GetLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetLensReviewOutcome(result.GetResultWithOwnership()) : GetLensReviewOutcome(std::move(result.GetError()));
}

GetLensReviewReportOutcome WellArchitectedClient::GetLensReviewReport(const GetLensReviewReportRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetLensReviewReport", "Required field: WorkloadId, is not set");
    return GetLensReviewReportOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("GetLensReviewReport", "Required field: WorkloadId, must not be empty");
    return GetLensReviewReportOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetLensReviewReport", "Required field: LensAlias, is not set");
    return GetLensReviewReportOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("GetLensReviewReport", "Required field: LensAlias, must not be empty");
    return GetLensReviewReportOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/report");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetLensReviewReportOutcome(result.GetResultWithOwnership())
                            : GetLensReviewReportOutcome(std::move(result.GetError()));
}

GetLensVersionDifferenceOutcome WellArchitectedClient::GetLensVersionDifference(const GetLensVersionDifferenceRequest& request) const {
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetLensVersionDifference", "Required field: LensAlias, is not set");
    return GetLensVersionDifferenceOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("GetLensVersionDifference", "Required field: LensAlias, must not be empty");
    return GetLensVersionDifferenceOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/lenses/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/versionDifference");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetLensVersionDifferenceOutcome(result.GetResultWithOwnership())
                            : GetLensVersionDifferenceOutcome(std::move(result.GetError()));
}

GetMilestoneOutcome WellArchitectedClient::GetMilestone(const GetMilestoneRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMilestone", "Required field: WorkloadId, is not set");
    return GetMilestoneOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("GetMilestone", "Required field: WorkloadId, must not be empty");
    return GetMilestoneOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.MilestoneNumberHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMilestone", "Required field: MilestoneNumber, is not set");
    return GetMilestoneOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [MilestoneNumber]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/milestones/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMilestoneNumber());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetMilestoneOutcome(result.GetResultWithOwnership()) : GetMilestoneOutcome(std::move(result.GetError()));
}

GetProfileOutcome WellArchitectedClient::GetProfile(const GetProfileRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetProfile", "Required field: ProfileArn, is not set");
    return GetProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetProfile", "Required field: ProfileArn, must not be empty");
    return GetProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetProfileOutcome(result.GetResultWithOwnership()) : GetProfileOutcome(std::move(result.GetError()));
}

GetProfileTemplateOutcome WellArchitectedClient::GetProfileTemplate(const GetProfileTemplateRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profileTemplate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetProfileTemplateOutcome(result.GetResultWithOwnership())
                            : GetProfileTemplateOutcome(std::move(result.GetError()));
}

GetReviewTemplateOutcome WellArchitectedClient::GetReviewTemplate(const GetReviewTemplateRequest& request) const {
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplate", "Required field: TemplateArn, is not set");
    return GetReviewTemplateOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplate", "Required field: TemplateArn, must not be empty");
    return GetReviewTemplateOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE,
                                                                                 "INVALID_PARAMETER_VALUE",
                                                                                 "Required field [TemplateArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/reviewTemplates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetReviewTemplateOutcome(result.GetResultWithOwnership())
                            : GetReviewTemplateOutcome(std::move(result.GetError()));
}

GetReviewTemplateAnswerOutcome WellArchitectedClient::GetReviewTemplateAnswer(const GetReviewTemplateAnswerRequest& request) const {
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplateAnswer", "Required field: TemplateArn, is not set");
    return GetReviewTemplateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplateAnswer", "Required field: TemplateArn, must not be empty");
    return GetReviewTemplateAnswerOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [TemplateArn] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplateAnswer", "Required field: LensAlias, is not set");
    return GetReviewTemplateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplateAnswer", "Required field: LensAlias, must not be empty");
    return GetReviewTemplateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }
  if (!request.QuestionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplateAnswer", "Required field: QuestionId, is not set");
    return GetReviewTemplateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [QuestionId]", false));
  }
  if (request.GetQuestionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplateAnswer", "Required field: QuestionId, must not be empty");
    return GetReviewTemplateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [QuestionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/reviewTemplates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/answers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQuestionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetReviewTemplateAnswerOutcome(result.GetResultWithOwnership())
                            : GetReviewTemplateAnswerOutcome(std::move(result.GetError()));
}

GetReviewTemplateLensReviewOutcome WellArchitectedClient::GetReviewTemplateLensReview(
    const GetReviewTemplateLensReviewRequest& request) const {
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplateLensReview", "Required field: TemplateArn, is not set");
    return GetReviewTemplateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplateLensReview", "Required field: TemplateArn, must not be empty");
    return GetReviewTemplateLensReviewOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [TemplateArn] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplateLensReview", "Required field: LensAlias, is not set");
    return GetReviewTemplateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("GetReviewTemplateLensReview", "Required field: LensAlias, must not be empty");
    return GetReviewTemplateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/reviewTemplates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetReviewTemplateLensReviewOutcome(result.GetResultWithOwnership())
                            : GetReviewTemplateLensReviewOutcome(std::move(result.GetError()));
}

GetWorkloadOutcome WellArchitectedClient::GetWorkload(const GetWorkloadRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetWorkload", "Required field: WorkloadId, is not set");
    return GetWorkloadOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("GetWorkload", "Required field: WorkloadId, must not be empty");
    return GetWorkloadOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetWorkloadOutcome(result.GetResultWithOwnership()) : GetWorkloadOutcome(std::move(result.GetError()));
}

ImportLensOutcome WellArchitectedClient::ImportLens(const ImportLensRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/importLens");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? ImportLensOutcome(result.GetResultWithOwnership()) : ImportLensOutcome(std::move(result.GetError()));
}

ListAgentContextsOutcome WellArchitectedClient::ListAgentContexts(const ListAgentContextsRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAgentContexts", "Required field: ProfileArn, is not set");
    return ListAgentContextsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListAgentContexts", "Required field: ProfileArn, must not be empty");
    return ListAgentContextsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/contexts");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAgentContextsOutcome(result.GetResultWithOwnership())
                            : ListAgentContextsOutcome(std::move(result.GetError()));
}

ListAgentGoalsOutcome WellArchitectedClient::ListAgentGoals(const ListAgentGoalsRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAgentGoals", "Required field: ProfileArn, is not set");
    return ListAgentGoalsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListAgentGoals", "Required field: ProfileArn, must not be empty");
    return ListAgentGoalsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/goals");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAgentGoalsOutcome(result.GetResultWithOwnership()) : ListAgentGoalsOutcome(std::move(result.GetError()));
}

ListAgentOrganizationalReportsOutcome WellArchitectedClient::ListAgentOrganizationalReports(
    const ListAgentOrganizationalReportsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-organizational-reports");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAgentOrganizationalReportsOutcome(result.GetResultWithOwnership())
                            : ListAgentOrganizationalReportsOutcome(std::move(result.GetError()));
}

ListAgentProfilesOutcome WellArchitectedClient::ListAgentProfiles(const ListAgentProfilesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAgentProfilesOutcome(result.GetResultWithOwnership())
                            : ListAgentProfilesOutcome(std::move(result.GetError()));
}

ListAgentRecommendationGenerationsOutcome WellArchitectedClient::ListAgentRecommendationGenerations(
    const ListAgentRecommendationGenerationsRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAgentRecommendationGenerations", "Required field: ProfileArn, is not set");
    return ListAgentRecommendationGenerationsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListAgentRecommendationGenerations", "Required field: ProfileArn, must not be empty");
    return ListAgentRecommendationGenerationsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/generations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAgentRecommendationGenerationsOutcome(result.GetResultWithOwnership())
                            : ListAgentRecommendationGenerationsOutcome(std::move(result.GetError()));
}

ListAgentRecommendationItemsOutcome WellArchitectedClient::ListAgentRecommendationItems(
    const ListAgentRecommendationItemsRequest& request) const {
  if (!request.RecommendationArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAgentRecommendationItems", "Required field: RecommendationArn, is not set");
    return ListAgentRecommendationItemsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RecommendationArn]", false));
  }
  if (request.GetRecommendationArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListAgentRecommendationItems", "Required field: RecommendationArn, must not be empty");
    return ListAgentRecommendationItemsOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [RecommendationArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-recommendations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRecommendationArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/items");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAgentRecommendationItemsOutcome(result.GetResultWithOwnership())
                            : ListAgentRecommendationItemsOutcome(std::move(result.GetError()));
}

ListAgentRecommendationsOutcome WellArchitectedClient::ListAgentRecommendations(const ListAgentRecommendationsRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAgentRecommendations", "Required field: ProfileArn, is not set");
    return ListAgentRecommendationsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListAgentRecommendations", "Required field: ProfileArn, must not be empty");
    return ListAgentRecommendationsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/recommendations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAgentRecommendationsOutcome(result.GetResultWithOwnership())
                            : ListAgentRecommendationsOutcome(std::move(result.GetError()));
}

ListAnswersOutcome WellArchitectedClient::ListAnswers(const ListAnswersRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAnswers", "Required field: WorkloadId, is not set");
    return ListAnswersOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("ListAnswers", "Required field: WorkloadId, must not be empty");
    return ListAnswersOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAnswers", "Required field: LensAlias, is not set");
    return ListAnswersOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("ListAnswers", "Required field: LensAlias, must not be empty");
    return ListAnswersOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/answers");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAnswersOutcome(result.GetResultWithOwnership()) : ListAnswersOutcome(std::move(result.GetError()));
}

ListCheckDetailsOutcome WellArchitectedClient::ListCheckDetails(const ListCheckDetailsRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListCheckDetails", "Required field: WorkloadId, is not set");
    return ListCheckDetailsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("ListCheckDetails", "Required field: WorkloadId, must not be empty");
    return ListCheckDetailsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/checks");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCheckDetailsOutcome(result.GetResultWithOwnership())
                            : ListCheckDetailsOutcome(std::move(result.GetError()));
}

ListCheckSummariesOutcome WellArchitectedClient::ListCheckSummaries(const ListCheckSummariesRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListCheckSummaries", "Required field: WorkloadId, is not set");
    return ListCheckSummariesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("ListCheckSummaries", "Required field: WorkloadId, must not be empty");
    return ListCheckSummariesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/checkSummaries");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCheckSummariesOutcome(result.GetResultWithOwnership())
                            : ListCheckSummariesOutcome(std::move(result.GetError()));
}

ListLensReviewImprovementsOutcome WellArchitectedClient::ListLensReviewImprovements(
    const ListLensReviewImprovementsRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListLensReviewImprovements", "Required field: WorkloadId, is not set");
    return ListLensReviewImprovementsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("ListLensReviewImprovements", "Required field: WorkloadId, must not be empty");
    return ListLensReviewImprovementsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListLensReviewImprovements", "Required field: LensAlias, is not set");
    return ListLensReviewImprovementsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("ListLensReviewImprovements", "Required field: LensAlias, must not be empty");
    return ListLensReviewImprovementsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/improvements");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListLensReviewImprovementsOutcome(result.GetResultWithOwnership())
                            : ListLensReviewImprovementsOutcome(std::move(result.GetError()));
}

ListLensReviewsOutcome WellArchitectedClient::ListLensReviews(const ListLensReviewsRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListLensReviews", "Required field: WorkloadId, is not set");
    return ListLensReviewsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("ListLensReviews", "Required field: WorkloadId, must not be empty");
    return ListLensReviewsOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListLensReviewsOutcome(result.GetResultWithOwnership())
                            : ListLensReviewsOutcome(std::move(result.GetError()));
}

ListLensSharesOutcome WellArchitectedClient::ListLensShares(const ListLensSharesRequest& request) const {
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListLensShares", "Required field: LensAlias, is not set");
    return ListLensSharesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("ListLensShares", "Required field: LensAlias, must not be empty");
    return ListLensSharesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/lenses/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/shares");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListLensSharesOutcome(result.GetResultWithOwnership()) : ListLensSharesOutcome(std::move(result.GetError()));
}

ListLensesOutcome WellArchitectedClient::ListLenses(const ListLensesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/lenses");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListLensesOutcome(result.GetResultWithOwnership()) : ListLensesOutcome(std::move(result.GetError()));
}

ListMilestonesOutcome WellArchitectedClient::ListMilestones(const ListMilestonesRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListMilestones", "Required field: WorkloadId, is not set");
    return ListMilestonesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("ListMilestones", "Required field: WorkloadId, must not be empty");
    return ListMilestonesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/milestonesSummaries");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListMilestonesOutcome(result.GetResultWithOwnership()) : ListMilestonesOutcome(std::move(result.GetError()));
}

ListNotificationsOutcome WellArchitectedClient::ListNotifications(const ListNotificationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/notifications");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListNotificationsOutcome(result.GetResultWithOwnership())
                            : ListNotificationsOutcome(std::move(result.GetError()));
}

ListProfileNotificationsOutcome WellArchitectedClient::ListProfileNotifications(const ListProfileNotificationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profileNotifications");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListProfileNotificationsOutcome(result.GetResultWithOwnership())
                            : ListProfileNotificationsOutcome(std::move(result.GetError()));
}

ListProfileSharesOutcome WellArchitectedClient::ListProfileShares(const ListProfileSharesRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListProfileShares", "Required field: ProfileArn, is not set");
    return ListProfileSharesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListProfileShares", "Required field: ProfileArn, must not be empty");
    return ListProfileSharesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/shares");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListProfileSharesOutcome(result.GetResultWithOwnership())
                            : ListProfileSharesOutcome(std::move(result.GetError()));
}

ListProfilesOutcome WellArchitectedClient::ListProfiles(const ListProfilesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profileSummaries");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListProfilesOutcome(result.GetResultWithOwnership()) : ListProfilesOutcome(std::move(result.GetError()));
}

ListReviewTemplateAnswersOutcome WellArchitectedClient::ListReviewTemplateAnswers(const ListReviewTemplateAnswersRequest& request) const {
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListReviewTemplateAnswers", "Required field: TemplateArn, is not set");
    return ListReviewTemplateAnswersOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListReviewTemplateAnswers", "Required field: TemplateArn, must not be empty");
    return ListReviewTemplateAnswersOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [TemplateArn] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListReviewTemplateAnswers", "Required field: LensAlias, is not set");
    return ListReviewTemplateAnswersOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("ListReviewTemplateAnswers", "Required field: LensAlias, must not be empty");
    return ListReviewTemplateAnswersOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/reviewTemplates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/answers");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListReviewTemplateAnswersOutcome(result.GetResultWithOwnership())
                            : ListReviewTemplateAnswersOutcome(std::move(result.GetError()));
}

ListReviewTemplatesOutcome WellArchitectedClient::ListReviewTemplates(const ListReviewTemplatesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/reviewTemplates");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListReviewTemplatesOutcome(result.GetResultWithOwnership())
                            : ListReviewTemplatesOutcome(std::move(result.GetError()));
}

ListShareInvitationsOutcome WellArchitectedClient::ListShareInvitations(const ListShareInvitationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/shareInvitations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListShareInvitationsOutcome(result.GetResultWithOwnership())
                            : ListShareInvitationsOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome WellArchitectedClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.WorkloadArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: WorkloadArn, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadArn]", false));
  }
  if (request.GetWorkloadArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: WorkloadArn, must not be empty");
    return ListTagsForResourceOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [WorkloadArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

ListTemplateSharesOutcome WellArchitectedClient::ListTemplateShares(const ListTemplateSharesRequest& request) const {
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTemplateShares", "Required field: TemplateArn, is not set");
    return ListTemplateSharesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTemplateShares", "Required field: TemplateArn, must not be empty");
    return ListTemplateSharesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE,
                                                                                  "INVALID_PARAMETER_VALUE",
                                                                                  "Required field [TemplateArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/templates/shares/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTemplateSharesOutcome(result.GetResultWithOwnership())
                            : ListTemplateSharesOutcome(std::move(result.GetError()));
}

ListWorkloadSharesOutcome WellArchitectedClient::ListWorkloadShares(const ListWorkloadSharesRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListWorkloadShares", "Required field: WorkloadId, is not set");
    return ListWorkloadSharesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("ListWorkloadShares", "Required field: WorkloadId, must not be empty");
    return ListWorkloadSharesOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/shares");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListWorkloadSharesOutcome(result.GetResultWithOwnership())
                            : ListWorkloadSharesOutcome(std::move(result.GetError()));
}

ListWorkloadsOutcome WellArchitectedClient::ListWorkloads(const ListWorkloadsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloadsSummaries");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListWorkloadsOutcome(result.GetResultWithOwnership()) : ListWorkloadsOutcome(std::move(result.GetError()));
}

PutAgentPreferencesOutcome WellArchitectedClient::PutAgentPreferences(const PutAgentPreferencesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-preferences");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutAgentPreferencesOutcome(result.GetResultWithOwnership())
                            : PutAgentPreferencesOutcome(std::move(result.GetError()));
}

PutAgentProfilePolicyOutcome WellArchitectedClient::PutAgentProfilePolicy(const PutAgentProfilePolicyRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutAgentProfilePolicy", "Required field: ProfileArn, is not set");
    return PutAgentProfilePolicyOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("PutAgentProfilePolicy", "Required field: ProfileArn, must not be empty");
    return PutAgentProfilePolicyOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/policy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutAgentProfilePolicyOutcome(result.GetResultWithOwnership())
                            : PutAgentProfilePolicyOutcome(std::move(result.GetError()));
}

PutAgentRecommendationFeedbackOutcome WellArchitectedClient::PutAgentRecommendationFeedback(
    const PutAgentRecommendationFeedbackRequest& request) const {
  if (!request.RecommendationArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutAgentRecommendationFeedback", "Required field: RecommendationArn, is not set");
    return PutAgentRecommendationFeedbackOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RecommendationArn]", false));
  }
  if (request.GetRecommendationArn().empty()) {
    AWS_LOGSTREAM_ERROR("PutAgentRecommendationFeedback", "Required field: RecommendationArn, must not be empty");
    return PutAgentRecommendationFeedbackOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [RecommendationArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-recommendations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRecommendationArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/feedback");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutAgentRecommendationFeedbackOutcome(result.GetResultWithOwnership())
                            : PutAgentRecommendationFeedbackOutcome(std::move(result.GetError()));
}

PutAgentRecommendationPolicyOutcome WellArchitectedClient::PutAgentRecommendationPolicy(
    const PutAgentRecommendationPolicyRequest& request) const {
  if (!request.RecommendationArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutAgentRecommendationPolicy", "Required field: RecommendationArn, is not set");
    return PutAgentRecommendationPolicyOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RecommendationArn]", false));
  }
  if (request.GetRecommendationArn().empty()) {
    AWS_LOGSTREAM_ERROR("PutAgentRecommendationPolicy", "Required field: RecommendationArn, must not be empty");
    return PutAgentRecommendationPolicyOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [RecommendationArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-recommendations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRecommendationArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/policy");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutAgentRecommendationPolicyOutcome(result.GetResultWithOwnership())
                            : PutAgentRecommendationPolicyOutcome(std::move(result.GetError()));
}

SendAgentOrganizationalReportDataToS3Outcome WellArchitectedClient::SendAgentOrganizationalReportDataToS3(
    const SendAgentOrganizationalReportDataToS3Request& request) const {
  if (!request.ReportIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("SendAgentOrganizationalReportDataToS3", "Required field: ReportId, is not set");
    return SendAgentOrganizationalReportDataToS3Outcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ReportId]", false));
  }
  if (request.GetReportId().empty()) {
    AWS_LOGSTREAM_ERROR("SendAgentOrganizationalReportDataToS3", "Required field: ReportId, must not be empty");
    return SendAgentOrganizationalReportDataToS3Outcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ReportId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-organizational-reports/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetReportId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/send-to-s3");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SendAgentOrganizationalReportDataToS3Outcome(result.GetResultWithOwnership())
                            : SendAgentOrganizationalReportDataToS3Outcome(std::move(result.GetError()));
}

StartAgentRecommendationGenerationOutcome WellArchitectedClient::StartAgentRecommendationGeneration(
    const StartAgentRecommendationGenerationRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartAgentRecommendationGeneration", "Required field: ProfileArn, is not set");
    return StartAgentRecommendationGenerationOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("StartAgentRecommendationGeneration", "Required field: ProfileArn, must not be empty");
    return StartAgentRecommendationGenerationOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/generations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartAgentRecommendationGenerationOutcome(result.GetResultWithOwnership())
                            : StartAgentRecommendationGenerationOutcome(std::move(result.GetError()));
}

TagResourceOutcome WellArchitectedClient::TagResource(const TagResourceRequest& request) const {
  if (!request.WorkloadArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: WorkloadArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [WorkloadArn]", false));
  }
  if (request.GetWorkloadArn().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: WorkloadArn, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE,
                                                                           "INVALID_PARAMETER_VALUE",
                                                                           "Required field [WorkloadArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome WellArchitectedClient::UntagResource(const UntagResourceRequest& request) const {
  if (!request.WorkloadArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: WorkloadArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [WorkloadArn]", false));
  }
  if (request.GetWorkloadArn().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: WorkloadArn, must not be empty");
    return UntagResourceOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [WorkloadArn] must not be empty", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [TagKeys]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateAgentContextOutcome WellArchitectedClient::UpdateAgentContext(const UpdateAgentContextRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentContext", "Required field: ProfileArn, is not set");
    return UpdateAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentContext", "Required field: ProfileArn, must not be empty");
    return UpdateAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentContext", "Required field: Id, is not set");
    return UpdateAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentContext", "Required field: Id, must not be empty");
    return UpdateAgentContextOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/contexts/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateAgentContextOutcome(result.GetResultWithOwnership())
                            : UpdateAgentContextOutcome(std::move(result.GetError()));
}

UpdateAgentGoalOutcome WellArchitectedClient::UpdateAgentGoal(const UpdateAgentGoalRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentGoal", "Required field: ProfileArn, is not set");
    return UpdateAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentGoal", "Required field: ProfileArn, must not be empty");
    return UpdateAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentGoal", "Required field: Id, is not set");
    return UpdateAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER,
                                                                               "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentGoal", "Required field: Id, must not be empty");
    return UpdateAgentGoalOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/goals/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateAgentGoalOutcome(result.GetResultWithOwnership())
                            : UpdateAgentGoalOutcome(std::move(result.GetError()));
}

UpdateAgentOrganizationalProfileOutcome WellArchitectedClient::UpdateAgentOrganizationalProfile(
    const UpdateAgentOrganizationalProfileRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentOrganizationalProfile", "Required field: ProfileArn, is not set");
    return UpdateAgentOrganizationalProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentOrganizationalProfile", "Required field: ProfileArn, must not be empty");
    return UpdateAgentOrganizationalProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-organizational-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateAgentOrganizationalProfileOutcome(result.GetResultWithOwnership())
                            : UpdateAgentOrganizationalProfileOutcome(std::move(result.GetError()));
}

UpdateAgentProfileOutcome WellArchitectedClient::UpdateAgentProfile(const UpdateAgentProfileRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentProfile", "Required field: ProfileArn, is not set");
    return UpdateAgentProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentProfile", "Required field: ProfileArn, must not be empty");
    return UpdateAgentProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateAgentProfileOutcome(result.GetResultWithOwnership())
                            : UpdateAgentProfileOutcome(std::move(result.GetError()));
}

UpdateAgentRecommendationStatusOutcome WellArchitectedClient::UpdateAgentRecommendationStatus(
    const UpdateAgentRecommendationStatusRequest& request) const {
  if (!request.RecommendationArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentRecommendationStatus", "Required field: RecommendationArn, is not set");
    return UpdateAgentRecommendationStatusOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [RecommendationArn]", false));
  }
  if (request.GetRecommendationArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAgentRecommendationStatus", "Required field: RecommendationArn, must not be empty");
    return UpdateAgentRecommendationStatusOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [RecommendationArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/v1/agent-recommendations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRecommendationArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/status");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateAgentRecommendationStatusOutcome(result.GetResultWithOwnership())
                            : UpdateAgentRecommendationStatusOutcome(std::move(result.GetError()));
}

UpdateAnswerOutcome WellArchitectedClient::UpdateAnswer(const UpdateAnswerRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAnswer", "Required field: WorkloadId, is not set");
    return UpdateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAnswer", "Required field: WorkloadId, must not be empty");
    return UpdateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAnswer", "Required field: LensAlias, is not set");
    return UpdateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAnswer", "Required field: LensAlias, must not be empty");
    return UpdateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }
  if (!request.QuestionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAnswer", "Required field: QuestionId, is not set");
    return UpdateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [QuestionId]", false));
  }
  if (request.GetQuestionId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAnswer", "Required field: QuestionId, must not be empty");
    return UpdateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [QuestionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/answers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQuestionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateAnswerOutcome(result.GetResultWithOwnership()) : UpdateAnswerOutcome(std::move(result.GetError()));
}

UpdateGlobalSettingsOutcome WellArchitectedClient::UpdateGlobalSettings(const UpdateGlobalSettingsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/global-settings");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateGlobalSettingsOutcome(result.GetResultWithOwnership())
                            : UpdateGlobalSettingsOutcome(std::move(result.GetError()));
}

UpdateIntegrationOutcome WellArchitectedClient::UpdateIntegration(const UpdateIntegrationRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateIntegration", "Required field: WorkloadId, is not set");
    return UpdateIntegrationOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateIntegration", "Required field: WorkloadId, must not be empty");
    return UpdateIntegrationOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/updateIntegration");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateIntegrationOutcome(result.GetResultWithOwnership())
                            : UpdateIntegrationOutcome(std::move(result.GetError()));
}

UpdateLensReviewOutcome WellArchitectedClient::UpdateLensReview(const UpdateLensReviewRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateLensReview", "Required field: WorkloadId, is not set");
    return UpdateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateLensReview", "Required field: WorkloadId, must not be empty");
    return UpdateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateLensReview", "Required field: LensAlias, is not set");
    return UpdateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateLensReview", "Required field: LensAlias, must not be empty");
    return UpdateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateLensReviewOutcome(result.GetResultWithOwnership())
                            : UpdateLensReviewOutcome(std::move(result.GetError()));
}

UpdateProfileOutcome WellArchitectedClient::UpdateProfile(const UpdateProfileRequest& request) const {
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateProfile", "Required field: ProfileArn, is not set");
    return UpdateProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateProfile", "Required field: ProfileArn, must not be empty");
    return UpdateProfileOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateProfileOutcome(result.GetResultWithOwnership()) : UpdateProfileOutcome(std::move(result.GetError()));
}

UpdateReviewTemplateOutcome WellArchitectedClient::UpdateReviewTemplate(const UpdateReviewTemplateRequest& request) const {
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplate", "Required field: TemplateArn, is not set");
    return UpdateReviewTemplateOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplate", "Required field: TemplateArn, must not be empty");
    return UpdateReviewTemplateOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [TemplateArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/reviewTemplates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateReviewTemplateOutcome(result.GetResultWithOwnership())
                            : UpdateReviewTemplateOutcome(std::move(result.GetError()));
}

UpdateReviewTemplateAnswerOutcome WellArchitectedClient::UpdateReviewTemplateAnswer(
    const UpdateReviewTemplateAnswerRequest& request) const {
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplateAnswer", "Required field: TemplateArn, is not set");
    return UpdateReviewTemplateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplateAnswer", "Required field: TemplateArn, must not be empty");
    return UpdateReviewTemplateAnswerOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [TemplateArn] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplateAnswer", "Required field: LensAlias, is not set");
    return UpdateReviewTemplateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplateAnswer", "Required field: LensAlias, must not be empty");
    return UpdateReviewTemplateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }
  if (!request.QuestionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplateAnswer", "Required field: QuestionId, is not set");
    return UpdateReviewTemplateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [QuestionId]", false));
  }
  if (request.GetQuestionId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplateAnswer", "Required field: QuestionId, must not be empty");
    return UpdateReviewTemplateAnswerOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [QuestionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/reviewTemplates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/answers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQuestionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateReviewTemplateAnswerOutcome(result.GetResultWithOwnership())
                            : UpdateReviewTemplateAnswerOutcome(std::move(result.GetError()));
}

UpdateReviewTemplateLensReviewOutcome WellArchitectedClient::UpdateReviewTemplateLensReview(
    const UpdateReviewTemplateLensReviewRequest& request) const {
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplateLensReview", "Required field: TemplateArn, is not set");
    return UpdateReviewTemplateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplateLensReview", "Required field: TemplateArn, must not be empty");
    return UpdateReviewTemplateLensReviewOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [TemplateArn] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplateLensReview", "Required field: LensAlias, is not set");
    return UpdateReviewTemplateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateReviewTemplateLensReview", "Required field: LensAlias, must not be empty");
    return UpdateReviewTemplateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/reviewTemplates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateReviewTemplateLensReviewOutcome(result.GetResultWithOwnership())
                            : UpdateReviewTemplateLensReviewOutcome(std::move(result.GetError()));
}

UpdateShareInvitationOutcome WellArchitectedClient::UpdateShareInvitation(const UpdateShareInvitationRequest& request) const {
  if (!request.ShareInvitationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateShareInvitation", "Required field: ShareInvitationId, is not set");
    return UpdateShareInvitationOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ShareInvitationId]", false));
  }
  if (request.GetShareInvitationId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateShareInvitation", "Required field: ShareInvitationId, must not be empty");
    return UpdateShareInvitationOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [ShareInvitationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/shareInvitations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetShareInvitationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateShareInvitationOutcome(result.GetResultWithOwnership())
                            : UpdateShareInvitationOutcome(std::move(result.GetError()));
}

UpdateWorkloadOutcome WellArchitectedClient::UpdateWorkload(const UpdateWorkloadRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateWorkload", "Required field: WorkloadId, is not set");
    return UpdateWorkloadOutcome(Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateWorkload", "Required field: WorkloadId, must not be empty");
    return UpdateWorkloadOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateWorkloadOutcome(result.GetResultWithOwnership()) : UpdateWorkloadOutcome(std::move(result.GetError()));
}

UpdateWorkloadShareOutcome WellArchitectedClient::UpdateWorkloadShare(const UpdateWorkloadShareRequest& request) const {
  if (!request.ShareIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateWorkloadShare", "Required field: ShareId, is not set");
    return UpdateWorkloadShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ShareId]", false));
  }
  if (request.GetShareId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateWorkloadShare", "Required field: ShareId, must not be empty");
    return UpdateWorkloadShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ShareId] must not be empty", false));
  }
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateWorkloadShare", "Required field: WorkloadId, is not set");
    return UpdateWorkloadShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateWorkloadShare", "Required field: WorkloadId, must not be empty");
    return UpdateWorkloadShareOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/shares/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetShareId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateWorkloadShareOutcome(result.GetResultWithOwnership())
                            : UpdateWorkloadShareOutcome(std::move(result.GetError()));
}

UpgradeLensReviewOutcome WellArchitectedClient::UpgradeLensReview(const UpgradeLensReviewRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpgradeLensReview", "Required field: WorkloadId, is not set");
    return UpgradeLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("UpgradeLensReview", "Required field: WorkloadId, must not be empty");
    return UpgradeLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpgradeLensReview", "Required field: LensAlias, is not set");
    return UpgradeLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("UpgradeLensReview", "Required field: LensAlias, must not be empty");
    return UpgradeLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/upgrade");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpgradeLensReviewOutcome(result.GetResultWithOwnership())
                            : UpgradeLensReviewOutcome(std::move(result.GetError()));
}

UpgradeProfileVersionOutcome WellArchitectedClient::UpgradeProfileVersion(const UpgradeProfileVersionRequest& request) const {
  if (!request.WorkloadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpgradeProfileVersion", "Required field: WorkloadId, is not set");
    return UpgradeProfileVersionOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkloadId]", false));
  }
  if (request.GetWorkloadId().empty()) {
    AWS_LOGSTREAM_ERROR("UpgradeProfileVersion", "Required field: WorkloadId, must not be empty");
    return UpgradeProfileVersionOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkloadId] must not be empty", false));
  }
  if (!request.ProfileArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpgradeProfileVersion", "Required field: ProfileArn, is not set");
    return UpgradeProfileVersionOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileArn]", false));
  }
  if (request.GetProfileArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpgradeProfileVersion", "Required field: ProfileArn, must not be empty");
    return UpgradeProfileVersionOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProfileArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workloads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkloadId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/upgrade");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpgradeProfileVersionOutcome(result.GetResultWithOwnership())
                            : UpgradeProfileVersionOutcome(std::move(result.GetError()));
}

UpgradeReviewTemplateLensReviewOutcome WellArchitectedClient::UpgradeReviewTemplateLensReview(
    const UpgradeReviewTemplateLensReviewRequest& request) const {
  if (!request.TemplateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpgradeReviewTemplateLensReview", "Required field: TemplateArn, is not set");
    return UpgradeReviewTemplateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TemplateArn]", false));
  }
  if (request.GetTemplateArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpgradeReviewTemplateLensReview", "Required field: TemplateArn, must not be empty");
    return UpgradeReviewTemplateLensReviewOutcome(
        Aws::Client::AWSError<WellArchitectedErrors>(WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [TemplateArn] must not be empty", false));
  }
  if (!request.LensAliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpgradeReviewTemplateLensReview", "Required field: LensAlias, is not set");
    return UpgradeReviewTemplateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [LensAlias]", false));
  }
  if (request.GetLensAlias().empty()) {
    AWS_LOGSTREAM_ERROR("UpgradeReviewTemplateLensReview", "Required field: LensAlias, must not be empty");
    return UpgradeReviewTemplateLensReviewOutcome(Aws::Client::AWSError<WellArchitectedErrors>(
        WellArchitectedErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LensAlias] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/reviewTemplates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTemplateArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/lensReviews/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLensAlias());
    endpointResolutionOutcome.GetResult().AddPathSegments("/upgrade");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpgradeReviewTemplateLensReviewOutcome(result.GetResultWithOwnership())
                            : UpgradeReviewTemplateLensReviewOutcome(std::move(result.GetError()));
}
