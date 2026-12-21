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
#include <aws/opensearch/OpenSearchServiceClient.h>
#include <aws/opensearch/OpenSearchServiceEndpointProvider.h>
#include <aws/opensearch/OpenSearchServiceErrorMarshaller.h>
#include <aws/opensearch/model/AcceptInboundConnectionRequest.h>
#include <aws/opensearch/model/AddDataSourceRequest.h>
#include <aws/opensearch/model/AddDirectQueryDataSourceRequest.h>
#include <aws/opensearch/model/AddReplicationPeerRequest.h>
#include <aws/opensearch/model/AddTagsRequest.h>
#include <aws/opensearch/model/AssociatePackageRequest.h>
#include <aws/opensearch/model/AssociatePackagesRequest.h>
#include <aws/opensearch/model/AttachDataSourceRequest.h>
#include <aws/opensearch/model/AuthorizeVpcEndpointAccessRequest.h>
#include <aws/opensearch/model/CancelDomainConfigChangeRequest.h>
#include <aws/opensearch/model/CancelIngestionJobRequest.h>
#include <aws/opensearch/model/CancelServiceSoftwareUpdateRequest.h>
#include <aws/opensearch/model/CompareDomainConfigurationRequest.h>
#include <aws/opensearch/model/CreateApplicationRequest.h>
#include <aws/opensearch/model/CreateDomainRequest.h>
#include <aws/opensearch/model/CreateIndexRequest.h>
#include <aws/opensearch/model/CreateIngestionJobRequest.h>
#include <aws/opensearch/model/CreateIngestionStreamRequest.h>
#include <aws/opensearch/model/CreateOutboundConnectionRequest.h>
#include <aws/opensearch/model/CreatePackageRequest.h>
#include <aws/opensearch/model/CreateVpcEndpointRequest.h>
#include <aws/opensearch/model/DeleteApplicationRequest.h>
#include <aws/opensearch/model/DeleteDataSourceRequest.h>
#include <aws/opensearch/model/DeleteDirectQueryDataSourceRequest.h>
#include <aws/opensearch/model/DeleteDomainRequest.h>
#include <aws/opensearch/model/DeleteInboundConnectionRequest.h>
#include <aws/opensearch/model/DeleteIndexRequest.h>
#include <aws/opensearch/model/DeleteIngestionStreamRequest.h>
#include <aws/opensearch/model/DeleteOutboundConnectionRequest.h>
#include <aws/opensearch/model/DeletePackageRequest.h>
#include <aws/opensearch/model/DeleteVpcEndpointRequest.h>
#include <aws/opensearch/model/DeregisterCapabilityRequest.h>
#include <aws/opensearch/model/DescribeDataSourceAttachmentRequest.h>
#include <aws/opensearch/model/DescribeDomainAutoTunesRequest.h>
#include <aws/opensearch/model/DescribeDomainChangeProgressRequest.h>
#include <aws/opensearch/model/DescribeDomainConfigRequest.h>
#include <aws/opensearch/model/DescribeDomainHealthRequest.h>
#include <aws/opensearch/model/DescribeDomainNodesRequest.h>
#include <aws/opensearch/model/DescribeDomainReplicationRequest.h>
#include <aws/opensearch/model/DescribeDomainRequest.h>
#include <aws/opensearch/model/DescribeDomainsRequest.h>
#include <aws/opensearch/model/DescribeDryRunProgressRequest.h>
#include <aws/opensearch/model/DescribeInboundConnectionsRequest.h>
#include <aws/opensearch/model/DescribeInsightDetailsRequest.h>
#include <aws/opensearch/model/DescribeInstanceTypeLimitsRequest.h>
#include <aws/opensearch/model/DescribeOutboundConnectionsRequest.h>
#include <aws/opensearch/model/DescribePackagesRequest.h>
#include <aws/opensearch/model/DescribeReservedInstanceOfferingsRequest.h>
#include <aws/opensearch/model/DescribeReservedInstancesRequest.h>
#include <aws/opensearch/model/DescribeVpcEndpointsRequest.h>
#include <aws/opensearch/model/DetachDataSourceRequest.h>
#include <aws/opensearch/model/DissociatePackageRequest.h>
#include <aws/opensearch/model/DissociatePackagesRequest.h>
#include <aws/opensearch/model/FailoverReplicationRequest.h>
#include <aws/opensearch/model/GetApplicationRequest.h>
#include <aws/opensearch/model/GetCapabilityRequest.h>
#include <aws/opensearch/model/GetCompatibleVersionsRequest.h>
#include <aws/opensearch/model/GetDataSourceRequest.h>
#include <aws/opensearch/model/GetDefaultApplicationSettingRequest.h>
#include <aws/opensearch/model/GetDirectQueryDataSourceRequest.h>
#include <aws/opensearch/model/GetDomainMaintenanceStatusRequest.h>
#include <aws/opensearch/model/GetIndexRequest.h>
#include <aws/opensearch/model/GetIngestionJobRequest.h>
#include <aws/opensearch/model/GetIngestionStreamRequest.h>
#include <aws/opensearch/model/GetMigrationRequest.h>
#include <aws/opensearch/model/GetPackageVersionHistoryRequest.h>
#include <aws/opensearch/model/GetUpgradeHistoryRequest.h>
#include <aws/opensearch/model/GetUpgradeStatusRequest.h>
#include <aws/opensearch/model/InsightFeedbackRequest.h>
#include <aws/opensearch/model/ListApplicationsRequest.h>
#include <aws/opensearch/model/ListDataSourceAttachmentsRequest.h>
#include <aws/opensearch/model/ListDataSourcesRequest.h>
#include <aws/opensearch/model/ListDirectQueryDataSourcesRequest.h>
#include <aws/opensearch/model/ListDomainMaintenancesRequest.h>
#include <aws/opensearch/model/ListDomainNamesRequest.h>
#include <aws/opensearch/model/ListDomainsForPackageRequest.h>
#include <aws/opensearch/model/ListIngestionJobsRequest.h>
#include <aws/opensearch/model/ListIngestionStreamsRequest.h>
#include <aws/opensearch/model/ListInsightsRequest.h>
#include <aws/opensearch/model/ListInstanceTypeDetailsRequest.h>
#include <aws/opensearch/model/ListMigrationsRequest.h>
#include <aws/opensearch/model/ListPackagesForDomainRequest.h>
#include <aws/opensearch/model/ListScheduledActionsRequest.h>
#include <aws/opensearch/model/ListTagsRequest.h>
#include <aws/opensearch/model/ListVersionsRequest.h>
#include <aws/opensearch/model/ListVpcEndpointAccessRequest.h>
#include <aws/opensearch/model/ListVpcEndpointsForDomainRequest.h>
#include <aws/opensearch/model/ListVpcEndpointsRequest.h>
#include <aws/opensearch/model/PurchaseReservedInstanceOfferingRequest.h>
#include <aws/opensearch/model/PutDefaultApplicationSettingRequest.h>
#include <aws/opensearch/model/RegisterCapabilityRequest.h>
#include <aws/opensearch/model/RejectInboundConnectionRequest.h>
#include <aws/opensearch/model/RemoveReplicationPeerRequest.h>
#include <aws/opensearch/model/RemoveTagsRequest.h>
#include <aws/opensearch/model/RevokeVpcEndpointAccessRequest.h>
#include <aws/opensearch/model/RollbackServiceSoftwareUpdateRequest.h>
#include <aws/opensearch/model/StartDomainMaintenanceRequest.h>
#include <aws/opensearch/model/StartMigrationRequest.h>
#include <aws/opensearch/model/StartServiceSoftwareUpdateRequest.h>
#include <aws/opensearch/model/SwitchoverReplicationRequest.h>
#include <aws/opensearch/model/UpdateApplicationRequest.h>
#include <aws/opensearch/model/UpdateCloneRequest.h>
#include <aws/opensearch/model/UpdateDataSourceRequest.h>
#include <aws/opensearch/model/UpdateDirectQueryDataSourceRequest.h>
#include <aws/opensearch/model/UpdateDomainConfigRequest.h>
#include <aws/opensearch/model/UpdateIndexRequest.h>
#include <aws/opensearch/model/UpdatePackageRequest.h>
#include <aws/opensearch/model/UpdatePackageScopeRequest.h>
#include <aws/opensearch/model/UpdateScheduledActionRequest.h>
#include <aws/opensearch/model/UpdateVpcEndpointRequest.h>
#include <aws/opensearch/model/UpgradeDomainRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::OpenSearchService;
using namespace Aws::OpenSearchService::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace OpenSearchService {
const char SERVICE_NAME[] = "es";
const char ALLOCATION_TAG[] = "OpenSearchServiceClient";
}  // namespace OpenSearchService
}  // namespace Aws
const char* OpenSearchServiceClient::GetServiceName() { return SERVICE_NAME; }
const char* OpenSearchServiceClient::GetAllocationTag() { return ALLOCATION_TAG; }

