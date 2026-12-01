/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/ContextClient.h>
#include <aws/context/ContextEndpointProvider.h>
#include <aws/context/ContextErrorMarshaller.h>
#include <aws/context/model/AcceptCurationProposalRequest.h>
#include <aws/context/model/AgenticRetrieveRequest.h>
#include <aws/context/model/AgenticRetrieveStreamRequest.h>
#include <aws/context/model/AssociateCurationPolicyRequest.h>
#include <aws/context/model/CancelOntologyInductionRequest.h>
#include <aws/context/model/CancelTaskRequest.h>
#include <aws/context/model/CreateAgentContextRequest.h>
#include <aws/context/model/CreateChangeSetRequest.h>
#include <aws/context/model/CreateConnectionRequest.h>
#include <aws/context/model/CreateCurationPolicyRequest.h>
#include <aws/context/model/CreateCurationPolicyVersionRequest.h>
#include <aws/context/model/CreateOntologyRequest.h>
#include <aws/context/model/DeleteAgentContextRequest.h>
#include <aws/context/model/DeleteConnectionRequest.h>
#include <aws/context/model/DeleteCurationPolicyRequest.h>
#include <aws/context/model/DeleteOntologyInductionRequest.h>
#include <aws/context/model/DeleteOntologyRequest.h>
#include <aws/context/model/DeleteResourcePolicyRequest.h>
#include <aws/context/model/DisassociateCurationPolicyRequest.h>
#include <aws/context/model/ExecuteSqlRequest.h>
#include <aws/context/model/GetAgentContextRequest.h>
#include <aws/context/model/GetChangeSetRequest.h>
#include <aws/context/model/GetConnectionRequest.h>
#include <aws/context/model/GetCurationPolicyRequest.h>
#include <aws/context/model/GetCurationProposalRequest.h>
#include <aws/context/model/GetOntologyInductionRequest.h>
#include <aws/context/model/GetOntologyRequest.h>
#include <aws/context/model/GetResourcePolicyRequest.h>
#include <aws/context/model/GetTaskRequest.h>
#include <aws/context/model/ListAgentContextsRequest.h>
#include <aws/context/model/ListChangeSetOperationsRequest.h>
#include <aws/context/model/ListChangeSetsRequest.h>
#include <aws/context/model/ListConnectionsRequest.h>
#include <aws/context/model/ListCurationPoliciesRequest.h>
#include <aws/context/model/ListCurationProposalsRequest.h>
#include <aws/context/model/ListOntologiesRequest.h>
#include <aws/context/model/ListOntologyInductionsRequest.h>
#include <aws/context/model/ListTagsForResourceRequest.h>
#include <aws/context/model/ListTasksRequest.h>
#include <aws/context/model/PutResourcePolicyRequest.h>
#include <aws/context/model/PutTraceRequest.h>
#include <aws/context/model/RejectCurationProposalRequest.h>
#include <aws/context/model/SearchAgentContextRequest.h>
#include <aws/context/model/StartOntologyInductionRequest.h>
#include <aws/context/model/StartTaskRequest.h>
#include <aws/context/model/TagResourceRequest.h>
#include <aws/context/model/TraverseAgentContextRequest.h>
#include <aws/context/model/UntagResourceRequest.h>
#include <aws/context/model/UpdateAgentContextRequest.h>
#include <aws/context/model/UpdateChangeSetRequest.h>
#include <aws/context/model/UpdateConnectionRequest.h>
#include <aws/context/model/UpdateCurationPolicyRequest.h>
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
using namespace Aws::Context;
using namespace Aws::Context::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace Context {
const char SERVICE_NAME[] = "context";
const char ALLOCATION_TAG[] = "ContextClient";
}  // namespace Context
}  // namespace Aws
const char* ContextClient::GetServiceName() { return SERVICE_NAME; }
const char* ContextClient::GetAllocationTag() { return ALLOCATION_TAG; }

