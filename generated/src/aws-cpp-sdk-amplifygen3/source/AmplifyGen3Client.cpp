/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/AmplifyGen3Client.h>
#include <aws/amplifygen3/AmplifyGen3EndpointProvider.h>
#include <aws/amplifygen3/AmplifyGen3ErrorMarshaller.h>
#include <aws/amplifygen3/model/AcceptForkPullRequestDeploymentRequest.h>
#include <aws/amplifygen3/model/CancelGradualRolloutRequest.h>
#include <aws/amplifygen3/model/CreateAppRequest.h>
#include <aws/amplifygen3/model/CreateDeploymentRequest.h>
#include <aws/amplifygen3/model/CreateDomainAssociationRequest.h>
#include <aws/amplifygen3/model/CreateEnvironmentRequest.h>
#include <aws/amplifygen3/model/CreateIntegrationConfigurationRequest.h>
#include <aws/amplifygen3/model/CreateIntegrationConnectionRequest.h>
#include <aws/amplifygen3/model/CreateNetworkConnectorRequest.h>
#include <aws/amplifygen3/model/CreateSourceUploadRequest.h>
#include <aws/amplifygen3/model/DeleteAliasRequest.h>
#include <aws/amplifygen3/model/DeleteAppRequest.h>
#include <aws/amplifygen3/model/DeleteBackendFromAppRequest.h>
#include <aws/amplifygen3/model/DeleteBranchRequest.h>
#include <aws/amplifygen3/model/DeleteDeploymentRequest.h>
#include <aws/amplifygen3/model/DeleteDomainAssociationRequest.h>
#include <aws/amplifygen3/model/DeleteEnvironmentRequest.h>
#include <aws/amplifygen3/model/DeleteEnvironmentVariablesRequest.h>
#include <aws/amplifygen3/model/DeleteGitConnectionRequest.h>
#include <aws/amplifygen3/model/DeleteIdentityProviderConfigRequest.h>
#include <aws/amplifygen3/model/DeleteIntegrationConfigurationRequest.h>
#include <aws/amplifygen3/model/DeleteIntegrationConnectionRequest.h>
#include <aws/amplifygen3/model/DeleteNetworkConnectorRequest.h>
#include <aws/amplifygen3/model/DeleteSourceUploadRequest.h>
#include <aws/amplifygen3/model/DisableAccessControlRequest.h>
#include <aws/amplifygen3/model/EnableAccessControlRequest.h>
#include <aws/amplifygen3/model/GetAccessControlRequest.h>
#include <aws/amplifygen3/model/GetAliasRequest.h>
#include <aws/amplifygen3/model/GetApiKeyRequest.h>
#include <aws/amplifygen3/model/GetAppRequest.h>
#include <aws/amplifygen3/model/GetBranchRequest.h>
#include <aws/amplifygen3/model/GetDeploymentRequest.h>
#include <aws/amplifygen3/model/GetDomainAssociationRequest.h>
#include <aws/amplifygen3/model/GetDomainConnectUrlRequest.h>
#include <aws/amplifygen3/model/GetEnvironmentRequest.h>
#include <aws/amplifygen3/model/GetEnvironmentsForNetworkConnectorRequest.h>
#include <aws/amplifygen3/model/GetFileRequest.h>
#include <aws/amplifygen3/model/GetFolderRequest.h>
#include <aws/amplifygen3/model/GetIdentityProviderConfigRequest.h>
#include <aws/amplifygen3/model/GetIntegrationConfigurationRequest.h>
#include <aws/amplifygen3/model/GetIntegrationConnectionRequest.h>
#include <aws/amplifygen3/model/GetNetworkConnectorRequest.h>
#include <aws/amplifygen3/model/GetRestoreWindowRequest.h>
#include <aws/amplifygen3/model/GetSourceUploadRequest.h>
#include <aws/amplifygen3/model/ListAccessControlsRequest.h>
#include <aws/amplifygen3/model/ListAliasesRequest.h>
#include <aws/amplifygen3/model/ListApiKeysRequest.h>
#include <aws/amplifygen3/model/ListAppsRequest.h>
#include <aws/amplifygen3/model/ListBranchesRequest.h>
#include <aws/amplifygen3/model/ListDeploymentsForAppRequest.h>
#include <aws/amplifygen3/model/ListDeploymentsForEnvironmentRequest.h>
#include <aws/amplifygen3/model/ListDomainAssociationsForAccountRequest.h>
#include <aws/amplifygen3/model/ListDomainAssociationsForAppRequest.h>
#include <aws/amplifygen3/model/ListEnvironmentVariablesRequest.h>
#include <aws/amplifygen3/model/ListEnvironmentsRequest.h>
#include <aws/amplifygen3/model/ListGitBranchesRequest.h>
#include <aws/amplifygen3/model/ListGitConnectionsRequest.h>
#include <aws/amplifygen3/model/ListIntegrationConfigurationsRequest.h>
#include <aws/amplifygen3/model/ListIntegrationConnectionsRequest.h>
#include <aws/amplifygen3/model/ListIntegrationTypesRequest.h>
#include <aws/amplifygen3/model/ListNetworkConnectorsRequest.h>
#include <aws/amplifygen3/model/ListPlanViolationsRequest.h>
#include <aws/amplifygen3/model/ListRepositoriesRequest.h>
#include <aws/amplifygen3/model/ListSourceUploadsRequest.h>
#include <aws/amplifygen3/model/ListTagsForResourceRequest.h>
#include <aws/amplifygen3/model/PutEnvironmentVariablesRequest.h>
#include <aws/amplifygen3/model/PutIdentityProviderConfigRequest.h>
#include <aws/amplifygen3/model/ResetCacheRequest.h>
#include <aws/amplifygen3/model/RestoreBranchRequest.h>
#include <aws/amplifygen3/model/ResumeBackendRequest.h>
#include <aws/amplifygen3/model/RevokeApiKeyRequest.h>
#include <aws/amplifygen3/model/RotateIdentityProviderSecretRequest.h>
#include <aws/amplifygen3/model/StartAuthorizationFlowRequest.h>
#include <aws/amplifygen3/model/StartCacheRevalidationRequest.h>
#include <aws/amplifygen3/model/TagResourceRequest.h>
#include <aws/amplifygen3/model/UntagResourceRequest.h>
#include <aws/amplifygen3/model/UpdateAccessControlRequest.h>
#include <aws/amplifygen3/model/UpdateAliasRoutingRequest.h>
#include <aws/amplifygen3/model/UpdateAppRequest.h>
#include <aws/amplifygen3/model/UpdateDomainAssociationRequest.h>
#include <aws/amplifygen3/model/UpdateEnvironmentRequest.h>
#include <aws/amplifygen3/model/UpdateIntegrationConfigurationRequest.h>
#include <aws/amplifygen3/model/UpdateNetworkConnectorRequest.h>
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
using namespace Aws::AmplifyGen3;
using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace AmplifyGen3 {
const char SERVICE_NAME[] = "amplifygen3";
const char ALLOCATION_TAG[] = "AmplifyGen3Client";
}  // namespace AmplifyGen3
}  // namespace Aws
const char* AmplifyGen3Client::GetServiceName() { return SERVICE_NAME; }
const char* AmplifyGen3Client::GetAllocationTag() { return ALLOCATION_TAG; }