OpenSearchServiceClient::OpenSearchServiceClient(const OpenSearchService::OpenSearchServiceClientConfiguration& clientConfiguration,
                                                 std::shared_ptr<OpenSearchServiceEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OpenSearchServiceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<OpenSearchServiceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

OpenSearchServiceClient::OpenSearchServiceClient(const AWSCredentials& credentials,
                                                 std::shared_ptr<OpenSearchServiceEndpointProviderBase> endpointProvider,
                                                 const OpenSearchService::OpenSearchServiceClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OpenSearchServiceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<OpenSearchServiceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

OpenSearchServiceClient::OpenSearchServiceClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                                 std::shared_ptr<OpenSearchServiceEndpointProviderBase> endpointProvider,
                                                 const OpenSearchService::OpenSearchServiceClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OpenSearchServiceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<OpenSearchServiceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
OpenSearchServiceClient::OpenSearchServiceClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OpenSearchServiceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<OpenSearchServiceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

OpenSearchServiceClient::OpenSearchServiceClient(const AWSCredentials& credentials,
                                                 const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OpenSearchServiceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<OpenSearchServiceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

OpenSearchServiceClient::OpenSearchServiceClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                                 const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OpenSearchServiceErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<OpenSearchServiceEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
OpenSearchServiceClient::~OpenSearchServiceClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<OpenSearchServiceEndpointProviderBase>& OpenSearchServiceClient::accessEndpointProvider() { return m_endpointProvider; }

void OpenSearchServiceClient::init(const OpenSearchService::OpenSearchServiceClientConfiguration& config) {
  AWSClient::SetServiceClientName("OpenSearch");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "es");
}

void OpenSearchServiceClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
OpenSearchServiceClient::InvokeOperationOutcome OpenSearchServiceClient::InvokeServiceOperation(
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

AcceptInboundConnectionOutcome OpenSearchServiceClient::AcceptInboundConnection(const AcceptInboundConnectionRequest& request) const {
  if (!request.ConnectionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AcceptInboundConnection", "Required field: ConnectionId, is not set");
    return AcceptInboundConnectionOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ConnectionId]", false));
  }
  if (request.GetConnectionId().empty()) {
    AWS_LOGSTREAM_ERROR("AcceptInboundConnection", "Required field: ConnectionId, must not be empty");
    return AcceptInboundConnectionOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [ConnectionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/cc/inboundConnection/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetConnectionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/accept");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? AcceptInboundConnectionOutcome(result.GetResultWithOwnership())
                            : AcceptInboundConnectionOutcome(std::move(result.GetError()));
}

AddDataSourceOutcome OpenSearchServiceClient::AddDataSource(const AddDataSourceRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AddDataSource", "Required field: DomainName, is not set");
    return AddDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("AddDataSource", "Required field: DomainName, must not be empty");
    return AddDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                               "INVALID_PARAMETER_VALUE",
                                                                               "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/dataSource");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AddDataSourceOutcome(result.GetResultWithOwnership()) : AddDataSourceOutcome(std::move(result.GetError()));
}

AddDirectQueryDataSourceOutcome OpenSearchServiceClient::AddDirectQueryDataSource(const AddDirectQueryDataSourceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/directQueryDataSource");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AddDirectQueryDataSourceOutcome(result.GetResultWithOwnership())
                            : AddDirectQueryDataSourceOutcome(std::move(result.GetError()));
}

AddReplicationPeerOutcome OpenSearchServiceClient::AddReplicationPeer(const AddReplicationPeerRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AddReplicationPeer", "Required field: DomainName, is not set");
    return AddReplicationPeerOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("AddReplicationPeer", "Required field: DomainName, must not be empty");
    return AddReplicationPeerOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/replication/addPeer");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AddReplicationPeerOutcome(result.GetResultWithOwnership())
                            : AddReplicationPeerOutcome(std::move(result.GetError()));
}

AddTagsOutcome OpenSearchServiceClient::AddTags(const AddTagsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/tags");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AddTagsOutcome(result.GetResultWithOwnership()) : AddTagsOutcome(std::move(result.GetError()));
}

AssociatePackageOutcome OpenSearchServiceClient::AssociatePackage(const AssociatePackageRequest& request) const {
  if (!request.PackageIDHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociatePackage", "Required field: PackageID, is not set");
    return AssociatePackageOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PackageID]", false));
  }
  if (request.GetPackageID().empty()) {
    AWS_LOGSTREAM_ERROR("AssociatePackage", "Required field: PackageID, must not be empty");
    return AssociatePackageOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                  "INVALID_PARAMETER_VALUE",
                                                                                  "Required field [PackageID] must not be empty", false));
  }
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociatePackage", "Required field: DomainName, is not set");
    return AssociatePackageOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("AssociatePackage", "Required field: DomainName, must not be empty");
    return AssociatePackageOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                  "INVALID_PARAMETER_VALUE",
                                                                                  "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/packages/associate/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPackageID());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociatePackageOutcome(result.GetResultWithOwnership())
                            : AssociatePackageOutcome(std::move(result.GetError()));
}

AssociatePackagesOutcome OpenSearchServiceClient::AssociatePackages(const AssociatePackagesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/packages/associateMultiple");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociatePackagesOutcome(result.GetResultWithOwnership())
                            : AssociatePackagesOutcome(std::move(result.GetError()));
}

AttachDataSourceOutcome OpenSearchServiceClient::AttachDataSource(const AttachDataSourceRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AttachDataSource", "Required field: Id, is not set");
    return AttachDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("AttachDataSource", "Required field: Id, must not be empty");
    return AttachDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/application/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/attachDataSource");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AttachDataSourceOutcome(result.GetResultWithOwnership())
                            : AttachDataSourceOutcome(std::move(result.GetError()));
}

AuthorizeVpcEndpointAccessOutcome OpenSearchServiceClient::AuthorizeVpcEndpointAccess(
    const AuthorizeVpcEndpointAccessRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AuthorizeVpcEndpointAccess", "Required field: DomainName, is not set");
    return AuthorizeVpcEndpointAccessOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("AuthorizeVpcEndpointAccess", "Required field: DomainName, must not be empty");
    return AuthorizeVpcEndpointAccessOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/authorizeVpcEndpointAccess");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AuthorizeVpcEndpointAccessOutcome(result.GetResultWithOwnership())
                            : AuthorizeVpcEndpointAccessOutcome(std::move(result.GetError()));
}

CancelDomainConfigChangeOutcome OpenSearchServiceClient::CancelDomainConfigChange(const CancelDomainConfigChangeRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelDomainConfigChange", "Required field: DomainName, is not set");
    return CancelDomainConfigChangeOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("CancelDomainConfigChange", "Required field: DomainName, must not be empty");
    return CancelDomainConfigChangeOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/config/cancel");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelDomainConfigChangeOutcome(result.GetResultWithOwnership())
                            : CancelDomainConfigChangeOutcome(std::move(result.GetError()));
}