ContextClient::ContextClient(const Context::ContextClientConfiguration& clientConfiguration,
                             std::shared_ptr<ContextEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContextErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<ContextEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ContextClient::ContextClient(const AWSCredentials& credentials, std::shared_ptr<ContextEndpointProviderBase> endpointProvider,
                             const Context::ContextClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContextErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<ContextEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ContextClient::ContextClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                             std::shared_ptr<ContextEndpointProviderBase> endpointProvider,
                             const Context::ContextClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContextErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<ContextEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
ContextClient::ContextClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContextErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<ContextEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ContextClient::ContextClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContextErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<ContextEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ContextClient::ContextClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                             const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ContextErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<ContextEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
ContextClient::~ContextClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<ContextEndpointProviderBase>& ContextClient::accessEndpointProvider() { return m_endpointProvider; }

void ContextClient::init(const Context::ContextClientConfiguration& config) {
  AWSClient::SetServiceClientName("Context");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "context");
}

void ContextClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
ContextClient::InvokeOperationOutcome ContextClient::InvokeServiceOperation(const AmazonWebServiceRequest& request,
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

        endpointResolutionOutcome.GetResult().AddPathSegments("/service/Context/operation/");
        endpointResolutionOutcome.GetResult().AddPathSegment(operationName);

        return InvokeOperationOutcome{MakeRequest(request, endpointResolutionOutcome.GetResult(), httpMethod, Aws::Auth::SIGV4_SIGNER)};
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});
}

AcceptCurationProposalOutcome ContextClient::AcceptCurationProposal(const AcceptCurationProposalRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AcceptCurationProposalOutcome(result.GetResultWithOwnership())
                            : AcceptCurationProposalOutcome(std::move(result.GetError()));
}

AgenticRetrieveOutcome ContextClient::AgenticRetrieve(const AgenticRetrieveRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AgenticRetrieveOutcome(result.GetResultWithOwnership())
                            : AgenticRetrieveOutcome(std::move(result.GetError()));
}

