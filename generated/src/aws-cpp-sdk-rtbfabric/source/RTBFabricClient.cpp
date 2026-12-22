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
#include <aws/rtbfabric/RTBFabricClient.h>
#include <aws/rtbfabric/RTBFabricEndpointProvider.h>
#include <aws/rtbfabric/RTBFabricErrorMarshaller.h>
#include <aws/rtbfabric/model/AcceptLinkRequest.h>
#include <aws/rtbfabric/model/AssociateCertificateRequest.h>
#include <aws/rtbfabric/model/CreateInboundExternalLinkRequest.h>
#include <aws/rtbfabric/model/CreateLinkRequest.h>
#include <aws/rtbfabric/model/CreateLinkRoutingRuleRequest.h>
#include <aws/rtbfabric/model/CreateOutboundExternalLinkRequest.h>
#include <aws/rtbfabric/model/CreateRequesterGatewayRequest.h>
#include <aws/rtbfabric/model/CreateResponderGatewayRequest.h>
#include <aws/rtbfabric/model/DeleteInboundExternalLinkRequest.h>
#include <aws/rtbfabric/model/DeleteLinkRequest.h>
#include <aws/rtbfabric/model/DeleteLinkRoutingRuleRequest.h>
#include <aws/rtbfabric/model/DeleteOutboundExternalLinkRequest.h>
#include <aws/rtbfabric/model/DeleteRequesterGatewayRequest.h>
#include <aws/rtbfabric/model/DeleteResponderGatewayRequest.h>
#include <aws/rtbfabric/model/DisassociateCertificateRequest.h>
#include <aws/rtbfabric/model/GetAvailableModuleRequest.h>
#include <aws/rtbfabric/model/GetAvailableModuleVersionRequest.h>
#include <aws/rtbfabric/model/GetCertificateAssociationRequest.h>
#include <aws/rtbfabric/model/GetInboundExternalLinkRequest.h>
#include <aws/rtbfabric/model/GetLinkRequest.h>
#include <aws/rtbfabric/model/GetLinkRoutingRuleRequest.h>
#include <aws/rtbfabric/model/GetOutboundExternalLinkRequest.h>
#include <aws/rtbfabric/model/GetRequesterGatewayRequest.h>
#include <aws/rtbfabric/model/GetResponderGatewayRequest.h>
#include <aws/rtbfabric/model/GetUpdateRequest.h>
#include <aws/rtbfabric/model/ListAvailableModuleVersionsRequest.h>
#include <aws/rtbfabric/model/ListAvailableModulesRequest.h>
#include <aws/rtbfabric/model/ListCertificateAssociationsRequest.h>
#include <aws/rtbfabric/model/ListLinkRoutingRulesRequest.h>
#include <aws/rtbfabric/model/ListLinksRequest.h>
#include <aws/rtbfabric/model/ListRequesterGatewaysRequest.h>
#include <aws/rtbfabric/model/ListResponderGatewaysRequest.h>
#include <aws/rtbfabric/model/ListTagsForResourceRequest.h>
#include <aws/rtbfabric/model/ListUpdatesRequest.h>
#include <aws/rtbfabric/model/PutLinkFlowsRequest.h>
#include <aws/rtbfabric/model/RejectLinkRequest.h>
#include <aws/rtbfabric/model/TagResourceRequest.h>
#include <aws/rtbfabric/model/UntagResourceRequest.h>
#include <aws/rtbfabric/model/UpdateLinkModuleFlowRequest.h>
#include <aws/rtbfabric/model/UpdateLinkRequest.h>
#include <aws/rtbfabric/model/UpdateLinkRoutingRuleRequest.h>
#include <aws/rtbfabric/model/UpdateRequesterGatewayRequest.h>
#include <aws/rtbfabric/model/UpdateResponderGatewayRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::RTBFabric;
using namespace Aws::RTBFabric::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace RTBFabric {
const char SERVICE_NAME[] = "rtbfabric";
const char ALLOCATION_TAG[] = "RTBFabricClient";
}  // namespace RTBFabric
}  // namespace Aws
const char* RTBFabricClient::GetServiceName() { return SERVICE_NAME; }
const char* RTBFabricClient::GetAllocationTag() { return ALLOCATION_TAG; }