CancelIngestionJobOutcome OpenSearchServiceClient::CancelIngestionJob(const CancelIngestionJobRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelIngestionJob", "Required field: DomainName, is not set");
    return CancelIngestionJobOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("CancelIngestionJob", "Required field: DomainName, must not be empty");
    return CancelIngestionJobOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }
  if (!request.IngestionJobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelIngestionJob", "Required field: IngestionJobId, is not set");
    return CancelIngestionJobOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [IngestionJobId]", false));
  }
  if (request.GetIngestionJobId().empty()) {
    AWS_LOGSTREAM_ERROR("CancelIngestionJob", "Required field: IngestionJobId, must not be empty");
    return CancelIngestionJobOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [IngestionJobId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/ingestionJob/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIngestionJobId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/cancel");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelIngestionJobOutcome(result.GetResultWithOwnership())
                            : CancelIngestionJobOutcome(std::move(result.GetError()));
}

CancelServiceSoftwareUpdateOutcome OpenSearchServiceClient::CancelServiceSoftwareUpdate(
    const CancelServiceSoftwareUpdateRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/serviceSoftwareUpdate/cancel");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelServiceSoftwareUpdateOutcome(result.GetResultWithOwnership())
                            : CancelServiceSoftwareUpdateOutcome(std::move(result.GetError()));
}

CompareDomainConfigurationOutcome OpenSearchServiceClient::CompareDomainConfiguration(
    const CompareDomainConfigurationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/compareDomainConfiguration");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CompareDomainConfigurationOutcome(result.GetResultWithOwnership())
                            : CompareDomainConfigurationOutcome(std::move(result.GetError()));
}

CreateApplicationOutcome OpenSearchServiceClient::CreateApplication(const CreateApplicationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/application");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateApplicationOutcome(result.GetResultWithOwnership())
                            : CreateApplicationOutcome(std::move(result.GetError()));
}

CreateDomainOutcome OpenSearchServiceClient::CreateDomain(const CreateDomainRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateDomainOutcome(result.GetResultWithOwnership()) : CreateDomainOutcome(std::move(result.GetError()));
}

CreateIndexOutcome OpenSearchServiceClient::CreateIndex(const CreateIndexRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateIndex", "Required field: DomainName, is not set");
    return CreateIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("CreateIndex", "Required field: DomainName, must not be empty");
    return CreateIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/index");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateIndexOutcome(result.GetResultWithOwnership()) : CreateIndexOutcome(std::move(result.GetError()));
}

CreateIngestionJobOutcome OpenSearchServiceClient::CreateIngestionJob(const CreateIngestionJobRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateIngestionJob", "Required field: DomainName, is not set");
    return CreateIngestionJobOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("CreateIngestionJob", "Required field: DomainName, must not be empty");
    return CreateIngestionJobOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/ingestionJob");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateIngestionJobOutcome(result.GetResultWithOwnership())
                            : CreateIngestionJobOutcome(std::move(result.GetError()));
}

CreateIngestionStreamOutcome OpenSearchServiceClient::CreateIngestionStream(const CreateIngestionStreamRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateIngestionStream", "Required field: DomainName, is not set");
    return CreateIngestionStreamOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("CreateIngestionStream", "Required field: DomainName, must not be empty");
    return CreateIngestionStreamOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/ingestionStream");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateIngestionStreamOutcome(result.GetResultWithOwnership())
                            : CreateIngestionStreamOutcome(std::move(result.GetError()));
}

CreateOutboundConnectionOutcome OpenSearchServiceClient::CreateOutboundConnection(const CreateOutboundConnectionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/cc/outboundConnection");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateOutboundConnectionOutcome(result.GetResultWithOwnership())
                            : CreateOutboundConnectionOutcome(std::move(result.GetError()));
}

CreatePackageOutcome OpenSearchServiceClient::CreatePackage(const CreatePackageRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/packages");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePackageOutcome(result.GetResultWithOwnership()) : CreatePackageOutcome(std::move(result.GetError()));
}

CreateVpcEndpointOutcome OpenSearchServiceClient::CreateVpcEndpoint(const CreateVpcEndpointRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/vpcEndpoints");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateVpcEndpointOutcome(result.GetResultWithOwnership())
                            : CreateVpcEndpointOutcome(std::move(result.GetError()));
}

DeleteApplicationOutcome OpenSearchServiceClient::DeleteApplication(const DeleteApplicationRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteApplication", "Required field: Id, is not set");
    return DeleteApplicationOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteApplication", "Required field: Id, must not be empty");
    return DeleteApplicationOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/application/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteApplicationOutcome(result.GetResultWithOwnership())
                            : DeleteApplicationOutcome(std::move(result.GetError()));
}

DeleteDataSourceOutcome OpenSearchServiceClient::DeleteDataSource(const DeleteDataSourceRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDataSource", "Required field: DomainName, is not set");
    return DeleteDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDataSource", "Required field: DomainName, must not be empty");
    return DeleteDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                  "INVALID_PARAMETER_VALUE",
                                                                                  "Required field [DomainName] must not be empty", false));
  }
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDataSource", "Required field: Name, is not set");
    return DeleteDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDataSource", "Required field: Name, must not be empty");
    return DeleteDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/dataSource/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteDataSourceOutcome(result.GetResultWithOwnership())
                            : DeleteDataSourceOutcome(std::move(result.GetError()));
}

DeleteDirectQueryDataSourceOutcome OpenSearchServiceClient::DeleteDirectQueryDataSource(
    const DeleteDirectQueryDataSourceRequest& request) const {
  if (!request.DataSourceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDirectQueryDataSource", "Required field: DataSourceName, is not set");
    return DeleteDirectQueryDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DataSourceName]", false));
  }
  if (request.GetDataSourceName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDirectQueryDataSource", "Required field: DataSourceName, must not be empty");
    return DeleteDirectQueryDataSourceOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DataSourceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/directQueryDataSource/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDataSourceName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteDirectQueryDataSourceOutcome(result.GetResultWithOwnership())
                            : DeleteDirectQueryDataSourceOutcome(std::move(result.GetError()));
}

DeleteDomainOutcome OpenSearchServiceClient::DeleteDomain(const DeleteDomainRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDomain", "Required field: DomainName, is not set");
    return DeleteDomainOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDomain", "Required field: DomainName, must not be empty");
    return DeleteDomainOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                              "INVALID_PARAMETER_VALUE",
                                                                              "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteDomainOutcome(result.GetResultWithOwnership()) : DeleteDomainOutcome(std::move(result.GetError()));
}

