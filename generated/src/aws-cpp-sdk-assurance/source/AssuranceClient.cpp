/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/AssuranceClient.h>
#include <aws/assurance/AssuranceEndpointProvider.h>
#include <aws/assurance/AssuranceErrorMarshaller.h>
#include <aws/assurance/model/AcceptInvitationRequest.h>
#include <aws/assurance/model/AssignPermissionSetRequest.h>
#include <aws/assurance/model/BatchGetCommentRequest.h>
#include <aws/assurance/model/BatchGetControlRequest.h>
#include <aws/assurance/model/BatchGetTaskRequest.h>
#include <aws/assurance/model/ChatRequest.h>
#include <aws/assurance/model/CreateCommentRequest.h>
#include <aws/assurance/model/CreateControlGroupRequest.h>
#include <aws/assurance/model/CreateControlRequest.h>
#include <aws/assurance/model/CreateEnvironmentConnectionRequest.h>
#include <aws/assurance/model/CreateEnvironmentRequest.h>
#include <aws/assurance/model/CreateFrameworkRequest.h>
#include <aws/assurance/model/CreateInvitationRequest.h>
#include <aws/assurance/model/CreatePermissionSetRequest.h>
#include <aws/assurance/model/CreateProjectRequest.h>
#include <aws/assurance/model/DeleteCommentRequest.h>
#include <aws/assurance/model/DeleteControlGroupRequest.h>
#include <aws/assurance/model/DeleteControlRequest.h>
#include <aws/assurance/model/DeleteEnvironmentConnectionRequest.h>
#include <aws/assurance/model/DeleteEnvironmentRequest.h>
#include <aws/assurance/model/DeleteEvidenceRequest.h>
#include <aws/assurance/model/DeleteFrameworkRequest.h>
#include <aws/assurance/model/DeleteInvitationRequest.h>
#include <aws/assurance/model/DeletePermissionSetRequest.h>
#include <aws/assurance/model/DeleteProjectRequest.h>
#include <aws/assurance/model/DeregisterOrganizationDelegatedAdminRequest.h>
#include <aws/assurance/model/DisableFrameworkRequest.h>
#include <aws/assurance/model/EnableFrameworkRequest.h>
#include <aws/assurance/model/GetAnnotationRequest.h>
#include <aws/assurance/model/GetAssessmentReportContentRequest.h>
#include <aws/assurance/model/GetAssessmentReportExportRequest.h>
#include <aws/assurance/model/GetAssessmentRequest.h>
#include <aws/assurance/model/GetChatMessagesRequest.h>
#include <aws/assurance/model/GetCommentRequest.h>
#include <aws/assurance/model/GetControlGroupRequest.h>
#include <aws/assurance/model/GetControlRequest.h>
#include <aws/assurance/model/GetControlStatusRequest.h>
#include <aws/assurance/model/GetEnvironmentRequest.h>
#include <aws/assurance/model/GetEvidenceContentRequest.h>
#include <aws/assurance/model/GetEvidenceRequest.h>
#include <aws/assurance/model/GetFrameworkRequest.h>
#include <aws/assurance/model/GetInvitationRequest.h>
#include <aws/assurance/model/GetPermissionSetRequest.h>
#include <aws/assurance/model/GetProjectRequest.h>
#include <aws/assurance/model/GetResourceActivitiesQueryResultsRequest.h>
#include <aws/assurance/model/GetTaskRequest.h>
#include <aws/assurance/model/ListAssessmentAnnotationsRequest.h>
#include <aws/assurance/model/ListAssessmentJournalRecordsRequest.h>
#include <aws/assurance/model/ListAssessmentOutcomesRequest.h>
#include <aws/assurance/model/ListAssessmentsRequest.h>
#include <aws/assurance/model/ListChatSessionsRequest.h>
#include <aws/assurance/model/ListCommentsRequest.h>
#include <aws/assurance/model/ListConnectionItemsRequest.h>
#include <aws/assurance/model/ListControlGroupsRequest.h>
#include <aws/assurance/model/ListControlResourcesRequest.h>
#include <aws/assurance/model/ListControlsRequest.h>
#include <aws/assurance/model/ListDiscoveredResourcesRequest.h>
#include <aws/assurance/model/ListEnabledFrameworksRequest.h>
#include <aws/assurance/model/ListEnvironmentConnectionsRequest.h>
#include <aws/assurance/model/ListEnvironmentsRequest.h>
#include <aws/assurance/model/ListEvidenceAnnotationsRequest.h>
#include <aws/assurance/model/ListEvidenceRequest.h>
#include <aws/assurance/model/ListFrameworksRequest.h>
#include <aws/assurance/model/ListInboundInvitationsRequest.h>
#include <aws/assurance/model/ListOutboundInvitationsRequest.h>
#include <aws/assurance/model/ListPermissionSetAssignmentsRequest.h>
#include <aws/assurance/model/ListPermissionSetsRequest.h>
#include <aws/assurance/model/ListProjectsRequest.h>
#include <aws/assurance/model/ListTagsForResourceRequest.h>
#include <aws/assurance/model/ListTaskHistoryRequest.h>
#include <aws/assurance/model/ListTasksRequest.h>
#include <aws/assurance/model/PublishFrameworkRequest.h>
#include <aws/assurance/model/PutControlStatusOverrideRequest.h>
#include <aws/assurance/model/PutEvidenceRequest.h>
#include <aws/assurance/model/RegisterOrganizationDelegatedAdminRequest.h>
#include <aws/assurance/model/RejectInvitationRequest.h>
#include <aws/assurance/model/RevokePermissionSetRequest.h>
#include <aws/assurance/model/StartAssessmentReportExportRequest.h>
#include <aws/assurance/model/StartAssessmentRequest.h>
#include <aws/assurance/model/StartResourceActivitiesQueryRequest.h>
#include <aws/assurance/model/TagResourceRequest.h>
#include <aws/assurance/model/UntagResourceRequest.h>
#include <aws/assurance/model/UpdateCommentRequest.h>
#include <aws/assurance/model/UpdateControlGroupRequest.h>
#include <aws/assurance/model/UpdateControlRequest.h>
#include <aws/assurance/model/UpdateEnvironmentRequest.h>
#include <aws/assurance/model/UpdateEvidenceRequest.h>
#include <aws/assurance/model/UpdateFrameworkRequest.h>
#include <aws/assurance/model/UpdatePermissionSetRequest.h>
#include <aws/assurance/model/UpdateProjectRequest.h>
#include <aws/assurance/model/UpdateTaskRequest.h>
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
using namespace Aws::Assurance;
using namespace Aws::Assurance::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace Assurance {
const char SERVICE_NAME[] = "assurance";
const char ALLOCATION_TAG[] = "AssuranceClient";
}  // namespace Assurance
}  // namespace Aws
const char* AssuranceClient::GetServiceName() { return SERVICE_NAME; }
const char* AssuranceClient::GetAllocationTag() { return ALLOCATION_TAG; }

