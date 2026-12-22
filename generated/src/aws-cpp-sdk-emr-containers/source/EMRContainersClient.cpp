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
#include <aws/emr-containers/EMRContainersClient.h>
#include <aws/emr-containers/EMRContainersEndpointProvider.h>
#include <aws/emr-containers/EMRContainersErrorMarshaller.h>
#include <aws/emr-containers/model/CancelJobRunRequest.h>
#include <aws/emr-containers/model/CreateJobTemplateRequest.h>
#include <aws/emr-containers/model/CreateManagedEndpointRequest.h>
#include <aws/emr-containers/model/CreateSecurityConfigurationRequest.h>
#include <aws/emr-containers/model/CreateVirtualClusterRequest.h>
#include <aws/emr-containers/model/DeleteJobTemplateRequest.h>
#include <aws/emr-containers/model/DeleteManagedEndpointRequest.h>
#include <aws/emr-containers/model/DeleteSecurityConfigurationRequest.h>
#include <aws/emr-containers/model/DeleteVirtualClusterRequest.h>
#include <aws/emr-containers/model/DescribeJobRunRequest.h>
#include <aws/emr-containers/model/DescribeJobTemplateRequest.h>
#include <aws/emr-containers/model/DescribeManagedEndpointRequest.h>
#include <aws/emr-containers/model/DescribeSecurityConfigurationRequest.h>
#include <aws/emr-containers/model/DescribeVirtualClusterRequest.h>
#include <aws/emr-containers/model/GetManagedEndpointSessionCredentialsRequest.h>
#include <aws/emr-containers/model/ListJobRunsRequest.h>
#include <aws/emr-containers/model/ListJobTemplatesRequest.h>
#include <aws/emr-containers/model/ListManagedEndpointsRequest.h>
#include <aws/emr-containers/model/ListSecurityConfigurationsRequest.h>
#include <aws/emr-containers/model/ListTagsForResourceRequest.h>
#include <aws/emr-containers/model/ListVirtualClustersRequest.h>
#include <aws/emr-containers/model/StartJobRunRequest.h>
#include <aws/emr-containers/model/TagResourceRequest.h>
#include <aws/emr-containers/model/UntagResourceRequest.h>
#include <aws/emr-containers/model/UpdateVirtualClusterRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::EMRContainers;
using namespace Aws::EMRContainers::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace EMRContainers {
const char SERVICE_NAME[] = "emr-containers";
const char ALLOCATION_TAG[] = "EMRContainersClient";
}  // namespace EMRContainers
}  // namespace Aws
const char* EMRContainersClient::GetServiceName() { return SERVICE_NAME; }
const char* EMRContainersClient::GetAllocationTag() { return ALLOCATION_TAG; }