DeleteInboundConnectionOutcome OpenSearchServiceClient::DeleteInboundConnection(const DeleteInboundConnectionRequest& request) const {
  if (!request.ConnectionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteInboundConnection", "Required field: ConnectionId, is not set");
    return DeleteInboundConnectionOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ConnectionId]", false));
  }
  if (request.GetConnectionId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteInboundConnection", "Required field: ConnectionId, must not be empty");
    return DeleteInboundConnectionOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [ConnectionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/cc/inboundConnection/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetConnectionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteInboundConnectionOutcome(result.GetResultWithOwnership())
                            : DeleteInboundConnectionOutcome(std::move(result.GetError()));
}

DeleteIndexOutcome OpenSearchServiceClient::DeleteIndex(const DeleteIndexRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteIndex", "Required field: DomainName, is not set");
    return DeleteIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteIndex", "Required field: DomainName, must not be empty");
    return DeleteIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [DomainName] must not be empty", false));
  }
  if (!request.IndexNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteIndex", "Required field: IndexName, is not set");
    return DeleteIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [IndexName]", false));
  }
  if (request.GetIndexName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteIndex", "Required field: IndexName, must not be empty");
    return DeleteIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [IndexName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/index/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIndexName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteIndexOutcome(result.GetResultWithOwnership()) : DeleteIndexOutcome(std::move(result.GetError()));
}

DeleteIngestionStreamOutcome OpenSearchServiceClient::DeleteIngestionStream(const DeleteIngestionStreamRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteIngestionStream", "Required field: DomainName, is not set");
    return DeleteIngestionStreamOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteIngestionStream", "Required field: DomainName, must not be empty");
    return DeleteIngestionStreamOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }
  if (!request.IngestionStreamIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteIngestionStream", "Required field: IngestionStreamId, is not set");
    return DeleteIngestionStreamOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [IngestionStreamId]", false));
  }
  if (request.GetIngestionStreamId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteIngestionStream", "Required field: IngestionStreamId, must not be empty");
    return DeleteIngestionStreamOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [IngestionStreamId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/ingestionStream/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIngestionStreamId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteIngestionStreamOutcome(result.GetResultWithOwnership())
                            : DeleteIngestionStreamOutcome(std::move(result.GetError()));
}

DeleteOutboundConnectionOutcome OpenSearchServiceClient::DeleteOutboundConnection(const DeleteOutboundConnectionRequest& request) const {
  if (!request.ConnectionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteOutboundConnection", "Required field: ConnectionId, is not set");
    return DeleteOutboundConnectionOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ConnectionId]", false));
  }
  if (request.GetConnectionId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteOutboundConnection", "Required field: ConnectionId, must not be empty");
    return DeleteOutboundConnectionOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [ConnectionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/cc/outboundConnection/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetConnectionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteOutboundConnectionOutcome(result.GetResultWithOwnership())
                            : DeleteOutboundConnectionOutcome(std::move(result.GetError()));
}

DeletePackageOutcome OpenSearchServiceClient::DeletePackage(const DeletePackageRequest& request) const {
  if (!request.PackageIDHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePackage", "Required field: PackageID, is not set");
    return DeletePackageOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PackageID]", false));
  }
  if (request.GetPackageID().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePackage", "Required field: PackageID, must not be empty");
    return DeletePackageOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                               "INVALID_PARAMETER_VALUE",
                                                                               "Required field [PackageID] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/packages/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPackageID());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeletePackageOutcome(result.GetResultWithOwnership()) : DeletePackageOutcome(std::move(result.GetError()));
}

DeleteVpcEndpointOutcome OpenSearchServiceClient::DeleteVpcEndpoint(const DeleteVpcEndpointRequest& request) const {
  if (!request.VpcEndpointIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteVpcEndpoint", "Required field: VpcEndpointId, is not set");
    return DeleteVpcEndpointOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [VpcEndpointId]", false));
  }
  if (request.GetVpcEndpointId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteVpcEndpoint", "Required field: VpcEndpointId, must not be empty");
    return DeleteVpcEndpointOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [VpcEndpointId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/vpcEndpoints/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetVpcEndpointId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteVpcEndpointOutcome(result.GetResultWithOwnership())
                            : DeleteVpcEndpointOutcome(std::move(result.GetError()));
}

DeregisterCapabilityOutcome OpenSearchServiceClient::DeregisterCapability(const DeregisterCapabilityRequest& request) const {
  if (!request.ApplicationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeregisterCapability", "Required field: ApplicationId, is not set");
    return DeregisterCapabilityOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ApplicationId]", false));
  }
  if (request.GetApplicationId().empty()) {
    AWS_LOGSTREAM_ERROR("DeregisterCapability", "Required field: ApplicationId, must not be empty");
    return DeregisterCapabilityOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [ApplicationId] must not be empty", false));
  }
  if (!request.CapabilityNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeregisterCapability", "Required field: CapabilityName, is not set");
    return DeregisterCapabilityOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CapabilityName]", false));
  }
  if (request.GetCapabilityName().empty()) {
    AWS_LOGSTREAM_ERROR("DeregisterCapability", "Required field: CapabilityName, must not be empty");
    return DeregisterCapabilityOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [CapabilityName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/application/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplicationId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/capability/deregister/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCapabilityName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeregisterCapabilityOutcome(result.GetResultWithOwnership())
                            : DeregisterCapabilityOutcome(std::move(result.GetError()));
}

DescribeDataSourceAttachmentOutcome OpenSearchServiceClient::DescribeDataSourceAttachment(
    const DescribeDataSourceAttachmentRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDataSourceAttachment", "Required field: Id, is not set");
    return DescribeDataSourceAttachmentOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDataSourceAttachment", "Required field: Id, must not be empty");
    return DescribeDataSourceAttachmentOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/application/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/describeDataSourceAttachment");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeDataSourceAttachmentOutcome(result.GetResultWithOwnership())
                            : DescribeDataSourceAttachmentOutcome(std::move(result.GetError()));
}

DescribeDomainOutcome OpenSearchServiceClient::DescribeDomain(const DescribeDomainRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDomain", "Required field: DomainName, is not set");
    return DescribeDomainOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDomain", "Required field: DomainName, must not be empty");
    return DescribeDomainOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                "INVALID_PARAMETER_VALUE",
                                                                                "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDomainOutcome(result.GetResultWithOwnership()) : DescribeDomainOutcome(std::move(result.GetError()));
}

DescribeDomainAutoTunesOutcome OpenSearchServiceClient::DescribeDomainAutoTunes(const DescribeDomainAutoTunesRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainAutoTunes", "Required field: DomainName, is not set");
    return DescribeDomainAutoTunesOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainAutoTunes", "Required field: DomainName, must not be empty");
    return DescribeDomainAutoTunesOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/autoTunes");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDomainAutoTunesOutcome(result.GetResultWithOwnership())
                            : DescribeDomainAutoTunesOutcome(std::move(result.GetError()));
}

DescribeDomainChangeProgressOutcome OpenSearchServiceClient::DescribeDomainChangeProgress(
    const DescribeDomainChangeProgressRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainChangeProgress", "Required field: DomainName, is not set");
    return DescribeDomainChangeProgressOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainChangeProgress", "Required field: DomainName, must not be empty");
    return DescribeDomainChangeProgressOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/progress");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDomainChangeProgressOutcome(result.GetResultWithOwnership())
                            : DescribeDomainChangeProgressOutcome(std::move(result.GetError()));
}

DescribeDomainConfigOutcome OpenSearchServiceClient::DescribeDomainConfig(const DescribeDomainConfigRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainConfig", "Required field: DomainName, is not set");
    return DescribeDomainConfigOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainConfig", "Required field: DomainName, must not be empty");
    return DescribeDomainConfigOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/config");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDomainConfigOutcome(result.GetResultWithOwnership())
                            : DescribeDomainConfigOutcome(std::move(result.GetError()));
}

DescribeDomainHealthOutcome OpenSearchServiceClient::DescribeDomainHealth(const DescribeDomainHealthRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainHealth", "Required field: DomainName, is not set");
    return DescribeDomainHealthOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainHealth", "Required field: DomainName, must not be empty");
    return DescribeDomainHealthOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/health");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDomainHealthOutcome(result.GetResultWithOwnership())
                            : DescribeDomainHealthOutcome(std::move(result.GetError()));
}

DescribeDomainNodesOutcome OpenSearchServiceClient::DescribeDomainNodes(const DescribeDomainNodesRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainNodes", "Required field: DomainName, is not set");
    return DescribeDomainNodesOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainNodes", "Required field: DomainName, must not be empty");
    return DescribeDomainNodesOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/nodes");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDomainNodesOutcome(result.GetResultWithOwnership())
                            : DescribeDomainNodesOutcome(std::move(result.GetError()));
}

DescribeDomainReplicationOutcome OpenSearchServiceClient::DescribeDomainReplication(const DescribeDomainReplicationRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainReplication", "Required field: DomainName, is not set");
    return DescribeDomainReplicationOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDomainReplication", "Required field: DomainName, must not be empty");
    return DescribeDomainReplicationOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/replication");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDomainReplicationOutcome(result.GetResultWithOwnership())
                            : DescribeDomainReplicationOutcome(std::move(result.GetError()));
}

DescribeDomainsOutcome OpenSearchServiceClient::DescribeDomains(const DescribeDomainsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain-info");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeDomainsOutcome(result.GetResultWithOwnership())
                            : DescribeDomainsOutcome(std::move(result.GetError()));
}

DescribeDryRunProgressOutcome OpenSearchServiceClient::DescribeDryRunProgress(const DescribeDryRunProgressRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDryRunProgress", "Required field: DomainName, is not set");
    return DescribeDryRunProgressOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDryRunProgress", "Required field: DomainName, must not be empty");
    return DescribeDryRunProgressOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/dryRun");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDryRunProgressOutcome(result.GetResultWithOwnership())
                            : DescribeDryRunProgressOutcome(std::move(result.GetError()));
}

DescribeInboundConnectionsOutcome OpenSearchServiceClient::DescribeInboundConnections(
    const DescribeInboundConnectionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/cc/inboundConnection/search");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInboundConnectionsOutcome(result.GetResultWithOwnership())
                            : DescribeInboundConnectionsOutcome(std::move(result.GetError()));
}

DescribeInsightDetailsOutcome OpenSearchServiceClient::DescribeInsightDetails(const DescribeInsightDetailsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/insight-details");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeInsightDetailsOutcome(result.GetResultWithOwnership())
                            : DescribeInsightDetailsOutcome(std::move(result.GetError()));
}

DescribeInstanceTypeLimitsOutcome OpenSearchServiceClient::DescribeInstanceTypeLimits(
    const DescribeInstanceTypeLimitsRequest& request) const {
  if (!request.InstanceTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeInstanceTypeLimits", "Required field: InstanceType, is not set");
    return DescribeInstanceTypeLimitsOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InstanceType]", false));
  }
  if (!request.EngineVersionHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeInstanceTypeLimits", "Required field: EngineVersion, is not set");
    return DescribeInstanceTypeLimitsOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [EngineVersion]", false));
  }
  if (request.GetEngineVersion().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeInstanceTypeLimits", "Required field: EngineVersion, must not be empty");
    return DescribeInstanceTypeLimitsOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [EngineVersion] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/instanceTypeLimits/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEngineVersion());
    endpointResolutionOutcome.GetResult().AddPathSegment(
        OpenSearchPartitionInstanceTypeMapper::GetNameForOpenSearchPartitionInstanceType(request.GetInstanceType()));
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeInstanceTypeLimitsOutcome(result.GetResultWithOwnership())
                            : DescribeInstanceTypeLimitsOutcome(std::move(result.GetError()));
}

DescribeOutboundConnectionsOutcome OpenSearchServiceClient::DescribeOutboundConnections(
    const DescribeOutboundConnectionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/cc/outboundConnection/search");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeOutboundConnectionsOutcome(result.GetResultWithOwnership())
                            : DescribeOutboundConnectionsOutcome(std::move(result.GetError()));
}

DescribePackagesOutcome OpenSearchServiceClient::DescribePackages(const DescribePackagesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/packages/describe");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribePackagesOutcome(result.GetResultWithOwnership())
                            : DescribePackagesOutcome(std::move(result.GetError()));
}

DescribeReservedInstanceOfferingsOutcome OpenSearchServiceClient::DescribeReservedInstanceOfferings(
    const DescribeReservedInstanceOfferingsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/reservedInstanceOfferings");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeReservedInstanceOfferingsOutcome(result.GetResultWithOwnership())
                            : DescribeReservedInstanceOfferingsOutcome(std::move(result.GetError()));
}

DescribeReservedInstancesOutcome OpenSearchServiceClient::DescribeReservedInstances(const DescribeReservedInstancesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/reservedInstances");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeReservedInstancesOutcome(result.GetResultWithOwnership())
                            : DescribeReservedInstancesOutcome(std::move(result.GetError()));
}

DescribeVpcEndpointsOutcome OpenSearchServiceClient::DescribeVpcEndpoints(const DescribeVpcEndpointsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/vpcEndpoints/describe");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeVpcEndpointsOutcome(result.GetResultWithOwnership())
                            : DescribeVpcEndpointsOutcome(std::move(result.GetError()));
}

DetachDataSourceOutcome OpenSearchServiceClient::DetachDataSource(const DetachDataSourceRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DetachDataSource", "Required field: Id, is not set");
    return DetachDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DetachDataSource", "Required field: Id, must not be empty");
    return DetachDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/application/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/detachDataSource");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DetachDataSourceOutcome(result.GetResultWithOwnership())
                            : DetachDataSourceOutcome(std::move(result.GetError()));
}

DissociatePackageOutcome OpenSearchServiceClient::DissociatePackage(const DissociatePackageRequest& request) const {
  if (!request.PackageIDHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DissociatePackage", "Required field: PackageID, is not set");
    return DissociatePackageOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PackageID]", false));
  }
  if (request.GetPackageID().empty()) {
    AWS_LOGSTREAM_ERROR("DissociatePackage", "Required field: PackageID, must not be empty");
    return DissociatePackageOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                   "INVALID_PARAMETER_VALUE",
                                                                                   "Required field [PackageID] must not be empty", false));
  }
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DissociatePackage", "Required field: DomainName, is not set");
    return DissociatePackageOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("DissociatePackage", "Required field: DomainName, must not be empty");
    return DissociatePackageOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                   "INVALID_PARAMETER_VALUE",
                                                                                   "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/packages/dissociate/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPackageID());
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DissociatePackageOutcome(result.GetResultWithOwnership())
                            : DissociatePackageOutcome(std::move(result.GetError()));
}

DissociatePackagesOutcome OpenSearchServiceClient::DissociatePackages(const DissociatePackagesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/packages/dissociateMultiple");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DissociatePackagesOutcome(result.GetResultWithOwnership())
                            : DissociatePackagesOutcome(std::move(result.GetError()));
}

FailoverReplicationOutcome OpenSearchServiceClient::FailoverReplication(const FailoverReplicationRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("FailoverReplication", "Required field: DomainName, is not set");
    return FailoverReplicationOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("FailoverReplication", "Required field: DomainName, must not be empty");
    return FailoverReplicationOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/replication/failover");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? FailoverReplicationOutcome(result.GetResultWithOwnership())
                            : FailoverReplicationOutcome(std::move(result.GetError()));
}

GetApplicationOutcome OpenSearchServiceClient::GetApplication(const GetApplicationRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetApplication", "Required field: Id, is not set");
    return GetApplicationOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::MISSING_PARAMETER,
                                                                                "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("GetApplication", "Required field: Id, must not be empty");
    return GetApplicationOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/application/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetApplicationOutcome(result.GetResultWithOwnership()) : GetApplicationOutcome(std::move(result.GetError()));
}

GetCapabilityOutcome OpenSearchServiceClient::GetCapability(const GetCapabilityRequest& request) const {
  if (!request.ApplicationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCapability", "Required field: ApplicationId, is not set");
    return GetCapabilityOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ApplicationId]", false));
  }
  if (request.GetApplicationId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCapability", "Required field: ApplicationId, must not be empty");
    return GetCapabilityOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                               "INVALID_PARAMETER_VALUE",
                                                                               "Required field [ApplicationId] must not be empty", false));
  }
  if (!request.CapabilityNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCapability", "Required field: CapabilityName, is not set");
    return GetCapabilityOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CapabilityName]", false));
  }
  if (request.GetCapabilityName().empty()) {
    AWS_LOGSTREAM_ERROR("GetCapability", "Required field: CapabilityName, must not be empty");
    return GetCapabilityOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                               "INVALID_PARAMETER_VALUE",
                                                                               "Required field [CapabilityName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/application/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplicationId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/capability/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCapabilityName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCapabilityOutcome(result.GetResultWithOwnership()) : GetCapabilityOutcome(std::move(result.GetError()));
}

