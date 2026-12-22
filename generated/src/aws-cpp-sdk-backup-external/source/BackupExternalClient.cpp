/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/BackupExternalClient.h>
#include <aws/backup-external/BackupExternalEndpointProvider.h>
#include <aws/backup-external/BackupExternalErrorMarshaller.h>
#include <aws/backup-external/model/AssociateDiskRequest.h>
#include <aws/backup-external/model/CreateApplianceRequest.h>
#include <aws/backup-external/model/CreateResourceProviderRequest.h>
#include <aws/backup-external/model/DeleteApplianceRequest.h>
#include <aws/backup-external/model/DeleteNodeRequest.h>
#include <aws/backup-external/model/DeleteResourceProviderRequest.h>
#include <aws/backup-external/model/DeleteResourceTargetRequest.h>
#include <aws/backup-external/model/GetActivationCredentialsRequest.h>
#include <aws/backup-external/model/GetAgentDownloadRequest.h>
#include <aws/backup-external/model/GetAgentUpgradeSettingsRequest.h>
#include <aws/backup-external/model/GetApplianceRequest.h>
#include <aws/backup-external/model/GetApplianceSizingRecommendationRequest.h>
#include <aws/backup-external/model/GetNodeRequest.h>
#include <aws/backup-external/model/GetResourceProviderRequest.h>
#include <aws/backup-external/model/GetResourceTargetRequest.h>
#include <aws/backup-external/model/ListAppliancesRequest.h>
#include <aws/backup-external/model/ListDisksRequest.h>
#include <aws/backup-external/model/ListNodesRequest.h>
#include <aws/backup-external/model/ListResourceProvidersRequest.h>
#include <aws/backup-external/model/ListResourceTargetsRequest.h>
#include <aws/backup-external/model/ListTagsRequest.h>
#include <aws/backup-external/model/PutAgentUpgradeSettingsRequest.h>
#include <aws/backup-external/model/StartResourceProviderAgentUpgradeRequest.h>
#include <aws/backup-external/model/StartResourceProviderMigrationRequest.h>
#include <aws/backup-external/model/StartResourceProviderSyncRequest.h>
#include <aws/backup-external/model/TagResourceRequest.h>
#include <aws/backup-external/model/UntagResourceRequest.h>
#include <aws/backup-external/model/UpdateApplianceRequest.h>
#include <aws/backup-external/model/UpdateResourceProviderRequest.h>
#include <aws/backup-external/model/UpdateResourceTargetRequest.h>
#include <aws/backup-external/model/VerifyNodesRequest.h>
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
using namespace Aws::BackupExternal;
using namespace Aws::BackupExternal::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace BackupExternal {
const char SERVICE_NAME[] = "backup-external";
const char ALLOCATION_TAG[] = "BackupExternalClient";
}  // namespace BackupExternal
}  // namespace Aws
const char* BackupExternalClient::GetServiceName() { return SERVICE_NAME; }
const char* BackupExternalClient::GetAllocationTag() { return ALLOCATION_TAG; }