RTBFabricClient::RTBFabricClient(const RTBFabric::RTBFabricClientConfiguration& clientConfiguration,
                                 std::shared_ptr<RTBFabricEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<RTBFabricErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<RTBFabricEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

RTBFabricClient::RTBFabricClient(const AWSCredentials& credentials, std::shared_ptr<RTBFabricEndpointProviderBase> endpointProvider,
                                 const RTBFabric::RTBFabricClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<RTBFabricErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<RTBFabricEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

RTBFabricClient::RTBFabricClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                 std::shared_ptr<RTBFabricEndpointProviderBase> endpointProvider,
                                 const RTBFabric::RTBFabricClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<RTBFabricErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<RTBFabricEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
RTBFabricClient::RTBFabricClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<RTBFabricErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<RTBFabricEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

RTBFabricClient::RTBFabricClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<RTBFabricErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<RTBFabricEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

RTBFabricClient::RTBFabricClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                 const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<RTBFabricErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<RTBFabricEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
RTBFabricClient::~RTBFabricClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<RTBFabricEndpointProviderBase>& RTBFabricClient::accessEndpointProvider() { return m_endpointProvider; }

void RTBFabricClient::init(const RTBFabric::RTBFabricClientConfiguration& config) {
  AWSClient::SetServiceClientName("RTBFabric");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "rtbfabric");
}

void RTBFabricClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
RTBFabricClient::InvokeOperationOutcome RTBFabricClient::InvokeServiceOperation(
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

AcceptLinkOutcome RTBFabricClient::AcceptLink(const AcceptLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AcceptLink", "Required field: GatewayId, is not set");
    return AcceptLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("AcceptLink", "Required field: GatewayId, must not be empty");
    return AcceptLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AcceptLink", "Required field: LinkId, is not set");
    return AcceptLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("AcceptLink", "Required field: LinkId, must not be empty");
    return AcceptLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/accept");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AcceptLinkOutcome(result.GetResultWithOwnership()) : AcceptLinkOutcome(std::move(result.GetError()));
}

AssociateCertificateOutcome RTBFabricClient::AssociateCertificate(const AssociateCertificateRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociateCertificate", "Required field: GatewayId, is not set");
    return AssociateCertificateOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("AssociateCertificate", "Required field: GatewayId, must not be empty");
    return AssociateCertificateOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/certificate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateCertificateOutcome(result.GetResultWithOwnership())
                            : AssociateCertificateOutcome(std::move(result.GetError()));
}

CreateInboundExternalLinkOutcome RTBFabricClient::CreateInboundExternalLink(const CreateInboundExternalLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateInboundExternalLink", "Required field: GatewayId, is not set");
    return CreateInboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateInboundExternalLink", "Required field: GatewayId, must not be empty");
    return CreateInboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/inbound-external-link");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateInboundExternalLinkOutcome(result.GetResultWithOwnership())
                            : CreateInboundExternalLinkOutcome(std::move(result.GetError()));
}

CreateLinkOutcome RTBFabricClient::CreateLink(const CreateLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateLink", "Required field: GatewayId, is not set");
    return CreateLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateLink", "Required field: GatewayId, must not be empty");
    return CreateLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/create-link");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateLinkOutcome(result.GetResultWithOwnership()) : CreateLinkOutcome(std::move(result.GetError()));
}

CreateLinkRoutingRuleOutcome RTBFabricClient::CreateLinkRoutingRule(const CreateLinkRoutingRuleRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateLinkRoutingRule", "Required field: GatewayId, is not set");
    return CreateLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateLinkRoutingRule", "Required field: GatewayId, must not be empty");
    return CreateLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateLinkRoutingRule", "Required field: LinkId, is not set");
    return CreateLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateLinkRoutingRule", "Required field: LinkId, must not be empty");
    return CreateLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/routing-rule");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateLinkRoutingRuleOutcome(result.GetResultWithOwnership())
                            : CreateLinkRoutingRuleOutcome(std::move(result.GetError()));
}

CreateOutboundExternalLinkOutcome RTBFabricClient::CreateOutboundExternalLink(const CreateOutboundExternalLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateOutboundExternalLink", "Required field: GatewayId, is not set");
    return CreateOutboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                    "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateOutboundExternalLink", "Required field: GatewayId, must not be empty");
    return CreateOutboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/requester-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/outbound-external-link");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateOutboundExternalLinkOutcome(result.GetResultWithOwnership())
                            : CreateOutboundExternalLinkOutcome(std::move(result.GetError()));
}

CreateRequesterGatewayOutcome RTBFabricClient::CreateRequesterGateway(const CreateRequesterGatewayRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/requester-gateway");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateRequesterGatewayOutcome(result.GetResultWithOwnership())
                            : CreateRequesterGatewayOutcome(std::move(result.GetError()));
}

CreateResponderGatewayOutcome RTBFabricClient::CreateResponderGateway(const CreateResponderGatewayRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateResponderGatewayOutcome(result.GetResultWithOwnership())
                            : CreateResponderGatewayOutcome(std::move(result.GetError()));
}

DeleteInboundExternalLinkOutcome RTBFabricClient::DeleteInboundExternalLink(const DeleteInboundExternalLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteInboundExternalLink", "Required field: GatewayId, is not set");
    return DeleteInboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteInboundExternalLink", "Required field: GatewayId, must not be empty");
    return DeleteInboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteInboundExternalLink", "Required field: LinkId, is not set");
    return DeleteInboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteInboundExternalLink", "Required field: LinkId, must not be empty");
    return DeleteInboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/inbound-external-link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteInboundExternalLinkOutcome(result.GetResultWithOwnership())
                            : DeleteInboundExternalLinkOutcome(std::move(result.GetError()));
}

DeleteLinkOutcome RTBFabricClient::DeleteLink(const DeleteLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteLink", "Required field: GatewayId, is not set");
    return DeleteLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteLink", "Required field: GatewayId, must not be empty");
    return DeleteLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteLink", "Required field: LinkId, is not set");
    return DeleteLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteLink", "Required field: LinkId, must not be empty");
    return DeleteLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteLinkOutcome(result.GetResultWithOwnership()) : DeleteLinkOutcome(std::move(result.GetError()));
}

DeleteLinkRoutingRuleOutcome RTBFabricClient::DeleteLinkRoutingRule(const DeleteLinkRoutingRuleRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteLinkRoutingRule", "Required field: GatewayId, is not set");
    return DeleteLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteLinkRoutingRule", "Required field: GatewayId, must not be empty");
    return DeleteLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteLinkRoutingRule", "Required field: LinkId, is not set");
    return DeleteLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteLinkRoutingRule", "Required field: LinkId, must not be empty");
    return DeleteLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LinkId] must not be empty", false));
  }
  if (!request.RuleIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteLinkRoutingRule", "Required field: RuleId, is not set");
    return DeleteLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [RuleId]", false));
  }
  if (request.GetRuleId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteLinkRoutingRule", "Required field: RuleId, must not be empty");
    return DeleteLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [RuleId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/routing-rule/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRuleId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteLinkRoutingRuleOutcome(result.GetResultWithOwnership())
                            : DeleteLinkRoutingRuleOutcome(std::move(result.GetError()));
}

DeleteOutboundExternalLinkOutcome RTBFabricClient::DeleteOutboundExternalLink(const DeleteOutboundExternalLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteOutboundExternalLink", "Required field: GatewayId, is not set");
    return DeleteOutboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                    "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteOutboundExternalLink", "Required field: GatewayId, must not be empty");
    return DeleteOutboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteOutboundExternalLink", "Required field: LinkId, is not set");
    return DeleteOutboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                    "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteOutboundExternalLink", "Required field: LinkId, must not be empty");
    return DeleteOutboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/requester-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/outbound-external-link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteOutboundExternalLinkOutcome(result.GetResultWithOwnership())
                            : DeleteOutboundExternalLinkOutcome(std::move(result.GetError()));
}

