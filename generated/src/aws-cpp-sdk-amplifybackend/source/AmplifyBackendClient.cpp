/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifybackend/AmplifyBackendClient.h>
#include <aws/amplifybackend/AmplifyBackendEndpointProvider.h>
#include <aws/amplifybackend/AmplifyBackendErrorMarshaller.h>
#include <aws/amplifybackend/model/CloneBackendRequest.h>
#include <aws/amplifybackend/model/CreateBackendAPIRequest.h>
#include <aws/amplifybackend/model/CreateBackendAuthRequest.h>
#include <aws/amplifybackend/model/CreateBackendConfigRequest.h>
#include <aws/amplifybackend/model/CreateBackendRequest.h>
#include <aws/amplifybackend/model/CreateBackendStorageRequest.h>
#include <aws/amplifybackend/model/CreateTokenRequest.h>
#include <aws/amplifybackend/model/DeleteBackendAPIRequest.h>
#include <aws/amplifybackend/model/DeleteBackendAuthRequest.h>
#include <aws/amplifybackend/model/DeleteBackendRequest.h>
#include <aws/amplifybackend/model/DeleteBackendStorageRequest.h>
#include <aws/amplifybackend/model/DeleteTokenRequest.h>
#include <aws/amplifybackend/model/GenerateBackendAPIModelsRequest.h>
#include <aws/amplifybackend/model/GetBackendAPIModelsRequest.h>
#include <aws/amplifybackend/model/GetBackendAPIRequest.h>
#include <aws/amplifybackend/model/GetBackendAuthRequest.h>
#include <aws/amplifybackend/model/GetBackendJobRequest.h>
#include <aws/amplifybackend/model/GetBackendRequest.h>
#include <aws/amplifybackend/model/GetBackendStorageRequest.h>
#include <aws/amplifybackend/model/GetTokenRequest.h>
#include <aws/amplifybackend/model/ImportBackendAuthRequest.h>
#include <aws/amplifybackend/model/ImportBackendStorageRequest.h>
#include <aws/amplifybackend/model/ListBackendJobsRequest.h>
#include <aws/amplifybackend/model/ListS3BucketsRequest.h>
#include <aws/amplifybackend/model/RemoveAllBackendsRequest.h>
#include <aws/amplifybackend/model/RemoveBackendConfigRequest.h>
#include <aws/amplifybackend/model/UpdateBackendAPIRequest.h>
#include <aws/amplifybackend/model/UpdateBackendAuthRequest.h>
#include <aws/amplifybackend/model/UpdateBackendConfigRequest.h>
#include <aws/amplifybackend/model/UpdateBackendJobRequest.h>
#include <aws/amplifybackend/model/UpdateBackendStorageRequest.h>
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
using namespace Aws::AmplifyBackend;
using namespace Aws::AmplifyBackend::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace AmplifyBackend {
const char SERVICE_NAME[] = "amplifybackend";
const char ALLOCATION_TAG[] = "AmplifyBackendClient";
}  // namespace AmplifyBackend
}  // namespace Aws
const char* AmplifyBackendClient::GetServiceName() { return SERVICE_NAME; }
const char* AmplifyBackendClient::GetAllocationTag() { return ALLOCATION_TAG; }