BackupExternalClient::BackupExternalClient(const BackupExternal::BackupExternalClientConfiguration& clientConfiguration,
                                           std::shared_ptr<BackupExternalEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BackupExternalErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<BackupExternalEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BackupExternalClient::BackupExternalClient(const AWSCredentials& credentials,
                                           std::shared_ptr<BackupExternalEndpointProviderBase> endpointProvider,
                                           const BackupExternal::BackupExternalClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BackupExternalErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<BackupExternalEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BackupExternalClient::BackupExternalClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                           std::shared_ptr<BackupExternalEndpointProviderBase> endpointProvider,
                                           const BackupExternal::BackupExternalClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BackupExternalErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<BackupExternalEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
BackupExternalClient::BackupExternalClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BackupExternalErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<BackupExternalEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BackupExternalClient::BackupExternalClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BackupExternalErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<BackupExternalEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BackupExternalClient::BackupExternalClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                           const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BackupExternalErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<BackupExternalEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
BackupExternalClient::~BackupExternalClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<BackupExternalEndpointProviderBase>& BackupExternalClient::accessEndpointProvider() { return m_endpointProvider; }

void BackupExternalClient::init(const BackupExternal::BackupExternalClientConfiguration& config) {
  AWSClient::SetServiceClientName("Backup External");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "backup-external");
}

void BackupExternalClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
BackupExternalClient::InvokeOperationOutcome BackupExternalClient::InvokeServiceOperation(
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

AssociateDiskOutcome BackupExternalClient::AssociateDisk(const AssociateDiskRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociateDisk", "Required field: ApplianceArn, is not set");
    return AssociateDiskOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("AssociateDisk", "Required field: ApplianceArn, must not be empty");
    return AssociateDiskOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE,
                                                                            "INVALID_PARAMETER_VALUE",
                                                                            "Required field [ApplianceArn] must not be empty", false));
  }
  if (!request.NodeArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociateDisk", "Required field: NodeArn, is not set");
    return AssociateDiskOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [NodeArn]", false));
  }
  if (request.GetNodeArn().empty()) {
    AWS_LOGSTREAM_ERROR("AssociateDisk", "Required field: NodeArn, must not be empty");
    return AssociateDiskOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [NodeArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/node/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNodeArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/associate-disk");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateDiskOutcome(result.GetResultWithOwnership()) : AssociateDiskOutcome(std::move(result.GetError()));
}

CreateApplianceOutcome BackupExternalClient::CreateAppliance(const CreateApplianceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateApplianceOutcome(result.GetResultWithOwnership())
                            : CreateApplianceOutcome(std::move(result.GetError()));
}

CreateResourceProviderOutcome BackupExternalClient::CreateResourceProvider(const CreateResourceProviderRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/providers");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateResourceProviderOutcome(result.GetResultWithOwnership())
                            : CreateResourceProviderOutcome(std::move(result.GetError()));
}

DeleteApplianceOutcome BackupExternalClient::DeleteAppliance(const DeleteApplianceRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAppliance", "Required field: ApplianceArn, is not set");
    return DeleteApplianceOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAppliance", "Required field: ApplianceArn, must not be empty");
    return DeleteApplianceOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE,
                                                                              "INVALID_PARAMETER_VALUE",
                                                                              "Required field [ApplianceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteApplianceOutcome(result.GetResultWithOwnership())
                            : DeleteApplianceOutcome(std::move(result.GetError()));
}

DeleteNodeOutcome BackupExternalClient::DeleteNode(const DeleteNodeRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteNode", "Required field: ApplianceArn, is not set");
    return DeleteNodeOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteNode", "Required field: ApplianceArn, must not be empty");
    return DeleteNodeOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE,
                                                                         "INVALID_PARAMETER_VALUE",
                                                                         "Required field [ApplianceArn] must not be empty", false));
  }
  if (!request.NodeArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteNode", "Required field: NodeArn, is not set");
    return DeleteNodeOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [NodeArn]", false));
  }
  if (request.GetNodeArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteNode", "Required field: NodeArn, must not be empty");
    return DeleteNodeOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [NodeArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/node/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNodeArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteNodeOutcome(result.GetResultWithOwnership()) : DeleteNodeOutcome(std::move(result.GetError()));
}

DeleteResourceProviderOutcome BackupExternalClient::DeleteResourceProvider(const DeleteResourceProviderRequest& request) const {
  if (!request.ArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteResourceProvider", "Required field: Arn, is not set");
    return DeleteResourceProviderOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Arn]", false));
  }
  if (request.GetArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteResourceProvider", "Required field: Arn, must not be empty");
    return DeleteResourceProviderOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Arn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/providers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteResourceProviderOutcome(result.GetResultWithOwnership())
                            : DeleteResourceProviderOutcome(std::move(result.GetError()));
}

DeleteResourceTargetOutcome BackupExternalClient::DeleteResourceTarget(const DeleteResourceTargetRequest& request) const {
  if (!request.ArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteResourceTarget", "Required field: Arn, is not set");
    return DeleteResourceTargetOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Arn]", false));
  }
  if (request.GetArn().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteResourceTarget", "Required field: Arn, must not be empty");
    return DeleteResourceTargetOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Arn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/targets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteResourceTargetOutcome(result.GetResultWithOwnership())
                            : DeleteResourceTargetOutcome(std::move(result.GetError()));
}

GetActivationCredentialsOutcome BackupExternalClient::GetActivationCredentials(const GetActivationCredentialsRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetActivationCredentials", "Required field: ApplianceArn, is not set");
    return GetActivationCredentialsOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetActivationCredentials", "Required field: ApplianceArn, must not be empty");
    return GetActivationCredentialsOutcome(
        Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [ApplianceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/activation-credentials/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetActivationCredentialsOutcome(result.GetResultWithOwnership())
                            : GetActivationCredentialsOutcome(std::move(result.GetError()));
}

GetAgentDownloadOutcome BackupExternalClient::GetAgentDownload(const GetAgentDownloadRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentDownload", "Required field: ApplianceArn, is not set");
    return GetAgentDownloadOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentDownload", "Required field: ApplianceArn, must not be empty");
    return GetAgentDownloadOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE,
                                                                               "INVALID_PARAMETER_VALUE",
                                                                               "Required field [ApplianceArn] must not be empty", false));
  }
  if (!request.PlatformHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentDownload", "Required field: Platform, is not set");
    return GetAgentDownloadOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [Platform]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/agent");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentDownloadOutcome(result.GetResultWithOwnership())
                            : GetAgentDownloadOutcome(std::move(result.GetError()));
}

GetAgentUpgradeSettingsOutcome BackupExternalClient::GetAgentUpgradeSettings(const GetAgentUpgradeSettingsRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAgentUpgradeSettings", "Required field: ApplianceArn, is not set");
    return GetAgentUpgradeSettingsOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetAgentUpgradeSettings", "Required field: ApplianceArn, must not be empty");
    return GetAgentUpgradeSettingsOutcome(
        Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [ApplianceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/agent-upgrade-settings");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAgentUpgradeSettingsOutcome(result.GetResultWithOwnership())
                            : GetAgentUpgradeSettingsOutcome(std::move(result.GetError()));
}

GetApplianceOutcome BackupExternalClient::GetAppliance(const GetApplianceRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAppliance", "Required field: ApplianceArn, is not set");
    return GetApplianceOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetAppliance", "Required field: ApplianceArn, must not be empty");
    return GetApplianceOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE,
                                                                           "INVALID_PARAMETER_VALUE",
                                                                           "Required field [ApplianceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetApplianceOutcome(result.GetResultWithOwnership()) : GetApplianceOutcome(std::move(result.GetError()));
}

GetApplianceSizingRecommendationOutcome BackupExternalClient::GetApplianceSizingRecommendation(
    const GetApplianceSizingRecommendationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/sizing-recommendation");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetApplianceSizingRecommendationOutcome(result.GetResultWithOwnership())
                            : GetApplianceSizingRecommendationOutcome(std::move(result.GetError()));
}

GetNodeOutcome BackupExternalClient::GetNode(const GetNodeRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetNode", "Required field: ApplianceArn, is not set");
    return GetNodeOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetNode", "Required field: ApplianceArn, must not be empty");
    return GetNodeOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE,
                                                                      "INVALID_PARAMETER_VALUE",
                                                                      "Required field [ApplianceArn] must not be empty", false));
  }
  if (!request.NodeArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetNode", "Required field: NodeArn, is not set");
    return GetNodeOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [NodeArn]", false));
  }
  if (request.GetNodeArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetNode", "Required field: NodeArn, must not be empty");
    return GetNodeOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [NodeArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/node/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNodeArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetNodeOutcome(result.GetResultWithOwnership()) : GetNodeOutcome(std::move(result.GetError()));
}

GetResourceProviderOutcome BackupExternalClient::GetResourceProvider(const GetResourceProviderRequest& request) const {
  if (!request.ArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetResourceProvider", "Required field: Arn, is not set");
    return GetResourceProviderOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Arn]", false));
  }
  if (request.GetArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetResourceProvider", "Required field: Arn, must not be empty");
    return GetResourceProviderOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Arn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/providers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetResourceProviderOutcome(result.GetResultWithOwnership())
                            : GetResourceProviderOutcome(std::move(result.GetError()));
}

GetResourceTargetOutcome BackupExternalClient::GetResourceTarget(const GetResourceTargetRequest& request) const {
  if (!request.ArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetResourceTarget", "Required field: Arn, is not set");
    return GetResourceTargetOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Arn]", false));
  }
  if (request.GetArn().empty()) {
    AWS_LOGSTREAM_ERROR("GetResourceTarget", "Required field: Arn, must not be empty");
    return GetResourceTargetOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Arn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/targets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetResourceTargetOutcome(result.GetResultWithOwnership())
                            : GetResourceTargetOutcome(std::move(result.GetError()));
}

ListAppliancesOutcome BackupExternalClient::ListAppliances(const ListAppliancesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAppliancesOutcome(result.GetResultWithOwnership()) : ListAppliancesOutcome(std::move(result.GetError()));
}

ListDisksOutcome BackupExternalClient::ListDisks(const ListDisksRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDisks", "Required field: ApplianceArn, is not set");
    return ListDisksOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListDisks", "Required field: ApplianceArn, must not be empty");
    return ListDisksOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE,
                                                                        "INVALID_PARAMETER_VALUE",
                                                                        "Required field [ApplianceArn] must not be empty", false));
  }
  if (!request.NodeArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDisks", "Required field: NodeArn, is not set");
    return ListDisksOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [NodeArn]", false));
  }
  if (request.GetNodeArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListDisks", "Required field: NodeArn, must not be empty");
    return ListDisksOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [NodeArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/node/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNodeArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disks");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDisksOutcome(result.GetResultWithOwnership()) : ListDisksOutcome(std::move(result.GetError()));
}

ListNodesOutcome BackupExternalClient::ListNodes(const ListNodesRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListNodes", "Required field: ApplianceArn, is not set");
    return ListNodesOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListNodes", "Required field: ApplianceArn, must not be empty");
    return ListNodesOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE,
                                                                        "INVALID_PARAMETER_VALUE",
                                                                        "Required field [ApplianceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/nodes");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListNodesOutcome(result.GetResultWithOwnership()) : ListNodesOutcome(std::move(result.GetError()));
}