EMRContainersClient::EMRContainersClient(const EMRContainers::EMRContainersClientConfiguration& clientConfiguration,
                                         std::shared_ptr<EMRContainersEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<EMRContainersErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<EMRContainersEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

EMRContainersClient::EMRContainersClient(const AWSCredentials& credentials,
                                         std::shared_ptr<EMRContainersEndpointProviderBase> endpointProvider,
                                         const EMRContainers::EMRContainersClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<EMRContainersErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<EMRContainersEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

EMRContainersClient::EMRContainersClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                         std::shared_ptr<EMRContainersEndpointProviderBase> endpointProvider,
                                         const EMRContainers::EMRContainersClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<EMRContainersErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<EMRContainersEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
EMRContainersClient::EMRContainersClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<EMRContainersErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<EMRContainersEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

EMRContainersClient::EMRContainersClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<EMRContainersErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<EMRContainersEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

EMRContainersClient::EMRContainersClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                         const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<EMRContainersErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<EMRContainersEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
EMRContainersClient::~EMRContainersClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<EMRContainersEndpointProviderBase>& EMRContainersClient::accessEndpointProvider() { return m_endpointProvider; }

void EMRContainersClient::init(const EMRContainers::EMRContainersClientConfiguration& config) {
  AWSClient::SetServiceClientName("EMR containers");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "emr-containers");
}

void EMRContainersClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
EMRContainersClient::InvokeOperationOutcome EMRContainersClient::InvokeServiceOperation(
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

CancelJobRunOutcome EMRContainersClient::CancelJobRun(const CancelJobRunRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelJobRun", "Required field: Id, is not set");
    return CancelJobRunOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("CancelJobRun", "Required field: Id, must not be empty");
    return CancelJobRunOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }
  if (!request.VirtualClusterIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelJobRun", "Required field: VirtualClusterId, is not set");
    return CancelJobRunOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [VirtualClusterId]", false));
  }
  if (request.GetVirtualClusterId().empty()) {
    AWS_LOGSTREAM_ERROR("CancelJobRun", "Required field: VirtualClusterId, must not be empty");
    return CancelJobRunOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::INVALID_PARAMETER_VALUE,
                                                                          "INVALID_PARAMETER_VALUE",
                                                                          "Required field [VirtualClusterId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVirtualClusterId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobruns/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? CancelJobRunOutcome(result.GetResultWithOwnership()) : CancelJobRunOutcome(std::move(result.GetError()));
}

CreateJobTemplateOutcome EMRContainersClient::CreateJobTemplate(const CreateJobTemplateRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobtemplates");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateJobTemplateOutcome(result.GetResultWithOwnership())
                            : CreateJobTemplateOutcome(std::move(result.GetError()));
}

CreateManagedEndpointOutcome EMRContainersClient::CreateManagedEndpoint(const CreateManagedEndpointRequest& request) const {
  if (!request.VirtualClusterIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateManagedEndpoint", "Required field: VirtualClusterId, is not set");
    return CreateManagedEndpointOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [VirtualClusterId]", false));
  }
  if (request.GetVirtualClusterId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateManagedEndpoint", "Required field: VirtualClusterId, must not be empty");
    return CreateManagedEndpointOutcome(
        Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                   "Required field [VirtualClusterId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVirtualClusterId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/endpoints");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateManagedEndpointOutcome(result.GetResultWithOwnership())
                            : CreateManagedEndpointOutcome(std::move(result.GetError()));
}

CreateSecurityConfigurationOutcome EMRContainersClient::CreateSecurityConfiguration(
    const CreateSecurityConfigurationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/securityconfigurations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateSecurityConfigurationOutcome(result.GetResultWithOwnership())
                            : CreateSecurityConfigurationOutcome(std::move(result.GetError()));
}

CreateVirtualClusterOutcome EMRContainersClient::CreateVirtualCluster(const CreateVirtualClusterRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateVirtualClusterOutcome(result.GetResultWithOwnership())
                            : CreateVirtualClusterOutcome(std::move(result.GetError()));
}

DeleteJobTemplateOutcome EMRContainersClient::DeleteJobTemplate(const DeleteJobTemplateRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteJobTemplate", "Required field: Id, is not set");
    return DeleteJobTemplateOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteJobTemplate", "Required field: Id, must not be empty");
    return DeleteJobTemplateOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobtemplates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteJobTemplateOutcome(result.GetResultWithOwnership())
                            : DeleteJobTemplateOutcome(std::move(result.GetError()));
}

DeleteManagedEndpointOutcome EMRContainersClient::DeleteManagedEndpoint(const DeleteManagedEndpointRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteManagedEndpoint", "Required field: Id, is not set");
    return DeleteManagedEndpointOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteManagedEndpoint", "Required field: Id, must not be empty");
    return DeleteManagedEndpointOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }
  if (!request.VirtualClusterIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteManagedEndpoint", "Required field: VirtualClusterId, is not set");
    return DeleteManagedEndpointOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [VirtualClusterId]", false));
  }
  if (request.GetVirtualClusterId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteManagedEndpoint", "Required field: VirtualClusterId, must not be empty");
    return DeleteManagedEndpointOutcome(
        Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                   "Required field [VirtualClusterId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVirtualClusterId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/endpoints/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteManagedEndpointOutcome(result.GetResultWithOwnership())
                            : DeleteManagedEndpointOutcome(std::move(result.GetError()));
}

DeleteSecurityConfigurationOutcome EMRContainersClient::DeleteSecurityConfiguration(
    const DeleteSecurityConfigurationRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteSecurityConfiguration", "Required field: Id, is not set");
    return DeleteSecurityConfigurationOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteSecurityConfiguration", "Required field: Id, must not be empty");
    return DeleteSecurityConfigurationOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/securityconfigurations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteSecurityConfigurationOutcome(result.GetResultWithOwnership())
                            : DeleteSecurityConfigurationOutcome(std::move(result.GetError()));
}

DeleteVirtualClusterOutcome EMRContainersClient::DeleteVirtualCluster(const DeleteVirtualClusterRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteVirtualCluster", "Required field: Id, is not set");
    return DeleteVirtualClusterOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteVirtualCluster", "Required field: Id, must not be empty");
    return DeleteVirtualClusterOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteVirtualClusterOutcome(result.GetResultWithOwnership())
                            : DeleteVirtualClusterOutcome(std::move(result.GetError()));
}

DescribeJobRunOutcome EMRContainersClient::DescribeJobRun(const DescribeJobRunRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeJobRun", "Required field: Id, is not set");
    return DescribeJobRunOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeJobRun", "Required field: Id, must not be empty");
    return DescribeJobRunOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }
  if (!request.VirtualClusterIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeJobRun", "Required field: VirtualClusterId, is not set");
    return DescribeJobRunOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [VirtualClusterId]", false));
  }
  if (request.GetVirtualClusterId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeJobRun", "Required field: VirtualClusterId, must not be empty");
    return DescribeJobRunOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::INVALID_PARAMETER_VALUE,
                                                                            "INVALID_PARAMETER_VALUE",
                                                                            "Required field [VirtualClusterId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVirtualClusterId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobruns/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeJobRunOutcome(result.GetResultWithOwnership()) : DescribeJobRunOutcome(std::move(result.GetError()));
}

DescribeJobTemplateOutcome EMRContainersClient::DescribeJobTemplate(const DescribeJobTemplateRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeJobTemplate", "Required field: Id, is not set");
    return DescribeJobTemplateOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeJobTemplate", "Required field: Id, must not be empty");
    return DescribeJobTemplateOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobtemplates/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeJobTemplateOutcome(result.GetResultWithOwnership())
                            : DescribeJobTemplateOutcome(std::move(result.GetError()));
}

DescribeManagedEndpointOutcome EMRContainersClient::DescribeManagedEndpoint(const DescribeManagedEndpointRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeManagedEndpoint", "Required field: Id, is not set");
    return DescribeManagedEndpointOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeManagedEndpoint", "Required field: Id, must not be empty");
    return DescribeManagedEndpointOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }
  if (!request.VirtualClusterIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeManagedEndpoint", "Required field: VirtualClusterId, is not set");
    return DescribeManagedEndpointOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [VirtualClusterId]", false));
  }
  if (request.GetVirtualClusterId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeManagedEndpoint", "Required field: VirtualClusterId, must not be empty");
    return DescribeManagedEndpointOutcome(
        Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                   "Required field [VirtualClusterId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVirtualClusterId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/endpoints/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeManagedEndpointOutcome(result.GetResultWithOwnership())
                            : DescribeManagedEndpointOutcome(std::move(result.GetError()));
}

DescribeSecurityConfigurationOutcome EMRContainersClient::DescribeSecurityConfiguration(
    const DescribeSecurityConfigurationRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeSecurityConfiguration", "Required field: Id, is not set");
    return DescribeSecurityConfigurationOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeSecurityConfiguration", "Required field: Id, must not be empty");
    return DescribeSecurityConfigurationOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/securityconfigurations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeSecurityConfigurationOutcome(result.GetResultWithOwnership())
                            : DescribeSecurityConfigurationOutcome(std::move(result.GetError()));
}

DescribeVirtualClusterOutcome EMRContainersClient::DescribeVirtualCluster(const DescribeVirtualClusterRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeVirtualCluster", "Required field: Id, is not set");
    return DescribeVirtualClusterOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeVirtualCluster", "Required field: Id, must not be empty");
    return DescribeVirtualClusterOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeVirtualClusterOutcome(result.GetResultWithOwnership())
                            : DescribeVirtualClusterOutcome(std::move(result.GetError()));
}

GetManagedEndpointSessionCredentialsOutcome EMRContainersClient::GetManagedEndpointSessionCredentials(
    const GetManagedEndpointSessionCredentialsRequest& request) const {
  if (!request.EndpointIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetManagedEndpointSessionCredentials", "Required field: EndpointIdentifier, is not set");
    return GetManagedEndpointSessionCredentialsOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [EndpointIdentifier]", false));
  }
  if (request.GetEndpointIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetManagedEndpointSessionCredentials", "Required field: EndpointIdentifier, must not be empty");
    return GetManagedEndpointSessionCredentialsOutcome(
        Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                   "Required field [EndpointIdentifier] must not be empty", false));
  }
  if (!request.VirtualClusterIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetManagedEndpointSessionCredentials", "Required field: VirtualClusterIdentifier, is not set");
    return GetManagedEndpointSessionCredentialsOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [VirtualClusterIdentifier]", false));
  }
  if (request.GetVirtualClusterIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetManagedEndpointSessionCredentials", "Required field: VirtualClusterIdentifier, must not be empty");
    return GetManagedEndpointSessionCredentialsOutcome(
        Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                   "Required field [VirtualClusterIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVirtualClusterIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/endpoints/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEndpointIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/credentials");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetManagedEndpointSessionCredentialsOutcome(result.GetResultWithOwnership())
                            : GetManagedEndpointSessionCredentialsOutcome(std::move(result.GetError()));
}

ListJobRunsOutcome EMRContainersClient::ListJobRuns(const ListJobRunsRequest& request) const {
  if (!request.VirtualClusterIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListJobRuns", "Required field: VirtualClusterId, is not set");
    return ListJobRunsOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [VirtualClusterId]", false));
  }
  if (request.GetVirtualClusterId().empty()) {
    AWS_LOGSTREAM_ERROR("ListJobRuns", "Required field: VirtualClusterId, must not be empty");
    return ListJobRunsOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::INVALID_PARAMETER_VALUE,
                                                                         "INVALID_PARAMETER_VALUE",
                                                                         "Required field [VirtualClusterId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVirtualClusterId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobruns");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListJobRunsOutcome(result.GetResultWithOwnership()) : ListJobRunsOutcome(std::move(result.GetError()));
}

ListJobTemplatesOutcome EMRContainersClient::ListJobTemplates(const ListJobTemplatesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobtemplates");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListJobTemplatesOutcome(result.GetResultWithOwnership())
                            : ListJobTemplatesOutcome(std::move(result.GetError()));
}

ListManagedEndpointsOutcome EMRContainersClient::ListManagedEndpoints(const ListManagedEndpointsRequest& request) const {
  if (!request.VirtualClusterIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListManagedEndpoints", "Required field: VirtualClusterId, is not set");
    return ListManagedEndpointsOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [VirtualClusterId]", false));
  }
  if (request.GetVirtualClusterId().empty()) {
    AWS_LOGSTREAM_ERROR("ListManagedEndpoints", "Required field: VirtualClusterId, must not be empty");
    return ListManagedEndpointsOutcome(
        Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                   "Required field [VirtualClusterId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVirtualClusterId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/endpoints");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListManagedEndpointsOutcome(result.GetResultWithOwnership())
                            : ListManagedEndpointsOutcome(std::move(result.GetError()));
}

ListSecurityConfigurationsOutcome EMRContainersClient::ListSecurityConfigurations(const ListSecurityConfigurationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/securityconfigurations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListSecurityConfigurationsOutcome(result.GetResultWithOwnership())
                            : ListSecurityConfigurationsOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome EMRContainersClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, must not be empty");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ResourceArn] must not be empty", false));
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

ListVirtualClustersOutcome EMRContainersClient::ListVirtualClusters(const ListVirtualClustersRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListVirtualClustersOutcome(result.GetResultWithOwnership())
                            : ListVirtualClustersOutcome(std::move(result.GetError()));
}

StartJobRunOutcome EMRContainersClient::StartJobRun(const StartJobRunRequest& request) const {
  if (!request.VirtualClusterIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartJobRun", "Required field: VirtualClusterId, is not set");
    return StartJobRunOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [VirtualClusterId]", false));
  }
  if (request.GetVirtualClusterId().empty()) {
    AWS_LOGSTREAM_ERROR("StartJobRun", "Required field: VirtualClusterId, must not be empty");
    return StartJobRunOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::INVALID_PARAMETER_VALUE,
                                                                         "INVALID_PARAMETER_VALUE",
                                                                         "Required field [VirtualClusterId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVirtualClusterId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobruns");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartJobRunOutcome(result.GetResultWithOwnership()) : StartJobRunOutcome(std::move(result.GetError()));
}

TagResourceOutcome EMRContainersClient::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ResourceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome EMRContainersClient::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, must not be empty");
    return UntagResourceOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ResourceArn] must not be empty", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<EMRContainersErrors>(EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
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

UpdateVirtualClusterOutcome EMRContainersClient::UpdateVirtualCluster(const UpdateVirtualClusterRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateVirtualCluster", "Required field: Id, is not set");
    return UpdateVirtualClusterOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateVirtualCluster", "Required field: Id, must not be empty");
    return UpdateVirtualClusterOutcome(Aws::Client::AWSError<EMRContainersErrors>(
        EMRContainersErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/virtualclusters/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateVirtualClusterOutcome(result.GetResultWithOwnership())
                            : UpdateVirtualClusterOutcome(std::move(result.GetError()));
}