AgenticRetrieveStreamOutcome ContextClient::AgenticRetrieveStream(AgenticRetrieveStreamRequest& request) const {
  AWS_OPERATION_GUARD(AgenticRetrieveStream);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, AgenticRetrieveStream, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, AgenticRetrieveStream, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, AgenticRetrieveStream, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".AgenticRetrieveStream",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<AgenticRetrieveStreamOutcome>(
      request, std::move(span),
      [&]() -> AgenticRetrieveStreamOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, AgenticRetrieveStream, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/service/Context/operation/AgenticRetrieveStream");
        request.SetResponseStreamFactory([&] {
          request.GetEventStreamDecoder().Reset();
          return Aws::New<Aws::Utils::Event::EventDecoderStream>(ALLOCATION_TAG, request.GetEventStreamDecoder());
        });
        if (!request.GetHeadersReceivedEventHandler()) {
          request.SetHeadersReceivedEventHandler([&request](const Http::HttpRequest*, Http::HttpResponse* response) {
            AWS_CHECK_PTR("AgenticRetrieveStream", response);
            if (const auto initialResponseHandler = request.GetEventStreamHandler().GetInitialResponseCallbackEx()) {
              initialResponseHandler({response->GetHeaders()}, Utils::Event::InitialResponseType::ON_RESPONSE);
            }
          });
        }
        auto result = MakeRequest(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_POST);
        return result.IsSuccess() ? AgenticRetrieveStreamOutcome(result.GetResultWithOwnership())
                                  : AgenticRetrieveStreamOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

AssociateCurationPolicyOutcome ContextClient::AssociateCurationPolicy(const AssociateCurationPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateCurationPolicyOutcome(result.GetResultWithOwnership())
                            : AssociateCurationPolicyOutcome(std::move(result.GetError()));
}

CancelOntologyInductionOutcome ContextClient::CancelOntologyInduction(const CancelOntologyInductionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelOntologyInductionOutcome(result.GetResultWithOwnership())
                            : CancelOntologyInductionOutcome(std::move(result.GetError()));
}

CancelTaskOutcome ContextClient::CancelTask(const CancelTaskRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelTaskOutcome(result.GetResultWithOwnership()) : CancelTaskOutcome(std::move(result.GetError()));
}

CreateAgentContextOutcome ContextClient::CreateAgentContext(const CreateAgentContextRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAgentContextOutcome(result.GetResultWithOwnership())
                            : CreateAgentContextOutcome(std::move(result.GetError()));
}

CreateChangeSetOutcome ContextClient::CreateChangeSet(const CreateChangeSetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateChangeSetOutcome(result.GetResultWithOwnership())
                            : CreateChangeSetOutcome(std::move(result.GetError()));
}

CreateConnectionOutcome ContextClient::CreateConnection(const CreateConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateConnectionOutcome(result.GetResultWithOwnership())
                            : CreateConnectionOutcome(std::move(result.GetError()));
}

CreateCurationPolicyOutcome ContextClient::CreateCurationPolicy(const CreateCurationPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCurationPolicyOutcome(result.GetResultWithOwnership())
                            : CreateCurationPolicyOutcome(std::move(result.GetError()));
}

CreateCurationPolicyVersionOutcome ContextClient::CreateCurationPolicyVersion(const CreateCurationPolicyVersionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCurationPolicyVersionOutcome(result.GetResultWithOwnership())
                            : CreateCurationPolicyVersionOutcome(std::move(result.GetError()));
}

CreateOntologyOutcome ContextClient::CreateOntology(const CreateOntologyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateOntologyOutcome(result.GetResultWithOwnership()) : CreateOntologyOutcome(std::move(result.GetError()));
}

DeleteAgentContextOutcome ContextClient::DeleteAgentContext(const DeleteAgentContextRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteAgentContextOutcome(result.GetResultWithOwnership())
                            : DeleteAgentContextOutcome(std::move(result.GetError()));
}

DeleteConnectionOutcome ContextClient::DeleteConnection(const DeleteConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteConnectionOutcome(result.GetResultWithOwnership())
                            : DeleteConnectionOutcome(std::move(result.GetError()));
}

DeleteCurationPolicyOutcome ContextClient::DeleteCurationPolicy(const DeleteCurationPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteCurationPolicyOutcome(result.GetResultWithOwnership())
                            : DeleteCurationPolicyOutcome(std::move(result.GetError()));
}

DeleteOntologyOutcome ContextClient::DeleteOntology(const DeleteOntologyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteOntologyOutcome(result.GetResultWithOwnership()) : DeleteOntologyOutcome(std::move(result.GetError()));
}

DeleteOntologyInductionOutcome ContextClient::DeleteOntologyInduction(const DeleteOntologyInductionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteOntologyInductionOutcome(result.GetResultWithOwnership())
                            : DeleteOntologyInductionOutcome(std::move(result.GetError()));
}

DeleteResourcePolicyOutcome ContextClient::DeleteResourcePolicy(const DeleteResourcePolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteResourcePolicyOutcome(result.GetResultWithOwnership())
                            : DeleteResourcePolicyOutcome(std::move(result.GetError()));
}

DisassociateCurationPolicyOutcome ContextClient::DisassociateCurationPolicy(const DisassociateCurationPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateCurationPolicyOutcome(result.GetResultWithOwnership())
                            : DisassociateCurationPolicyOutcome(std::move(result.GetError()));
}

ExecuteSqlOutcome ContextClient::ExecuteSql(const ExecuteSqlRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ExecuteSqlOutcome(result.GetResultWithOwnership()) : ExecuteSqlOutcome(std::move(result.GetError()));
}

GetAgentContextOutcome ContextClient::GetAgentContext(const GetAgentContextRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAgentContextOutcome(result.GetResultWithOwnership())
                            : GetAgentContextOutcome(std::move(result.GetError()));
}

GetChangeSetOutcome ContextClient::GetChangeSet(const GetChangeSetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetChangeSetOutcome(result.GetResultWithOwnership()) : GetChangeSetOutcome(std::move(result.GetError()));
}

GetConnectionOutcome ContextClient::GetConnection(const GetConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetConnectionOutcome(result.GetResultWithOwnership()) : GetConnectionOutcome(std::move(result.GetError()));
}

GetCurationPolicyOutcome ContextClient::GetCurationPolicy(const GetCurationPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCurationPolicyOutcome(result.GetResultWithOwnership())
                            : GetCurationPolicyOutcome(std::move(result.GetError()));
}

GetCurationProposalOutcome ContextClient::GetCurationProposal(const GetCurationProposalRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCurationProposalOutcome(result.GetResultWithOwnership())
                            : GetCurationProposalOutcome(std::move(result.GetError()));
}

GetOntologyOutcome ContextClient::GetOntology(const GetOntologyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetOntologyOutcome(result.GetResultWithOwnership()) : GetOntologyOutcome(std::move(result.GetError()));
}

GetOntologyInductionOutcome ContextClient::GetOntologyInduction(const GetOntologyInductionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetOntologyInductionOutcome(result.GetResultWithOwnership())
                            : GetOntologyInductionOutcome(std::move(result.GetError()));
}

GetResourcePolicyOutcome ContextClient::GetResourcePolicy(const GetResourcePolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetResourcePolicyOutcome(result.GetResultWithOwnership())
                            : GetResourcePolicyOutcome(std::move(result.GetError()));
}

GetTaskOutcome ContextClient::GetTask(const GetTaskRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetTaskOutcome(result.GetResultWithOwnership()) : GetTaskOutcome(std::move(result.GetError()));
}

ListAgentContextsOutcome ContextClient::ListAgentContexts(const ListAgentContextsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAgentContextsOutcome(result.GetResultWithOwnership())
                            : ListAgentContextsOutcome(std::move(result.GetError()));
}

ListChangeSetOperationsOutcome ContextClient::ListChangeSetOperations(const ListChangeSetOperationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListChangeSetOperationsOutcome(result.GetResultWithOwnership())
                            : ListChangeSetOperationsOutcome(std::move(result.GetError()));
}

ListChangeSetsOutcome ContextClient::ListChangeSets(const ListChangeSetsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListChangeSetsOutcome(result.GetResultWithOwnership()) : ListChangeSetsOutcome(std::move(result.GetError()));
}

ListConnectionsOutcome ContextClient::ListConnections(const ListConnectionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListConnectionsOutcome(result.GetResultWithOwnership())
                            : ListConnectionsOutcome(std::move(result.GetError()));
}

ListCurationPoliciesOutcome ContextClient::ListCurationPolicies(const ListCurationPoliciesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCurationPoliciesOutcome(result.GetResultWithOwnership())
                            : ListCurationPoliciesOutcome(std::move(result.GetError()));
}

ListCurationProposalsOutcome ContextClient::ListCurationProposals(const ListCurationProposalsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCurationProposalsOutcome(result.GetResultWithOwnership())
                            : ListCurationProposalsOutcome(std::move(result.GetError()));
}

ListOntologiesOutcome ContextClient::ListOntologies(const ListOntologiesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListOntologiesOutcome(result.GetResultWithOwnership()) : ListOntologiesOutcome(std::move(result.GetError()));
}

ListOntologyInductionsOutcome ContextClient::ListOntologyInductions(const ListOntologyInductionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListOntologyInductionsOutcome(result.GetResultWithOwnership())
                            : ListOntologyInductionsOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome ContextClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

ListTasksOutcome ContextClient::ListTasks(const ListTasksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTasksOutcome(result.GetResultWithOwnership()) : ListTasksOutcome(std::move(result.GetError()));
}

PutResourcePolicyOutcome ContextClient::PutResourcePolicy(const PutResourcePolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutResourcePolicyOutcome(result.GetResultWithOwnership())
                            : PutResourcePolicyOutcome(std::move(result.GetError()));
}

PutTraceOutcome ContextClient::PutTrace(const PutTraceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutTraceOutcome(result.GetResultWithOwnership()) : PutTraceOutcome(std::move(result.GetError()));
}

RejectCurationProposalOutcome ContextClient::RejectCurationProposal(const RejectCurationProposalRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RejectCurationProposalOutcome(result.GetResultWithOwnership())
                            : RejectCurationProposalOutcome(std::move(result.GetError()));
}

SearchAgentContextOutcome ContextClient::SearchAgentContext(const SearchAgentContextRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SearchAgentContextOutcome(result.GetResultWithOwnership())
                            : SearchAgentContextOutcome(std::move(result.GetError()));
}

StartOntologyInductionOutcome ContextClient::StartOntologyInduction(const StartOntologyInductionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartOntologyInductionOutcome(result.GetResultWithOwnership())
                            : StartOntologyInductionOutcome(std::move(result.GetError()));
}

StartTaskOutcome ContextClient::StartTask(const StartTaskRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartTaskOutcome(result.GetResultWithOwnership()) : StartTaskOutcome(std::move(result.GetError()));
}

TagResourceOutcome ContextClient::TagResource(const TagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

TraverseAgentContextOutcome ContextClient::TraverseAgentContext(const TraverseAgentContextRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TraverseAgentContextOutcome(result.GetResultWithOwnership())
                            : TraverseAgentContextOutcome(std::move(result.GetError()));
}

UntagResourceOutcome ContextClient::UntagResource(const UntagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateAgentContextOutcome ContextClient::UpdateAgentContext(const UpdateAgentContextRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateAgentContextOutcome(result.GetResultWithOwnership())
                            : UpdateAgentContextOutcome(std::move(result.GetError()));
}

UpdateChangeSetOutcome ContextClient::UpdateChangeSet(const UpdateChangeSetRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateChangeSetOutcome(result.GetResultWithOwnership())
                            : UpdateChangeSetOutcome(std::move(result.GetError()));
}

UpdateConnectionOutcome ContextClient::UpdateConnection(const UpdateConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateConnectionOutcome(result.GetResultWithOwnership())
                            : UpdateConnectionOutcome(std::move(result.GetError()));
}

UpdateCurationPolicyOutcome ContextClient::UpdateCurationPolicy(const UpdateCurationPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateCurationPolicyOutcome(result.GetResultWithOwnership())
                            : UpdateCurationPolicyOutcome(std::move(result.GetError()));
}