ListResourceProvidersOutcome BackupExternalClient::ListResourceProviders(const ListResourceProvidersRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/providers");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListResourceProvidersOutcome(result.GetResultWithOwnership())
                            : ListResourceProvidersOutcome(std::move(result.GetError()));
}

ListResourceTargetsOutcome BackupExternalClient::ListResourceTargets(const ListResourceTargetsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/targets");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListResourceTargetsOutcome(result.GetResultWithOwnership())
                            : ListResourceTargetsOutcome(std::move(result.GetError()));
}

ListTagsOutcome BackupExternalClient::ListTags(const ListTagsRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTags", "Required field: ResourceArn, is not set");
    return ListTagsOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTags", "Required field: ResourceArn, must not be empty");
    return ListTagsOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ResourceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTagsOutcome(result.GetResultWithOwnership()) : ListTagsOutcome(std::move(result.GetError()));
}

PutAgentUpgradeSettingsOutcome BackupExternalClient::PutAgentUpgradeSettings(const PutAgentUpgradeSettingsRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutAgentUpgradeSettings", "Required field: ApplianceArn, is not set");
    return PutAgentUpgradeSettingsOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("PutAgentUpgradeSettings", "Required field: ApplianceArn, must not be empty");
    return PutAgentUpgradeSettingsOutcome(
        Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                    "Required field [ApplianceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/agent-upgrade-settings");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutAgentUpgradeSettingsOutcome(result.GetResultWithOwnership())
                            : PutAgentUpgradeSettingsOutcome(std::move(result.GetError()));
}

