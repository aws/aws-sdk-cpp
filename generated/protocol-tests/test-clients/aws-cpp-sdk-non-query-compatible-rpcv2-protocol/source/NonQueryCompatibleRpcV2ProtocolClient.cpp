/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/auth/AWSCredentialsProviderChain.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/client/RetryStrategy.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/utils/DNS.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/logging/ErrorMacros.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/threading/Executor.h>
#include <aws/non-query-compatible-rpcv2-protocol/NonQueryCompatibleRpcV2ProtocolClient.h>
#include <aws/non-query-compatible-rpcv2-protocol/NonQueryCompatibleRpcV2ProtocolEndpointProvider.h>
#include <aws/non-query-compatible-rpcv2-protocol/NonQueryCompatibleRpcV2ProtocolErrorMarshaller.h>
#include <aws/non-query-compatible-rpcv2-protocol/model/NonQueryCompatibleOperationRequest.h>
#include <smithy/identity/resolver/built-in/AwsCredentialsProviderIdentityResolver.h>
#include <smithy/identity/resolver/built-in/DefaultAwsCredentialIdentityResolver.h>
#include <smithy/identity/resolver/built-in/SimpleAwsCredentialIdentityResolver.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::NonQueryCompatibleRpcV2Protocol;
using namespace Aws::NonQueryCompatibleRpcV2Protocol::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace NonQueryCompatibleRpcV2Protocol {
const char ALLOCATION_TAG[] = "NonQueryCompatibleRpcV2ProtocolClient";
const char SERVICE_NAME[] = "nonquerycompatiblerpcv2protocol";
}  // namespace NonQueryCompatibleRpcV2Protocol
}  // namespace Aws
const char* NonQueryCompatibleRpcV2ProtocolClient::GetServiceName() { return SERVICE_NAME; }
const char* NonQueryCompatibleRpcV2ProtocolClient::GetAllocationTag() { return ALLOCATION_TAG; }

NonQueryCompatibleRpcV2ProtocolClient::NonQueryCompatibleRpcV2ProtocolClient(
    const NonQueryCompatibleRpcV2Protocol::NonQueryCompatibleRpcV2ProtocolClientConfiguration& clientConfiguration,
    std::shared_ptr<NonQueryCompatibleRpcV2ProtocolEndpointProviderBase> endpointProvider)
    : AwsSmithyClientT(
          clientConfiguration, GetServiceName(), "Non Query Compatible RpcV2 Protocol", Aws::Http::CreateHttpClient(clientConfiguration),
          Aws::MakeShared<NonQueryCompatibleRpcV2ProtocolErrorMarshaller>(ALLOCATION_TAG),
          endpointProvider ? endpointProvider : Aws::MakeShared<NonQueryCompatibleRpcV2ProtocolEndpointProvider>(ALLOCATION_TAG),
          Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(
              ALLOCATION_TAG, Aws::Vector<smithy::AuthSchemeOption>({smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption})),
          {
              {smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption.schemeId,
               smithy::SigV4AuthScheme{GetServiceName(), clientConfiguration.region,
                                       clientConfiguration.ResolveCredentialProviderConfig()}},
          }) {
  SetClientProtocol(Aws::MakeShared<smithy::schema::RpcV2CborProtocol>(ALLOCATION_TAG));
}

NonQueryCompatibleRpcV2ProtocolClient::NonQueryCompatibleRpcV2ProtocolClient(
    const AWSCredentials& credentials, std::shared_ptr<NonQueryCompatibleRpcV2ProtocolEndpointProviderBase> endpointProvider,
    const NonQueryCompatibleRpcV2Protocol::NonQueryCompatibleRpcV2ProtocolClientConfiguration& clientConfiguration)
    : AwsSmithyClientT(
          clientConfiguration, GetServiceName(), "Non Query Compatible RpcV2 Protocol", Aws::Http::CreateHttpClient(clientConfiguration),
          Aws::MakeShared<NonQueryCompatibleRpcV2ProtocolErrorMarshaller>(ALLOCATION_TAG),
          endpointProvider ? endpointProvider : Aws::MakeShared<NonQueryCompatibleRpcV2ProtocolEndpointProvider>(ALLOCATION_TAG),
          Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(
              ALLOCATION_TAG, Aws::Vector<smithy::AuthSchemeOption>({smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption})),
          {
              {smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption.schemeId,
               smithy::SigV4AuthScheme{Aws::MakeShared<smithy::SimpleAwsCredentialIdentityResolver>(ALLOCATION_TAG, credentials),
                                       GetServiceName(), clientConfiguration.region}},
          }) {
  SetClientProtocol(Aws::MakeShared<smithy::schema::RpcV2CborProtocol>(ALLOCATION_TAG));
}