DeleteRequesterGatewayOutcome RTBFabricClient::DeleteRequesterGateway(const DeleteRequesterGatewayRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteRequesterGateway", "Required field: GatewayId, is not set");
    return DeleteRequesterGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteRequesterGateway", "Required field: GatewayId, must not be empty");
    return DeleteRequesterGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/requester-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteRequesterGatewayOutcome(result.GetResultWithOwnership())
                            : DeleteRequesterGatewayOutcome(std::move(result.GetError()));
}

DeleteResponderGatewayOutcome RTBFabricClient::DeleteResponderGateway(const DeleteResponderGatewayRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteResponderGateway", "Required field: GatewayId, is not set");
    return DeleteResponderGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteResponderGateway", "Required field: GatewayId, must not be empty");
    return DeleteResponderGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteResponderGatewayOutcome(result.GetResultWithOwnership())
                            : DeleteResponderGatewayOutcome(std::move(result.GetError()));
}

DisassociateCertificateOutcome RTBFabricClient::DisassociateCertificate(const DisassociateCertificateRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateCertificate", "Required field: GatewayId, is not set");
    return DisassociateCertificateOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateCertificate", "Required field: GatewayId, must not be empty");
    return DisassociateCertificateOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.AcmCertificateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateCertificate", "Required field: AcmCertificateArn, is not set");
    return DisassociateCertificateOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [AcmCertificateArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/certificate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DisassociateCertificateOutcome(result.GetResultWithOwnership())
                            : DisassociateCertificateOutcome(std::move(result.GetError()));
}

GetAvailableModuleOutcome RTBFabricClient::GetAvailableModule(const GetAvailableModuleRequest& request) const {
  if (!request.ModuleIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAvailableModule", "Required field: ModuleId, is not set");
    return GetAvailableModuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [ModuleId]", false));
  }
  if (request.GetModuleId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAvailableModule", "Required field: ModuleId, must not be empty");
    return GetAvailableModuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ModuleId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/available-modules/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetModuleId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAvailableModuleOutcome(result.GetResultWithOwnership())
                            : GetAvailableModuleOutcome(std::move(result.GetError()));
}

GetAvailableModuleVersionOutcome RTBFabricClient::GetAvailableModuleVersion(const GetAvailableModuleVersionRequest& request) const {
  if (!request.ModuleIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAvailableModuleVersion", "Required field: ModuleId, is not set");
    return GetAvailableModuleVersionOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [ModuleId]", false));
  }
  if (request.GetModuleId().empty()) {
    AWS_LOGSTREAM_ERROR("GetAvailableModuleVersion", "Required field: ModuleId, must not be empty");
    return GetAvailableModuleVersionOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ModuleId] must not be empty", false));
  }
  if (!request.VersionHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAvailableModuleVersion", "Required field: Version, is not set");
    return GetAvailableModuleVersionOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [Version]", false));
  }
  if (request.GetVersion().empty()) {
    AWS_LOGSTREAM_ERROR("GetAvailableModuleVersion", "Required field: Version, must not be empty");
    return GetAvailableModuleVersionOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Version] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/available-modules/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetModuleId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/versions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVersion());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAvailableModuleVersionOutcome(result.GetResultWithOwnership())
                            : GetAvailableModuleVersionOutcome(std::move(result.GetError()));
}