StartResourceProviderAgentUpgradeOutcome BackupExternalClient::StartResourceProviderAgentUpgrade(
    const StartResourceProviderAgentUpgradeRequest& request) const {
  if (!request.ArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartResourceProviderAgentUpgrade", "Required field: Arn, is not set");
    return StartResourceProviderAgentUpgradeOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Arn]", false));
  }
  if (request.GetArn().empty()) {
    AWS_LOGSTREAM_ERROR("StartResourceProviderAgentUpgrade", "Required field: Arn, must not be empty");
    return StartResourceProviderAgentUpgradeOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Arn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/providers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/agent-upgrade");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? StartResourceProviderAgentUpgradeOutcome(result.GetResultWithOwnership())
                            : StartResourceProviderAgentUpgradeOutcome(std::move(result.GetError()));
}

StartResourceProviderMigrationOutcome BackupExternalClient::StartResourceProviderMigration(
    const StartResourceProviderMigrationRequest& request) const {
  if (!request.ArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartResourceProviderMigration", "Required field: Arn, is not set");
    return StartResourceProviderMigrationOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Arn]", false));
  }
  if (request.GetArn().empty()) {
    AWS_LOGSTREAM_ERROR("StartResourceProviderMigration", "Required field: Arn, must not be empty");
    return StartResourceProviderMigrationOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Arn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/providers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/migrate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? StartResourceProviderMigrationOutcome(result.GetResultWithOwnership())
                            : StartResourceProviderMigrationOutcome(std::move(result.GetError()));
}