GetCompatibleVersionsOutcome OpenSearchServiceClient::GetCompatibleVersions(const GetCompatibleVersionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/compatibleVersions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCompatibleVersionsOutcome(result.GetResultWithOwnership())
                            : GetCompatibleVersionsOutcome(std::move(result.GetError()));
}

GetDataSourceOutcome OpenSearchServiceClient::GetDataSource(const GetDataSourceRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDataSource", "Required field: DomainName, is not set");
    return GetDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDataSource", "Required field: DomainName, must not be empty");
    return GetDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                               "INVALID_PARAMETER_VALUE",
                                                                               "Required field [DomainName] must not be empty", false));
  }
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDataSource", "Required field: Name, is not set");
    return GetDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDataSource", "Required field: Name, must not be empty");
    return GetDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/dataSource/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDataSourceOutcome(result.GetResultWithOwnership()) : GetDataSourceOutcome(std::move(result.GetError()));
}

GetDefaultApplicationSettingOutcome OpenSearchServiceClient::GetDefaultApplicationSetting(
    const GetDefaultApplicationSettingRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/defaultApplicationSetting");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDefaultApplicationSettingOutcome(result.GetResultWithOwnership())
                            : GetDefaultApplicationSettingOutcome(std::move(result.GetError()));
}

GetDirectQueryDataSourceOutcome OpenSearchServiceClient::GetDirectQueryDataSource(const GetDirectQueryDataSourceRequest& request) const {
  if (!request.DataSourceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDirectQueryDataSource", "Required field: DataSourceName, is not set");
    return GetDirectQueryDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DataSourceName]", false));
  }
  if (request.GetDataSourceName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDirectQueryDataSource", "Required field: DataSourceName, must not be empty");
    return GetDirectQueryDataSourceOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DataSourceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/directQueryDataSource/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDataSourceName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDirectQueryDataSourceOutcome(result.GetResultWithOwnership())
                            : GetDirectQueryDataSourceOutcome(std::move(result.GetError()));
}

GetDomainMaintenanceStatusOutcome OpenSearchServiceClient::GetDomainMaintenanceStatus(
    const GetDomainMaintenanceStatusRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDomainMaintenanceStatus", "Required field: DomainName, is not set");
    return GetDomainMaintenanceStatusOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDomainMaintenanceStatus", "Required field: DomainName, must not be empty");
    return GetDomainMaintenanceStatusOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }
  if (!request.MaintenanceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDomainMaintenanceStatus", "Required field: MaintenanceId, is not set");
    return GetDomainMaintenanceStatusOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MaintenanceId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/domainMaintenance");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDomainMaintenanceStatusOutcome(result.GetResultWithOwnership())
                            : GetDomainMaintenanceStatusOutcome(std::move(result.GetError()));
}