AmplifyGen3Client::AmplifyGen3Client(const AmplifyGen3::AmplifyGen3ClientConfiguration& clientConfiguration,
                                     std::shared_ptr<AmplifyGen3EndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyGen3ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AmplifyGen3EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AmplifyGen3Client::AmplifyGen3Client(const AWSCredentials& credentials, std::shared_ptr<AmplifyGen3EndpointProviderBase> endpointProvider,
                                     const AmplifyGen3::AmplifyGen3ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyGen3ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AmplifyGen3EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AmplifyGen3Client::AmplifyGen3Client(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                     std::shared_ptr<AmplifyGen3EndpointProviderBase> endpointProvider,
                                     const AmplifyGen3::AmplifyGen3ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyGen3ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AmplifyGen3EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
AmplifyGen3Client::AmplifyGen3Client(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyGen3ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AmplifyGen3EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AmplifyGen3Client::AmplifyGen3Client(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyGen3ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AmplifyGen3EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AmplifyGen3Client::AmplifyGen3Client(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                     const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AmplifyGen3ErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AmplifyGen3EndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
AmplifyGen3Client::~AmplifyGen3Client() { ShutdownSdkClient(this, -1); }

std::shared_ptr<AmplifyGen3EndpointProviderBase>& AmplifyGen3Client::accessEndpointProvider() { return m_endpointProvider; }

void AmplifyGen3Client::init(const AmplifyGen3::AmplifyGen3ClientConfiguration& config) {
  AWSClient::SetServiceClientName("AmplifyGen3");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "amplifygen3");
}

void AmplifyGen3Client::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
AmplifyGen3Client::InvokeOperationOutcome AmplifyGen3Client::InvokeServiceOperation(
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

AcceptForkPullRequestDeploymentOutcome AmplifyGen3Client::AcceptForkPullRequestDeployment(
    const AcceptForkPullRequestDeploymentRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AcceptForkPullRequestDeployment", "Required field: AppName, is not set");
    return AcceptForkPullRequestDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("AcceptForkPullRequestDeployment", "Required field: AppName, must not be empty");
    return AcceptForkPullRequestDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/fork-pr-authorizations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AcceptForkPullRequestDeploymentOutcome(result.GetResultWithOwnership())
                            : AcceptForkPullRequestDeploymentOutcome(std::move(result.GetError()));
}

CancelGradualRolloutOutcome AmplifyGen3Client::CancelGradualRollout(const CancelGradualRolloutRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelGradualRollout", "Required field: AppName, is not set");
    return CancelGradualRolloutOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("CancelGradualRollout", "Required field: AppName, must not be empty");
    return CancelGradualRolloutOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelGradualRollout", "Required field: EnvironmentName, is not set");
    return CancelGradualRolloutOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("CancelGradualRollout", "Required field: EnvironmentName, must not be empty");
    return CancelGradualRolloutOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [EnvironmentName] must not be empty", false));
  }
  if (!request.AliasNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelGradualRollout", "Required field: AliasName, is not set");
    return CancelGradualRolloutOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [AliasName]", false));
  }
  if (request.GetAliasName().empty()) {
    AWS_LOGSTREAM_ERROR("CancelGradualRollout", "Required field: AliasName, must not be empty");
    return CancelGradualRolloutOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AliasName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/aliases/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAliasName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/rollout/cancel");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelGradualRolloutOutcome(result.GetResultWithOwnership())
                            : CancelGradualRolloutOutcome(std::move(result.GetError()));
}

CreateAppOutcome AmplifyGen3Client::CreateApp(const CreateAppRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAppOutcome(result.GetResultWithOwnership()) : CreateAppOutcome(std::move(result.GetError()));
}

CreateDeploymentOutcome AmplifyGen3Client::CreateDeployment(const CreateDeploymentRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateDeployment", "Required field: AppName, is not set");
    return CreateDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("CreateDeployment", "Required field: AppName, must not be empty");
    return CreateDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateDeployment", "Required field: EnvironmentName, is not set");
    return CreateDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("CreateDeployment", "Required field: EnvironmentName, must not be empty");
    return CreateDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                            "INVALID_PARAMETER_VALUE",
                                                                            "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/deployments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateDeploymentOutcome(result.GetResultWithOwnership())
                            : CreateDeploymentOutcome(std::move(result.GetError()));
}

CreateDomainAssociationOutcome AmplifyGen3Client::CreateDomainAssociation(const CreateDomainAssociationRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateDomainAssociation", "Required field: AppName, is not set");
    return CreateDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("CreateDomainAssociation", "Required field: AppName, must not be empty");
    return CreateDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/domains");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateDomainAssociationOutcome(result.GetResultWithOwnership())
                            : CreateDomainAssociationOutcome(std::move(result.GetError()));
}

CreateEnvironmentOutcome AmplifyGen3Client::CreateEnvironment(const CreateEnvironmentRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateEnvironment", "Required field: AppName, is not set");
    return CreateEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("CreateEnvironment", "Required field: AppName, must not be empty");
    return CreateEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateEnvironmentOutcome(result.GetResultWithOwnership())
                            : CreateEnvironmentOutcome(std::move(result.GetError()));
}

CreateIntegrationConfigurationOutcome AmplifyGen3Client::CreateIntegrationConfiguration(
    const CreateIntegrationConfigurationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-configurations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateIntegrationConfigurationOutcome(result.GetResultWithOwnership())
                            : CreateIntegrationConfigurationOutcome(std::move(result.GetError()));
}

CreateIntegrationConnectionOutcome AmplifyGen3Client::CreateIntegrationConnection(const CreateIntegrationConnectionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-connections");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateIntegrationConnectionOutcome(result.GetResultWithOwnership())
                            : CreateIntegrationConnectionOutcome(std::move(result.GetError()));
}

CreateNetworkConnectorOutcome AmplifyGen3Client::CreateNetworkConnector(const CreateNetworkConnectorRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/network-connectors");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateNetworkConnectorOutcome(result.GetResultWithOwnership())
                            : CreateNetworkConnectorOutcome(std::move(result.GetError()));
}

CreateSourceUploadOutcome AmplifyGen3Client::CreateSourceUpload(const CreateSourceUploadRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/source-uploads");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateSourceUploadOutcome(result.GetResultWithOwnership())
                            : CreateSourceUploadOutcome(std::move(result.GetError()));
}

DeleteAliasOutcome AmplifyGen3Client::DeleteAlias(const DeleteAliasRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAlias", "Required field: AppName, is not set");
    return DeleteAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAlias", "Required field: AppName, must not be empty");
    return DeleteAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAlias", "Required field: EnvironmentName, is not set");
    return DeleteAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAlias", "Required field: EnvironmentName, must not be empty");
    return DeleteAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                       "INVALID_PARAMETER_VALUE",
                                                                       "Required field [EnvironmentName] must not be empty", false));
  }
  if (!request.AliasNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAlias", "Required field: AliasName, is not set");
    return DeleteAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [AliasName]", false));
  }
  if (request.GetAliasName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAlias", "Required field: AliasName, must not be empty");
    return DeleteAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AliasName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/aliases/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAliasName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAliasOutcome(result.GetResultWithOwnership()) : DeleteAliasOutcome(std::move(result.GetError()));
}

DeleteAppOutcome AmplifyGen3Client::DeleteApp(const DeleteAppRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteApp", "Required field: AppName, is not set");
    return DeleteAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteApp", "Required field: AppName, must not be empty");
    return DeleteAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAppOutcome(result.GetResultWithOwnership()) : DeleteAppOutcome(std::move(result.GetError()));
}

DeleteBackendFromAppOutcome AmplifyGen3Client::DeleteBackendFromApp(const DeleteBackendFromAppRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendFromApp", "Required field: AppName, is not set");
    return DeleteBackendFromAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBackendFromApp", "Required field: AppName, must not be empty");
    return DeleteBackendFromAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBackendFromAppOutcome(result.GetResultWithOwnership())
                            : DeleteBackendFromAppOutcome(std::move(result.GetError()));
}

DeleteBranchOutcome AmplifyGen3Client::DeleteBranch(const DeleteBranchRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBranch", "Required field: AppName, is not set");
    return DeleteBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBranch", "Required field: AppName, must not be empty");
    return DeleteBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBranch", "Required field: EnvironmentName, is not set");
    return DeleteBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBranch", "Required field: EnvironmentName, must not be empty");
    return DeleteBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                        "INVALID_PARAMETER_VALUE",
                                                                        "Required field [EnvironmentName] must not be empty", false));
  }
  if (!request.BranchNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteBranch", "Required field: BranchName, is not set");
    return DeleteBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [BranchName]", false));
  }
  if (request.GetBranchName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteBranch", "Required field: BranchName, must not be empty");
    return DeleteBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [BranchName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/branches/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBranchName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteBranchOutcome(result.GetResultWithOwnership()) : DeleteBranchOutcome(std::move(result.GetError()));
}

DeleteDeploymentOutcome AmplifyGen3Client::DeleteDeployment(const DeleteDeploymentRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDeployment", "Required field: AppName, is not set");
    return DeleteDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDeployment", "Required field: AppName, must not be empty");
    return DeleteDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDeployment", "Required field: EnvironmentName, is not set");
    return DeleteDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDeployment", "Required field: EnvironmentName, must not be empty");
    return DeleteDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                            "INVALID_PARAMETER_VALUE",
                                                                            "Required field [EnvironmentName] must not be empty", false));
  }
  if (!request.DeploymentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDeployment", "Required field: DeploymentId, is not set");
    return DeleteDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [DeploymentId]", false));
  }
  if (request.GetDeploymentId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDeployment", "Required field: DeploymentId, must not be empty");
    return DeleteDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DeploymentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/deployments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDeploymentId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteDeploymentOutcome(result.GetResultWithOwnership())
                            : DeleteDeploymentOutcome(std::move(result.GetError()));
}

DeleteDomainAssociationOutcome AmplifyGen3Client::DeleteDomainAssociation(const DeleteDomainAssociationRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDomainAssociation", "Required field: AppName, is not set");
    return DeleteDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDomainAssociation", "Required field: AppName, must not be empty");
    return DeleteDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDomainAssociation", "Required field: DomainName, is not set");
    return DeleteDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDomainAssociation", "Required field: DomainName, must not be empty");
    return DeleteDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/domains/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteDomainAssociationOutcome(result.GetResultWithOwnership())
                            : DeleteDomainAssociationOutcome(std::move(result.GetError()));
}

DeleteEnvironmentOutcome AmplifyGen3Client::DeleteEnvironment(const DeleteEnvironmentRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteEnvironment", "Required field: AppName, is not set");
    return DeleteEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteEnvironment", "Required field: AppName, must not be empty");
    return DeleteEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteEnvironment", "Required field: EnvironmentName, is not set");
    return DeleteEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteEnvironment", "Required field: EnvironmentName, must not be empty");
    return DeleteEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteEnvironmentOutcome(result.GetResultWithOwnership())
                            : DeleteEnvironmentOutcome(std::move(result.GetError()));
}

DeleteEnvironmentVariablesOutcome AmplifyGen3Client::DeleteEnvironmentVariables(const DeleteEnvironmentVariablesRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteEnvironmentVariables", "Required field: AppName, is not set");
    return DeleteEnvironmentVariablesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteEnvironmentVariables", "Required field: AppName, must not be empty");
    return DeleteEnvironmentVariablesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteEnvironmentVariables", "Required field: EnvironmentName, is not set");
    return DeleteEnvironmentVariablesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteEnvironmentVariables", "Required field: EnvironmentName, must not be empty");
    return DeleteEnvironmentVariablesOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [EnvironmentName] must not be empty", false));
  }
  if (!request.KeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteEnvironmentVariables", "Required field: Keys, is not set");
    return DeleteEnvironmentVariablesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Keys]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environment-variables");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteEnvironmentVariablesOutcome(result.GetResultWithOwnership())
                            : DeleteEnvironmentVariablesOutcome(std::move(result.GetError()));
}

