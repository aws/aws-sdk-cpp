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
#include <aws/credentialbroker-control/CredentialBrokerControlClient.h>
#include <aws/credentialbroker-control/CredentialBrokerControlEndpointProvider.h>
#include <aws/credentialbroker-control/CredentialBrokerControlErrorMarshaller.h>
#include <aws/credentialbroker-control/model/CreateCredentialProviderPoolRequest.h>
#include <aws/credentialbroker-control/model/CreateCredentialProviderRequest.h>
#include <aws/credentialbroker-control/model/DeleteCredentialProviderPoolRequest.h>
#include <aws/credentialbroker-control/model/DeleteCredentialProviderRequest.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderPoolRequest.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderRequest.h>
#include <aws/credentialbroker-control/model/ListCredentialProviderPoolsRequest.h>
#include <aws/credentialbroker-control/model/ListCredentialProvidersRequest.h>
#include <aws/credentialbroker-control/model/ListTagsForResourceRequest.h>
#include <aws/credentialbroker-control/model/TagResourceRequest.h>
#include <aws/credentialbroker-control/model/UntagResourceRequest.h>
#include <aws/credentialbroker-control/model/UpdateCredentialProviderPoolRequest.h>
#include <aws/credentialbroker-control/model/UpdateCredentialProviderRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::CredentialBrokerControl;
using namespace Aws::CredentialBrokerControl::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace CredentialBrokerControl {
const char SERVICE_NAME[] = "credentialbroker";
const char ALLOCATION_TAG[] = "CredentialBrokerControlClient";
}  // namespace CredentialBrokerControl
}  // namespace Aws
const char* CredentialBrokerControlClient::GetServiceName() { return SERVICE_NAME; }
const char* CredentialBrokerControlClient::GetAllocationTag() { return ALLOCATION_TAG; }

CredentialBrokerControlClient::CredentialBrokerControlClient(
    const CredentialBrokerControl::CredentialBrokerControlClientConfiguration& clientConfiguration,
    std::shared_ptr<CredentialBrokerControlEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CredentialBrokerControlErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<CredentialBrokerControlEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CredentialBrokerControlClient::CredentialBrokerControlClient(
    const AWSCredentials& credentials, std::shared_ptr<CredentialBrokerControlEndpointProviderBase> endpointProvider,
    const CredentialBrokerControl::CredentialBrokerControlClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CredentialBrokerControlErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<CredentialBrokerControlEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CredentialBrokerControlClient::CredentialBrokerControlClient(
    const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
    std::shared_ptr<CredentialBrokerControlEndpointProviderBase> endpointProvider,
    const CredentialBrokerControl::CredentialBrokerControlClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CredentialBrokerControlErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<CredentialBrokerControlEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
CredentialBrokerControlClient::CredentialBrokerControlClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CredentialBrokerControlErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<CredentialBrokerControlEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CredentialBrokerControlClient::CredentialBrokerControlClient(const AWSCredentials& credentials,
                                                             const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CredentialBrokerControlErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<CredentialBrokerControlEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CredentialBrokerControlClient::CredentialBrokerControlClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                                             const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CredentialBrokerControlErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<CredentialBrokerControlEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
CredentialBrokerControlClient::~CredentialBrokerControlClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<CredentialBrokerControlEndpointProviderBase>& CredentialBrokerControlClient::accessEndpointProvider() {
  return m_endpointProvider;
}

void CredentialBrokerControlClient::init(const CredentialBrokerControl::CredentialBrokerControlClientConfiguration& config) {
  AWSClient::SetServiceClientName("CredentialBroker Control");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "credentialbroker");
}

void CredentialBrokerControlClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
CredentialBrokerControlClient::InvokeOperationOutcome CredentialBrokerControlClient::InvokeServiceOperation(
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

CreateCredentialProviderOutcome CredentialBrokerControlClient::CreateCredentialProvider(
    const CreateCredentialProviderRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/CreateCredentialProvider");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCredentialProviderOutcome(result.GetResultWithOwnership())
                            : CreateCredentialProviderOutcome(std::move(result.GetError()));
}

CreateCredentialProviderPoolOutcome CredentialBrokerControlClient::CreateCredentialProviderPool(
    const CreateCredentialProviderPoolRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/CreateCredentialProviderPool");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCredentialProviderPoolOutcome(result.GetResultWithOwnership())
                            : CreateCredentialProviderPoolOutcome(std::move(result.GetError()));
}

DeleteCredentialProviderOutcome CredentialBrokerControlClient::DeleteCredentialProvider(
    const DeleteCredentialProviderRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/DeleteCredentialProvider");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteCredentialProviderOutcome(result.GetResultWithOwnership())
                            : DeleteCredentialProviderOutcome(std::move(result.GetError()));
}

DeleteCredentialProviderPoolOutcome CredentialBrokerControlClient::DeleteCredentialProviderPool(
    const DeleteCredentialProviderPoolRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/DeleteCredentialProviderPool");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteCredentialProviderPoolOutcome(result.GetResultWithOwnership())
                            : DeleteCredentialProviderPoolOutcome(std::move(result.GetError()));
}

GetCredentialProviderOutcome CredentialBrokerControlClient::GetCredentialProvider(const GetCredentialProviderRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/GetCredentialProvider");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCredentialProviderOutcome(result.GetResultWithOwnership())
                            : GetCredentialProviderOutcome(std::move(result.GetError()));
}

GetCredentialProviderPoolOutcome CredentialBrokerControlClient::GetCredentialProviderPool(
    const GetCredentialProviderPoolRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/GetCredentialProviderPool");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCredentialProviderPoolOutcome(result.GetResultWithOwnership())
                            : GetCredentialProviderPoolOutcome(std::move(result.GetError()));
}

ListCredentialProviderPoolsOutcome CredentialBrokerControlClient::ListCredentialProviderPools(
    const ListCredentialProviderPoolsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/ListCredentialProviderPools");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCredentialProviderPoolsOutcome(result.GetResultWithOwnership())
                            : ListCredentialProviderPoolsOutcome(std::move(result.GetError()));
}

ListCredentialProvidersOutcome CredentialBrokerControlClient::ListCredentialProviders(const ListCredentialProvidersRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/ListCredentialProviders");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCredentialProvidersOutcome(result.GetResultWithOwnership())
                            : ListCredentialProvidersOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome CredentialBrokerControlClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/ListTagsForResource");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

TagResourceOutcome CredentialBrokerControlClient::TagResource(const TagResourceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/TagResource");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome CredentialBrokerControlClient::UntagResource(const UntagResourceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/UntagResource");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateCredentialProviderOutcome CredentialBrokerControlClient::UpdateCredentialProvider(
    const UpdateCredentialProviderRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/UpdateCredentialProvider");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateCredentialProviderOutcome(result.GetResultWithOwnership())
                            : UpdateCredentialProviderOutcome(std::move(result.GetError()));
}

UpdateCredentialProviderPoolOutcome CredentialBrokerControlClient::UpdateCredentialProviderPool(
    const UpdateCredentialProviderPoolRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/UpdateCredentialProviderPool");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateCredentialProviderPoolOutcome(result.GetResultWithOwnership())
                            : UpdateCredentialProviderPoolOutcome(std::move(result.GetError()));
}