GetIndexOutcome OpenSearchServiceClient::GetIndex(const GetIndexRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetIndex", "Required field: DomainName, is not set");
    return GetIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("GetIndex", "Required field: DomainName, must not be empty");
    return GetIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                          "INVALID_PARAMETER_VALUE",
                                                                          "Required field [DomainName] must not be empty", false));
  }
  if (!request.IndexNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetIndex", "Required field: IndexName, is not set");
    return GetIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [IndexName]", false));
  }
  if (request.GetIndexName().empty()) {
    AWS_LOGSTREAM_ERROR("GetIndex", "Required field: IndexName, must not be empty");
    return GetIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                          "INVALID_PARAMETER_VALUE",
                                                                          "Required field [IndexName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/index/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIndexName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetIndexOutcome(result.GetResultWithOwnership()) : GetIndexOutcome(std::move(result.GetError()));
}

GetIngestionJobOutcome OpenSearchServiceClient::GetIngestionJob(const GetIngestionJobRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetIngestionJob", "Required field: DomainName, is not set");
    return GetIngestionJobOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("GetIngestionJob", "Required field: DomainName, must not be empty");
    return GetIngestionJobOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                 "INVALID_PARAMETER_VALUE",
                                                                                 "Required field [DomainName] must not be empty", false));
  }
  if (!request.IngestionJobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetIngestionJob", "Required field: IngestionJobId, is not set");
    return GetIngestionJobOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [IngestionJobId]", false));
  }
  if (request.GetIngestionJobId().empty()) {
    AWS_LOGSTREAM_ERROR("GetIngestionJob", "Required field: IngestionJobId, must not be empty");
    return GetIngestionJobOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [IngestionJobId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/ingestionJob/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIngestionJobId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetIngestionJobOutcome(result.GetResultWithOwnership())
                            : GetIngestionJobOutcome(std::move(result.GetError()));
}

GetIngestionStreamOutcome OpenSearchServiceClient::GetIngestionStream(const GetIngestionStreamRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetIngestionStream", "Required field: DomainName, is not set");
    return GetIngestionStreamOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("GetIngestionStream", "Required field: DomainName, must not be empty");
    return GetIngestionStreamOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }
  if (!request.IngestionStreamIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetIngestionStream", "Required field: IngestionStreamId, is not set");
    return GetIngestionStreamOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [IngestionStreamId]", false));
  }
  if (request.GetIngestionStreamId().empty()) {
    AWS_LOGSTREAM_ERROR("GetIngestionStream", "Required field: IngestionStreamId, must not be empty");
    return GetIngestionStreamOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [IngestionStreamId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/ingestionStream/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIngestionStreamId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetIngestionStreamOutcome(result.GetResultWithOwnership())
                            : GetIngestionStreamOutcome(std::move(result.GetError()));
}

GetMigrationOutcome OpenSearchServiceClient::GetMigration(const GetMigrationRequest& request) const {
  if (!request.MigrationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetMigration", "Required field: MigrationId, is not set");
    return GetMigrationOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [MigrationId]", false));
  }
  if (request.GetMigrationId().empty()) {
    AWS_LOGSTREAM_ERROR("GetMigration", "Required field: MigrationId, must not be empty");
    return GetMigrationOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                              "INVALID_PARAMETER_VALUE",
                                                                              "Required field [MigrationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/app-migrations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetMigrationId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetMigrationOutcome(result.GetResultWithOwnership()) : GetMigrationOutcome(std::move(result.GetError()));
}

GetPackageVersionHistoryOutcome OpenSearchServiceClient::GetPackageVersionHistory(const GetPackageVersionHistoryRequest& request) const {
  if (!request.PackageIDHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPackageVersionHistory", "Required field: PackageID, is not set");
    return GetPackageVersionHistoryOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PackageID]", false));
  }
  if (request.GetPackageID().empty()) {
    AWS_LOGSTREAM_ERROR("GetPackageVersionHistory", "Required field: PackageID, must not be empty");
    return GetPackageVersionHistoryOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [PackageID] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/packages/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPackageID());
    endpointResolutionOutcome.GetResult().AddPathSegments("/history");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetPackageVersionHistoryOutcome(result.GetResultWithOwnership())
                            : GetPackageVersionHistoryOutcome(std::move(result.GetError()));
}

GetUpgradeHistoryOutcome OpenSearchServiceClient::GetUpgradeHistory(const GetUpgradeHistoryRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetUpgradeHistory", "Required field: DomainName, is not set");
    return GetUpgradeHistoryOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("GetUpgradeHistory", "Required field: DomainName, must not be empty");
    return GetUpgradeHistoryOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                   "INVALID_PARAMETER_VALUE",
                                                                                   "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/upgradeDomain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/history");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetUpgradeHistoryOutcome(result.GetResultWithOwnership())
                            : GetUpgradeHistoryOutcome(std::move(result.GetError()));
}

GetUpgradeStatusOutcome OpenSearchServiceClient::GetUpgradeStatus(const GetUpgradeStatusRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetUpgradeStatus", "Required field: DomainName, is not set");
    return GetUpgradeStatusOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("GetUpgradeStatus", "Required field: DomainName, must not be empty");
    return GetUpgradeStatusOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                  "INVALID_PARAMETER_VALUE",
                                                                                  "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/upgradeDomain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/status");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetUpgradeStatusOutcome(result.GetResultWithOwnership())
                            : GetUpgradeStatusOutcome(std::move(result.GetError()));
}

InsightFeedbackOutcome OpenSearchServiceClient::InsightFeedback(const InsightFeedbackRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/insight-feedback");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? InsightFeedbackOutcome(result.GetResultWithOwnership())
                            : InsightFeedbackOutcome(std::move(result.GetError()));
}

ListApplicationsOutcome OpenSearchServiceClient::ListApplications(const ListApplicationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/list-applications");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListApplicationsOutcome(result.GetResultWithOwnership())
                            : ListApplicationsOutcome(std::move(result.GetError()));
}

ListDataSourceAttachmentsOutcome OpenSearchServiceClient::ListDataSourceAttachments(const ListDataSourceAttachmentsRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDataSourceAttachments", "Required field: Id, is not set");
    return ListDataSourceAttachmentsOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("ListDataSourceAttachments", "Required field: Id, must not be empty");
    return ListDataSourceAttachmentsOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/application/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/listDataSourceAttachments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListDataSourceAttachmentsOutcome(result.GetResultWithOwnership())
                            : ListDataSourceAttachmentsOutcome(std::move(result.GetError()));
}

ListDataSourcesOutcome OpenSearchServiceClient::ListDataSources(const ListDataSourcesRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDataSources", "Required field: DomainName, is not set");
    return ListDataSourcesOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("ListDataSources", "Required field: DomainName, must not be empty");
    return ListDataSourcesOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                 "INVALID_PARAMETER_VALUE",
                                                                                 "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/dataSource");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDataSourcesOutcome(result.GetResultWithOwnership())
                            : ListDataSourcesOutcome(std::move(result.GetError()));
}

ListDirectQueryDataSourcesOutcome OpenSearchServiceClient::ListDirectQueryDataSources(
    const ListDirectQueryDataSourcesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/directQueryDataSource");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDirectQueryDataSourcesOutcome(result.GetResultWithOwnership())
                            : ListDirectQueryDataSourcesOutcome(std::move(result.GetError()));
}

ListDomainMaintenancesOutcome OpenSearchServiceClient::ListDomainMaintenances(const ListDomainMaintenancesRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDomainMaintenances", "Required field: DomainName, is not set");
    return ListDomainMaintenancesOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("ListDomainMaintenances", "Required field: DomainName, must not be empty");
    return ListDomainMaintenancesOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/domainMaintenances");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDomainMaintenancesOutcome(result.GetResultWithOwnership())
                            : ListDomainMaintenancesOutcome(std::move(result.GetError()));
}

ListDomainNamesOutcome OpenSearchServiceClient::ListDomainNames(const ListDomainNamesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/domain");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDomainNamesOutcome(result.GetResultWithOwnership())
                            : ListDomainNamesOutcome(std::move(result.GetError()));
}

ListDomainsForPackageOutcome OpenSearchServiceClient::ListDomainsForPackage(const ListDomainsForPackageRequest& request) const {
  if (!request.PackageIDHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDomainsForPackage", "Required field: PackageID, is not set");
    return ListDomainsForPackageOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PackageID]", false));
  }
  if (request.GetPackageID().empty()) {
    AWS_LOGSTREAM_ERROR("ListDomainsForPackage", "Required field: PackageID, must not be empty");
    return ListDomainsForPackageOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [PackageID] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/packages/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPackageID());
    endpointResolutionOutcome.GetResult().AddPathSegments("/domains");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDomainsForPackageOutcome(result.GetResultWithOwnership())
                            : ListDomainsForPackageOutcome(std::move(result.GetError()));
}