AssuranceClient::AssuranceClient(const Assurance::AssuranceClientConfiguration& clientConfiguration,
                                 std::shared_ptr<AssuranceEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AssuranceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AssuranceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AssuranceClient::AssuranceClient(const AWSCredentials& credentials, std::shared_ptr<AssuranceEndpointProviderBase> endpointProvider,
                                 const Assurance::AssuranceClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AssuranceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AssuranceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AssuranceClient::AssuranceClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                 std::shared_ptr<AssuranceEndpointProviderBase> endpointProvider,
                                 const Assurance::AssuranceClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AssuranceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AssuranceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
AssuranceClient::AssuranceClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AssuranceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AssuranceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AssuranceClient::AssuranceClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AssuranceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AssuranceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AssuranceClient::AssuranceClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                 const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AssuranceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AssuranceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
AssuranceClient::~AssuranceClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<AssuranceEndpointProviderBase>& AssuranceClient::accessEndpointProvider() { return m_endpointProvider; }

void AssuranceClient::init(const Assurance::AssuranceClientConfiguration& config) {
  AWSClient::SetServiceClientName("Assurance");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "assurance");
}

void AssuranceClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
AssuranceClient::InvokeOperationOutcome AssuranceClient::InvokeServiceOperation(const AmazonWebServiceRequest& request,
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

        endpointResolutionOutcome.GetResult().AddPathSegments("/service/Assurance/operation/");
        endpointResolutionOutcome.GetResult().AddPathSegment(operationName);

        return InvokeOperationOutcome{MakeRequest(request, endpointResolutionOutcome.GetResult(), httpMethod, Aws::Auth::SIGV4_SIGNER)};
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});
}