GetCertificateAssociationOutcome RTBFabricClient::GetCertificateAssociation(const GetCertificateAssociationRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCertificateAssociation", "Required field: GatewayId, is not set");
    return GetCertificateAssociationOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCertificateAssociation", "Required field: GatewayId, must not be empty");
    return GetCertificateAssociationOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.AcmCertificateArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCertificateAssociation", "Required field: AcmCertificateArn, is not set");
    return GetCertificateAssociationOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                   "Missing required field [AcmCertificateArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/certificate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCertificateAssociationOutcome(result.GetResultWithOwnership())
                            : GetCertificateAssociationOutcome(std::move(result.GetError()));
}

GetInboundExternalLinkOutcome RTBFabricClient::GetInboundExternalLink(const GetInboundExternalLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetInboundExternalLink", "Required field: GatewayId, is not set");
    return GetInboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("GetInboundExternalLink", "Required field: GatewayId, must not be empty");
    return GetInboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetInboundExternalLink", "Required field: LinkId, is not set");
    return GetInboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("GetInboundExternalLink", "Required field: LinkId, must not be empty");
    return GetInboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/inbound-external-link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetInboundExternalLinkOutcome(result.GetResultWithOwnership())
                            : GetInboundExternalLinkOutcome(std::move(result.GetError()));
}