ListIngestionJobsOutcome OpenSearchServiceClient::ListIngestionJobs(const ListIngestionJobsRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListIngestionJobs", "Required field: DomainName, is not set");
    return ListIngestionJobsOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("ListIngestionJobs", "Required field: DomainName, must not be empty");
    return ListIngestionJobsOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                   "INVALID_PARAMETER_VALUE",
                                                                                   "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/ingestionJobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListIngestionJobsOutcome(result.GetResultWithOwnership())
                            : ListIngestionJobsOutcome(std::move(result.GetError()));
}

ListIngestionStreamsOutcome OpenSearchServiceClient::ListIngestionStreams(const ListIngestionStreamsRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListIngestionStreams", "Required field: DomainName, is not set");
    return ListIngestionStreamsOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("ListIngestionStreams", "Required field: DomainName, must not be empty");
    return ListIngestionStreamsOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/ingestionStreams");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListIngestionStreamsOutcome(result.GetResultWithOwnership())
                            : ListIngestionStreamsOutcome(std::move(result.GetError()));
}

ListInsightsOutcome OpenSearchServiceClient::ListInsights(const ListInsightsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/insights");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListInsightsOutcome(result.GetResultWithOwnership()) : ListInsightsOutcome(std::move(result.GetError()));
}

ListInstanceTypeDetailsOutcome OpenSearchServiceClient::ListInstanceTypeDetails(const ListInstanceTypeDetailsRequest& request) const {
  if (!request.EngineVersionHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListInstanceTypeDetails", "Required field: EngineVersion, is not set");
    return ListInstanceTypeDetailsOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [EngineVersion]", false));
  }
  if (request.GetEngineVersion().empty()) {
    AWS_LOGSTREAM_ERROR("ListInstanceTypeDetails", "Required field: EngineVersion, must not be empty");
    return ListInstanceTypeDetailsOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [EngineVersion] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/instanceTypeDetails/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetEngineVersion());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListInstanceTypeDetailsOutcome(result.GetResultWithOwnership())
                            : ListInstanceTypeDetailsOutcome(std::move(result.GetError()));
}