DeleteGitConnectionOutcome AmplifyGen3Client::DeleteGitConnection(const DeleteGitConnectionRequest& request) const {
  if (!request.ProviderHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteGitConnection", "Required field: Provider, is not set");
    return DeleteGitConnectionOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [Provider]", false));
  }
  if (!request.OwnerHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteGitConnection", "Required field: Owner, is not set");
    return DeleteGitConnectionOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [Owner]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/git-connections/connections");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteGitConnectionOutcome(result.GetResultWithOwnership())
                            : DeleteGitConnectionOutcome(std::move(result.GetError()));
}

DeleteIdentityProviderConfigOutcome AmplifyGen3Client::DeleteIdentityProviderConfig(
    const DeleteIdentityProviderConfigRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteIdentityProviderConfig", "Required field: AppName, is not set");
    return DeleteIdentityProviderConfigOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteIdentityProviderConfig", "Required field: AppName, must not be empty");
    return DeleteIdentityProviderConfigOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/identity-provider-config");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteIdentityProviderConfigOutcome(result.GetResultWithOwnership())
                            : DeleteIdentityProviderConfigOutcome(std::move(result.GetError()));
}

DeleteIntegrationConfigurationOutcome AmplifyGen3Client::DeleteIntegrationConfiguration(
    const DeleteIntegrationConfigurationRequest& request) const {
  if (!request.IntegrationNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteIntegrationConfiguration", "Required field: IntegrationName, is not set");
    return DeleteIntegrationConfigurationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [IntegrationName]", false));
  }
  if (request.GetIntegrationName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteIntegrationConfiguration", "Required field: IntegrationName, must not be empty");
    return DeleteIntegrationConfigurationOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [IntegrationName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-configurations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIntegrationName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteIntegrationConfigurationOutcome(result.GetResultWithOwnership())
                            : DeleteIntegrationConfigurationOutcome(std::move(result.GetError()));
}

DeleteIntegrationConnectionOutcome AmplifyGen3Client::DeleteIntegrationConnection(const DeleteIntegrationConnectionRequest& request) const {
  if (!request.ConnectionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteIntegrationConnection", "Required field: ConnectionId, is not set");
    return DeleteIntegrationConnectionOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ConnectionId]", false));
  }
  if (request.GetConnectionId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteIntegrationConnection", "Required field: ConnectionId, must not be empty");
    return DeleteIntegrationConnectionOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ConnectionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-connections/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetConnectionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteIntegrationConnectionOutcome(result.GetResultWithOwnership())
                            : DeleteIntegrationConnectionOutcome(std::move(result.GetError()));
}

DeleteNetworkConnectorOutcome AmplifyGen3Client::DeleteNetworkConnector(const DeleteNetworkConnectorRequest& request) const {
  if (!request.NetworkConnectorNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteNetworkConnector", "Required field: NetworkConnectorName, is not set");
    return DeleteNetworkConnectorOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [NetworkConnectorName]", false));
  }
  if (request.GetNetworkConnectorName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteNetworkConnector", "Required field: NetworkConnectorName, must not be empty");
    return DeleteNetworkConnectorOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [NetworkConnectorName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/network-connectors/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNetworkConnectorName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteNetworkConnectorOutcome(result.GetResultWithOwnership())
                            : DeleteNetworkConnectorOutcome(std::move(result.GetError()));
}

DeleteSourceUploadOutcome AmplifyGen3Client::DeleteSourceUpload(const DeleteSourceUploadRequest& request) const {
  if (!request.SourceUploadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteSourceUpload", "Required field: SourceUploadId, is not set");
    return DeleteSourceUploadOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [SourceUploadId]", false));
  }
  if (request.GetSourceUploadId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteSourceUpload", "Required field: SourceUploadId, must not be empty");
    return DeleteSourceUploadOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SourceUploadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/source-uploads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSourceUploadId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteSourceUploadOutcome(result.GetResultWithOwnership())
                            : DeleteSourceUploadOutcome(std::move(result.GetError()));
}

DisableAccessControlOutcome AmplifyGen3Client::DisableAccessControl(const DisableAccessControlRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisableAccessControl", "Required field: AppName, is not set");
    return DisableAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("DisableAccessControl", "Required field: AppName, must not be empty");
    return DisableAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisableAccessControl", "Required field: EnvironmentName, is not set");
    return DisableAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("DisableAccessControl", "Required field: EnvironmentName, must not be empty");
    return DisableAccessControlOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/access-control");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DisableAccessControlOutcome(result.GetResultWithOwnership())
                            : DisableAccessControlOutcome(std::move(result.GetError()));
}

EnableAccessControlOutcome AmplifyGen3Client::EnableAccessControl(const EnableAccessControlRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("EnableAccessControl", "Required field: AppName, is not set");
    return EnableAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("EnableAccessControl", "Required field: AppName, must not be empty");
    return EnableAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("EnableAccessControl", "Required field: EnvironmentName, is not set");
    return EnableAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("EnableAccessControl", "Required field: EnvironmentName, must not be empty");
    return EnableAccessControlOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/access-control");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? EnableAccessControlOutcome(result.GetResultWithOwnership())
                            : EnableAccessControlOutcome(std::move(result.GetError()));
}

GetAccessControlOutcome AmplifyGen3Client::GetAccessControl(const GetAccessControlRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAccessControl", "Required field: AppName, is not set");
    return GetAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("GetAccessControl", "Required field: AppName, must not be empty");
    return GetAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAccessControl", "Required field: EnvironmentName, is not set");
    return GetAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("GetAccessControl", "Required field: EnvironmentName, must not be empty");
    return GetAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                            "INVALID_PARAMETER_VALUE",
                                                                            "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/access-control");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAccessControlOutcome(result.GetResultWithOwnership())
                            : GetAccessControlOutcome(std::move(result.GetError()));
}

GetAliasOutcome AmplifyGen3Client::GetAlias(const GetAliasRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAlias", "Required field: AppName, is not set");
    return GetAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("GetAlias", "Required field: AppName, must not be empty");
    return GetAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAlias", "Required field: EnvironmentName, is not set");
    return GetAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("GetAlias", "Required field: EnvironmentName, must not be empty");
    return GetAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [EnvironmentName] must not be empty", false));
  }
  if (!request.AliasNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAlias", "Required field: AliasName, is not set");
    return GetAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [AliasName]", false));
  }
  if (request.GetAliasName().empty()) {
    AWS_LOGSTREAM_ERROR("GetAlias", "Required field: AliasName, must not be empty");
    return GetAliasOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [AliasName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/aliases/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAliasName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAliasOutcome(result.GetResultWithOwnership()) : GetAliasOutcome(std::move(result.GetError()));
}

GetApiKeyOutcome AmplifyGen3Client::GetApiKey(const GetApiKeyRequest& request) const {
  if (!request.BranchArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetApiKey", "Required field: BranchArn, is not set");
    return GetApiKeyOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [BranchArn]", false));
  }
  if (!request.ApiKeyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetApiKey", "Required field: ApiKeyId, is not set");
    return GetApiKeyOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [ApiKeyId]", false));
  }
  if (request.GetApiKeyId().empty()) {
    AWS_LOGSTREAM_ERROR("GetApiKey", "Required field: ApiKeyId, must not be empty");
    return GetApiKeyOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [ApiKeyId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/branches/api-keys/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApiKeyId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetApiKeyOutcome(result.GetResultWithOwnership()) : GetApiKeyOutcome(std::move(result.GetError()));
}

GetAppOutcome AmplifyGen3Client::GetApp(const GetAppRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetApp", "Required field: AppName, is not set");
    return GetAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("GetApp", "Required field: AppName, must not be empty");
    return GetAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAppOutcome(result.GetResultWithOwnership()) : GetAppOutcome(std::move(result.GetError()));
}

GetBranchOutcome AmplifyGen3Client::GetBranch(const GetBranchRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBranch", "Required field: AppName, is not set");
    return GetBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("GetBranch", "Required field: AppName, must not be empty");
    return GetBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBranch", "Required field: EnvironmentName, is not set");
    return GetBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("GetBranch", "Required field: EnvironmentName, must not be empty");
    return GetBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [EnvironmentName] must not be empty", false));
  }
  if (!request.BranchNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetBranch", "Required field: BranchName, is not set");
    return GetBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [BranchName]", false));
  }
  if (request.GetBranchName().empty()) {
    AWS_LOGSTREAM_ERROR("GetBranch", "Required field: BranchName, must not be empty");
    return GetBranchOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [BranchName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/branches/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetBranchName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetBranchOutcome(result.GetResultWithOwnership()) : GetBranchOutcome(std::move(result.GetError()));
}

GetDeploymentOutcome AmplifyGen3Client::GetDeployment(const GetDeploymentRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDeployment", "Required field: AppName, is not set");
    return GetDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDeployment", "Required field: AppName, must not be empty");
    return GetDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDeployment", "Required field: EnvironmentName, is not set");
    return GetDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDeployment", "Required field: EnvironmentName, must not be empty");
    return GetDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                         "INVALID_PARAMETER_VALUE",
                                                                         "Required field [EnvironmentName] must not be empty", false));
  }
  if (!request.DeploymentIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDeployment", "Required field: DeploymentId, is not set");
    return GetDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [DeploymentId]", false));
  }
  if (request.GetDeploymentId().empty()) {
    AWS_LOGSTREAM_ERROR("GetDeployment", "Required field: DeploymentId, must not be empty");
    return GetDeploymentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DeploymentId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/deployments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDeploymentId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDeploymentOutcome(result.GetResultWithOwnership()) : GetDeploymentOutcome(std::move(result.GetError()));
}

GetDomainAssociationOutcome AmplifyGen3Client::GetDomainAssociation(const GetDomainAssociationRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDomainAssociation", "Required field: AppName, is not set");
    return GetDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDomainAssociation", "Required field: AppName, must not be empty");
    return GetDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDomainAssociation", "Required field: DomainName, is not set");
    return GetDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDomainAssociation", "Required field: DomainName, must not be empty");
    return GetDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/domains/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDomainAssociationOutcome(result.GetResultWithOwnership())
                            : GetDomainAssociationOutcome(std::move(result.GetError()));
}

GetDomainConnectUrlOutcome AmplifyGen3Client::GetDomainConnectUrl(const GetDomainConnectUrlRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDomainConnectUrl", "Required field: AppName, is not set");
    return GetDomainConnectUrlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDomainConnectUrl", "Required field: AppName, must not be empty");
    return GetDomainConnectUrlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDomainConnectUrl", "Required field: DomainName, is not set");
    return GetDomainConnectUrlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDomainConnectUrl", "Required field: DomainName, must not be empty");
    return GetDomainConnectUrlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/domains/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/domain-connect");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDomainConnectUrlOutcome(result.GetResultWithOwnership())
                            : GetDomainConnectUrlOutcome(std::move(result.GetError()));
}

GetEnvironmentOutcome AmplifyGen3Client::GetEnvironment(const GetEnvironmentRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEnvironment", "Required field: AppName, is not set");
    return GetEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("GetEnvironment", "Required field: AppName, must not be empty");
    return GetEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEnvironment", "Required field: EnvironmentName, is not set");
    return GetEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("GetEnvironment", "Required field: EnvironmentName, must not be empty");
    return GetEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                          "INVALID_PARAMETER_VALUE",
                                                                          "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetEnvironmentOutcome(result.GetResultWithOwnership()) : GetEnvironmentOutcome(std::move(result.GetError()));
}

GetEnvironmentsForNetworkConnectorOutcome AmplifyGen3Client::GetEnvironmentsForNetworkConnector(
    const GetEnvironmentsForNetworkConnectorRequest& request) const {
  if (!request.NetworkConnectorNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetEnvironmentsForNetworkConnector", "Required field: NetworkConnectorName, is not set");
    return GetEnvironmentsForNetworkConnectorOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [NetworkConnectorName]", false));
  }
  if (request.GetNetworkConnectorName().empty()) {
    AWS_LOGSTREAM_ERROR("GetEnvironmentsForNetworkConnector", "Required field: NetworkConnectorName, must not be empty");
    return GetEnvironmentsForNetworkConnectorOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [NetworkConnectorName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/network-connectors/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNetworkConnectorName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetEnvironmentsForNetworkConnectorOutcome(result.GetResultWithOwnership())
                            : GetEnvironmentsForNetworkConnectorOutcome(std::move(result.GetError()));
}

GetFileOutcome AmplifyGen3Client::GetFile(const GetFileRequest& request) const {
  if (!request.ProviderHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFile", "Required field: Provider, is not set");
    return GetFileOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [Provider]", false));
  }
  if (!request.OwnerHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFile", "Required field: Owner, is not set");
    return GetFileOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [Owner]", false));
  }
  if (!request.RepositoryPathHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFile", "Required field: RepositoryPath, is not set");
    return GetFileOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [RepositoryPath]", false));
  }
  if (!request.FilePathHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFile", "Required field: FilePath, is not set");
    return GetFileOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [FilePath]", false));
  }
  if (!request.BranchHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFile", "Required field: Branch, is not set");
    return GetFileOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [Branch]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/git-connections/file");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetFileOutcome(result.GetResultWithOwnership()) : GetFileOutcome(std::move(result.GetError()));
}

GetFolderOutcome AmplifyGen3Client::GetFolder(const GetFolderRequest& request) const {
  if (!request.ProviderHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFolder", "Required field: Provider, is not set");
    return GetFolderOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [Provider]", false));
  }
  if (!request.OwnerHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFolder", "Required field: Owner, is not set");
    return GetFolderOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [Owner]", false));
  }
  if (!request.RepositoryPathHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFolder", "Required field: RepositoryPath, is not set");
    return GetFolderOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [RepositoryPath]", false));
  }
  if (!request.FolderPathHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFolder", "Required field: FolderPath, is not set");
    return GetFolderOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [FolderPath]", false));
  }
  if (!request.BranchHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetFolder", "Required field: Branch, is not set");
    return GetFolderOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [Branch]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/git-connections/folder");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetFolderOutcome(result.GetResultWithOwnership()) : GetFolderOutcome(std::move(result.GetError()));
}

GetIdentityProviderConfigOutcome AmplifyGen3Client::GetIdentityProviderConfig(const GetIdentityProviderConfigRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetIdentityProviderConfig", "Required field: AppName, is not set");
    return GetIdentityProviderConfigOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("GetIdentityProviderConfig", "Required field: AppName, must not be empty");
    return GetIdentityProviderConfigOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/identity-provider-config");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetIdentityProviderConfigOutcome(result.GetResultWithOwnership())
                            : GetIdentityProviderConfigOutcome(std::move(result.GetError()));
}

GetIntegrationConfigurationOutcome AmplifyGen3Client::GetIntegrationConfiguration(const GetIntegrationConfigurationRequest& request) const {
  if (!request.IntegrationNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetIntegrationConfiguration", "Required field: IntegrationName, is not set");
    return GetIntegrationConfigurationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [IntegrationName]", false));
  }
  if (request.GetIntegrationName().empty()) {
    AWS_LOGSTREAM_ERROR("GetIntegrationConfiguration", "Required field: IntegrationName, must not be empty");
    return GetIntegrationConfigurationOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [IntegrationName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-configurations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIntegrationName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetIntegrationConfigurationOutcome(result.GetResultWithOwnership())
                            : GetIntegrationConfigurationOutcome(std::move(result.GetError()));
}

GetIntegrationConnectionOutcome AmplifyGen3Client::GetIntegrationConnection(const GetIntegrationConnectionRequest& request) const {
  if (!request.ConnectionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetIntegrationConnection", "Required field: ConnectionId, is not set");
    return GetIntegrationConnectionOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ConnectionId]", false));
  }
  if (request.GetConnectionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetIntegrationConnection", "Required field: ConnectionId, must not be empty");
    return GetIntegrationConnectionOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ConnectionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-connections/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetConnectionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetIntegrationConnectionOutcome(result.GetResultWithOwnership())
                            : GetIntegrationConnectionOutcome(std::move(result.GetError()));
}

GetNetworkConnectorOutcome AmplifyGen3Client::GetNetworkConnector(const GetNetworkConnectorRequest& request) const {
  if (!request.NetworkConnectorNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetNetworkConnector", "Required field: NetworkConnectorName, is not set");
    return GetNetworkConnectorOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [NetworkConnectorName]", false));
  }
  if (request.GetNetworkConnectorName().empty()) {
    AWS_LOGSTREAM_ERROR("GetNetworkConnector", "Required field: NetworkConnectorName, must not be empty");
    return GetNetworkConnectorOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [NetworkConnectorName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/network-connectors/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNetworkConnectorName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetNetworkConnectorOutcome(result.GetResultWithOwnership())
                            : GetNetworkConnectorOutcome(std::move(result.GetError()));
}

GetRestoreWindowOutcome AmplifyGen3Client::GetRestoreWindow(const GetRestoreWindowRequest& request) const {
  if (!request.BranchArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetRestoreWindow", "Required field: BranchArn, is not set");
    return GetRestoreWindowOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [BranchArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/branches/restore-window");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetRestoreWindowOutcome(result.GetResultWithOwnership())
                            : GetRestoreWindowOutcome(std::move(result.GetError()));
}

GetSourceUploadOutcome AmplifyGen3Client::GetSourceUpload(const GetSourceUploadRequest& request) const {
  if (!request.SourceUploadIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSourceUpload", "Required field: SourceUploadId, is not set");
    return GetSourceUploadOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [SourceUploadId]", false));
  }
  if (request.GetSourceUploadId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSourceUpload", "Required field: SourceUploadId, must not be empty");
    return GetSourceUploadOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SourceUploadId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/source-uploads/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSourceUploadId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSourceUploadOutcome(result.GetResultWithOwnership())
                            : GetSourceUploadOutcome(std::move(result.GetError()));
}

ListAccessControlsOutcome AmplifyGen3Client::ListAccessControls(const ListAccessControlsRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAccessControls", "Required field: AppName, is not set");
    return ListAccessControlsOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("ListAccessControls", "Required field: AppName, must not be empty");
    return ListAccessControlsOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/access-controls");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAccessControlsOutcome(result.GetResultWithOwnership())
                            : ListAccessControlsOutcome(std::move(result.GetError()));
}

ListAliasesOutcome AmplifyGen3Client::ListAliases(const ListAliasesRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAliases", "Required field: AppName, is not set");
    return ListAliasesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("ListAliases", "Required field: AppName, must not be empty");
    return ListAliasesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAliases", "Required field: EnvironmentName, is not set");
    return ListAliasesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("ListAliases", "Required field: EnvironmentName, must not be empty");
    return ListAliasesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                       "INVALID_PARAMETER_VALUE",
                                                                       "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/aliases");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAliasesOutcome(result.GetResultWithOwnership()) : ListAliasesOutcome(std::move(result.GetError()));
}

ListApiKeysOutcome AmplifyGen3Client::ListApiKeys(const ListApiKeysRequest& request) const {
  if (!request.BranchArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListApiKeys", "Required field: BranchArn, is not set");
    return ListApiKeysOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [BranchArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/branches/api-keys");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListApiKeysOutcome(result.GetResultWithOwnership()) : ListApiKeysOutcome(std::move(result.GetError()));
}

ListAppsOutcome AmplifyGen3Client::ListApps(const ListAppsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAppsOutcome(result.GetResultWithOwnership()) : ListAppsOutcome(std::move(result.GetError()));
}

ListBranchesOutcome AmplifyGen3Client::ListBranches(const ListBranchesRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListBranches", "Required field: AppName, is not set");
    return ListBranchesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("ListBranches", "Required field: AppName, must not be empty");
    return ListBranchesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListBranches", "Required field: EnvironmentName, is not set");
    return ListBranchesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("ListBranches", "Required field: EnvironmentName, must not be empty");
    return ListBranchesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                        "INVALID_PARAMETER_VALUE",
                                                                        "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/branches");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListBranchesOutcome(result.GetResultWithOwnership()) : ListBranchesOutcome(std::move(result.GetError()));
}

ListDeploymentsForAppOutcome AmplifyGen3Client::ListDeploymentsForApp(const ListDeploymentsForAppRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDeploymentsForApp", "Required field: AppName, is not set");
    return ListDeploymentsForAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("ListDeploymentsForApp", "Required field: AppName, must not be empty");
    return ListDeploymentsForAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/deployments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDeploymentsForAppOutcome(result.GetResultWithOwnership())
                            : ListDeploymentsForAppOutcome(std::move(result.GetError()));
}

ListDeploymentsForEnvironmentOutcome AmplifyGen3Client::ListDeploymentsForEnvironment(
    const ListDeploymentsForEnvironmentRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDeploymentsForEnvironment", "Required field: AppName, is not set");
    return ListDeploymentsForEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("ListDeploymentsForEnvironment", "Required field: AppName, must not be empty");
    return ListDeploymentsForEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDeploymentsForEnvironment", "Required field: EnvironmentName, is not set");
    return ListDeploymentsForEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("ListDeploymentsForEnvironment", "Required field: EnvironmentName, must not be empty");
    return ListDeploymentsForEnvironmentOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/deployments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDeploymentsForEnvironmentOutcome(result.GetResultWithOwnership())
                            : ListDeploymentsForEnvironmentOutcome(std::move(result.GetError()));
}

ListDomainAssociationsForAccountOutcome AmplifyGen3Client::ListDomainAssociationsForAccount(
    const ListDomainAssociationsForAccountRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/domains");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDomainAssociationsForAccountOutcome(result.GetResultWithOwnership())
                            : ListDomainAssociationsForAccountOutcome(std::move(result.GetError()));
}

ListDomainAssociationsForAppOutcome AmplifyGen3Client::ListDomainAssociationsForApp(
    const ListDomainAssociationsForAppRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDomainAssociationsForApp", "Required field: AppName, is not set");
    return ListDomainAssociationsForAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("ListDomainAssociationsForApp", "Required field: AppName, must not be empty");
    return ListDomainAssociationsForAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/domains");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDomainAssociationsForAppOutcome(result.GetResultWithOwnership())
                            : ListDomainAssociationsForAppOutcome(std::move(result.GetError()));
}

ListEnvironmentVariablesOutcome AmplifyGen3Client::ListEnvironmentVariables(const ListEnvironmentVariablesRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListEnvironmentVariables", "Required field: AppName, is not set");
    return ListEnvironmentVariablesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("ListEnvironmentVariables", "Required field: AppName, must not be empty");
    return ListEnvironmentVariablesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListEnvironmentVariables", "Required field: EnvironmentName, is not set");
    return ListEnvironmentVariablesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("ListEnvironmentVariables", "Required field: EnvironmentName, must not be empty");
    return ListEnvironmentVariablesOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environment-variables");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListEnvironmentVariablesOutcome(result.GetResultWithOwnership())
                            : ListEnvironmentVariablesOutcome(std::move(result.GetError()));
}

ListEnvironmentsOutcome AmplifyGen3Client::ListEnvironments(const ListEnvironmentsRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListEnvironments", "Required field: AppName, is not set");
    return ListEnvironmentsOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("ListEnvironments", "Required field: AppName, must not be empty");
    return ListEnvironmentsOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListEnvironmentsOutcome(result.GetResultWithOwnership())
                            : ListEnvironmentsOutcome(std::move(result.GetError()));
}

ListGitBranchesOutcome AmplifyGen3Client::ListGitBranches(const ListGitBranchesRequest& request) const {
  if (!request.ProviderHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListGitBranches", "Required field: Provider, is not set");
    return ListGitBranchesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [Provider]", false));
  }
  if (!request.OwnerHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListGitBranches", "Required field: Owner, is not set");
    return ListGitBranchesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [Owner]", false));
  }
  if (!request.RepositoryPathHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListGitBranches", "Required field: RepositoryPath, is not set");
    return ListGitBranchesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [RepositoryPath]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/git-connections/git-branches");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListGitBranchesOutcome(result.GetResultWithOwnership())
                            : ListGitBranchesOutcome(std::move(result.GetError()));
}

ListGitConnectionsOutcome AmplifyGen3Client::ListGitConnections(const ListGitConnectionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/git-connections/connections");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListGitConnectionsOutcome(result.GetResultWithOwnership())
                            : ListGitConnectionsOutcome(std::move(result.GetError()));
}

ListIntegrationConfigurationsOutcome AmplifyGen3Client::ListIntegrationConfigurations(
    const ListIntegrationConfigurationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-configurations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListIntegrationConfigurationsOutcome(result.GetResultWithOwnership())
                            : ListIntegrationConfigurationsOutcome(std::move(result.GetError()));
}

ListIntegrationConnectionsOutcome AmplifyGen3Client::ListIntegrationConnections(const ListIntegrationConnectionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-connections");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListIntegrationConnectionsOutcome(result.GetResultWithOwnership())
                            : ListIntegrationConnectionsOutcome(std::move(result.GetError()));
}

ListIntegrationTypesOutcome AmplifyGen3Client::ListIntegrationTypes(const ListIntegrationTypesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-types");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListIntegrationTypesOutcome(result.GetResultWithOwnership())
                            : ListIntegrationTypesOutcome(std::move(result.GetError()));
}

ListNetworkConnectorsOutcome AmplifyGen3Client::ListNetworkConnectors(const ListNetworkConnectorsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/network-connectors");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListNetworkConnectorsOutcome(result.GetResultWithOwnership())
                            : ListNetworkConnectorsOutcome(std::move(result.GetError()));
}

ListPlanViolationsOutcome AmplifyGen3Client::ListPlanViolations(const ListPlanViolationsRequest& request) const {
  if (!request.TargetPlanHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPlanViolations", "Required field: TargetPlan, is not set");
    return ListPlanViolationsOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [TargetPlan]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/violations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPlanViolationsOutcome(result.GetResultWithOwnership())
                            : ListPlanViolationsOutcome(std::move(result.GetError()));
}

ListRepositoriesOutcome AmplifyGen3Client::ListRepositories(const ListRepositoriesRequest& request) const {
  if (!request.ProviderHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListRepositories", "Required field: Provider, is not set");
    return ListRepositoriesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [Provider]", false));
  }
  if (!request.OwnerHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListRepositories", "Required field: Owner, is not set");
    return ListRepositoriesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [Owner]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/git-connections/repositories");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListRepositoriesOutcome(result.GetResultWithOwnership())
                            : ListRepositoriesOutcome(std::move(result.GetError()));
}

ListSourceUploadsOutcome AmplifyGen3Client::ListSourceUploads(const ListSourceUploadsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/source-uploads");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListSourceUploadsOutcome(result.GetResultWithOwnership())
                            : ListSourceUploadsOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome AmplifyGen3Client::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, must not be empty");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ResourceArn] must not be empty", false));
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

PutEnvironmentVariablesOutcome AmplifyGen3Client::PutEnvironmentVariables(const PutEnvironmentVariablesRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutEnvironmentVariables", "Required field: AppName, is not set");
    return PutEnvironmentVariablesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("PutEnvironmentVariables", "Required field: AppName, must not be empty");
    return PutEnvironmentVariablesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutEnvironmentVariables", "Required field: EnvironmentName, is not set");
    return PutEnvironmentVariablesOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("PutEnvironmentVariables", "Required field: EnvironmentName, must not be empty");
    return PutEnvironmentVariablesOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environment-variables");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutEnvironmentVariablesOutcome(result.GetResultWithOwnership())
                            : PutEnvironmentVariablesOutcome(std::move(result.GetError()));
}

PutIdentityProviderConfigOutcome AmplifyGen3Client::PutIdentityProviderConfig(const PutIdentityProviderConfigRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutIdentityProviderConfig", "Required field: AppName, is not set");
    return PutIdentityProviderConfigOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("PutIdentityProviderConfig", "Required field: AppName, must not be empty");
    return PutIdentityProviderConfigOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/identity-provider-config");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutIdentityProviderConfigOutcome(result.GetResultWithOwnership())
                            : PutIdentityProviderConfigOutcome(std::move(result.GetError()));
}

ResetCacheOutcome AmplifyGen3Client::ResetCache(const ResetCacheRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/runtime/reset-cache");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ResetCacheOutcome(result.GetResultWithOwnership()) : ResetCacheOutcome(std::move(result.GetError()));
}

RestoreBranchOutcome AmplifyGen3Client::RestoreBranch(const RestoreBranchRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/branches/restore");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RestoreBranchOutcome(result.GetResultWithOwnership()) : RestoreBranchOutcome(std::move(result.GetError()));
}

ResumeBackendOutcome AmplifyGen3Client::ResumeBackend(const ResumeBackendRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ResumeBackend", "Required field: AppName, is not set");
    return ResumeBackendOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("ResumeBackend", "Required field: AppName, must not be empty");
    return ResumeBackendOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/backend/resume");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ResumeBackendOutcome(result.GetResultWithOwnership()) : ResumeBackendOutcome(std::move(result.GetError()));
}

RevokeApiKeyOutcome AmplifyGen3Client::RevokeApiKey(const RevokeApiKeyRequest& request) const {
  if (!request.ApiKeyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RevokeApiKey", "Required field: ApiKeyId, is not set");
    return RevokeApiKeyOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [ApiKeyId]", false));
  }
  if (request.GetApiKeyId().empty()) {
    AWS_LOGSTREAM_ERROR("RevokeApiKey", "Required field: ApiKeyId, must not be empty");
    return RevokeApiKeyOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ApiKeyId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/branches/api-keys/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApiKeyId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/revoke");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RevokeApiKeyOutcome(result.GetResultWithOwnership()) : RevokeApiKeyOutcome(std::move(result.GetError()));
}

RotateIdentityProviderSecretOutcome AmplifyGen3Client::RotateIdentityProviderSecret(
    const RotateIdentityProviderSecretRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RotateIdentityProviderSecret", "Required field: AppName, is not set");
    return RotateIdentityProviderSecretOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("RotateIdentityProviderSecret", "Required field: AppName, must not be empty");
    return RotateIdentityProviderSecretOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/identity-provider-config/secret");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? RotateIdentityProviderSecretOutcome(result.GetResultWithOwnership())
                            : RotateIdentityProviderSecretOutcome(std::move(result.GetError()));
}

StartAuthorizationFlowOutcome AmplifyGen3Client::StartAuthorizationFlow(const StartAuthorizationFlowRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/git-connections/authorization/start");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartAuthorizationFlowOutcome(result.GetResultWithOwnership())
                            : StartAuthorizationFlowOutcome(std::move(result.GetError()));
}

StartCacheRevalidationOutcome AmplifyGen3Client::StartCacheRevalidation(const StartCacheRevalidationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/runtime/start-cache-revalidation");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartCacheRevalidationOutcome(result.GetResultWithOwnership())
                            : StartCacheRevalidationOutcome(std::move(result.GetError()));
}

TagResourceOutcome AmplifyGen3Client::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ResourceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome AmplifyGen3Client::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, must not be empty");
    return UntagResourceOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ResourceArn] must not be empty", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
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

UpdateAccessControlOutcome AmplifyGen3Client::UpdateAccessControl(const UpdateAccessControlRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAccessControl", "Required field: AppName, is not set");
    return UpdateAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAccessControl", "Required field: AppName, must not be empty");
    return UpdateAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAccessControl", "Required field: EnvironmentName, is not set");
    return UpdateAccessControlOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAccessControl", "Required field: EnvironmentName, must not be empty");
    return UpdateAccessControlOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/access-control");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateAccessControlOutcome(result.GetResultWithOwnership())
                            : UpdateAccessControlOutcome(std::move(result.GetError()));
}

UpdateAliasRoutingOutcome AmplifyGen3Client::UpdateAliasRouting(const UpdateAliasRoutingRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAliasRouting", "Required field: AppName, is not set");
    return UpdateAliasRoutingOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAliasRouting", "Required field: AppName, must not be empty");
    return UpdateAliasRoutingOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAliasRouting", "Required field: EnvironmentName, is not set");
    return UpdateAliasRoutingOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAliasRouting", "Required field: EnvironmentName, must not be empty");
    return UpdateAliasRoutingOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                              "INVALID_PARAMETER_VALUE",
                                                                              "Required field [EnvironmentName] must not be empty", false));
  }
  if (!request.AliasNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAliasRouting", "Required field: AliasName, is not set");
    return UpdateAliasRoutingOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [AliasName]", false));
  }
  if (request.GetAliasName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAliasRouting", "Required field: AliasName, must not be empty");
    return UpdateAliasRoutingOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AliasName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/aliases/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAliasName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateAliasRoutingOutcome(result.GetResultWithOwnership())
                            : UpdateAliasRoutingOutcome(std::move(result.GetError()));
}

UpdateAppOutcome AmplifyGen3Client::UpdateApp(const UpdateAppRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateApp", "Required field: AppName, is not set");
    return UpdateAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateApp", "Required field: AppName, must not be empty");
    return UpdateAppOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [AppName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateAppOutcome(result.GetResultWithOwnership()) : UpdateAppOutcome(std::move(result.GetError()));
}

UpdateDomainAssociationOutcome AmplifyGen3Client::UpdateDomainAssociation(const UpdateDomainAssociationRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateDomainAssociation", "Required field: AppName, is not set");
    return UpdateDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateDomainAssociation", "Required field: AppName, must not be empty");
    return UpdateDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateDomainAssociation", "Required field: DomainName, is not set");
    return UpdateDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateDomainAssociation", "Required field: DomainName, must not be empty");
    return UpdateDomainAssociationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/domains/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateDomainAssociationOutcome(result.GetResultWithOwnership())
                            : UpdateDomainAssociationOutcome(std::move(result.GetError()));
}

UpdateEnvironmentOutcome AmplifyGen3Client::UpdateEnvironment(const UpdateEnvironmentRequest& request) const {
  if (!request.AppNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateEnvironment", "Required field: AppName, is not set");
    return UpdateEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [AppName]", false));
  }
  if (request.GetAppName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateEnvironment", "Required field: AppName, must not be empty");
    return UpdateEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AppName] must not be empty", false));
  }
  if (!request.EnvironmentNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateEnvironment", "Required field: EnvironmentName, is not set");
    return UpdateEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [EnvironmentName]", false));
  }
  if (request.GetEnvironmentName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateEnvironment", "Required field: EnvironmentName, must not be empty");
    return UpdateEnvironmentOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [EnvironmentName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/apps/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAppName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/environments/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEnvironmentName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateEnvironmentOutcome(result.GetResultWithOwnership())
                            : UpdateEnvironmentOutcome(std::move(result.GetError()));
}

UpdateIntegrationConfigurationOutcome AmplifyGen3Client::UpdateIntegrationConfiguration(
    const UpdateIntegrationConfigurationRequest& request) const {
  if (!request.IntegrationNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateIntegrationConfiguration", "Required field: IntegrationName, is not set");
    return UpdateIntegrationConfigurationOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(
        AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [IntegrationName]", false));
  }
  if (request.GetIntegrationName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateIntegrationConfiguration", "Required field: IntegrationName, must not be empty");
    return UpdateIntegrationConfigurationOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [IntegrationName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/integration-configurations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIntegrationName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateIntegrationConfigurationOutcome(result.GetResultWithOwnership())
                            : UpdateIntegrationConfigurationOutcome(std::move(result.GetError()));
}

UpdateNetworkConnectorOutcome AmplifyGen3Client::UpdateNetworkConnector(const UpdateNetworkConnectorRequest& request) const {
  if (!request.NetworkConnectorNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateNetworkConnector", "Required field: NetworkConnectorName, is not set");
    return UpdateNetworkConnectorOutcome(Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [NetworkConnectorName]", false));
  }
  if (request.GetNetworkConnectorName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateNetworkConnector", "Required field: NetworkConnectorName, must not be empty");
    return UpdateNetworkConnectorOutcome(
        Aws::Client::AWSError<AmplifyGen3Errors>(AmplifyGen3Errors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [NetworkConnectorName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/network-connectors/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNetworkConnectorName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateNetworkConnectorOutcome(result.GetResultWithOwnership())
                            : UpdateNetworkConnectorOutcome(std::move(result.GetError()));
}