GetLinkOutcome RTBFabricClient::GetLink(const GetLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetLink", "Required field: GatewayId, is not set");
    return GetLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                 "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("GetLink", "Required field: GatewayId, must not be empty");
    return GetLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                 "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetLink", "Required field: LinkId, is not set");
    return GetLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                 "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("GetLink", "Required field: LinkId, must not be empty");
    return GetLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                 "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetLinkOutcome(result.GetResultWithOwnership()) : GetLinkOutcome(std::move(result.GetError()));
}

GetLinkRoutingRuleOutcome RTBFabricClient::GetLinkRoutingRule(const GetLinkRoutingRuleRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetLinkRoutingRule", "Required field: GatewayId, is not set");
    return GetLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("GetLinkRoutingRule", "Required field: GatewayId, must not be empty");
    return GetLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetLinkRoutingRule", "Required field: LinkId, is not set");
    return GetLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("GetLinkRoutingRule", "Required field: LinkId, must not be empty");
    return GetLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LinkId] must not be empty", false));
  }
  if (!request.RuleIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetLinkRoutingRule", "Required field: RuleId, is not set");
    return GetLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [RuleId]", false));
  }
  if (request.GetRuleId().empty()) {
    AWS_LOGSTREAM_ERROR("GetLinkRoutingRule", "Required field: RuleId, must not be empty");
    return GetLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [RuleId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/routing-rule/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRuleId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetLinkRoutingRuleOutcome(result.GetResultWithOwnership())
                            : GetLinkRoutingRuleOutcome(std::move(result.GetError()));
}

GetOutboundExternalLinkOutcome RTBFabricClient::GetOutboundExternalLink(const GetOutboundExternalLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetOutboundExternalLink", "Required field: GatewayId, is not set");
    return GetOutboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("GetOutboundExternalLink", "Required field: GatewayId, must not be empty");
    return GetOutboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetOutboundExternalLink", "Required field: LinkId, is not set");
    return GetOutboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("GetOutboundExternalLink", "Required field: LinkId, must not be empty");
    return GetOutboundExternalLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/requester-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/outbound-external-link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetOutboundExternalLinkOutcome(result.GetResultWithOwnership())
                            : GetOutboundExternalLinkOutcome(std::move(result.GetError()));
}

GetRequesterGatewayOutcome RTBFabricClient::GetRequesterGateway(const GetRequesterGatewayRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetRequesterGateway", "Required field: GatewayId, is not set");
    return GetRequesterGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("GetRequesterGateway", "Required field: GatewayId, must not be empty");
    return GetRequesterGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/requester-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetRequesterGatewayOutcome(result.GetResultWithOwnership())
                            : GetRequesterGatewayOutcome(std::move(result.GetError()));
}

GetResponderGatewayOutcome RTBFabricClient::GetResponderGateway(const GetResponderGatewayRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetResponderGateway", "Required field: GatewayId, is not set");
    return GetResponderGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("GetResponderGateway", "Required field: GatewayId, must not be empty");
    return GetResponderGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetResponderGatewayOutcome(result.GetResultWithOwnership())
                            : GetResponderGatewayOutcome(std::move(result.GetError()));
}

GetUpdateOutcome RTBFabricClient::GetUpdate(const GetUpdateRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetUpdate", "Required field: GatewayId, is not set");
    return GetUpdateOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("GetUpdate", "Required field: GatewayId, must not be empty");
    return GetUpdateOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [GatewayId] must not be empty", false));
  }
  if (!request.UpdateIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetUpdate", "Required field: UpdateId, is not set");
    return GetUpdateOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [UpdateId]", false));
  }
  if (request.GetUpdateId().empty()) {
    AWS_LOGSTREAM_ERROR("GetUpdate", "Required field: UpdateId, must not be empty");
    return GetUpdateOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [UpdateId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/updates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetUpdateId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetUpdateOutcome(result.GetResultWithOwnership()) : GetUpdateOutcome(std::move(result.GetError()));
}

ListAvailableModuleVersionsOutcome RTBFabricClient::ListAvailableModuleVersions(const ListAvailableModuleVersionsRequest& request) const {
  if (!request.ModuleIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAvailableModuleVersions", "Required field: ModuleId, is not set");
    return ListAvailableModuleVersionsOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ModuleId]", false));
  }
  if (request.GetModuleId().empty()) {
    AWS_LOGSTREAM_ERROR("ListAvailableModuleVersions", "Required field: ModuleId, must not be empty");
    return ListAvailableModuleVersionsOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ModuleId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/available-modules/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetModuleId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/versions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAvailableModuleVersionsOutcome(result.GetResultWithOwnership())
                            : ListAvailableModuleVersionsOutcome(std::move(result.GetError()));
}

ListAvailableModulesOutcome RTBFabricClient::ListAvailableModules(const ListAvailableModulesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/available-modules");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAvailableModulesOutcome(result.GetResultWithOwnership())
                            : ListAvailableModulesOutcome(std::move(result.GetError()));
}

ListCertificateAssociationsOutcome RTBFabricClient::ListCertificateAssociations(const ListCertificateAssociationsRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListCertificateAssociations", "Required field: GatewayId, is not set");
    return ListCertificateAssociationsOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("ListCertificateAssociations", "Required field: GatewayId, must not be empty");
    return ListCertificateAssociationsOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/certificates");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListCertificateAssociationsOutcome(result.GetResultWithOwnership())
                            : ListCertificateAssociationsOutcome(std::move(result.GetError()));
}

ListLinkRoutingRulesOutcome RTBFabricClient::ListLinkRoutingRules(const ListLinkRoutingRulesRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListLinkRoutingRules", "Required field: GatewayId, is not set");
    return ListLinkRoutingRulesOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("ListLinkRoutingRules", "Required field: GatewayId, must not be empty");
    return ListLinkRoutingRulesOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListLinkRoutingRules", "Required field: LinkId, is not set");
    return ListLinkRoutingRulesOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("ListLinkRoutingRules", "Required field: LinkId, must not be empty");
    return ListLinkRoutingRulesOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/routing-rules");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListLinkRoutingRulesOutcome(result.GetResultWithOwnership())
                            : ListLinkRoutingRulesOutcome(std::move(result.GetError()));
}

ListLinksOutcome RTBFabricClient::ListLinks(const ListLinksRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListLinks", "Required field: GatewayId, is not set");
    return ListLinksOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("ListLinks", "Required field: GatewayId, must not be empty");
    return ListLinksOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/links/");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListLinksOutcome(result.GetResultWithOwnership()) : ListLinksOutcome(std::move(result.GetError()));
}

ListRequesterGatewaysOutcome RTBFabricClient::ListRequesterGateways(const ListRequesterGatewaysRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/requester-gateways");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListRequesterGatewaysOutcome(result.GetResultWithOwnership())
                            : ListRequesterGatewaysOutcome(std::move(result.GetError()));
}

ListResponderGatewaysOutcome RTBFabricClient::ListResponderGateways(const ListResponderGatewaysRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateways");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListResponderGatewaysOutcome(result.GetResultWithOwnership())
                            : ListResponderGatewaysOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome RTBFabricClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, must not be empty");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ResourceArn] must not be empty", false));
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

ListUpdatesOutcome RTBFabricClient::ListUpdates(const ListUpdatesRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListUpdates", "Required field: GatewayId, is not set");
    return ListUpdatesOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("ListUpdates", "Required field: GatewayId, must not be empty");
    return ListUpdatesOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/updates");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListUpdatesOutcome(result.GetResultWithOwnership()) : ListUpdatesOutcome(std::move(result.GetError()));
}

PutLinkFlowsOutcome RTBFabricClient::PutLinkFlows(const PutLinkFlowsRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutLinkFlows", "Required field: GatewayId, is not set");
    return PutLinkFlowsOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("PutLinkFlows", "Required field: GatewayId, must not be empty");
    return PutLinkFlowsOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutLinkFlows", "Required field: LinkId, is not set");
    return PutLinkFlowsOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("PutLinkFlows", "Required field: LinkId, must not be empty");
    return PutLinkFlowsOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/flows");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutLinkFlowsOutcome(result.GetResultWithOwnership()) : PutLinkFlowsOutcome(std::move(result.GetError()));
}

RejectLinkOutcome RTBFabricClient::RejectLink(const RejectLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RejectLink", "Required field: GatewayId, is not set");
    return RejectLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("RejectLink", "Required field: GatewayId, must not be empty");
    return RejectLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RejectLink", "Required field: LinkId, is not set");
    return RejectLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("RejectLink", "Required field: LinkId, must not be empty");
    return RejectLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/reject");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RejectLinkOutcome(result.GetResultWithOwnership()) : RejectLinkOutcome(std::move(result.GetError()));
}

TagResourceOutcome RTBFabricClient::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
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

UntagResourceOutcome RTBFabricClient::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, must not be empty");
    return UntagResourceOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [ResourceArn] must not be empty", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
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

UpdateLinkOutcome RTBFabricClient::UpdateLink(const UpdateLinkRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateLink", "Required field: GatewayId, is not set");
    return UpdateLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateLink", "Required field: GatewayId, must not be empty");
    return UpdateLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateLink", "Required field: LinkId, is not set");
    return UpdateLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateLink", "Required field: LinkId, must not be empty");
    return UpdateLinkOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateLinkOutcome(result.GetResultWithOwnership()) : UpdateLinkOutcome(std::move(result.GetError()));
}

UpdateLinkModuleFlowOutcome RTBFabricClient::UpdateLinkModuleFlow(const UpdateLinkModuleFlowRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateLinkModuleFlow", "Required field: GatewayId, is not set");
    return UpdateLinkModuleFlowOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateLinkModuleFlow", "Required field: GatewayId, must not be empty");
    return UpdateLinkModuleFlowOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateLinkModuleFlow", "Required field: LinkId, is not set");
    return UpdateLinkModuleFlowOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateLinkModuleFlow", "Required field: LinkId, must not be empty");
    return UpdateLinkModuleFlowOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LinkId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/module-flow");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateLinkModuleFlowOutcome(result.GetResultWithOwnership())
                            : UpdateLinkModuleFlowOutcome(std::move(result.GetError()));
}

UpdateLinkRoutingRuleOutcome RTBFabricClient::UpdateLinkRoutingRule(const UpdateLinkRoutingRuleRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateLinkRoutingRule", "Required field: GatewayId, is not set");
    return UpdateLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateLinkRoutingRule", "Required field: GatewayId, must not be empty");
    return UpdateLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.LinkIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateLinkRoutingRule", "Required field: LinkId, is not set");
    return UpdateLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [LinkId]", false));
  }
  if (request.GetLinkId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateLinkRoutingRule", "Required field: LinkId, must not be empty");
    return UpdateLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [LinkId] must not be empty", false));
  }
  if (!request.RuleIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateLinkRoutingRule", "Required field: RuleId, is not set");
    return UpdateLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [RuleId]", false));
  }
  if (request.GetRuleId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateLinkRoutingRule", "Required field: RuleId, must not be empty");
    return UpdateLinkRoutingRuleOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [RuleId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/link/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetLinkId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/routing-rule/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetRuleId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateLinkRoutingRuleOutcome(result.GetResultWithOwnership())
                            : UpdateLinkRoutingRuleOutcome(std::move(result.GetError()));
}

UpdateRequesterGatewayOutcome RTBFabricClient::UpdateRequesterGateway(const UpdateRequesterGatewayRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateRequesterGateway", "Required field: GatewayId, is not set");
    return UpdateRequesterGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateRequesterGateway", "Required field: GatewayId, must not be empty");
    return UpdateRequesterGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/requester-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/update");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateRequesterGatewayOutcome(result.GetResultWithOwnership())
                            : UpdateRequesterGatewayOutcome(std::move(result.GetError()));
}

UpdateResponderGatewayOutcome RTBFabricClient::UpdateResponderGateway(const UpdateResponderGatewayRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateResponderGateway", "Required field: GatewayId, is not set");
    return UpdateResponderGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(RTBFabricErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateResponderGateway", "Required field: GatewayId, must not be empty");
    return UpdateResponderGatewayOutcome(Aws::Client::AWSError<RTBFabricErrors>(
        RTBFabricErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/responder-gateway/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/update");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateResponderGatewayOutcome(result.GetResultWithOwnership())
                            : UpdateResponderGatewayOutcome(std::move(result.GetError()));
}