NonQueryCompatibleRpcV2ProtocolClient::NonQueryCompatibleRpcV2ProtocolClient(
    const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
    std::shared_ptr<NonQueryCompatibleRpcV2ProtocolEndpointProviderBase> endpointProvider,
    const NonQueryCompatibleRpcV2Protocol::NonQueryCompatibleRpcV2ProtocolClientConfiguration& clientConfiguration)
    : AwsSmithyClientT(
          clientConfiguration, GetServiceName(), "Non Query Compatible RpcV2 Protocol", Aws::Http::CreateHttpClient(clientConfiguration),
          Aws::MakeShared<NonQueryCompatibleRpcV2ProtocolErrorMarshaller>(ALLOCATION_TAG),
          endpointProvider ? endpointProvider : Aws::MakeShared<NonQueryCompatibleRpcV2ProtocolEndpointProvider>(ALLOCATION_TAG),
          Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(
              ALLOCATION_TAG, Aws::Vector<smithy::AuthSchemeOption>({smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption})),
          {
              {smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption.schemeId,
               smithy::SigV4AuthScheme{Aws::MakeShared<smithy::AwsCredentialsProviderIdentityResolver>(ALLOCATION_TAG, credentialsProvider),
                                       GetServiceName(), clientConfiguration.region}},
          }) {
  SetClientProtocol(Aws::MakeShared<smithy::schema::RpcV2CborProtocol>(ALLOCATION_TAG));
}

/* Legacy constructors due deprecation */
/* End of legacy constructors due deprecation */

NonQueryCompatibleRpcV2ProtocolClient::~NonQueryCompatibleRpcV2ProtocolClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<NonQueryCompatibleRpcV2ProtocolEndpointProviderBase>& NonQueryCompatibleRpcV2ProtocolClient::accessEndpointProvider() {
  return m_endpointProvider;
}

NonQueryCompatibleRpcV2ProtocolClient::InvokeOperationOutcome NonQueryCompatibleRpcV2ProtocolClient::InvokeServiceOperation(
    const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const {
  auto operationName = request.GetServiceRequestName();
  auto serviceName = GetServiceClientName();

  AWS_OPERATION_GUARD_DYNAMIC(operationName);

  AWS_OPERATION_CHECK_PTR_DYNAMIC(m_clientConfiguration.telemetryProvider, operationName, CoreErrors, CoreErrors::NOT_INITIALIZED);

  auto tracer = m_clientConfiguration.telemetryProvider->getTracer(serviceName, {});
  auto meter = m_clientConfiguration.telemetryProvider->getMeter(serviceName, {});
  AWS_OPERATION_CHECK_PTR_DYNAMIC(meter, operationName, CoreErrors, CoreErrors::NOT_INITIALIZED);

  auto span = tracer->CreateSpan(Aws::String(serviceName) + "." + operationName,
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);

  return Aws::Client::AsyncOperationState::MakeCallWithTiming<InvokeOperationOutcome>(
      request, std::move(span),
      [&]() -> InvokeOperationOutcome {
        auto result =
            MakeRequestDeserialize(&request, operationName, httpMethod, [&](Aws::Endpoint::AWSEndpoint& resolvedEndpoint) -> void {
              // rpcv2Cbor sends every request to /service/{ServiceName}/operation/{OperationName}, as the legacy
              // CBOR client does (common/UriRequestPathSegments.vm).
              resolvedEndpoint.AddPathSegments(Aws::String("/service/NonQueryCompatibleRpcV2Protocol/operation/") + operationName);
            });
        return result.IsSuccess() ? InvokeOperationOutcome(result.GetResultWithOwnership())
                                  : InvokeOperationOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});
}
NonQueryCompatibleOperationOutcome NonQueryCompatibleRpcV2ProtocolClient::NonQueryCompatibleOperation(
    const NonQueryCompatibleOperationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  if (!result.IsSuccess()) {
    return NonQueryCompatibleOperationOutcome(std::move(result.GetError()));
  }
  return NonQueryCompatibleOperationOutcome(
      BuildOperationResult<Aws::NoResult>(result.GetResultWithOwnership(), request.GetSchemaSerdeContext()));
}
