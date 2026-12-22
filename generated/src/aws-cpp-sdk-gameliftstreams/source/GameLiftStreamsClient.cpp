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
#include <aws/gameliftstreams/GameLiftStreamsClient.h>
#include <aws/gameliftstreams/GameLiftStreamsEndpointProvider.h>
#include <aws/gameliftstreams/GameLiftStreamsErrorMarshaller.h>
#include <aws/gameliftstreams/model/AddStreamGroupLocationsRequest.h>
#include <aws/gameliftstreams/model/AssociateApplicationsRequest.h>
#include <aws/gameliftstreams/model/CreateApplicationRequest.h>
#include <aws/gameliftstreams/model/CreateStreamGroupRequest.h>
#include <aws/gameliftstreams/model/CreateStreamSessionAdminShellRequest.h>
#include <aws/gameliftstreams/model/CreateStreamSessionConnectionRequest.h>
#include <aws/gameliftstreams/model/CreateStreamUrlRequest.h>
#include <aws/gameliftstreams/model/DeleteApplicationRequest.h>
#include <aws/gameliftstreams/model/DeleteStreamGroupRequest.h>
#include <aws/gameliftstreams/model/DisassociateApplicationsRequest.h>
#include <aws/gameliftstreams/model/ExportStreamSessionFilesRequest.h>
#include <aws/gameliftstreams/model/GetApplicationRequest.h>
#include <aws/gameliftstreams/model/GetStreamGroupRequest.h>
#include <aws/gameliftstreams/model/GetStreamSessionRequest.h>
#include <aws/gameliftstreams/model/GetStreamUrlRequest.h>
#include <aws/gameliftstreams/model/ListApplicationShaderCachesRequest.h>
#include <aws/gameliftstreams/model/ListApplicationsRequest.h>
#include <aws/gameliftstreams/model/ListStreamGroupsRequest.h>
#include <aws/gameliftstreams/model/ListStreamSessionsByAccountRequest.h>
#include <aws/gameliftstreams/model/ListStreamSessionsRequest.h>
#include <aws/gameliftstreams/model/ListStreamUrlsRequest.h>
#include <aws/gameliftstreams/model/ListTagsForResourceRequest.h>
#include <aws/gameliftstreams/model/RemoveStreamGroupLocationsRequest.h>
#include <aws/gameliftstreams/model/RevokeStreamUrlRequest.h>
#include <aws/gameliftstreams/model/StartStreamSessionRequest.h>
#include <aws/gameliftstreams/model/TagResourceRequest.h>
#include <aws/gameliftstreams/model/TerminateStreamSessionRequest.h>
#include <aws/gameliftstreams/model/UntagResourceRequest.h>
#include <aws/gameliftstreams/model/UpdateApplicationRequest.h>
#include <aws/gameliftstreams/model/UpdateStreamGroupRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::GameLiftStreams;
using namespace Aws::GameLiftStreams::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace GameLiftStreams {
const char SERVICE_NAME[] = "gameliftstreams";
const char ALLOCATION_TAG[] = "GameLiftStreamsClient";
}  // namespace GameLiftStreams
}  // namespace Aws
const char* GameLiftStreamsClient::GetServiceName() { return SERVICE_NAME; }
const char* GameLiftStreamsClient::GetAllocationTag() { return ALLOCATION_TAG; }