StartResourceProviderSyncOutcome BackupExternalClient::StartResourceProviderSync(const StartResourceProviderSyncRequest& request) const {
  if (!request.ArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartResourceProviderSync", "Required field: Arn, is not set");
    return StartResourceProviderSyncOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Arn]", false));
  }
  if (request.GetArn().empty()) {
    AWS_LOGSTREAM_ERROR("StartResourceProviderSync", "Required field: Arn, must not be empty");
    return StartResourceProviderSyncOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Arn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/providers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sync");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? StartResourceProviderSyncOutcome(result.GetResultWithOwnership())
                            : StartResourceProviderSyncOutcome(std::move(result.GetError()));
}

TagResourceOutcome BackupExternalClient::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ResourceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/add");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome BackupExternalClient::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, must not be empty");
    return UntagResourceOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ResourceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
    endpointResolutionOutcome.GetResult().AddPathSegments("/remove");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateApplianceOutcome BackupExternalClient::UpdateAppliance(const UpdateApplianceRequest& request) const {
  if (!request.ApplianceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAppliance", "Required field: ApplianceArn, is not set");
    return UpdateApplianceOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [ApplianceArn]", false));
  }
  if (request.GetApplianceArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAppliance", "Required field: ApplianceArn, must not be empty");
    return UpdateApplianceOutcome(Aws::Client::AWSError<BackupExternalErrors>(BackupExternalErrors::INVALID_PARAMETER_VALUE,
                                                                              "INVALID_PARAMETER_VALUE",
                                                                              "Required field [ApplianceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/appliance/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplianceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateApplianceOutcome(result.GetResultWithOwnership())
                            : UpdateApplianceOutcome(std::move(result.GetError()));
}

UpdateResourceProviderOutcome BackupExternalClient::UpdateResourceProvider(const UpdateResourceProviderRequest& request) const {
  if (!request.ArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateResourceProvider", "Required field: Arn, is not set");
    return UpdateResourceProviderOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Arn]", false));
  }
  if (request.GetArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateResourceProvider", "Required field: Arn, must not be empty");
    return UpdateResourceProviderOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Arn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/providers/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateResourceProviderOutcome(result.GetResultWithOwnership())
                            : UpdateResourceProviderOutcome(std::move(result.GetError()));
}

UpdateResourceTargetOutcome BackupExternalClient::UpdateResourceTarget(const UpdateResourceTargetRequest& request) const {
  if (!request.ArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateResourceTarget", "Required field: Arn, is not set");
    return UpdateResourceTargetOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Arn]", false));
  }
  if (request.GetArn().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateResourceTarget", "Required field: Arn, must not be empty");
    return UpdateResourceTargetOutcome(Aws::Client::AWSError<BackupExternalErrors>(
        BackupExternalErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Arn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resources/targets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateResourceTargetOutcome(result.GetResultWithOwnership())
                            : UpdateResourceTargetOutcome(std::move(result.GetError()));
}

VerifyNodesOutcome BackupExternalClient::VerifyNodes(const VerifyNodesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/appliances/node/verify-nodes");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? VerifyNodesOutcome(result.GetResultWithOwnership()) : VerifyNodesOutcome(std::move(result.GetError()));
}