AmplifyBackendClient::AmplifyBackendClient(const AmplifyBackend::AmplifyBackendClientConfiguration& clientConfiguration,
                                           std::shared_ptr<AmplifyBackendEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyBackendErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AmplifyBackendEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AmplifyBackendClient::AmplifyBackendClient(const AWSCredentials& credentials,
                                           std::shared_ptr<AmplifyBackendEndpointProviderBase> endpointProvider,
                                           const AmplifyBackend::AmplifyBackendClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyBackendErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AmplifyBackendEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AmplifyBackendClient::AmplifyBackendClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                           std::shared_ptr<AmplifyBackendEndpointProviderBase> endpointProvider,
                                           const AmplifyBackend::AmplifyBackendClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyBackendErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AmplifyBackendEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
AmplifyBackendClient::AmplifyBackendClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyBackendErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AmplifyBackendEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AmplifyBackendClient::AmplifyBackendClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyBackendErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AmplifyBackendEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AmplifyBackendClient::AmplifyBackendClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                           const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyBackendErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AmplifyBackendEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
AmplifyBackendClient::~AmplifyBackendClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<AmplifyBackendEndpointProviderBase>& AmplifyBackendClient::accessEndpointProvider() { return m_endpointProvider; }

void AmplifyBackendClient::init(const AmplifyBackend::AmplifyBackendClientConfiguration& config) {
  AWSClient::SetServiceClientName("AmplifyBackend");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "amplifybackend");
}

void AmplifyBackendClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
AmplifyBackendClient::InvokeOperationOutcome AmplifyBackendClient::InvokeServiceOperation(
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

CloneBackendOutcome AmplifyBackendClient::CloneBackend(const CloneBackendRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CloneBackend", "Required field: AppId, is not set");
    return CloneBackendOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CloneBackend", "Required field: AppId, must not be empty");
    return CloneBackendOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CloneBackend", "Required field: BackendEnvironmentName, is not set");
    return CloneBackendOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("CloneBackend", "Required field: BackendEnvironmentName, must not be empty");
    return CloneBackendOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/clone");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CloneBackendOutcome(result.GetResultWithOwnership()) : CloneBackendOutcome(std::move(result.GetError()));
}

CreateBackendOutcome AmplifyBackendClient::CreateBackend(const CreateBackendRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateBackendOutcome(result.GetResultWithOwnership()) : CreateBackendOutcome(std::move(result.GetError()));
}

CreateBackendAPIOutcome AmplifyBackendClient::CreateBackendAPI(const CreateBackendAPIRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateBackendAPI", "Required field: AppId, is not set");
    return CreateBackendAPIOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateBackendAPI", "Required field: AppId, must not be empty");
    return CreateBackendAPIOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/api");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateBackendAPIOutcome(result.GetResultWithOwnership())
                            : CreateBackendAPIOutcome(std::move(result.GetError()));
}

CreateBackendAuthOutcome AmplifyBackendClient::CreateBackendAuth(const CreateBackendAuthRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateBackendAuth", "Required field: AppId, is not set");
    return CreateBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateBackendAuth", "Required field: AppId, must not be empty");
    return CreateBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/auth");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateBackendAuthOutcome(result.GetResultWithOwnership())
                            : CreateBackendAuthOutcome(std::move(result.GetError()));
}

CreateBackendConfigOutcome AmplifyBackendClient::CreateBackendConfig(const CreateBackendConfigRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateBackendConfig", "Required field: AppId, is not set");
    return CreateBackendConfigOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateBackendConfig", "Required field: AppId, must not be empty");
    return CreateBackendConfigOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/config");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateBackendConfigOutcome(result.GetResultWithOwnership())
                            : CreateBackendConfigOutcome(std::move(result.GetError()));
}

CreateBackendStorageOutcome AmplifyBackendClient::CreateBackendStorage(const CreateBackendStorageRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateBackendStorage", "Required field: AppId, is not set");
    return CreateBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateBackendStorage", "Required field: AppId, must not be empty");
    return CreateBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/storage");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateBackendStorageOutcome(result.GetResultWithOwnership())
                            : CreateBackendStorageOutcome(std::move(result.GetError()));
}

CreateTokenOutcome AmplifyBackendClient::CreateToken(const CreateTokenRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateToken", "Required field: AppId, is not set");
    return CreateTokenOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateToken", "Required field: AppId, must not be empty");
    return CreateTokenOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/challenge");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateTokenOutcome(result.GetResultWithOwnership()) : CreateTokenOutcome(std::move(result.GetError()));
}

DeleteBackendOutcome AmplifyBackendClient::DeleteBackend(const DeleteBackendRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBackend", "Required field: AppId, is not set");
    return DeleteBackendOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBackend", "Required field: AppId, must not be empty");
    return DeleteBackendOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBackend", "Required field: BackendEnvironmentName, is not set");
    return DeleteBackendOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBackend", "Required field: BackendEnvironmentName, must not be empty");
    return DeleteBackendOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/remove");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteBackendOutcome(result.GetResultWithOwnership()) : DeleteBackendOutcome(std::move(result.GetError()));
}

DeleteBackendAPIOutcome AmplifyBackendClient::DeleteBackendAPI(const DeleteBackendAPIRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendAPI", "Required field: AppId, is not set");
    return DeleteBackendAPIOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendAPI", "Required field: AppId, must not be empty");
    return DeleteBackendAPIOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendAPI", "Required field: BackendEnvironmentName, is not set");
    return DeleteBackendAPIOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendAPI", "Required field: BackendEnvironmentName, must not be empty");
    return DeleteBackendAPIOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/remove");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteBackendAPIOutcome(result.GetResultWithOwnership())
                            : DeleteBackendAPIOutcome(std::move(result.GetError()));
}

DeleteBackendAuthOutcome AmplifyBackendClient::DeleteBackendAuth(const DeleteBackendAuthRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendAuth", "Required field: AppId, is not set");
    return DeleteBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendAuth", "Required field: AppId, must not be empty");
    return DeleteBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendAuth", "Required field: BackendEnvironmentName, is not set");
    return DeleteBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendAuth", "Required field: BackendEnvironmentName, must not be empty");
    return DeleteBackendAuthOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/auth/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/remove");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteBackendAuthOutcome(result.GetResultWithOwnership())
                            : DeleteBackendAuthOutcome(std::move(result.GetError()));
}

DeleteBackendStorageOutcome AmplifyBackendClient::DeleteBackendStorage(const DeleteBackendStorageRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendStorage", "Required field: AppId, is not set");
    return DeleteBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendStorage", "Required field: AppId, must not be empty");
    return DeleteBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendStorage", "Required field: BackendEnvironmentName, is not set");
    return DeleteBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendStorage", "Required field: BackendEnvironmentName, must not be empty");
    return DeleteBackendStorageOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/storage/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/remove");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteBackendStorageOutcome(result.GetResultWithOwnership())
                            : DeleteBackendStorageOutcome(std::move(result.GetError()));
}

DeleteTokenOutcome AmplifyBackendClient::DeleteToken(const DeleteTokenRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteToken", "Required field: AppId, is not set");
    return DeleteTokenOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteToken", "Required field: AppId, must not be empty");
    return DeleteTokenOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteToken", "Required field: SessionId, is not set");
    return DeleteTokenOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteToken", "Required field: SessionId, must not be empty");
    return DeleteTokenOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/challenge/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/remove");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTokenOutcome(result.GetResultWithOwnership()) : DeleteTokenOutcome(std::move(result.GetError()));
}

GenerateBackendAPIModelsOutcome AmplifyBackendClient::GenerateBackendAPIModels(const GenerateBackendAPIModelsRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GenerateBackendAPIModels", "Required field: AppId, is not set");
    return GenerateBackendAPIModelsOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GenerateBackendAPIModels", "Required field: AppId, must not be empty");
    return GenerateBackendAPIModelsOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GenerateBackendAPIModels", "Required field: BackendEnvironmentName, is not set");
    return GenerateBackendAPIModelsOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("GenerateBackendAPIModels", "Required field: BackendEnvironmentName, must not be empty");
    return GenerateBackendAPIModelsOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/generateModels");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GenerateBackendAPIModelsOutcome(result.GetResultWithOwnership())
                            : GenerateBackendAPIModelsOutcome(std::move(result.GetError()));
}

GetBackendOutcome AmplifyBackendClient::GetBackend(const GetBackendRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackend", "Required field: AppId, is not set");
    return GetBackendOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackend", "Required field: AppId, must not be empty");
    return GetBackendOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/details");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetBackendOutcome(result.GetResultWithOwnership()) : GetBackendOutcome(std::move(result.GetError()));
}

GetBackendAPIOutcome AmplifyBackendClient::GetBackendAPI(const GetBackendAPIRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackendAPI", "Required field: AppId, is not set");
    return GetBackendAPIOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackendAPI", "Required field: AppId, must not be empty");
    return GetBackendAPIOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackendAPI", "Required field: BackendEnvironmentName, is not set");
    return GetBackendAPIOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackendAPI", "Required field: BackendEnvironmentName, must not be empty");
    return GetBackendAPIOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/details");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetBackendAPIOutcome(result.GetResultWithOwnership()) : GetBackendAPIOutcome(std::move(result.GetError()));
}

GetBackendAPIModelsOutcome AmplifyBackendClient::GetBackendAPIModels(const GetBackendAPIModelsRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackendAPIModels", "Required field: AppId, is not set");
    return GetBackendAPIModelsOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackendAPIModels", "Required field: AppId, must not be empty");
    return GetBackendAPIModelsOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackendAPIModels", "Required field: BackendEnvironmentName, is not set");
    return GetBackendAPIModelsOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackendAPIModels", "Required field: BackendEnvironmentName, must not be empty");
    return GetBackendAPIModelsOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/getModels");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetBackendAPIModelsOutcome(result.GetResultWithOwnership())
                            : GetBackendAPIModelsOutcome(std::move(result.GetError()));
}

GetBackendAuthOutcome AmplifyBackendClient::GetBackendAuth(const GetBackendAuthRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackendAuth", "Required field: AppId, is not set");
    return GetBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackendAuth", "Required field: AppId, must not be empty");
    return GetBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackendAuth", "Required field: BackendEnvironmentName, is not set");
    return GetBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackendAuth", "Required field: BackendEnvironmentName, must not be empty");
    return GetBackendAuthOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/auth/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/details");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetBackendAuthOutcome(result.GetResultWithOwnership()) : GetBackendAuthOutcome(std::move(result.GetError()));
}

GetBackendJobOutcome AmplifyBackendClient::GetBackendJob(const GetBackendJobRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackendJob", "Required field: AppId, is not set");
    return GetBackendJobOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackendJob", "Required field: AppId, must not be empty");
    return GetBackendJobOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackendJob", "Required field: BackendEnvironmentName, is not set");
    return GetBackendJobOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackendJob", "Required field: BackendEnvironmentName, must not be empty");
    return GetBackendJobOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }
  if (!request.JobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackendJob", "Required field: JobId, is not set");
    return GetBackendJobOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [JobId]", false));
  }
  if (request.GetJobId().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackendJob", "Required field: JobId, must not be empty");
    return GetBackendJobOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [JobId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/job/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetJobId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBackendJobOutcome(result.GetResultWithOwnership()) : GetBackendJobOutcome(std::move(result.GetError()));
}

GetBackendStorageOutcome AmplifyBackendClient::GetBackendStorage(const GetBackendStorageRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackendStorage", "Required field: AppId, is not set");
    return GetBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackendStorage", "Required field: AppId, must not be empty");
    return GetBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBackendStorage", "Required field: BackendEnvironmentName, is not set");
    return GetBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("GetBackendStorage", "Required field: BackendEnvironmentName, must not be empty");
    return GetBackendStorageOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/storage/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/details");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetBackendStorageOutcome(result.GetResultWithOwnership())
                            : GetBackendStorageOutcome(std::move(result.GetError()));
}

GetTokenOutcome AmplifyBackendClient::GetToken(const GetTokenRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetToken", "Required field: AppId, is not set");
    return GetTokenOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("GetToken", "Required field: AppId, must not be empty");
    return GetTokenOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetToken", "Required field: SessionId, is not set");
    return GetTokenOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetToken", "Required field: SessionId, must not be empty");
    return GetTokenOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/challenge/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetTokenOutcome(result.GetResultWithOwnership()) : GetTokenOutcome(std::move(result.GetError()));
}

ImportBackendAuthOutcome AmplifyBackendClient::ImportBackendAuth(const ImportBackendAuthRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ImportBackendAuth", "Required field: AppId, is not set");
    return ImportBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("ImportBackendAuth", "Required field: AppId, must not be empty");
    return ImportBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ImportBackendAuth", "Required field: BackendEnvironmentName, is not set");
    return ImportBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("ImportBackendAuth", "Required field: BackendEnvironmentName, must not be empty");
    return ImportBackendAuthOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/auth/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/import");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ImportBackendAuthOutcome(result.GetResultWithOwnership())
                            : ImportBackendAuthOutcome(std::move(result.GetError()));
}

ImportBackendStorageOutcome AmplifyBackendClient::ImportBackendStorage(const ImportBackendStorageRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ImportBackendStorage", "Required field: AppId, is not set");
    return ImportBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("ImportBackendStorage", "Required field: AppId, must not be empty");
    return ImportBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ImportBackendStorage", "Required field: BackendEnvironmentName, is not set");
    return ImportBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("ImportBackendStorage", "Required field: BackendEnvironmentName, must not be empty");
    return ImportBackendStorageOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/storage/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/import");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ImportBackendStorageOutcome(result.GetResultWithOwnership())
                            : ImportBackendStorageOutcome(std::move(result.GetError()));
}

ListBackendJobsOutcome AmplifyBackendClient::ListBackendJobs(const ListBackendJobsRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListBackendJobs", "Required field: AppId, is not set");
    return ListBackendJobsOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("ListBackendJobs", "Required field: AppId, must not be empty");
    return ListBackendJobsOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListBackendJobs", "Required field: BackendEnvironmentName, is not set");
    return ListBackendJobsOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("ListBackendJobs", "Required field: BackendEnvironmentName, must not be empty");
    return ListBackendJobsOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/job/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListBackendJobsOutcome(result.GetResultWithOwnership())
                            : ListBackendJobsOutcome(std::move(result.GetError()));
}

ListS3BucketsOutcome AmplifyBackendClient::ListS3Buckets(const ListS3BucketsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/s3Buckets");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListS3BucketsOutcome(result.GetResultWithOwnership()) : ListS3BucketsOutcome(std::move(result.GetError()));
}

RemoveAllBackendsOutcome AmplifyBackendClient::RemoveAllBackends(const RemoveAllBackendsRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RemoveAllBackends", "Required field: AppId, is not set");
    return RemoveAllBackendsOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("RemoveAllBackends", "Required field: AppId, must not be empty");
    return RemoveAllBackendsOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/remove");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RemoveAllBackendsOutcome(result.GetResultWithOwnership())
                            : RemoveAllBackendsOutcome(std::move(result.GetError()));
}

RemoveBackendConfigOutcome AmplifyBackendClient::RemoveBackendConfig(const RemoveBackendConfigRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RemoveBackendConfig", "Required field: AppId, is not set");
    return RemoveBackendConfigOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("RemoveBackendConfig", "Required field: AppId, must not be empty");
    return RemoveBackendConfigOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/config/remove");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RemoveBackendConfigOutcome(result.GetResultWithOwnership())
                            : RemoveBackendConfigOutcome(std::move(result.GetError()));
}

UpdateBackendAPIOutcome AmplifyBackendClient::UpdateBackendAPI(const UpdateBackendAPIRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendAPI", "Required field: AppId, is not set");
    return UpdateBackendAPIOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendAPI", "Required field: AppId, must not be empty");
    return UpdateBackendAPIOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendAPI", "Required field: BackendEnvironmentName, is not set");
    return UpdateBackendAPIOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendAPI", "Required field: BackendEnvironmentName, must not be empty");
    return UpdateBackendAPIOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/api/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateBackendAPIOutcome(result.GetResultWithOwnership())
                            : UpdateBackendAPIOutcome(std::move(result.GetError()));
}

UpdateBackendAuthOutcome AmplifyBackendClient::UpdateBackendAuth(const UpdateBackendAuthRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendAuth", "Required field: AppId, is not set");
    return UpdateBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendAuth", "Required field: AppId, must not be empty");
    return UpdateBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendAuth", "Required field: BackendEnvironmentName, is not set");
    return UpdateBackendAuthOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendAuth", "Required field: BackendEnvironmentName, must not be empty");
    return UpdateBackendAuthOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/auth/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateBackendAuthOutcome(result.GetResultWithOwnership())
                            : UpdateBackendAuthOutcome(std::move(result.GetError()));
}

UpdateBackendConfigOutcome AmplifyBackendClient::UpdateBackendConfig(const UpdateBackendConfigRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendConfig", "Required field: AppId, is not set");
    return UpdateBackendConfigOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendConfig", "Required field: AppId, must not be empty");
    return UpdateBackendConfigOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/config/update");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateBackendConfigOutcome(result.GetResultWithOwnership())
                            : UpdateBackendConfigOutcome(std::move(result.GetError()));
}

UpdateBackendJobOutcome AmplifyBackendClient::UpdateBackendJob(const UpdateBackendJobRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendJob", "Required field: AppId, is not set");
    return UpdateBackendJobOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendJob", "Required field: AppId, must not be empty");
    return UpdateBackendJobOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendJob", "Required field: BackendEnvironmentName, is not set");
    return UpdateBackendJobOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendJob", "Required field: BackendEnvironmentName, must not be empty");
    return UpdateBackendJobOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }
  if (!request.JobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendJob", "Required field: JobId, is not set");
    return UpdateBackendJobOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [JobId]", false));
  }
  if (request.GetJobId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendJob", "Required field: JobId, must not be empty");
    return UpdateBackendJobOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [JobId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/job/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetJobId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateBackendJobOutcome(result.GetResultWithOwnership())
                            : UpdateBackendJobOutcome(std::move(result.GetError()));
}

UpdateBackendStorageOutcome AmplifyBackendClient::UpdateBackendStorage(const UpdateBackendStorageRequest& request) const {
  if (!request.AppIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendStorage", "Required field: AppId, is not set");
    return UpdateBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppId]", false));
  }
  if (request.GetAppId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendStorage", "Required field: AppId, must not be empty");
    return UpdateBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppId] must not be empty", false));
  }
  if (!request.BackendEnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendStorage", "Required field: BackendEnvironmentName, is not set");
    return UpdateBackendStorageOutcome(Aws::Client::AWSError<AmplifyBackendErrors>(
        AmplifyBackendErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [BackendEnvironmentName]", false));
  }
  if (request.GetBackendEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateBackendStorage", "Required field: BackendEnvironmentName, must not be empty");
    return UpdateBackendStorageOutcome(
        Aws::Client::AWSError<AmplifyBackendErrors>(AmplifyBackendErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [BackendEnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/storage/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBackendEnvironmentName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateBackendStorageOutcome(result.GetResultWithOwnership())
                            : UpdateBackendStorageOutcome(std::move(result.GetError()));
}