GameLiftStreamsClient::GameLiftStreamsClient(const GameLiftStreams::GameLiftStreamsClientConfiguration& clientConfiguration,
                                             std::shared_ptr<GameLiftStreamsEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GameLiftStreamsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<GameLiftStreamsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

GameLiftStreamsClient::GameLiftStreamsClient(const AWSCredentials& credentials,
                                             std::shared_ptr<GameLiftStreamsEndpointProviderBase> endpointProvider,
                                             const GameLiftStreams::GameLiftStreamsClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GameLiftStreamsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<GameLiftStreamsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

GameLiftStreamsClient::GameLiftStreamsClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                             std::shared_ptr<GameLiftStreamsEndpointProviderBase> endpointProvider,
                                             const GameLiftStreams::GameLiftStreamsClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GameLiftStreamsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<GameLiftStreamsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
GameLiftStreamsClient::GameLiftStreamsClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GameLiftStreamsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<GameLiftStreamsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

GameLiftStreamsClient::GameLiftStreamsClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GameLiftStreamsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<GameLiftStreamsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

GameLiftStreamsClient::GameLiftStreamsClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                             const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GameLiftStreamsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<GameLiftStreamsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
GameLiftStreamsClient::~GameLiftStreamsClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<GameLiftStreamsEndpointProviderBase>& GameLiftStreamsClient::accessEndpointProvider() { return m_endpointProvider; }

void GameLiftStreamsClient::init(const GameLiftStreams::GameLiftStreamsClientConfiguration& config) {
  AWSClient::SetServiceClientName("GameLiftStreams");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "gameliftstreams");
}

void GameLiftStreamsClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
GameLiftStreamsClient::InvokeOperationOutcome GameLiftStreamsClient::InvokeServiceOperation(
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

AddStreamGroupLocationsOutcome GameLiftStreamsClient::AddStreamGroupLocations(const AddStreamGroupLocationsRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AddStreamGroupLocations", "Required field: Identifier, is not set");
    return AddStreamGroupLocationsOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("AddStreamGroupLocations", "Required field: Identifier, must not be empty");
    return AddStreamGroupLocationsOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/locations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AddStreamGroupLocationsOutcome(result.GetResultWithOwnership())
                            : AddStreamGroupLocationsOutcome(std::move(result.GetError()));
}

AssociateApplicationsOutcome GameLiftStreamsClient::AssociateApplications(const AssociateApplicationsRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociateApplications", "Required field: Identifier, is not set");
    return AssociateApplicationsOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("AssociateApplications", "Required field: Identifier, must not be empty");
    return AssociateApplicationsOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/associations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateApplicationsOutcome(result.GetResultWithOwnership())
                            : AssociateApplicationsOutcome(std::move(result.GetError()));
}

CreateApplicationOutcome GameLiftStreamsClient::CreateApplication(const CreateApplicationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/applications");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateApplicationOutcome(result.GetResultWithOwnership())
                            : CreateApplicationOutcome(std::move(result.GetError()));
}

CreateStreamGroupOutcome GameLiftStreamsClient::CreateStreamGroup(const CreateStreamGroupRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateStreamGroupOutcome(result.GetResultWithOwnership())
                            : CreateStreamGroupOutcome(std::move(result.GetError()));
}

CreateStreamSessionAdminShellOutcome GameLiftStreamsClient::CreateStreamSessionAdminShell(
    const CreateStreamSessionAdminShellRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateStreamSessionAdminShell", "Required field: Identifier, is not set");
    return CreateStreamSessionAdminShellOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("CreateStreamSessionAdminShell", "Required field: Identifier, must not be empty");
    return CreateStreamSessionAdminShellOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }
  if (!request.StreamSessionIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateStreamSessionAdminShell", "Required field: StreamSessionIdentifier, is not set");
    return CreateStreamSessionAdminShellOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [StreamSessionIdentifier]", false));
  }
  if (request.GetStreamSessionIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("CreateStreamSessionAdminShell", "Required field: StreamSessionIdentifier, must not be empty");
    return CreateStreamSessionAdminShellOutcome(
        Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [StreamSessionIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamsessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetStreamSessionIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/access");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateStreamSessionAdminShellOutcome(result.GetResultWithOwnership())
                            : CreateStreamSessionAdminShellOutcome(std::move(result.GetError()));
}

CreateStreamSessionConnectionOutcome GameLiftStreamsClient::CreateStreamSessionConnection(
    const CreateStreamSessionConnectionRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateStreamSessionConnection", "Required field: Identifier, is not set");
    return CreateStreamSessionConnectionOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("CreateStreamSessionConnection", "Required field: Identifier, must not be empty");
    return CreateStreamSessionConnectionOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }
  if (!request.StreamSessionIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateStreamSessionConnection", "Required field: StreamSessionIdentifier, is not set");
    return CreateStreamSessionConnectionOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [StreamSessionIdentifier]", false));
  }
  if (request.GetStreamSessionIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("CreateStreamSessionConnection", "Required field: StreamSessionIdentifier, must not be empty");
    return CreateStreamSessionConnectionOutcome(
        Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [StreamSessionIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamsessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetStreamSessionIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/connections");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateStreamSessionConnectionOutcome(result.GetResultWithOwnership())
                            : CreateStreamSessionConnectionOutcome(std::move(result.GetError()));
}

CreateStreamUrlOutcome GameLiftStreamsClient::CreateStreamUrl(const CreateStreamUrlRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateStreamUrl", "Required field: Identifier, is not set");
    return CreateStreamUrlOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("CreateStreamUrl", "Required field: Identifier, must not be empty");
    return CreateStreamUrlOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamurls");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateStreamUrlOutcome(result.GetResultWithOwnership())
                            : CreateStreamUrlOutcome(std::move(result.GetError()));
}

DeleteApplicationOutcome GameLiftStreamsClient::DeleteApplication(const DeleteApplicationRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteApplication", "Required field: Identifier, is not set");
    return DeleteApplicationOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteApplication", "Required field: Identifier, must not be empty");
    return DeleteApplicationOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/applications/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteApplicationOutcome(result.GetResultWithOwnership())
                            : DeleteApplicationOutcome(std::move(result.GetError()));
}

DeleteStreamGroupOutcome GameLiftStreamsClient::DeleteStreamGroup(const DeleteStreamGroupRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteStreamGroup", "Required field: Identifier, is not set");
    return DeleteStreamGroupOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteStreamGroup", "Required field: Identifier, must not be empty");
    return DeleteStreamGroupOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteStreamGroupOutcome(result.GetResultWithOwnership())
                            : DeleteStreamGroupOutcome(std::move(result.GetError()));
}

DisassociateApplicationsOutcome GameLiftStreamsClient::DisassociateApplications(const DisassociateApplicationsRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateApplications", "Required field: Identifier, is not set");
    return DisassociateApplicationsOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateApplications", "Required field: Identifier, must not be empty");
    return DisassociateApplicationsOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateApplicationsOutcome(result.GetResultWithOwnership())
                            : DisassociateApplicationsOutcome(std::move(result.GetError()));
}

ExportStreamSessionFilesOutcome GameLiftStreamsClient::ExportStreamSessionFiles(const ExportStreamSessionFilesRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ExportStreamSessionFiles", "Required field: Identifier, is not set");
    return ExportStreamSessionFilesOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("ExportStreamSessionFiles", "Required field: Identifier, must not be empty");
    return ExportStreamSessionFilesOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }
  if (!request.StreamSessionIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ExportStreamSessionFiles", "Required field: StreamSessionIdentifier, is not set");
    return ExportStreamSessionFilesOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [StreamSessionIdentifier]", false));
  }
  if (request.GetStreamSessionIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("ExportStreamSessionFiles", "Required field: StreamSessionIdentifier, must not be empty");
    return ExportStreamSessionFilesOutcome(
        Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [StreamSessionIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamsessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetStreamSessionIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/exportfiles");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? ExportStreamSessionFilesOutcome(result.GetResultWithOwnership())
                            : ExportStreamSessionFilesOutcome(std::move(result.GetError()));
}

GetApplicationOutcome GameLiftStreamsClient::GetApplication(const GetApplicationRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetApplication", "Required field: Identifier, is not set");
    return GetApplicationOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetApplication", "Required field: Identifier, must not be empty");
    return GetApplicationOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/applications/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetApplicationOutcome(result.GetResultWithOwnership()) : GetApplicationOutcome(std::move(result.GetError()));
}

GetStreamGroupOutcome GameLiftStreamsClient::GetStreamGroup(const GetStreamGroupRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetStreamGroup", "Required field: Identifier, is not set");
    return GetStreamGroupOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetStreamGroup", "Required field: Identifier, must not be empty");
    return GetStreamGroupOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetStreamGroupOutcome(result.GetResultWithOwnership()) : GetStreamGroupOutcome(std::move(result.GetError()));
}

GetStreamSessionOutcome GameLiftStreamsClient::GetStreamSession(const GetStreamSessionRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetStreamSession", "Required field: Identifier, is not set");
    return GetStreamSessionOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetStreamSession", "Required field: Identifier, must not be empty");
    return GetStreamSessionOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }
  if (!request.StreamSessionIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetStreamSession", "Required field: StreamSessionIdentifier, is not set");
    return GetStreamSessionOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [StreamSessionIdentifier]", false));
  }
  if (request.GetStreamSessionIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetStreamSession", "Required field: StreamSessionIdentifier, must not be empty");
    return GetStreamSessionOutcome(
        Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [StreamSessionIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamsessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetStreamSessionIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetStreamSessionOutcome(result.GetResultWithOwnership())
                            : GetStreamSessionOutcome(std::move(result.GetError()));
}

GetStreamUrlOutcome GameLiftStreamsClient::GetStreamUrl(const GetStreamUrlRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetStreamUrl", "Required field: Identifier, is not set");
    return GetStreamUrlOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetStreamUrl", "Required field: Identifier, must not be empty");
    return GetStreamUrlOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }
  if (!request.StreamUrlIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetStreamUrl", "Required field: StreamUrlIdentifier, is not set");
    return GetStreamUrlOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [StreamUrlIdentifier]", false));
  }
  if (request.GetStreamUrlIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetStreamUrl", "Required field: StreamUrlIdentifier, must not be empty");
    return GetStreamUrlOutcome(
        Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [StreamUrlIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamurls/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetStreamUrlIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetStreamUrlOutcome(result.GetResultWithOwnership()) : GetStreamUrlOutcome(std::move(result.GetError()));
}

ListApplicationShaderCachesOutcome GameLiftStreamsClient::ListApplicationShaderCaches(
    const ListApplicationShaderCachesRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListApplicationShaderCaches", "Required field: Identifier, is not set");
    return ListApplicationShaderCachesOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("ListApplicationShaderCaches", "Required field: Identifier, must not be empty");
    return ListApplicationShaderCachesOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/applications/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/shadercaches");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListApplicationShaderCachesOutcome(result.GetResultWithOwnership())
                            : ListApplicationShaderCachesOutcome(std::move(result.GetError()));
}

ListApplicationsOutcome GameLiftStreamsClient::ListApplications(const ListApplicationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/applications");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListApplicationsOutcome(result.GetResultWithOwnership())
                            : ListApplicationsOutcome(std::move(result.GetError()));
}

ListStreamGroupsOutcome GameLiftStreamsClient::ListStreamGroups(const ListStreamGroupsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListStreamGroupsOutcome(result.GetResultWithOwnership())
                            : ListStreamGroupsOutcome(std::move(result.GetError()));
}

ListStreamSessionsOutcome GameLiftStreamsClient::ListStreamSessions(const ListStreamSessionsRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListStreamSessions", "Required field: Identifier, is not set");
    return ListStreamSessionsOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("ListStreamSessions", "Required field: Identifier, must not be empty");
    return ListStreamSessionsOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamsessions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListStreamSessionsOutcome(result.GetResultWithOwnership())
                            : ListStreamSessionsOutcome(std::move(result.GetError()));
}

ListStreamSessionsByAccountOutcome GameLiftStreamsClient::ListStreamSessionsByAccount(
    const ListStreamSessionsByAccountRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamsessions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListStreamSessionsByAccountOutcome(result.GetResultWithOwnership())
                            : ListStreamSessionsByAccountOutcome(std::move(result.GetError()));
}

ListStreamUrlsOutcome GameLiftStreamsClient::ListStreamUrls(const ListStreamUrlsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamurls");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListStreamUrlsOutcome(result.GetResultWithOwnership()) : ListStreamUrlsOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome GameLiftStreamsClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, must not be empty");
    return ListTagsForResourceOutcome(
        Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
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

RemoveStreamGroupLocationsOutcome GameLiftStreamsClient::RemoveStreamGroupLocations(
    const RemoveStreamGroupLocationsRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RemoveStreamGroupLocations", "Required field: Identifier, is not set");
    return RemoveStreamGroupLocationsOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("RemoveStreamGroupLocations", "Required field: Identifier, must not be empty");
    return RemoveStreamGroupLocationsOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }
  if (!request.LocationsHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RemoveStreamGroupLocations", "Required field: Locations, is not set");
    return RemoveStreamGroupLocationsOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Locations]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/locations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? RemoveStreamGroupLocationsOutcome(result.GetResultWithOwnership())
                            : RemoveStreamGroupLocationsOutcome(std::move(result.GetError()));
}

RevokeStreamUrlOutcome GameLiftStreamsClient::RevokeStreamUrl(const RevokeStreamUrlRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RevokeStreamUrl", "Required field: Identifier, is not set");
    return RevokeStreamUrlOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("RevokeStreamUrl", "Required field: Identifier, must not be empty");
    return RevokeStreamUrlOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }
  if (!request.StreamUrlIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RevokeStreamUrl", "Required field: StreamUrlIdentifier, is not set");
    return RevokeStreamUrlOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [StreamUrlIdentifier]", false));
  }
  if (request.GetStreamUrlIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("RevokeStreamUrl", "Required field: StreamUrlIdentifier, must not be empty");
    return RevokeStreamUrlOutcome(
        Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [StreamUrlIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamurls/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetStreamUrlIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/revoke");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RevokeStreamUrlOutcome(result.GetResultWithOwnership())
                            : RevokeStreamUrlOutcome(std::move(result.GetError()));
}

StartStreamSessionOutcome GameLiftStreamsClient::StartStreamSession(const StartStreamSessionRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartStreamSession", "Required field: Identifier, is not set");
    return StartStreamSessionOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("StartStreamSession", "Required field: Identifier, must not be empty");
    return StartStreamSessionOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamsessions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartStreamSessionOutcome(result.GetResultWithOwnership())
                            : StartStreamSessionOutcome(std::move(result.GetError()));
}

TagResourceOutcome GameLiftStreamsClient::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::INVALID_PARAMETER_VALUE,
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

TerminateStreamSessionOutcome GameLiftStreamsClient::TerminateStreamSession(const TerminateStreamSessionRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TerminateStreamSession", "Required field: Identifier, is not set");
    return TerminateStreamSessionOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("TerminateStreamSession", "Required field: Identifier, must not be empty");
    return TerminateStreamSessionOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }
  if (!request.StreamSessionIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TerminateStreamSession", "Required field: StreamSessionIdentifier, is not set");
    return TerminateStreamSessionOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [StreamSessionIdentifier]", false));
  }
  if (request.GetStreamSessionIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("TerminateStreamSession", "Required field: StreamSessionIdentifier, must not be empty");
    return TerminateStreamSessionOutcome(
        Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [StreamSessionIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamsessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetStreamSessionIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? TerminateStreamSessionOutcome(result.GetResultWithOwnership())
                            : TerminateStreamSessionOutcome(std::move(result.GetError()));
}

UntagResourceOutcome GameLiftStreamsClient::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, must not be empty");
    return UntagResourceOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [ResourceArn] must not be empty", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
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

UpdateApplicationOutcome GameLiftStreamsClient::UpdateApplication(const UpdateApplicationRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateApplication", "Required field: Identifier, is not set");
    return UpdateApplicationOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateApplication", "Required field: Identifier, must not be empty");
    return UpdateApplicationOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/applications/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateApplicationOutcome(result.GetResultWithOwnership())
                            : UpdateApplicationOutcome(std::move(result.GetError()));
}

UpdateStreamGroupOutcome GameLiftStreamsClient::UpdateStreamGroup(const UpdateStreamGroupRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateStreamGroup", "Required field: Identifier, is not set");
    return UpdateStreamGroupOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateStreamGroup", "Required field: Identifier, must not be empty");
    return UpdateStreamGroupOutcome(Aws::Client::AWSError<GameLiftStreamsErrors>(
        GameLiftStreamsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/streamgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateStreamGroupOutcome(result.GetResultWithOwnership())
                            : UpdateStreamGroupOutcome(std::move(result.GetError()));
}