ListMigrationsOutcome OpenSearchServiceClient::ListMigrations(const ListMigrationsRequest& request) const {
  if (!request.ApplicationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListMigrations", "Required field: ApplicationId, is not set");
    return ListMigrationsOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ApplicationId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/app-migrations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListMigrationsOutcome(result.GetResultWithOwnership()) : ListMigrationsOutcome(std::move(result.GetError()));
}

ListPackagesForDomainOutcome OpenSearchServiceClient::ListPackagesForDomain(const ListPackagesForDomainRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPackagesForDomain", "Required field: DomainName, is not set");
    return ListPackagesForDomainOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("ListPackagesForDomain", "Required field: DomainName, must not be empty");
    return ListPackagesForDomainOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/packages");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPackagesForDomainOutcome(result.GetResultWithOwnership())
                            : ListPackagesForDomainOutcome(std::move(result.GetError()));
}

ListScheduledActionsOutcome OpenSearchServiceClient::ListScheduledActions(const ListScheduledActionsRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListScheduledActions", "Required field: DomainName, is not set");
    return ListScheduledActionsOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("ListScheduledActions", "Required field: DomainName, must not be empty");
    return ListScheduledActionsOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/scheduledActions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListScheduledActionsOutcome(result.GetResultWithOwnership())
                            : ListScheduledActionsOutcome(std::move(result.GetError()));
}

ListTagsOutcome OpenSearchServiceClient::ListTags(const ListTagsRequest& request) const {
  if (!request.ARNHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTags", "Required field: ARN, is not set");
    return ListTagsOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [ARN]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/tags/");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTagsOutcome(result.GetResultWithOwnership()) : ListTagsOutcome(std::move(result.GetError()));
}

ListVersionsOutcome OpenSearchServiceClient::ListVersions(const ListVersionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/versions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListVersionsOutcome(result.GetResultWithOwnership()) : ListVersionsOutcome(std::move(result.GetError()));
}

ListVpcEndpointAccessOutcome OpenSearchServiceClient::ListVpcEndpointAccess(const ListVpcEndpointAccessRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListVpcEndpointAccess", "Required field: DomainName, is not set");
    return ListVpcEndpointAccessOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("ListVpcEndpointAccess", "Required field: DomainName, must not be empty");
    return ListVpcEndpointAccessOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/listVpcEndpointAccess");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListVpcEndpointAccessOutcome(result.GetResultWithOwnership())
                            : ListVpcEndpointAccessOutcome(std::move(result.GetError()));
}

ListVpcEndpointsOutcome OpenSearchServiceClient::ListVpcEndpoints(const ListVpcEndpointsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/vpcEndpoints");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListVpcEndpointsOutcome(result.GetResultWithOwnership())
                            : ListVpcEndpointsOutcome(std::move(result.GetError()));
}

ListVpcEndpointsForDomainOutcome OpenSearchServiceClient::ListVpcEndpointsForDomain(const ListVpcEndpointsForDomainRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListVpcEndpointsForDomain", "Required field: DomainName, is not set");
    return ListVpcEndpointsForDomainOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("ListVpcEndpointsForDomain", "Required field: DomainName, must not be empty");
    return ListVpcEndpointsForDomainOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/vpcEndpoints");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListVpcEndpointsForDomainOutcome(result.GetResultWithOwnership())
                            : ListVpcEndpointsForDomainOutcome(std::move(result.GetError()));
}

PurchaseReservedInstanceOfferingOutcome OpenSearchServiceClient::PurchaseReservedInstanceOffering(
    const PurchaseReservedInstanceOfferingRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/purchaseReservedInstanceOffering");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PurchaseReservedInstanceOfferingOutcome(result.GetResultWithOwnership())
                            : PurchaseReservedInstanceOfferingOutcome(std::move(result.GetError()));
}

PutDefaultApplicationSettingOutcome OpenSearchServiceClient::PutDefaultApplicationSetting(
    const PutDefaultApplicationSettingRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/defaultApplicationSetting");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutDefaultApplicationSettingOutcome(result.GetResultWithOwnership())
                            : PutDefaultApplicationSettingOutcome(std::move(result.GetError()));
}

RegisterCapabilityOutcome OpenSearchServiceClient::RegisterCapability(const RegisterCapabilityRequest& request) const {
  if (!request.ApplicationIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RegisterCapability", "Required field: ApplicationId, is not set");
    return RegisterCapabilityOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ApplicationId]", false));
  }
  if (request.GetApplicationId().empty()) {
    AWS_LOGSTREAM_ERROR("RegisterCapability", "Required field: ApplicationId, must not be empty");
    return RegisterCapabilityOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [ApplicationId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/application/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetApplicationId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/capability/register");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RegisterCapabilityOutcome(result.GetResultWithOwnership())
                            : RegisterCapabilityOutcome(std::move(result.GetError()));
}

RejectInboundConnectionOutcome OpenSearchServiceClient::RejectInboundConnection(const RejectInboundConnectionRequest& request) const {
  if (!request.ConnectionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RejectInboundConnection", "Required field: ConnectionId, is not set");
    return RejectInboundConnectionOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ConnectionId]", false));
  }
  if (request.GetConnectionId().empty()) {
    AWS_LOGSTREAM_ERROR("RejectInboundConnection", "Required field: ConnectionId, must not be empty");
    return RejectInboundConnectionOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [ConnectionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/cc/inboundConnection/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetConnectionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/reject");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? RejectInboundConnectionOutcome(result.GetResultWithOwnership())
                            : RejectInboundConnectionOutcome(std::move(result.GetError()));
}

RemoveReplicationPeerOutcome OpenSearchServiceClient::RemoveReplicationPeer(const RemoveReplicationPeerRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RemoveReplicationPeer", "Required field: DomainName, is not set");
    return RemoveReplicationPeerOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("RemoveReplicationPeer", "Required field: DomainName, must not be empty");
    return RemoveReplicationPeerOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/replication/removePeer");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RemoveReplicationPeerOutcome(result.GetResultWithOwnership())
                            : RemoveReplicationPeerOutcome(std::move(result.GetError()));
}

RemoveTagsOutcome OpenSearchServiceClient::RemoveTags(const RemoveTagsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/tags-removal");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RemoveTagsOutcome(result.GetResultWithOwnership()) : RemoveTagsOutcome(std::move(result.GetError()));
}

RevokeVpcEndpointAccessOutcome OpenSearchServiceClient::RevokeVpcEndpointAccess(const RevokeVpcEndpointAccessRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RevokeVpcEndpointAccess", "Required field: DomainName, is not set");
    return RevokeVpcEndpointAccessOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("RevokeVpcEndpointAccess", "Required field: DomainName, must not be empty");
    return RevokeVpcEndpointAccessOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/revokeVpcEndpointAccess");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RevokeVpcEndpointAccessOutcome(result.GetResultWithOwnership())
                            : RevokeVpcEndpointAccessOutcome(std::move(result.GetError()));
}

RollbackServiceSoftwareUpdateOutcome OpenSearchServiceClient::RollbackServiceSoftwareUpdate(
    const RollbackServiceSoftwareUpdateRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/serviceSoftwareUpdate/rollback");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RollbackServiceSoftwareUpdateOutcome(result.GetResultWithOwnership())
                            : RollbackServiceSoftwareUpdateOutcome(std::move(result.GetError()));
}

StartDomainMaintenanceOutcome OpenSearchServiceClient::StartDomainMaintenance(const StartDomainMaintenanceRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartDomainMaintenance", "Required field: DomainName, is not set");
    return StartDomainMaintenanceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("StartDomainMaintenance", "Required field: DomainName, must not be empty");
    return StartDomainMaintenanceOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/domainMaintenance");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartDomainMaintenanceOutcome(result.GetResultWithOwnership())
                            : StartDomainMaintenanceOutcome(std::move(result.GetError()));
}

StartMigrationOutcome OpenSearchServiceClient::StartMigration(const StartMigrationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/app-migrations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartMigrationOutcome(result.GetResultWithOwnership()) : StartMigrationOutcome(std::move(result.GetError()));
}

StartServiceSoftwareUpdateOutcome OpenSearchServiceClient::StartServiceSoftwareUpdate(
    const StartServiceSoftwareUpdateRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/serviceSoftwareUpdate/start");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartServiceSoftwareUpdateOutcome(result.GetResultWithOwnership())
                            : StartServiceSoftwareUpdateOutcome(std::move(result.GetError()));
}

SwitchoverReplicationOutcome OpenSearchServiceClient::SwitchoverReplication(const SwitchoverReplicationRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("SwitchoverReplication", "Required field: DomainName, is not set");
    return SwitchoverReplicationOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("SwitchoverReplication", "Required field: DomainName, must not be empty");
    return SwitchoverReplicationOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/replication/switchover");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SwitchoverReplicationOutcome(result.GetResultWithOwnership())
                            : SwitchoverReplicationOutcome(std::move(result.GetError()));
}

UpdateApplicationOutcome OpenSearchServiceClient::UpdateApplication(const UpdateApplicationRequest& request) const {
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateApplication", "Required field: Id, is not set");
    return UpdateApplicationOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateApplication", "Required field: Id, must not be empty");
    return UpdateApplicationOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/application/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateApplicationOutcome(result.GetResultWithOwnership())
                            : UpdateApplicationOutcome(std::move(result.GetError()));
}

UpdateCloneOutcome OpenSearchServiceClient::UpdateClone(const UpdateCloneRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateClone", "Required field: DomainName, is not set");
    return UpdateCloneOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateClone", "Required field: DomainName, must not be empty");
    return UpdateCloneOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/clone");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateCloneOutcome(result.GetResultWithOwnership()) : UpdateCloneOutcome(std::move(result.GetError()));
}

UpdateDataSourceOutcome OpenSearchServiceClient::UpdateDataSource(const UpdateDataSourceRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateDataSource", "Required field: DomainName, is not set");
    return UpdateDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateDataSource", "Required field: DomainName, must not be empty");
    return UpdateDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                                  "INVALID_PARAMETER_VALUE",
                                                                                  "Required field [DomainName] must not be empty", false));
  }
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateDataSource", "Required field: Name, is not set");
    return UpdateDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateDataSource", "Required field: Name, must not be empty");
    return UpdateDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/dataSource/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateDataSourceOutcome(result.GetResultWithOwnership())
                            : UpdateDataSourceOutcome(std::move(result.GetError()));
}

UpdateDirectQueryDataSourceOutcome OpenSearchServiceClient::UpdateDirectQueryDataSource(
    const UpdateDirectQueryDataSourceRequest& request) const {
  if (!request.DataSourceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateDirectQueryDataSource", "Required field: DataSourceName, is not set");
    return UpdateDirectQueryDataSourceOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DataSourceName]", false));
  }
  if (request.GetDataSourceName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateDirectQueryDataSource", "Required field: DataSourceName, must not be empty");
    return UpdateDirectQueryDataSourceOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DataSourceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/directQueryDataSource/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDataSourceName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateDirectQueryDataSourceOutcome(result.GetResultWithOwnership())
                            : UpdateDirectQueryDataSourceOutcome(std::move(result.GetError()));
}

UpdateDomainConfigOutcome OpenSearchServiceClient::UpdateDomainConfig(const UpdateDomainConfigRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateDomainConfig", "Required field: DomainName, is not set");
    return UpdateDomainConfigOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateDomainConfig", "Required field: DomainName, must not be empty");
    return UpdateDomainConfigOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/config");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateDomainConfigOutcome(result.GetResultWithOwnership())
                            : UpdateDomainConfigOutcome(std::move(result.GetError()));
}

UpdateIndexOutcome OpenSearchServiceClient::UpdateIndex(const UpdateIndexRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateIndex", "Required field: DomainName, is not set");
    return UpdateIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateIndex", "Required field: DomainName, must not be empty");
    return UpdateIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [DomainName] must not be empty", false));
  }
  if (!request.IndexNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateIndex", "Required field: IndexName, is not set");
    return UpdateIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [IndexName]", false));
  }
  if (request.GetIndexName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateIndex", "Required field: IndexName, must not be empty");
    return UpdateIndexOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [IndexName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/index/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIndexName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateIndexOutcome(result.GetResultWithOwnership()) : UpdateIndexOutcome(std::move(result.GetError()));
}

UpdatePackageOutcome OpenSearchServiceClient::UpdatePackage(const UpdatePackageRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/packages/update");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdatePackageOutcome(result.GetResultWithOwnership()) : UpdatePackageOutcome(std::move(result.GetError()));
}

UpdatePackageScopeOutcome OpenSearchServiceClient::UpdatePackageScope(const UpdatePackageScopeRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/packages/updateScope");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdatePackageScopeOutcome(result.GetResultWithOwnership())
                            : UpdatePackageScopeOutcome(std::move(result.GetError()));
}

UpdateScheduledActionOutcome OpenSearchServiceClient::UpdateScheduledAction(const UpdateScheduledActionRequest& request) const {
  if (!request.DomainNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateScheduledAction", "Required field: DomainName, is not set");
    return UpdateScheduledActionOutcome(Aws::Client::AWSError<OpenSearchServiceErrors>(
        OpenSearchServiceErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DomainName]", false));
  }
  if (request.GetDomainName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateScheduledAction", "Required field: DomainName, must not be empty");
    return UpdateScheduledActionOutcome(
        Aws::Client::AWSError<OpenSearchServiceErrors>(OpenSearchServiceErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                       "Required field [DomainName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/domain/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDomainName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/scheduledAction/update");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateScheduledActionOutcome(result.GetResultWithOwnership())
                            : UpdateScheduledActionOutcome(std::move(result.GetError()));
}

UpdateVpcEndpointOutcome OpenSearchServiceClient::UpdateVpcEndpoint(const UpdateVpcEndpointRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/vpcEndpoints/update");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateVpcEndpointOutcome(result.GetResultWithOwnership())
                            : UpdateVpcEndpointOutcome(std::move(result.GetError()));
}

UpgradeDomainOutcome OpenSearchServiceClient::UpgradeDomain(const UpgradeDomainRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/2021-01-01/opensearch/upgradeDomain");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpgradeDomainOutcome(result.GetResultWithOwnership()) : UpgradeDomainOutcome(std::move(result.GetError()));
}