AcceptInvitationOutcome AssuranceClient::AcceptInvitation(const AcceptInvitationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AcceptInvitationOutcome(result.GetResultWithOwnership())
                            : AcceptInvitationOutcome(std::move(result.GetError()));
}

AssignPermissionSetOutcome AssuranceClient::AssignPermissionSet(const AssignPermissionSetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssignPermissionSetOutcome(result.GetResultWithOwnership())
                            : AssignPermissionSetOutcome(std::move(result.GetError()));
}

BatchGetCommentOutcome AssuranceClient::BatchGetComment(const BatchGetCommentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetCommentOutcome(result.GetResultWithOwnership())
                            : BatchGetCommentOutcome(std::move(result.GetError()));
}

BatchGetControlOutcome AssuranceClient::BatchGetControl(const BatchGetControlRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetControlOutcome(result.GetResultWithOwnership())
                            : BatchGetControlOutcome(std::move(result.GetError()));
}

BatchGetTaskOutcome AssuranceClient::BatchGetTask(const BatchGetTaskRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetTaskOutcome(result.GetResultWithOwnership()) : BatchGetTaskOutcome(std::move(result.GetError()));
}

ChatOutcome AssuranceClient::Chat(ChatRequest& request) const {
  AWS_OPERATION_GUARD(Chat);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, Chat, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, Chat, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, Chat, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".Chat",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<ChatOutcome>(
      request, std::move(span),
      [&]() -> ChatOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, Chat, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/service/Assurance/operation/Chat");
        request.SetResponseStreamFactory([&] {
          request.GetEventStreamDecoder().Reset();
          return Aws::New<Aws::Utils::Event::EventDecoderStream>(ALLOCATION_TAG, request.GetEventStreamDecoder());
        });
        if (!request.GetHeadersReceivedEventHandler()) {
          request.SetHeadersReceivedEventHandler([&request](const Http::HttpRequest*, Http::HttpResponse* response) {
            AWS_CHECK_PTR("Chat", response);
            if (const auto initialResponseHandler = request.GetEventStreamHandler().GetInitialResponseCallbackEx()) {
              initialResponseHandler({response->GetHeaders()}, Utils::Event::InitialResponseType::ON_RESPONSE);
            }
          });
        }
        auto result = MakeRequest(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_POST);
        return result.IsSuccess() ? ChatOutcome(result.GetResultWithOwnership()) : ChatOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

CreateCommentOutcome AssuranceClient::CreateComment(const CreateCommentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCommentOutcome(result.GetResultWithOwnership()) : CreateCommentOutcome(std::move(result.GetError()));
}

CreateControlOutcome AssuranceClient::CreateControl(const CreateControlRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateControlOutcome(result.GetResultWithOwnership()) : CreateControlOutcome(std::move(result.GetError()));
}

CreateControlGroupOutcome AssuranceClient::CreateControlGroup(const CreateControlGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateControlGroupOutcome(result.GetResultWithOwnership())
                            : CreateControlGroupOutcome(std::move(result.GetError()));
}

CreateEnvironmentOutcome AssuranceClient::CreateEnvironment(const CreateEnvironmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateEnvironmentOutcome(result.GetResultWithOwnership())
                            : CreateEnvironmentOutcome(std::move(result.GetError()));
}

CreateEnvironmentConnectionOutcome AssuranceClient::CreateEnvironmentConnection(const CreateEnvironmentConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateEnvironmentConnectionOutcome(result.GetResultWithOwnership())
                            : CreateEnvironmentConnectionOutcome(std::move(result.GetError()));
}

CreateFrameworkOutcome AssuranceClient::CreateFramework(const CreateFrameworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateFrameworkOutcome(result.GetResultWithOwnership())
                            : CreateFrameworkOutcome(std::move(result.GetError()));
}

CreateInvitationOutcome AssuranceClient::CreateInvitation(const CreateInvitationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateInvitationOutcome(result.GetResultWithOwnership())
                            : CreateInvitationOutcome(std::move(result.GetError()));
}

CreatePermissionSetOutcome AssuranceClient::CreatePermissionSet(const CreatePermissionSetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePermissionSetOutcome(result.GetResultWithOwnership())
                            : CreatePermissionSetOutcome(std::move(result.GetError()));
}

CreateProjectOutcome AssuranceClient::CreateProject(const CreateProjectRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateProjectOutcome(result.GetResultWithOwnership()) : CreateProjectOutcome(std::move(result.GetError()));
}

DeleteCommentOutcome AssuranceClient::DeleteComment(const DeleteCommentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteCommentOutcome(result.GetResultWithOwnership()) : DeleteCommentOutcome(std::move(result.GetError()));
}

DeleteControlOutcome AssuranceClient::DeleteControl(const DeleteControlRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteControlOutcome(result.GetResultWithOwnership()) : DeleteControlOutcome(std::move(result.GetError()));
}

DeleteControlGroupOutcome AssuranceClient::DeleteControlGroup(const DeleteControlGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteControlGroupOutcome(result.GetResultWithOwnership())
                            : DeleteControlGroupOutcome(std::move(result.GetError()));
}

DeleteEnvironmentOutcome AssuranceClient::DeleteEnvironment(const DeleteEnvironmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteEnvironmentOutcome(result.GetResultWithOwnership())
                            : DeleteEnvironmentOutcome(std::move(result.GetError()));
}

DeleteEnvironmentConnectionOutcome AssuranceClient::DeleteEnvironmentConnection(const DeleteEnvironmentConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteEnvironmentConnectionOutcome(result.GetResultWithOwnership())
                            : DeleteEnvironmentConnectionOutcome(std::move(result.GetError()));
}

DeleteEvidenceOutcome AssuranceClient::DeleteEvidence(const DeleteEvidenceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteEvidenceOutcome(result.GetResultWithOwnership()) : DeleteEvidenceOutcome(std::move(result.GetError()));
}

DeleteFrameworkOutcome AssuranceClient::DeleteFramework(const DeleteFrameworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteFrameworkOutcome(result.GetResultWithOwnership())
                            : DeleteFrameworkOutcome(std::move(result.GetError()));
}

DeleteInvitationOutcome AssuranceClient::DeleteInvitation(const DeleteInvitationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteInvitationOutcome(result.GetResultWithOwnership())
                            : DeleteInvitationOutcome(std::move(result.GetError()));
}

DeletePermissionSetOutcome AssuranceClient::DeletePermissionSet(const DeletePermissionSetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeletePermissionSetOutcome(result.GetResultWithOwnership())
                            : DeletePermissionSetOutcome(std::move(result.GetError()));
}

DeleteProjectOutcome AssuranceClient::DeleteProject(const DeleteProjectRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteProjectOutcome(result.GetResultWithOwnership()) : DeleteProjectOutcome(std::move(result.GetError()));
}

DeregisterOrganizationDelegatedAdminOutcome AssuranceClient::DeregisterOrganizationDelegatedAdmin(
    const DeregisterOrganizationDelegatedAdminRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeregisterOrganizationDelegatedAdminOutcome(result.GetResultWithOwnership())
                            : DeregisterOrganizationDelegatedAdminOutcome(std::move(result.GetError()));
}

DisableFrameworkOutcome AssuranceClient::DisableFramework(const DisableFrameworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisableFrameworkOutcome(result.GetResultWithOwnership())
                            : DisableFrameworkOutcome(std::move(result.GetError()));
}

EnableFrameworkOutcome AssuranceClient::EnableFramework(const EnableFrameworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableFrameworkOutcome(result.GetResultWithOwnership())
                            : EnableFrameworkOutcome(std::move(result.GetError()));
}

GetAnnotationOutcome AssuranceClient::GetAnnotation(const GetAnnotationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAnnotationOutcome(result.GetResultWithOwnership()) : GetAnnotationOutcome(std::move(result.GetError()));
}

GetAssessmentOutcome AssuranceClient::GetAssessment(const GetAssessmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAssessmentOutcome(result.GetResultWithOwnership()) : GetAssessmentOutcome(std::move(result.GetError()));
}

GetAssessmentReportContentOutcome AssuranceClient::GetAssessmentReportContent(const GetAssessmentReportContentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAssessmentReportContentOutcome(result.GetResultWithOwnership())
                            : GetAssessmentReportContentOutcome(std::move(result.GetError()));
}

GetAssessmentReportExportOutcome AssuranceClient::GetAssessmentReportExport(const GetAssessmentReportExportRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAssessmentReportExportOutcome(result.GetResultWithOwnership())
                            : GetAssessmentReportExportOutcome(std::move(result.GetError()));
}

GetChatMessagesOutcome AssuranceClient::GetChatMessages(const GetChatMessagesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetChatMessagesOutcome(result.GetResultWithOwnership())
                            : GetChatMessagesOutcome(std::move(result.GetError()));
}

GetCommentOutcome AssuranceClient::GetComment(const GetCommentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCommentOutcome(result.GetResultWithOwnership()) : GetCommentOutcome(std::move(result.GetError()));
}

GetControlOutcome AssuranceClient::GetControl(const GetControlRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetControlOutcome(result.GetResultWithOwnership()) : GetControlOutcome(std::move(result.GetError()));
}

GetControlGroupOutcome AssuranceClient::GetControlGroup(const GetControlGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetControlGroupOutcome(result.GetResultWithOwnership())
                            : GetControlGroupOutcome(std::move(result.GetError()));
}

GetControlStatusOutcome AssuranceClient::GetControlStatus(const GetControlStatusRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetControlStatusOutcome(result.GetResultWithOwnership())
                            : GetControlStatusOutcome(std::move(result.GetError()));
}

GetEnvironmentOutcome AssuranceClient::GetEnvironment(const GetEnvironmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetEnvironmentOutcome(result.GetResultWithOwnership()) : GetEnvironmentOutcome(std::move(result.GetError()));
}

GetEvidenceOutcome AssuranceClient::GetEvidence(const GetEvidenceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetEvidenceOutcome(result.GetResultWithOwnership()) : GetEvidenceOutcome(std::move(result.GetError()));
}

GetEvidenceContentOutcome AssuranceClient::GetEvidenceContent(const GetEvidenceContentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetEvidenceContentOutcome(result.GetResultWithOwnership())
                            : GetEvidenceContentOutcome(std::move(result.GetError()));
}

GetFrameworkOutcome AssuranceClient::GetFramework(const GetFrameworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetFrameworkOutcome(result.GetResultWithOwnership()) : GetFrameworkOutcome(std::move(result.GetError()));
}

GetInvitationOutcome AssuranceClient::GetInvitation(const GetInvitationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetInvitationOutcome(result.GetResultWithOwnership()) : GetInvitationOutcome(std::move(result.GetError()));
}

GetPermissionSetOutcome AssuranceClient::GetPermissionSet(const GetPermissionSetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetPermissionSetOutcome(result.GetResultWithOwnership())
                            : GetPermissionSetOutcome(std::move(result.GetError()));
}

GetProjectOutcome AssuranceClient::GetProject(const GetProjectRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetProjectOutcome(result.GetResultWithOwnership()) : GetProjectOutcome(std::move(result.GetError()));
}

GetResourceActivitiesQueryResultsOutcome AssuranceClient::GetResourceActivitiesQueryResults(
    const GetResourceActivitiesQueryResultsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetResourceActivitiesQueryResultsOutcome(result.GetResultWithOwnership())
                            : GetResourceActivitiesQueryResultsOutcome(std::move(result.GetError()));
}

GetTaskOutcome AssuranceClient::GetTask(const GetTaskRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetTaskOutcome(result.GetResultWithOwnership()) : GetTaskOutcome(std::move(result.GetError()));
}

ListAssessmentAnnotationsOutcome AssuranceClient::ListAssessmentAnnotations(const ListAssessmentAnnotationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAssessmentAnnotationsOutcome(result.GetResultWithOwnership())
                            : ListAssessmentAnnotationsOutcome(std::move(result.GetError()));
}

ListAssessmentJournalRecordsOutcome AssuranceClient::ListAssessmentJournalRecords(
    const ListAssessmentJournalRecordsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAssessmentJournalRecordsOutcome(result.GetResultWithOwnership())
                            : ListAssessmentJournalRecordsOutcome(std::move(result.GetError()));
}

ListAssessmentOutcomesOutcome AssuranceClient::ListAssessmentOutcomes(const ListAssessmentOutcomesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAssessmentOutcomesOutcome(result.GetResultWithOwnership())
                            : ListAssessmentOutcomesOutcome(std::move(result.GetError()));
}

ListAssessmentsOutcome AssuranceClient::ListAssessments(const ListAssessmentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAssessmentsOutcome(result.GetResultWithOwnership())
                            : ListAssessmentsOutcome(std::move(result.GetError()));
}

ListChatSessionsOutcome AssuranceClient::ListChatSessions(const ListChatSessionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListChatSessionsOutcome(result.GetResultWithOwnership())
                            : ListChatSessionsOutcome(std::move(result.GetError()));
}

ListCommentsOutcome AssuranceClient::ListComments(const ListCommentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCommentsOutcome(result.GetResultWithOwnership()) : ListCommentsOutcome(std::move(result.GetError()));
}

ListConnectionItemsOutcome AssuranceClient::ListConnectionItems(const ListConnectionItemsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListConnectionItemsOutcome(result.GetResultWithOwnership())
                            : ListConnectionItemsOutcome(std::move(result.GetError()));
}

ListControlGroupsOutcome AssuranceClient::ListControlGroups(const ListControlGroupsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListControlGroupsOutcome(result.GetResultWithOwnership())
                            : ListControlGroupsOutcome(std::move(result.GetError()));
}

ListControlResourcesOutcome AssuranceClient::ListControlResources(const ListControlResourcesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListControlResourcesOutcome(result.GetResultWithOwnership())
                            : ListControlResourcesOutcome(std::move(result.GetError()));
}

ListControlsOutcome AssuranceClient::ListControls(const ListControlsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListControlsOutcome(result.GetResultWithOwnership()) : ListControlsOutcome(std::move(result.GetError()));
}

ListDiscoveredResourcesOutcome AssuranceClient::ListDiscoveredResources(const ListDiscoveredResourcesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListDiscoveredResourcesOutcome(result.GetResultWithOwnership())
                            : ListDiscoveredResourcesOutcome(std::move(result.GetError()));
}

ListEnabledFrameworksOutcome AssuranceClient::ListEnabledFrameworks(const ListEnabledFrameworksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListEnabledFrameworksOutcome(result.GetResultWithOwnership())
                            : ListEnabledFrameworksOutcome(std::move(result.GetError()));
}

ListEnvironmentConnectionsOutcome AssuranceClient::ListEnvironmentConnections(const ListEnvironmentConnectionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListEnvironmentConnectionsOutcome(result.GetResultWithOwnership())
                            : ListEnvironmentConnectionsOutcome(std::move(result.GetError()));
}

ListEnvironmentsOutcome AssuranceClient::ListEnvironments(const ListEnvironmentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListEnvironmentsOutcome(result.GetResultWithOwnership())
                            : ListEnvironmentsOutcome(std::move(result.GetError()));
}

ListEvidenceOutcome AssuranceClient::ListEvidence(const ListEvidenceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListEvidenceOutcome(result.GetResultWithOwnership()) : ListEvidenceOutcome(std::move(result.GetError()));
}

ListEvidenceAnnotationsOutcome AssuranceClient::ListEvidenceAnnotations(const ListEvidenceAnnotationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListEvidenceAnnotationsOutcome(result.GetResultWithOwnership())
                            : ListEvidenceAnnotationsOutcome(std::move(result.GetError()));
}

ListFrameworksOutcome AssuranceClient::ListFrameworks(const ListFrameworksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListFrameworksOutcome(result.GetResultWithOwnership()) : ListFrameworksOutcome(std::move(result.GetError()));
}

ListInboundInvitationsOutcome AssuranceClient::ListInboundInvitations(const ListInboundInvitationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListInboundInvitationsOutcome(result.GetResultWithOwnership())
                            : ListInboundInvitationsOutcome(std::move(result.GetError()));
}

ListOutboundInvitationsOutcome AssuranceClient::ListOutboundInvitations(const ListOutboundInvitationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListOutboundInvitationsOutcome(result.GetResultWithOwnership())
                            : ListOutboundInvitationsOutcome(std::move(result.GetError()));
}

ListPermissionSetAssignmentsOutcome AssuranceClient::ListPermissionSetAssignments(
    const ListPermissionSetAssignmentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListPermissionSetAssignmentsOutcome(result.GetResultWithOwnership())
                            : ListPermissionSetAssignmentsOutcome(std::move(result.GetError()));
}

ListPermissionSetsOutcome AssuranceClient::ListPermissionSets(const ListPermissionSetsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListPermissionSetsOutcome(result.GetResultWithOwnership())
                            : ListPermissionSetsOutcome(std::move(result.GetError()));
}

ListProjectsOutcome AssuranceClient::ListProjects(const ListProjectsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListProjectsOutcome(result.GetResultWithOwnership()) : ListProjectsOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome AssuranceClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

ListTaskHistoryOutcome AssuranceClient::ListTaskHistory(const ListTaskHistoryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTaskHistoryOutcome(result.GetResultWithOwnership())
                            : ListTaskHistoryOutcome(std::move(result.GetError()));
}

ListTasksOutcome AssuranceClient::ListTasks(const ListTasksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTasksOutcome(result.GetResultWithOwnership()) : ListTasksOutcome(std::move(result.GetError()));
}

PublishFrameworkOutcome AssuranceClient::PublishFramework(const PublishFrameworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PublishFrameworkOutcome(result.GetResultWithOwnership())
                            : PublishFrameworkOutcome(std::move(result.GetError()));
}

PutControlStatusOverrideOutcome AssuranceClient::PutControlStatusOverride(const PutControlStatusOverrideRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutControlStatusOverrideOutcome(result.GetResultWithOwnership())
                            : PutControlStatusOverrideOutcome(std::move(result.GetError()));
}

PutEvidenceOutcome AssuranceClient::PutEvidence(const PutEvidenceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutEvidenceOutcome(result.GetResultWithOwnership()) : PutEvidenceOutcome(std::move(result.GetError()));
}

RegisterOrganizationDelegatedAdminOutcome AssuranceClient::RegisterOrganizationDelegatedAdmin(
    const RegisterOrganizationDelegatedAdminRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RegisterOrganizationDelegatedAdminOutcome(result.GetResultWithOwnership())
                            : RegisterOrganizationDelegatedAdminOutcome(std::move(result.GetError()));
}

RejectInvitationOutcome AssuranceClient::RejectInvitation(const RejectInvitationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RejectInvitationOutcome(result.GetResultWithOwnership())
                            : RejectInvitationOutcome(std::move(result.GetError()));
}

RevokePermissionSetOutcome AssuranceClient::RevokePermissionSet(const RevokePermissionSetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RevokePermissionSetOutcome(result.GetResultWithOwnership())
                            : RevokePermissionSetOutcome(std::move(result.GetError()));
}

StartAssessmentOutcome AssuranceClient::StartAssessment(const StartAssessmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartAssessmentOutcome(result.GetResultWithOwnership())
                            : StartAssessmentOutcome(std::move(result.GetError()));
}

StartAssessmentReportExportOutcome AssuranceClient::StartAssessmentReportExport(const StartAssessmentReportExportRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartAssessmentReportExportOutcome(result.GetResultWithOwnership())
                            : StartAssessmentReportExportOutcome(std::move(result.GetError()));
}

StartResourceActivitiesQueryOutcome AssuranceClient::StartResourceActivitiesQuery(
    const StartResourceActivitiesQueryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartResourceActivitiesQueryOutcome(result.GetResultWithOwnership())
                            : StartResourceActivitiesQueryOutcome(std::move(result.GetError()));
}

TagResourceOutcome AssuranceClient::TagResource(const TagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome AssuranceClient::UntagResource(const UntagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateCommentOutcome AssuranceClient::UpdateComment(const UpdateCommentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateCommentOutcome(result.GetResultWithOwnership()) : UpdateCommentOutcome(std::move(result.GetError()));
}

UpdateControlOutcome AssuranceClient::UpdateControl(const UpdateControlRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateControlOutcome(result.GetResultWithOwnership()) : UpdateControlOutcome(std::move(result.GetError()));
}

UpdateControlGroupOutcome AssuranceClient::UpdateControlGroup(const UpdateControlGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateControlGroupOutcome(result.GetResultWithOwnership())
                            : UpdateControlGroupOutcome(std::move(result.GetError()));
}

UpdateEnvironmentOutcome AssuranceClient::UpdateEnvironment(const UpdateEnvironmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateEnvironmentOutcome(result.GetResultWithOwnership())
                            : UpdateEnvironmentOutcome(std::move(result.GetError()));
}

UpdateEvidenceOutcome AssuranceClient::UpdateEvidence(const UpdateEvidenceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateEvidenceOutcome(result.GetResultWithOwnership()) : UpdateEvidenceOutcome(std::move(result.GetError()));
}

UpdateFrameworkOutcome AssuranceClient::UpdateFramework(const UpdateFrameworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateFrameworkOutcome(result.GetResultWithOwnership())
                            : UpdateFrameworkOutcome(std::move(result.GetError()));
}

UpdatePermissionSetOutcome AssuranceClient::UpdatePermissionSet(const UpdatePermissionSetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdatePermissionSetOutcome(result.GetResultWithOwnership())
                            : UpdatePermissionSetOutcome(std::move(result.GetError()));
}

UpdateProjectOutcome AssuranceClient::UpdateProject(const UpdateProjectRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateProjectOutcome(result.GetResultWithOwnership()) : UpdateProjectOutcome(std::move(result.GetError()));
}

UpdateTaskOutcome AssuranceClient::UpdateTask(const UpdateTaskRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateTaskOutcome(result.GetResultWithOwnership()) : UpdateTaskOutcome(std::move(result.GetError()));
}
