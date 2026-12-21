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
#include <aws/core/utils/event/EventStream.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/logging/ErrorMacros.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/threading/Executor.h>
#include <aws/iotsitewise/IoTSiteWiseClient.h>
#include <aws/iotsitewise/IoTSiteWiseEndpointProvider.h>
#include <aws/iotsitewise/IoTSiteWiseErrorMarshaller.h>
#include <aws/iotsitewise/model/AssociateAssetsRequest.h>
#include <aws/iotsitewise/model/AssociateTimeSeriesToAssetPropertyRequest.h>
#include <aws/iotsitewise/model/BatchAssociateDataSegmentsToDatasetRequest.h>
#include <aws/iotsitewise/model/BatchAssociateProjectAssetsRequest.h>
#include <aws/iotsitewise/model/BatchDeleteDatasetDataSegmentsRequest.h>
#include <aws/iotsitewise/model/BatchDisassociateDataSegmentsFromDatasetRequest.h>
#include <aws/iotsitewise/model/BatchDisassociateProjectAssetsRequest.h>
#include <aws/iotsitewise/model/BatchGetAssetPropertyAggregatesRequest.h>
#include <aws/iotsitewise/model/BatchGetAssetPropertyValueHistoryRequest.h>
#include <aws/iotsitewise/model/BatchGetAssetPropertyValueRequest.h>
#include <aws/iotsitewise/model/BatchPutAssetPropertyValueRequest.h>
#include <aws/iotsitewise/model/CancelEnrichmentJobRequest.h>
#include <aws/iotsitewise/model/CancelPipelineExecutionRequest.h>
#include <aws/iotsitewise/model/CancelQueryRequest.h>
#include <aws/iotsitewise/model/CreateAccessPolicyRequest.h>
#include <aws/iotsitewise/model/CreateApplicationRequest.h>
#include <aws/iotsitewise/model/CreateAssetModelCompositeModelRequest.h>
#include <aws/iotsitewise/model/CreateAssetModelRequest.h>
#include <aws/iotsitewise/model/CreateAssetRequest.h>
#include <aws/iotsitewise/model/CreateBulkImportJobRequest.h>
#include <aws/iotsitewise/model/CreateComputationModelRequest.h>
#include <aws/iotsitewise/model/CreateDashboardRequest.h>
#include <aws/iotsitewise/model/CreateDatasetExportJobRequest.h>
#include <aws/iotsitewise/model/CreateDatasetRequest.h>
#include <aws/iotsitewise/model/CreateEnrichmentJobRequest.h>
#include <aws/iotsitewise/model/CreateGatewayRequest.h>
#include <aws/iotsitewise/model/CreatePipelineRequest.h>
#include <aws/iotsitewise/model/CreatePortalRequest.h>
#include <aws/iotsitewise/model/CreateProjectRequest.h>
#include <aws/iotsitewise/model/CreateTaskRequest.h>
#include <aws/iotsitewise/model/CreateWorkspaceRequest.h>
#include <aws/iotsitewise/model/DeleteAccessPolicyRequest.h>
#include <aws/iotsitewise/model/DeleteApplicationRequest.h>
#include <aws/iotsitewise/model/DeleteAssetModelCompositeModelRequest.h>
#include <aws/iotsitewise/model/DeleteAssetModelInterfaceRelationshipRequest.h>
#include <aws/iotsitewise/model/DeleteAssetModelRequest.h>
#include <aws/iotsitewise/model/DeleteAssetRequest.h>
#include <aws/iotsitewise/model/DeleteComputationModelRequest.h>
#include <aws/iotsitewise/model/DeleteDashboardRequest.h>
#include <aws/iotsitewise/model/DeleteDatasetRequest.h>
#include <aws/iotsitewise/model/DeleteGatewayRequest.h>
#include <aws/iotsitewise/model/DeletePipelineExecutionArtifactsRequest.h>
#include <aws/iotsitewise/model/DeletePipelineRequest.h>
#include <aws/iotsitewise/model/DeletePortalRequest.h>
#include <aws/iotsitewise/model/DeleteProjectRequest.h>
#include <aws/iotsitewise/model/DeleteTaskRequest.h>
#include <aws/iotsitewise/model/DeleteTimeSeriesRequest.h>
#include <aws/iotsitewise/model/DeleteWorkspaceRequest.h>
#include <aws/iotsitewise/model/DescribeAccessPolicyRequest.h>
#include <aws/iotsitewise/model/DescribeActionRequest.h>
#include <aws/iotsitewise/model/DescribeApplicationRequest.h>
#include <aws/iotsitewise/model/DescribeAssetCompositeModelRequest.h>
#include <aws/iotsitewise/model/DescribeAssetModelCompositeModelRequest.h>
#include <aws/iotsitewise/model/DescribeAssetModelInterfaceRelationshipRequest.h>
#include <aws/iotsitewise/model/DescribeAssetModelRequest.h>
#include <aws/iotsitewise/model/DescribeAssetPropertyRequest.h>
#include <aws/iotsitewise/model/DescribeAssetRequest.h>
#include <aws/iotsitewise/model/DescribeBulkImportJobRequest.h>
#include <aws/iotsitewise/model/DescribeComputationModelExecutionSummaryRequest.h>
#include <aws/iotsitewise/model/DescribeComputationModelRequest.h>
#include <aws/iotsitewise/model/DescribeDashboardRequest.h>
#include <aws/iotsitewise/model/DescribeDatasetExportJobRequest.h>
#include <aws/iotsitewise/model/DescribeDatasetRequest.h>
#include <aws/iotsitewise/model/DescribeDefaultEncryptionConfigurationRequest.h>
#include <aws/iotsitewise/model/DescribeEnrichmentJobRequest.h>
#include <aws/iotsitewise/model/DescribeExecutionRequest.h>
#include <aws/iotsitewise/model/DescribeGatewayCapabilityConfigurationRequest.h>
#include <aws/iotsitewise/model/DescribeGatewayRequest.h>
#include <aws/iotsitewise/model/DescribeLoggingOptionsRequest.h>
#include <aws/iotsitewise/model/DescribePipelineExecutionRequest.h>
#include <aws/iotsitewise/model/DescribePipelineRequest.h>
#include <aws/iotsitewise/model/DescribePortalRequest.h>
#include <aws/iotsitewise/model/DescribeProjectRequest.h>
#include <aws/iotsitewise/model/DescribeQueryRequest.h>
#include <aws/iotsitewise/model/DescribeSearchRequest.h>
#include <aws/iotsitewise/model/DescribeStorageConfigurationRequest.h>
#include <aws/iotsitewise/model/DescribeTaskRequest.h>
#include <aws/iotsitewise/model/DescribeTimeSeriesRequest.h>
#include <aws/iotsitewise/model/DescribeWorkspaceRequest.h>
#include <aws/iotsitewise/model/DisassociateAssetsRequest.h>
#include <aws/iotsitewise/model/DisassociateTimeSeriesFromAssetPropertyRequest.h>
#include <aws/iotsitewise/model/ExecuteActionRequest.h>
#include <aws/iotsitewise/model/ExecuteQueryRequest.h>
#include <aws/iotsitewise/model/GetAssetPropertyAggregatesRequest.h>
#include <aws/iotsitewise/model/GetAssetPropertyValueHistoryRequest.h>
#include <aws/iotsitewise/model/GetAssetPropertyValueRequest.h>
#include <aws/iotsitewise/model/GetCaptureDataRequest.h>
#include <aws/iotsitewise/model/GetInterpolatedAssetPropertyValuesRequest.h>
#include <aws/iotsitewise/model/GetQueryResultsRequest.h>
#include <aws/iotsitewise/model/GetSearchResultsRequest.h>
#include <aws/iotsitewise/model/InvokeAssistantRequest.h>
#include <aws/iotsitewise/model/ListAccessPoliciesRequest.h>
#include <aws/iotsitewise/model/ListActionsRequest.h>
#include <aws/iotsitewise/model/ListApplicationsRequest.h>
#include <aws/iotsitewise/model/ListAssetModelCompositeModelsRequest.h>
#include <aws/iotsitewise/model/ListAssetModelPropertiesRequest.h>
#include <aws/iotsitewise/model/ListAssetModelsRequest.h>
#include <aws/iotsitewise/model/ListAssetPropertiesRequest.h>
#include <aws/iotsitewise/model/ListAssetRelationshipsRequest.h>
#include <aws/iotsitewise/model/ListAssetsRequest.h>
#include <aws/iotsitewise/model/ListAssociatedAssetsRequest.h>
#include <aws/iotsitewise/model/ListBulkImportJobsRequest.h>
#include <aws/iotsitewise/model/ListCompositionRelationshipsRequest.h>
#include <aws/iotsitewise/model/ListComputationModelDataBindingUsagesRequest.h>
#include <aws/iotsitewise/model/ListComputationModelResolveToResourcesRequest.h>
#include <aws/iotsitewise/model/ListComputationModelsRequest.h>
#include <aws/iotsitewise/model/ListDashboardsRequest.h>
#include <aws/iotsitewise/model/ListDatasetDataSegmentRelationshipsRequest.h>
#include <aws/iotsitewise/model/ListDatasetDataSegmentsRequest.h>
#include <aws/iotsitewise/model/ListDatasetExportJobsRequest.h>
#include <aws/iotsitewise/model/ListDatasetsRequest.h>
#include <aws/iotsitewise/model/ListEnrichmentJobsRequest.h>
#include <aws/iotsitewise/model/ListExecutionsRequest.h>
#include <aws/iotsitewise/model/ListGatewaysRequest.h>
#include <aws/iotsitewise/model/ListInterfaceRelationshipsRequest.h>
#include <aws/iotsitewise/model/ListPipelineExecutionsRequest.h>
#include <aws/iotsitewise/model/ListPipelinesRequest.h>
#include <aws/iotsitewise/model/ListPortalsRequest.h>
#include <aws/iotsitewise/model/ListProjectAssetsRequest.h>
#include <aws/iotsitewise/model/ListProjectsRequest.h>
#include <aws/iotsitewise/model/ListQueriesRequest.h>
#include <aws/iotsitewise/model/ListSearchesRequest.h>
#include <aws/iotsitewise/model/ListTagsForResourceRequest.h>
#include <aws/iotsitewise/model/ListTasksRequest.h>
#include <aws/iotsitewise/model/ListTimeSeriesRequest.h>
#include <aws/iotsitewise/model/ListWorkspacesRequest.h>
#include <aws/iotsitewise/model/PutAssetModelInterfaceRelationshipRequest.h>
#include <aws/iotsitewise/model/PutDefaultEncryptionConfigurationRequest.h>
#include <aws/iotsitewise/model/PutLoggingOptionsRequest.h>
#include <aws/iotsitewise/model/PutStorageConfigurationRequest.h>
#include <aws/iotsitewise/model/RedrivePipelineExecutionRequest.h>
#include <aws/iotsitewise/model/StartPipelineExecutionRequest.h>
#include <aws/iotsitewise/model/StartQueryRequest.h>
#include <aws/iotsitewise/model/StartSearchRequest.h>
#include <aws/iotsitewise/model/TagResourceRequest.h>
#include <aws/iotsitewise/model/UntagResourceRequest.h>
#include <aws/iotsitewise/model/UpdateAccessPolicyRequest.h>
#include <aws/iotsitewise/model/UpdateAssetModelCompositeModelRequest.h>
#include <aws/iotsitewise/model/UpdateAssetModelRequest.h>
#include <aws/iotsitewise/model/UpdateAssetPropertyRequest.h>
#include <aws/iotsitewise/model/UpdateAssetRequest.h>
#include <aws/iotsitewise/model/UpdateComputationModelRequest.h>
#include <aws/iotsitewise/model/UpdateDashboardRequest.h>
#include <aws/iotsitewise/model/UpdateDatasetRequest.h>
#include <aws/iotsitewise/model/UpdateGatewayCapabilityConfigurationRequest.h>
#include <aws/iotsitewise/model/UpdateGatewayRequest.h>
#include <aws/iotsitewise/model/UpdatePipelineRequest.h>
#include <aws/iotsitewise/model/UpdatePortalRequest.h>
#include <aws/iotsitewise/model/UpdateProjectRequest.h>
#include <aws/iotsitewise/model/UpdateTaskRequest.h>
#include <aws/iotsitewise/model/UpdateWorkspaceRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::IoTSiteWise;
using namespace Aws::IoTSiteWise::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace IoTSiteWise {
const char SERVICE_NAME[] = "iotsitewise";
const char ALLOCATION_TAG[] = "IoTSiteWiseClient";
}  // namespace IoTSiteWise
}  // namespace Aws
const char* IoTSiteWiseClient::GetServiceName() { return SERVICE_NAME; }
const char* IoTSiteWiseClient::GetAllocationTag() { return ALLOCATION_TAG; }

IoTSiteWiseClient::IoTSiteWiseClient(const IoTSiteWise::IoTSiteWiseClientConfiguration& clientConfiguration,
                                     std::shared_ptr<IoTSiteWiseEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<IoTSiteWiseErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<IoTSiteWiseEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

IoTSiteWiseClient::IoTSiteWiseClient(const AWSCredentials& credentials, std::shared_ptr<IoTSiteWiseEndpointProviderBase> endpointProvider,
                                     const IoTSiteWise::IoTSiteWiseClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<IoTSiteWiseErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<IoTSiteWiseEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

IoTSiteWiseClient::IoTSiteWiseClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                     std::shared_ptr<IoTSiteWiseEndpointProviderBase> endpointProvider,
                                     const IoTSiteWise::IoTSiteWiseClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<IoTSiteWiseErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<IoTSiteWiseEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
IoTSiteWiseClient::IoTSiteWiseClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<IoTSiteWiseErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<IoTSiteWiseEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

IoTSiteWiseClient::IoTSiteWiseClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<IoTSiteWiseErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<IoTSiteWiseEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

IoTSiteWiseClient::IoTSiteWiseClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                     const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<IoTSiteWiseErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<IoTSiteWiseEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
IoTSiteWiseClient::~IoTSiteWiseClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<IoTSiteWiseEndpointProviderBase>& IoTSiteWiseClient::accessEndpointProvider() { return m_endpointProvider; }

void IoTSiteWiseClient::init(const IoTSiteWise::IoTSiteWiseClientConfiguration& config) {
  AWSClient::SetServiceClientName("IoTSiteWise");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "iotsitewise");
}

void IoTSiteWiseClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
IoTSiteWiseClient::InvokeOperationOutcome IoTSiteWiseClient::InvokeServiceOperation(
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

AssociateAssetsOutcome IoTSiteWiseClient::AssociateAssets(const AssociateAssetsRequest& request) const {
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociateAssets", "Required field: AssetId, is not set");
    return AssociateAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [AssetId]", false));
  }
  if (request.GetAssetId().empty()) {
    AWS_LOGSTREAM_ERROR("AssociateAssets", "Required field: AssetId, must not be empty");
    return AssociateAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/associate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateAssetsOutcome(result.GetResultWithOwnership())
                            : AssociateAssetsOutcome(std::move(result.GetError()));
}

AssociateTimeSeriesToAssetPropertyOutcome IoTSiteWiseClient::AssociateTimeSeriesToAssetProperty(
    const AssociateTimeSeriesToAssetPropertyRequest& request) const {
  if (!request.AliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociateTimeSeriesToAssetProperty", "Required field: Alias, is not set");
    return AssociateTimeSeriesToAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Alias]", false));
  }
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociateTimeSeriesToAssetProperty", "Required field: AssetId, is not set");
    return AssociateTimeSeriesToAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetId]", false));
  }
  if (!request.PropertyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("AssociateTimeSeriesToAssetProperty", "Required field: PropertyId, is not set");
    return AssociateTimeSeriesToAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PropertyId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/timeseries/associate/");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateTimeSeriesToAssetPropertyOutcome(result.GetResultWithOwnership())
                            : AssociateTimeSeriesToAssetPropertyOutcome(std::move(result.GetError()));
}

BatchAssociateDataSegmentsToDatasetOutcome IoTSiteWiseClient::BatchAssociateDataSegmentsToDataset(
    const BatchAssociateDataSegmentsToDatasetRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("BatchAssociateDataSegmentsToDataset", "Required field: DatasetId, is not set");
    return BatchAssociateDataSegmentsToDatasetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("BatchAssociateDataSegmentsToDataset", "Required field: DatasetId, must not be empty");
    return BatchAssociateDataSegmentsToDatasetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-segments/associate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchAssociateDataSegmentsToDatasetOutcome(result.GetResultWithOwnership())
                            : BatchAssociateDataSegmentsToDatasetOutcome(std::move(result.GetError()));
}

BatchAssociateProjectAssetsOutcome IoTSiteWiseClient::BatchAssociateProjectAssets(const BatchAssociateProjectAssetsRequest& request) const {
  if (!request.ProjectIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("BatchAssociateProjectAssets", "Required field: ProjectId, is not set");
    return BatchAssociateProjectAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProjectId]", false));
  }
  if (request.GetProjectId().empty()) {
    AWS_LOGSTREAM_ERROR("BatchAssociateProjectAssets", "Required field: ProjectId, must not be empty");
    return BatchAssociateProjectAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProjectId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/projects/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProjectId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/associate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchAssociateProjectAssetsOutcome(result.GetResultWithOwnership())
                            : BatchAssociateProjectAssetsOutcome(std::move(result.GetError()));
}

BatchDeleteDatasetDataSegmentsOutcome IoTSiteWiseClient::BatchDeleteDatasetDataSegments(
    const BatchDeleteDatasetDataSegmentsRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("BatchDeleteDatasetDataSegments", "Required field: DatasetId, is not set");
    return BatchDeleteDatasetDataSegmentsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("BatchDeleteDatasetDataSegments", "Required field: DatasetId, must not be empty");
    return BatchDeleteDatasetDataSegmentsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-segments/batch-delete");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchDeleteDatasetDataSegmentsOutcome(result.GetResultWithOwnership())
                            : BatchDeleteDatasetDataSegmentsOutcome(std::move(result.GetError()));
}

BatchDisassociateDataSegmentsFromDatasetOutcome IoTSiteWiseClient::BatchDisassociateDataSegmentsFromDataset(
    const BatchDisassociateDataSegmentsFromDatasetRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("BatchDisassociateDataSegmentsFromDataset", "Required field: DatasetId, is not set");
    return BatchDisassociateDataSegmentsFromDatasetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("BatchDisassociateDataSegmentsFromDataset", "Required field: DatasetId, must not be empty");
    return BatchDisassociateDataSegmentsFromDatasetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-segments/disassociate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchDisassociateDataSegmentsFromDatasetOutcome(result.GetResultWithOwnership())
                            : BatchDisassociateDataSegmentsFromDatasetOutcome(std::move(result.GetError()));
}

BatchDisassociateProjectAssetsOutcome IoTSiteWiseClient::BatchDisassociateProjectAssets(
    const BatchDisassociateProjectAssetsRequest& request) const {
  if (!request.ProjectIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("BatchDisassociateProjectAssets", "Required field: ProjectId, is not set");
    return BatchDisassociateProjectAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProjectId]", false));
  }
  if (request.GetProjectId().empty()) {
    AWS_LOGSTREAM_ERROR("BatchDisassociateProjectAssets", "Required field: ProjectId, must not be empty");
    return BatchDisassociateProjectAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProjectId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/projects/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProjectId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/disassociate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchDisassociateProjectAssetsOutcome(result.GetResultWithOwnership())
                            : BatchDisassociateProjectAssetsOutcome(std::move(result.GetError()));
}

BatchGetAssetPropertyAggregatesOutcome IoTSiteWiseClient::BatchGetAssetPropertyAggregates(
    const BatchGetAssetPropertyAggregatesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties/batch/aggregates");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetAssetPropertyAggregatesOutcome(result.GetResultWithOwnership())
                            : BatchGetAssetPropertyAggregatesOutcome(std::move(result.GetError()));
}

BatchGetAssetPropertyValueOutcome IoTSiteWiseClient::BatchGetAssetPropertyValue(const BatchGetAssetPropertyValueRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties/batch/latest");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetAssetPropertyValueOutcome(result.GetResultWithOwnership())
                            : BatchGetAssetPropertyValueOutcome(std::move(result.GetError()));
}

BatchGetAssetPropertyValueHistoryOutcome IoTSiteWiseClient::BatchGetAssetPropertyValueHistory(
    const BatchGetAssetPropertyValueHistoryRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties/batch/history");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetAssetPropertyValueHistoryOutcome(result.GetResultWithOwnership())
                            : BatchGetAssetPropertyValueHistoryOutcome(std::move(result.GetError()));
}

BatchPutAssetPropertyValueOutcome IoTSiteWiseClient::BatchPutAssetPropertyValue(const BatchPutAssetPropertyValueRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchPutAssetPropertyValueOutcome(result.GetResultWithOwnership())
                            : BatchPutAssetPropertyValueOutcome(std::move(result.GetError()));
}

CancelEnrichmentJobOutcome IoTSiteWiseClient::CancelEnrichmentJob(const CancelEnrichmentJobRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelEnrichmentJob", "Required field: WorkspaceName, is not set");
    return CancelEnrichmentJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("CancelEnrichmentJob", "Required field: WorkspaceName, must not be empty");
    return CancelEnrichmentJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.JobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelEnrichmentJob", "Required field: JobId, is not set");
    return CancelEnrichmentJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [JobId]", false));
  }
  if (request.GetJobId().empty()) {
    AWS_LOGSTREAM_ERROR("CancelEnrichmentJob", "Required field: JobId, must not be empty");
    return CancelEnrichmentJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [JobId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/enrichment-jobs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetJobId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/cancel");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelEnrichmentJobOutcome(result.GetResultWithOwnership())
                            : CancelEnrichmentJobOutcome(std::move(result.GetError()));
}

CancelPipelineExecutionOutcome IoTSiteWiseClient::CancelPipelineExecution(const CancelPipelineExecutionRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelPipelineExecution", "Required field: WorkspaceName, is not set");
    return CancelPipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("CancelPipelineExecution", "Required field: WorkspaceName, must not be empty");
    return CancelPipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.PipelineNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelPipelineExecution", "Required field: PipelineName, is not set");
    return CancelPipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PipelineName]", false));
  }
  if (request.GetPipelineName().empty()) {
    AWS_LOGSTREAM_ERROR("CancelPipelineExecution", "Required field: PipelineName, must not be empty");
    return CancelPipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PipelineName] must not be empty", false));
  }
  if (!request.PipelineExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelPipelineExecution", "Required field: PipelineExecutionId, is not set");
    return CancelPipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PipelineExecutionId]", false));
  }
  if (request.GetPipelineExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("CancelPipelineExecution", "Required field: PipelineExecutionId, must not be empty");
    return CancelPipelineExecutionOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [PipelineExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pipelines/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/executions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineExecutionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/cancel");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelPipelineExecutionOutcome(result.GetResultWithOwnership())
                            : CancelPipelineExecutionOutcome(std::move(result.GetError()));
}

CancelQueryOutcome IoTSiteWiseClient::CancelQuery(const CancelQueryRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelQuery", "Required field: WorkspaceName, is not set");
    return CancelQueryOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("CancelQuery", "Required field: WorkspaceName, must not be empty");
    return CancelQueryOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.QueryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelQuery", "Required field: QueryId, is not set");
    return CancelQueryOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [QueryId]", false));
  }
  if (request.GetQueryId().empty()) {
    AWS_LOGSTREAM_ERROR("CancelQuery", "Required field: QueryId, must not be empty");
    return CancelQueryOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [QueryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/queries/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/cancel");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelQueryOutcome(result.GetResultWithOwnership()) : CancelQueryOutcome(std::move(result.GetError()));
}

CreateAccessPolicyOutcome IoTSiteWiseClient::CreateAccessPolicy(const CreateAccessPolicyRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/access-policies");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAccessPolicyOutcome(result.GetResultWithOwnership())
                            : CreateAccessPolicyOutcome(std::move(result.GetError()));
}

CreateApplicationOutcome IoTSiteWiseClient::CreateApplication(const CreateApplicationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/applications");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateApplicationOutcome(result.GetResultWithOwnership())
                            : CreateApplicationOutcome(std::move(result.GetError()));
}

CreateAssetOutcome IoTSiteWiseClient::CreateAsset(const CreateAssetRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAssetOutcome(result.GetResultWithOwnership()) : CreateAssetOutcome(std::move(result.GetError()));
}

CreateAssetModelOutcome IoTSiteWiseClient::CreateAssetModel(const CreateAssetModelRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAssetModelOutcome(result.GetResultWithOwnership())
                            : CreateAssetModelOutcome(std::move(result.GetError()));
}

CreateAssetModelCompositeModelOutcome IoTSiteWiseClient::CreateAssetModelCompositeModel(
    const CreateAssetModelCompositeModelRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateAssetModelCompositeModel", "Required field: AssetModelId, is not set");
    return CreateAssetModelCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("CreateAssetModelCompositeModel", "Required field: AssetModelId, must not be empty");
    return CreateAssetModelCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/composite-models");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAssetModelCompositeModelOutcome(result.GetResultWithOwnership())
                            : CreateAssetModelCompositeModelOutcome(std::move(result.GetError()));
}

CreateBulkImportJobOutcome IoTSiteWiseClient::CreateBulkImportJob(const CreateBulkImportJobRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateBulkImportJobOutcome(result.GetResultWithOwnership())
                            : CreateBulkImportJobOutcome(std::move(result.GetError()));
}

CreateComputationModelOutcome IoTSiteWiseClient::CreateComputationModel(const CreateComputationModelRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/computation-models");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateComputationModelOutcome(result.GetResultWithOwnership())
                            : CreateComputationModelOutcome(std::move(result.GetError()));
}

CreateDashboardOutcome IoTSiteWiseClient::CreateDashboard(const CreateDashboardRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/dashboards");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateDashboardOutcome(result.GetResultWithOwnership())
                            : CreateDashboardOutcome(std::move(result.GetError()));
}

CreateDatasetOutcome IoTSiteWiseClient::CreateDataset(const CreateDatasetRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateDatasetOutcome(result.GetResultWithOwnership()) : CreateDatasetOutcome(std::move(result.GetError()));
}

CreateDatasetExportJobOutcome IoTSiteWiseClient::CreateDatasetExportJob(const CreateDatasetExportJobRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateDatasetExportJob", "Required field: WorkspaceName, is not set");
    return CreateDatasetExportJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("CreateDatasetExportJob", "Required field: WorkspaceName, must not be empty");
    return CreateDatasetExportJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/dataset-export-jobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateDatasetExportJobOutcome(result.GetResultWithOwnership())
                            : CreateDatasetExportJobOutcome(std::move(result.GetError()));
}

CreateEnrichmentJobOutcome IoTSiteWiseClient::CreateEnrichmentJob(const CreateEnrichmentJobRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateEnrichmentJob", "Required field: WorkspaceName, is not set");
    return CreateEnrichmentJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("CreateEnrichmentJob", "Required field: WorkspaceName, must not be empty");
    return CreateEnrichmentJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/enrichment-jobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateEnrichmentJobOutcome(result.GetResultWithOwnership())
                            : CreateEnrichmentJobOutcome(std::move(result.GetError()));
}

CreateGatewayOutcome IoTSiteWiseClient::CreateGateway(const CreateGatewayRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/20200301/gateways");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateGatewayOutcome(result.GetResultWithOwnership()) : CreateGatewayOutcome(std::move(result.GetError()));
}

CreatePipelineOutcome IoTSiteWiseClient::CreatePipeline(const CreatePipelineRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreatePipeline", "Required field: WorkspaceName, is not set");
    return CreatePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("CreatePipeline", "Required field: WorkspaceName, must not be empty");
    return CreatePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pipelines");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePipelineOutcome(result.GetResultWithOwnership()) : CreatePipelineOutcome(std::move(result.GetError()));
}

CreatePortalOutcome IoTSiteWiseClient::CreatePortal(const CreatePortalRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/portals");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePortalOutcome(result.GetResultWithOwnership()) : CreatePortalOutcome(std::move(result.GetError()));
}

CreateProjectOutcome IoTSiteWiseClient::CreateProject(const CreateProjectRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/projects");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateProjectOutcome(result.GetResultWithOwnership()) : CreateProjectOutcome(std::move(result.GetError()));
}

CreateTaskOutcome IoTSiteWiseClient::CreateTask(const CreateTaskRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateTask", "Required field: WorkspaceName, is not set");
    return CreateTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("CreateTask", "Required field: WorkspaceName, must not be empty");
    return CreateTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/tasks");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateTaskOutcome(result.GetResultWithOwnership()) : CreateTaskOutcome(std::move(result.GetError()));
}

CreateWorkspaceOutcome IoTSiteWiseClient::CreateWorkspace(const CreateWorkspaceRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateWorkspaceOutcome(result.GetResultWithOwnership())
                            : CreateWorkspaceOutcome(std::move(result.GetError()));
}

DeleteAccessPolicyOutcome IoTSiteWiseClient::DeleteAccessPolicy(const DeleteAccessPolicyRequest& request) const {
  if (!request.AccessPolicyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAccessPolicy", "Required field: AccessPolicyId, is not set");
    return DeleteAccessPolicyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [AccessPolicyId]", false));
  }
  if (request.GetAccessPolicyId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAccessPolicy", "Required field: AccessPolicyId, must not be empty");
    return DeleteAccessPolicyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AccessPolicyId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/access-policies/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAccessPolicyId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAccessPolicyOutcome(result.GetResultWithOwnership())
                            : DeleteAccessPolicyOutcome(std::move(result.GetError()));
}

DeleteApplicationOutcome IoTSiteWiseClient::DeleteApplication(const DeleteApplicationRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteApplication", "Required field: WorkspaceName, is not set");
    return DeleteApplicationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteApplication", "Required field: WorkspaceName, must not be empty");
    return DeleteApplicationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteApplication", "Required field: Id, is not set");
    return DeleteApplicationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteApplication", "Required field: Id, must not be empty");
    return DeleteApplicationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/applications/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteApplicationOutcome(result.GetResultWithOwnership())
                            : DeleteApplicationOutcome(std::move(result.GetError()));
}

DeleteAssetOutcome IoTSiteWiseClient::DeleteAsset(const DeleteAssetRequest& request) const {
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAsset", "Required field: AssetId, is not set");
    return DeleteAssetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [AssetId]", false));
  }
  if (request.GetAssetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAsset", "Required field: AssetId, must not be empty");
    return DeleteAssetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAssetOutcome(result.GetResultWithOwnership()) : DeleteAssetOutcome(std::move(result.GetError()));
}

DeleteAssetModelOutcome IoTSiteWiseClient::DeleteAssetModel(const DeleteAssetModelRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAssetModel", "Required field: AssetModelId, is not set");
    return DeleteAssetModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAssetModel", "Required field: AssetModelId, must not be empty");
    return DeleteAssetModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAssetModelOutcome(result.GetResultWithOwnership())
                            : DeleteAssetModelOutcome(std::move(result.GetError()));
}

DeleteAssetModelCompositeModelOutcome IoTSiteWiseClient::DeleteAssetModelCompositeModel(
    const DeleteAssetModelCompositeModelRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAssetModelCompositeModel", "Required field: AssetModelId, is not set");
    return DeleteAssetModelCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAssetModelCompositeModel", "Required field: AssetModelId, must not be empty");
    return DeleteAssetModelCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }
  if (!request.AssetModelCompositeModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAssetModelCompositeModel", "Required field: AssetModelCompositeModelId, is not set");
    return DeleteAssetModelCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelCompositeModelId]", false));
  }
  if (request.GetAssetModelCompositeModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAssetModelCompositeModel", "Required field: AssetModelCompositeModelId, must not be empty");
    return DeleteAssetModelCompositeModelOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [AssetModelCompositeModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/composite-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelCompositeModelId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAssetModelCompositeModelOutcome(result.GetResultWithOwnership())
                            : DeleteAssetModelCompositeModelOutcome(std::move(result.GetError()));
}

DeleteAssetModelInterfaceRelationshipOutcome IoTSiteWiseClient::DeleteAssetModelInterfaceRelationship(
    const DeleteAssetModelInterfaceRelationshipRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAssetModelInterfaceRelationship", "Required field: AssetModelId, is not set");
    return DeleteAssetModelInterfaceRelationshipOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAssetModelInterfaceRelationship", "Required field: AssetModelId, must not be empty");
    return DeleteAssetModelInterfaceRelationshipOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }
  if (!request.InterfaceAssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteAssetModelInterfaceRelationship", "Required field: InterfaceAssetModelId, is not set");
    return DeleteAssetModelInterfaceRelationshipOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InterfaceAssetModelId]", false));
  }
  if (request.GetInterfaceAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteAssetModelInterfaceRelationship", "Required field: InterfaceAssetModelId, must not be empty");
    return DeleteAssetModelInterfaceRelationshipOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [InterfaceAssetModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/interface/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInterfaceAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-model-interface-relationship");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteAssetModelInterfaceRelationshipOutcome(result.GetResultWithOwnership())
                            : DeleteAssetModelInterfaceRelationshipOutcome(std::move(result.GetError()));
}

DeleteComputationModelOutcome IoTSiteWiseClient::DeleteComputationModel(const DeleteComputationModelRequest& request) const {
  if (!request.ComputationModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteComputationModel", "Required field: ComputationModelId, is not set");
    return DeleteComputationModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [ComputationModelId]", false));
  }
  if (request.GetComputationModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteComputationModel", "Required field: ComputationModelId, must not be empty");
    return DeleteComputationModelOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [ComputationModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/computation-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetComputationModelId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteComputationModelOutcome(result.GetResultWithOwnership())
                            : DeleteComputationModelOutcome(std::move(result.GetError()));
}

DeleteDashboardOutcome IoTSiteWiseClient::DeleteDashboard(const DeleteDashboardRequest& request) const {
  if (!request.DashboardIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDashboard", "Required field: DashboardId, is not set");
    return DeleteDashboardOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [DashboardId]", false));
  }
  if (request.GetDashboardId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDashboard", "Required field: DashboardId, must not be empty");
    return DeleteDashboardOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DashboardId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/dashboards/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDashboardId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteDashboardOutcome(result.GetResultWithOwnership())
                            : DeleteDashboardOutcome(std::move(result.GetError()));
}

DeleteDatasetOutcome IoTSiteWiseClient::DeleteDataset(const DeleteDatasetRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDataset", "Required field: DatasetId, is not set");
    return DeleteDatasetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDataset", "Required field: DatasetId, must not be empty");
    return DeleteDatasetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteDatasetOutcome(result.GetResultWithOwnership()) : DeleteDatasetOutcome(std::move(result.GetError()));
}

DeleteGatewayOutcome IoTSiteWiseClient::DeleteGateway(const DeleteGatewayRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteGateway", "Required field: GatewayId, is not set");
    return DeleteGatewayOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteGateway", "Required field: GatewayId, must not be empty");
    return DeleteGatewayOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/20200301/gateways/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteGatewayOutcome(result.GetResultWithOwnership()) : DeleteGatewayOutcome(std::move(result.GetError()));
}

DeletePipelineOutcome IoTSiteWiseClient::DeletePipeline(const DeletePipelineRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePipeline", "Required field: WorkspaceName, is not set");
    return DeletePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePipeline", "Required field: WorkspaceName, must not be empty");
    return DeletePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.PipelineNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePipeline", "Required field: PipelineName, is not set");
    return DeletePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [PipelineName]", false));
  }
  if (request.GetPipelineName().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePipeline", "Required field: PipelineName, must not be empty");
    return DeletePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PipelineName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pipelines/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeletePipelineOutcome(result.GetResultWithOwnership()) : DeletePipelineOutcome(std::move(result.GetError()));
}

DeletePipelineExecutionArtifactsOutcome IoTSiteWiseClient::DeletePipelineExecutionArtifacts(
    const DeletePipelineExecutionArtifactsRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePipelineExecutionArtifacts", "Required field: WorkspaceName, is not set");
    return DeletePipelineExecutionArtifactsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePipelineExecutionArtifacts", "Required field: WorkspaceName, must not be empty");
    return DeletePipelineExecutionArtifactsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.PipelineNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePipelineExecutionArtifacts", "Required field: PipelineName, is not set");
    return DeletePipelineExecutionArtifactsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PipelineName]", false));
  }
  if (request.GetPipelineName().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePipelineExecutionArtifacts", "Required field: PipelineName, must not be empty");
    return DeletePipelineExecutionArtifactsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PipelineName] must not be empty", false));
  }
  if (!request.PipelineExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePipelineExecutionArtifacts", "Required field: PipelineExecutionId, is not set");
    return DeletePipelineExecutionArtifactsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PipelineExecutionId]", false));
  }
  if (request.GetPipelineExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePipelineExecutionArtifacts", "Required field: PipelineExecutionId, must not be empty");
    return DeletePipelineExecutionArtifactsOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [PipelineExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pipelines/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/executions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineExecutionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/artifacts");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeletePipelineExecutionArtifactsOutcome(result.GetResultWithOwnership())
                            : DeletePipelineExecutionArtifactsOutcome(std::move(result.GetError()));
}

DeletePortalOutcome IoTSiteWiseClient::DeletePortal(const DeletePortalRequest& request) const {
  if (!request.PortalIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePortal", "Required field: PortalId, is not set");
    return DeletePortalOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [PortalId]", false));
  }
  if (request.GetPortalId().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePortal", "Required field: PortalId, must not be empty");
    return DeletePortalOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PortalId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/portals/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPortalId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeletePortalOutcome(result.GetResultWithOwnership()) : DeletePortalOutcome(std::move(result.GetError()));
}

DeleteProjectOutcome IoTSiteWiseClient::DeleteProject(const DeleteProjectRequest& request) const {
  if (!request.ProjectIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteProject", "Required field: ProjectId, is not set");
    return DeleteProjectOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [ProjectId]", false));
  }
  if (request.GetProjectId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteProject", "Required field: ProjectId, must not be empty");
    return DeleteProjectOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProjectId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/projects/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProjectId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteProjectOutcome(result.GetResultWithOwnership()) : DeleteProjectOutcome(std::move(result.GetError()));
}

DeleteTaskOutcome IoTSiteWiseClient::DeleteTask(const DeleteTaskRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteTask", "Required field: WorkspaceName, is not set");
    return DeleteTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteTask", "Required field: WorkspaceName, must not be empty");
    return DeleteTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.TaskNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteTask", "Required field: TaskName, is not set");
    return DeleteTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [TaskName]", false));
  }
  if (request.GetTaskName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteTask", "Required field: TaskName, must not be empty");
    return DeleteTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [TaskName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/tasks/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTaskName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteTaskOutcome(result.GetResultWithOwnership()) : DeleteTaskOutcome(std::move(result.GetError()));
}

DeleteTimeSeriesOutcome IoTSiteWiseClient::DeleteTimeSeries(const DeleteTimeSeriesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/timeseries/delete/");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTimeSeriesOutcome(result.GetResultWithOwnership())
                            : DeleteTimeSeriesOutcome(std::move(result.GetError()));
}

DeleteWorkspaceOutcome IoTSiteWiseClient::DeleteWorkspace(const DeleteWorkspaceRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspace", "Required field: WorkspaceName, is not set");
    return DeleteWorkspaceOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkspace", "Required field: WorkspaceName, must not be empty");
    return DeleteWorkspaceOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteWorkspaceOutcome(result.GetResultWithOwnership())
                            : DeleteWorkspaceOutcome(std::move(result.GetError()));
}

DescribeAccessPolicyOutcome IoTSiteWiseClient::DescribeAccessPolicy(const DescribeAccessPolicyRequest& request) const {
  if (!request.AccessPolicyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAccessPolicy", "Required field: AccessPolicyId, is not set");
    return DescribeAccessPolicyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [AccessPolicyId]", false));
  }
  if (request.GetAccessPolicyId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAccessPolicy", "Required field: AccessPolicyId, must not be empty");
    return DescribeAccessPolicyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AccessPolicyId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/access-policies/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAccessPolicyId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAccessPolicyOutcome(result.GetResultWithOwnership())
                            : DescribeAccessPolicyOutcome(std::move(result.GetError()));
}

DescribeActionOutcome IoTSiteWiseClient::DescribeAction(const DescribeActionRequest& request) const {
  if (!request.ActionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAction", "Required field: ActionId, is not set");
    return DescribeActionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [ActionId]", false));
  }
  if (request.GetActionId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAction", "Required field: ActionId, must not be empty");
    return DescribeActionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ActionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/actions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetActionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeActionOutcome(result.GetResultWithOwnership()) : DescribeActionOutcome(std::move(result.GetError()));
}

DescribeApplicationOutcome IoTSiteWiseClient::DescribeApplication(const DescribeApplicationRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeApplication", "Required field: WorkspaceName, is not set");
    return DescribeApplicationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeApplication", "Required field: WorkspaceName, must not be empty");
    return DescribeApplicationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.IdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeApplication", "Required field: Id, is not set");
    return DescribeApplicationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [Id]", false));
  }
  if (request.GetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeApplication", "Required field: Id, must not be empty");
    return DescribeApplicationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Id] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/applications/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeApplicationOutcome(result.GetResultWithOwnership())
                            : DescribeApplicationOutcome(std::move(result.GetError()));
}

DescribeAssetOutcome IoTSiteWiseClient::DescribeAsset(const DescribeAssetRequest& request) const {
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAsset", "Required field: AssetId, is not set");
    return DescribeAssetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [AssetId]", false));
  }
  if (request.GetAssetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAsset", "Required field: AssetId, must not be empty");
    return DescribeAssetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAssetOutcome(result.GetResultWithOwnership()) : DescribeAssetOutcome(std::move(result.GetError()));
}

DescribeAssetCompositeModelOutcome IoTSiteWiseClient::DescribeAssetCompositeModel(const DescribeAssetCompositeModelRequest& request) const {
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetCompositeModel", "Required field: AssetId, is not set");
    return DescribeAssetCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetId]", false));
  }
  if (request.GetAssetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetCompositeModel", "Required field: AssetId, must not be empty");
    return DescribeAssetCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetId] must not be empty", false));
  }
  if (!request.AssetCompositeModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetCompositeModel", "Required field: AssetCompositeModelId, is not set");
    return DescribeAssetCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetCompositeModelId]", false));
  }
  if (request.GetAssetCompositeModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetCompositeModel", "Required field: AssetCompositeModelId, must not be empty");
    return DescribeAssetCompositeModelOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [AssetCompositeModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/composite-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetCompositeModelId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAssetCompositeModelOutcome(result.GetResultWithOwnership())
                            : DescribeAssetCompositeModelOutcome(std::move(result.GetError()));
}

DescribeAssetModelOutcome IoTSiteWiseClient::DescribeAssetModel(const DescribeAssetModelRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetModel", "Required field: AssetModelId, is not set");
    return DescribeAssetModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetModel", "Required field: AssetModelId, must not be empty");
    return DescribeAssetModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAssetModelOutcome(result.GetResultWithOwnership())
                            : DescribeAssetModelOutcome(std::move(result.GetError()));
}

DescribeAssetModelCompositeModelOutcome IoTSiteWiseClient::DescribeAssetModelCompositeModel(
    const DescribeAssetModelCompositeModelRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetModelCompositeModel", "Required field: AssetModelId, is not set");
    return DescribeAssetModelCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetModelCompositeModel", "Required field: AssetModelId, must not be empty");
    return DescribeAssetModelCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }
  if (!request.AssetModelCompositeModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetModelCompositeModel", "Required field: AssetModelCompositeModelId, is not set");
    return DescribeAssetModelCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelCompositeModelId]", false));
  }
  if (request.GetAssetModelCompositeModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetModelCompositeModel", "Required field: AssetModelCompositeModelId, must not be empty");
    return DescribeAssetModelCompositeModelOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [AssetModelCompositeModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/composite-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelCompositeModelId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAssetModelCompositeModelOutcome(result.GetResultWithOwnership())
                            : DescribeAssetModelCompositeModelOutcome(std::move(result.GetError()));
}

DescribeAssetModelInterfaceRelationshipOutcome IoTSiteWiseClient::DescribeAssetModelInterfaceRelationship(
    const DescribeAssetModelInterfaceRelationshipRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetModelInterfaceRelationship", "Required field: AssetModelId, is not set");
    return DescribeAssetModelInterfaceRelationshipOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetModelInterfaceRelationship", "Required field: AssetModelId, must not be empty");
    return DescribeAssetModelInterfaceRelationshipOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }
  if (!request.InterfaceAssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetModelInterfaceRelationship", "Required field: InterfaceAssetModelId, is not set");
    return DescribeAssetModelInterfaceRelationshipOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InterfaceAssetModelId]", false));
  }
  if (request.GetInterfaceAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetModelInterfaceRelationship", "Required field: InterfaceAssetModelId, must not be empty");
    return DescribeAssetModelInterfaceRelationshipOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [InterfaceAssetModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/interface/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInterfaceAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-model-interface-relationship");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAssetModelInterfaceRelationshipOutcome(result.GetResultWithOwnership())
                            : DescribeAssetModelInterfaceRelationshipOutcome(std::move(result.GetError()));
}

DescribeAssetPropertyOutcome IoTSiteWiseClient::DescribeAssetProperty(const DescribeAssetPropertyRequest& request) const {
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetProperty", "Required field: AssetId, is not set");
    return DescribeAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [AssetId]", false));
  }
  if (request.GetAssetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetProperty", "Required field: AssetId, must not be empty");
    return DescribeAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetId] must not be empty", false));
  }
  if (!request.PropertyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetProperty", "Required field: PropertyId, is not set");
    return DescribeAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [PropertyId]", false));
  }
  if (request.GetPropertyId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeAssetProperty", "Required field: PropertyId, must not be empty");
    return DescribeAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PropertyId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPropertyId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeAssetPropertyOutcome(result.GetResultWithOwnership())
                            : DescribeAssetPropertyOutcome(std::move(result.GetError()));
}

DescribeBulkImportJobOutcome IoTSiteWiseClient::DescribeBulkImportJob(const DescribeBulkImportJobRequest& request) const {
  if (!request.JobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeBulkImportJob", "Required field: JobId, is not set");
    return DescribeBulkImportJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [JobId]", false));
  }
  if (request.GetJobId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeBulkImportJob", "Required field: JobId, must not be empty");
    return DescribeBulkImportJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [JobId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetJobId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeBulkImportJobOutcome(result.GetResultWithOwnership())
                            : DescribeBulkImportJobOutcome(std::move(result.GetError()));
}

DescribeComputationModelOutcome IoTSiteWiseClient::DescribeComputationModel(const DescribeComputationModelRequest& request) const {
  if (!request.ComputationModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeComputationModel", "Required field: ComputationModelId, is not set");
    return DescribeComputationModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ComputationModelId]", false));
  }
  if (request.GetComputationModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeComputationModel", "Required field: ComputationModelId, must not be empty");
    return DescribeComputationModelOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [ComputationModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/computation-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetComputationModelId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeComputationModelOutcome(result.GetResultWithOwnership())
                            : DescribeComputationModelOutcome(std::move(result.GetError()));
}

DescribeComputationModelExecutionSummaryOutcome IoTSiteWiseClient::DescribeComputationModelExecutionSummary(
    const DescribeComputationModelExecutionSummaryRequest& request) const {
  if (!request.ComputationModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeComputationModelExecutionSummary", "Required field: ComputationModelId, is not set");
    return DescribeComputationModelExecutionSummaryOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ComputationModelId]", false));
  }
  if (request.GetComputationModelId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeComputationModelExecutionSummary", "Required field: ComputationModelId, must not be empty");
    return DescribeComputationModelExecutionSummaryOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [ComputationModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/computation-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetComputationModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/execution-summary");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeComputationModelExecutionSummaryOutcome(result.GetResultWithOwnership())
                            : DescribeComputationModelExecutionSummaryOutcome(std::move(result.GetError()));
}

DescribeDashboardOutcome IoTSiteWiseClient::DescribeDashboard(const DescribeDashboardRequest& request) const {
  if (!request.DashboardIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDashboard", "Required field: DashboardId, is not set");
    return DescribeDashboardOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [DashboardId]", false));
  }
  if (request.GetDashboardId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDashboard", "Required field: DashboardId, must not be empty");
    return DescribeDashboardOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DashboardId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/dashboards/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDashboardId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDashboardOutcome(result.GetResultWithOwnership())
                            : DescribeDashboardOutcome(std::move(result.GetError()));
}

DescribeDatasetOutcome IoTSiteWiseClient::DescribeDataset(const DescribeDatasetRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDataset", "Required field: DatasetId, is not set");
    return DescribeDatasetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDataset", "Required field: DatasetId, must not be empty");
    return DescribeDatasetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDatasetOutcome(result.GetResultWithOwnership())
                            : DescribeDatasetOutcome(std::move(result.GetError()));
}

DescribeDatasetExportJobOutcome IoTSiteWiseClient::DescribeDatasetExportJob(const DescribeDatasetExportJobRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDatasetExportJob", "Required field: WorkspaceName, is not set");
    return DescribeDatasetExportJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDatasetExportJob", "Required field: WorkspaceName, must not be empty");
    return DescribeDatasetExportJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.JobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeDatasetExportJob", "Required field: JobId, is not set");
    return DescribeDatasetExportJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [JobId]", false));
  }
  if (request.GetJobId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeDatasetExportJob", "Required field: JobId, must not be empty");
    return DescribeDatasetExportJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [JobId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/dataset-export-jobs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetJobId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDatasetExportJobOutcome(result.GetResultWithOwnership())
                            : DescribeDatasetExportJobOutcome(std::move(result.GetError()));
}

DescribeDefaultEncryptionConfigurationOutcome IoTSiteWiseClient::DescribeDefaultEncryptionConfiguration(
    const DescribeDefaultEncryptionConfigurationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/configuration/account/encryption");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeDefaultEncryptionConfigurationOutcome(result.GetResultWithOwnership())
                            : DescribeDefaultEncryptionConfigurationOutcome(std::move(result.GetError()));
}

DescribeEnrichmentJobOutcome IoTSiteWiseClient::DescribeEnrichmentJob(const DescribeEnrichmentJobRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeEnrichmentJob", "Required field: WorkspaceName, is not set");
    return DescribeEnrichmentJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeEnrichmentJob", "Required field: WorkspaceName, must not be empty");
    return DescribeEnrichmentJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.JobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeEnrichmentJob", "Required field: JobId, is not set");
    return DescribeEnrichmentJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [JobId]", false));
  }
  if (request.GetJobId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeEnrichmentJob", "Required field: JobId, must not be empty");
    return DescribeEnrichmentJobOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [JobId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/enrichment-jobs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetJobId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeEnrichmentJobOutcome(result.GetResultWithOwnership())
                            : DescribeEnrichmentJobOutcome(std::move(result.GetError()));
}

DescribeExecutionOutcome IoTSiteWiseClient::DescribeExecution(const DescribeExecutionRequest& request) const {
  if (!request.ExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeExecution", "Required field: ExecutionId, is not set");
    return DescribeExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ExecutionId]", false));
  }
  if (request.GetExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeExecution", "Required field: ExecutionId, must not be empty");
    return DescribeExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/executions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetExecutionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeExecutionOutcome(result.GetResultWithOwnership())
                            : DescribeExecutionOutcome(std::move(result.GetError()));
}

DescribeGatewayOutcome IoTSiteWiseClient::DescribeGateway(const DescribeGatewayRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeGateway", "Required field: GatewayId, is not set");
    return DescribeGatewayOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeGateway", "Required field: GatewayId, must not be empty");
    return DescribeGatewayOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/20200301/gateways/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeGatewayOutcome(result.GetResultWithOwnership())
                            : DescribeGatewayOutcome(std::move(result.GetError()));
}

DescribeGatewayCapabilityConfigurationOutcome IoTSiteWiseClient::DescribeGatewayCapabilityConfiguration(
    const DescribeGatewayCapabilityConfigurationRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeGatewayCapabilityConfiguration", "Required field: GatewayId, is not set");
    return DescribeGatewayCapabilityConfigurationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeGatewayCapabilityConfiguration", "Required field: GatewayId, must not be empty");
    return DescribeGatewayCapabilityConfigurationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }
  if (!request.CapabilityNamespaceHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeGatewayCapabilityConfiguration", "Required field: CapabilityNamespace, is not set");
    return DescribeGatewayCapabilityConfigurationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CapabilityNamespace]", false));
  }
  if (request.GetCapabilityNamespace().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeGatewayCapabilityConfiguration", "Required field: CapabilityNamespace, must not be empty");
    return DescribeGatewayCapabilityConfigurationOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [CapabilityNamespace] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/20200301/gateways/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/capability/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCapabilityNamespace());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeGatewayCapabilityConfigurationOutcome(result.GetResultWithOwnership())
                            : DescribeGatewayCapabilityConfigurationOutcome(std::move(result.GetError()));
}

DescribeLoggingOptionsOutcome IoTSiteWiseClient::DescribeLoggingOptions(const DescribeLoggingOptionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/logging");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeLoggingOptionsOutcome(result.GetResultWithOwnership())
                            : DescribeLoggingOptionsOutcome(std::move(result.GetError()));
}

DescribePipelineOutcome IoTSiteWiseClient::DescribePipeline(const DescribePipelineRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribePipeline", "Required field: WorkspaceName, is not set");
    return DescribePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribePipeline", "Required field: WorkspaceName, must not be empty");
    return DescribePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.PipelineNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribePipeline", "Required field: PipelineName, is not set");
    return DescribePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [PipelineName]", false));
  }
  if (request.GetPipelineName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribePipeline", "Required field: PipelineName, must not be empty");
    return DescribePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PipelineName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pipelines/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribePipelineOutcome(result.GetResultWithOwnership())
                            : DescribePipelineOutcome(std::move(result.GetError()));
}

DescribePipelineExecutionOutcome IoTSiteWiseClient::DescribePipelineExecution(const DescribePipelineExecutionRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribePipelineExecution", "Required field: WorkspaceName, is not set");
    return DescribePipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribePipelineExecution", "Required field: WorkspaceName, must not be empty");
    return DescribePipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.PipelineNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribePipelineExecution", "Required field: PipelineName, is not set");
    return DescribePipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PipelineName]", false));
  }
  if (request.GetPipelineName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribePipelineExecution", "Required field: PipelineName, must not be empty");
    return DescribePipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PipelineName] must not be empty", false));
  }
  if (!request.PipelineExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribePipelineExecution", "Required field: PipelineExecutionId, is not set");
    return DescribePipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PipelineExecutionId]", false));
  }
  if (request.GetPipelineExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribePipelineExecution", "Required field: PipelineExecutionId, must not be empty");
    return DescribePipelineExecutionOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [PipelineExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pipelines/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/executions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineExecutionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribePipelineExecutionOutcome(result.GetResultWithOwnership())
                            : DescribePipelineExecutionOutcome(std::move(result.GetError()));
}

DescribePortalOutcome IoTSiteWiseClient::DescribePortal(const DescribePortalRequest& request) const {
  if (!request.PortalIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribePortal", "Required field: PortalId, is not set");
    return DescribePortalOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [PortalId]", false));
  }
  if (request.GetPortalId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribePortal", "Required field: PortalId, must not be empty");
    return DescribePortalOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PortalId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/portals/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPortalId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribePortalOutcome(result.GetResultWithOwnership()) : DescribePortalOutcome(std::move(result.GetError()));
}

DescribeProjectOutcome IoTSiteWiseClient::DescribeProject(const DescribeProjectRequest& request) const {
  if (!request.ProjectIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeProject", "Required field: ProjectId, is not set");
    return DescribeProjectOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [ProjectId]", false));
  }
  if (request.GetProjectId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeProject", "Required field: ProjectId, must not be empty");
    return DescribeProjectOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProjectId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/projects/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProjectId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeProjectOutcome(result.GetResultWithOwnership())
                            : DescribeProjectOutcome(std::move(result.GetError()));
}

DescribeQueryOutcome IoTSiteWiseClient::DescribeQuery(const DescribeQueryRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeQuery", "Required field: WorkspaceName, is not set");
    return DescribeQueryOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeQuery", "Required field: WorkspaceName, must not be empty");
    return DescribeQueryOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.QueryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeQuery", "Required field: QueryId, is not set");
    return DescribeQueryOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [QueryId]", false));
  }
  if (request.GetQueryId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeQuery", "Required field: QueryId, must not be empty");
    return DescribeQueryOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [QueryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/queries/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueryId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeQueryOutcome(result.GetResultWithOwnership()) : DescribeQueryOutcome(std::move(result.GetError()));
}

DescribeSearchOutcome IoTSiteWiseClient::DescribeSearch(const DescribeSearchRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeSearch", "Required field: WorkspaceName, is not set");
    return DescribeSearchOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeSearch", "Required field: WorkspaceName, must not be empty");
    return DescribeSearchOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.SearchIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeSearch", "Required field: SearchId, is not set");
    return DescribeSearchOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [SearchId]", false));
  }
  if (request.GetSearchId().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeSearch", "Required field: SearchId, must not be empty");
    return DescribeSearchOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SearchId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/searches/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSearchId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeSearchOutcome(result.GetResultWithOwnership()) : DescribeSearchOutcome(std::move(result.GetError()));
}

DescribeStorageConfigurationOutcome IoTSiteWiseClient::DescribeStorageConfiguration(
    const DescribeStorageConfigurationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/configuration/account/storage");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeStorageConfigurationOutcome(result.GetResultWithOwnership())
                            : DescribeStorageConfigurationOutcome(std::move(result.GetError()));
}

DescribeTaskOutcome IoTSiteWiseClient::DescribeTask(const DescribeTaskRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeTask", "Required field: WorkspaceName, is not set");
    return DescribeTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeTask", "Required field: WorkspaceName, must not be empty");
    return DescribeTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.TaskNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeTask", "Required field: TaskName, is not set");
    return DescribeTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [TaskName]", false));
  }
  if (request.GetTaskName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeTask", "Required field: TaskName, must not be empty");
    return DescribeTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [TaskName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/tasks/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTaskName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeTaskOutcome(result.GetResultWithOwnership()) : DescribeTaskOutcome(std::move(result.GetError()));
}

DescribeTimeSeriesOutcome IoTSiteWiseClient::DescribeTimeSeries(const DescribeTimeSeriesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/timeseries/describe/");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeTimeSeriesOutcome(result.GetResultWithOwnership())
                            : DescribeTimeSeriesOutcome(std::move(result.GetError()));
}

DescribeWorkspaceOutcome IoTSiteWiseClient::DescribeWorkspace(const DescribeWorkspaceRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DescribeWorkspace", "Required field: WorkspaceName, is not set");
    return DescribeWorkspaceOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("DescribeWorkspace", "Required field: WorkspaceName, must not be empty");
    return DescribeWorkspaceOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? DescribeWorkspaceOutcome(result.GetResultWithOwnership())
                            : DescribeWorkspaceOutcome(std::move(result.GetError()));
}

DisassociateAssetsOutcome IoTSiteWiseClient::DisassociateAssets(const DisassociateAssetsRequest& request) const {
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateAssets", "Required field: AssetId, is not set");
    return DisassociateAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [AssetId]", false));
  }
  if (request.GetAssetId().empty()) {
    AWS_LOGSTREAM_ERROR("DisassociateAssets", "Required field: AssetId, must not be empty");
    return DisassociateAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/disassociate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateAssetsOutcome(result.GetResultWithOwnership())
                            : DisassociateAssetsOutcome(std::move(result.GetError()));
}

DisassociateTimeSeriesFromAssetPropertyOutcome IoTSiteWiseClient::DisassociateTimeSeriesFromAssetProperty(
    const DisassociateTimeSeriesFromAssetPropertyRequest& request) const {
  if (!request.AliasHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateTimeSeriesFromAssetProperty", "Required field: Alias, is not set");
    return DisassociateTimeSeriesFromAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Alias]", false));
  }
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateTimeSeriesFromAssetProperty", "Required field: AssetId, is not set");
    return DisassociateTimeSeriesFromAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetId]", false));
  }
  if (!request.PropertyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DisassociateTimeSeriesFromAssetProperty", "Required field: PropertyId, is not set");
    return DisassociateTimeSeriesFromAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PropertyId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/timeseries/disassociate/");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateTimeSeriesFromAssetPropertyOutcome(result.GetResultWithOwnership())
                            : DisassociateTimeSeriesFromAssetPropertyOutcome(std::move(result.GetError()));
}

ExecuteActionOutcome IoTSiteWiseClient::ExecuteAction(const ExecuteActionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/actions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ExecuteActionOutcome(result.GetResultWithOwnership()) : ExecuteActionOutcome(std::move(result.GetError()));
}

ExecuteQueryOutcome IoTSiteWiseClient::ExecuteQuery(const ExecuteQueryRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/queries/execution");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ExecuteQueryOutcome(result.GetResultWithOwnership()) : ExecuteQueryOutcome(std::move(result.GetError()));
}

GetAssetPropertyAggregatesOutcome IoTSiteWiseClient::GetAssetPropertyAggregates(const GetAssetPropertyAggregatesRequest& request) const {
  if (!request.AggregateTypesHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAssetPropertyAggregates", "Required field: AggregateTypes, is not set");
    return GetAssetPropertyAggregatesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AggregateTypes]", false));
  }
  if (!request.ResolutionHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAssetPropertyAggregates", "Required field: Resolution, is not set");
    return GetAssetPropertyAggregatesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Resolution]", false));
  }
  if (!request.StartDateHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAssetPropertyAggregates", "Required field: StartDate, is not set");
    return GetAssetPropertyAggregatesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [StartDate]", false));
  }
  if (!request.EndDateHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetAssetPropertyAggregates", "Required field: EndDate, is not set");
    return GetAssetPropertyAggregatesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [EndDate]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties/aggregates");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAssetPropertyAggregatesOutcome(result.GetResultWithOwnership())
                            : GetAssetPropertyAggregatesOutcome(std::move(result.GetError()));
}

GetAssetPropertyValueOutcome IoTSiteWiseClient::GetAssetPropertyValue(const GetAssetPropertyValueRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties/latest");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAssetPropertyValueOutcome(result.GetResultWithOwnership())
                            : GetAssetPropertyValueOutcome(std::move(result.GetError()));
}

GetAssetPropertyValueHistoryOutcome IoTSiteWiseClient::GetAssetPropertyValueHistory(
    const GetAssetPropertyValueHistoryRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties/history");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetAssetPropertyValueHistoryOutcome(result.GetResultWithOwnership())
                            : GetAssetPropertyValueHistoryOutcome(std::move(result.GetError()));
}

GetCaptureDataOutcome IoTSiteWiseClient::GetCaptureData(const GetCaptureDataRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCaptureData", "Required field: WorkspaceName, is not set");
    return GetCaptureDataOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("GetCaptureData", "Required field: WorkspaceName, must not be empty");
    return GetCaptureDataOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/get-capture-data");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCaptureDataOutcome(result.GetResultWithOwnership()) : GetCaptureDataOutcome(std::move(result.GetError()));
}

GetInterpolatedAssetPropertyValuesOutcome IoTSiteWiseClient::GetInterpolatedAssetPropertyValues(
    const GetInterpolatedAssetPropertyValuesRequest& request) const {
  if (!request.StartTimeInSecondsHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetInterpolatedAssetPropertyValues", "Required field: StartTimeInSeconds, is not set");
    return GetInterpolatedAssetPropertyValuesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [StartTimeInSeconds]", false));
  }
  if (!request.EndTimeInSecondsHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetInterpolatedAssetPropertyValues", "Required field: EndTimeInSeconds, is not set");
    return GetInterpolatedAssetPropertyValuesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [EndTimeInSeconds]", false));
  }
  if (!request.QualityHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetInterpolatedAssetPropertyValues", "Required field: Quality, is not set");
    return GetInterpolatedAssetPropertyValuesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Quality]", false));
  }
  if (!request.IntervalInSecondsHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetInterpolatedAssetPropertyValues", "Required field: IntervalInSeconds, is not set");
    return GetInterpolatedAssetPropertyValuesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [IntervalInSeconds]", false));
  }
  if (!request.TypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetInterpolatedAssetPropertyValues", "Required field: Type, is not set");
    return GetInterpolatedAssetPropertyValuesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Type]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties/interpolated");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetInterpolatedAssetPropertyValuesOutcome(result.GetResultWithOwnership())
                            : GetInterpolatedAssetPropertyValuesOutcome(std::move(result.GetError()));
}

GetQueryResultsOutcome IoTSiteWiseClient::GetQueryResults(const GetQueryResultsRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetQueryResults", "Required field: WorkspaceName, is not set");
    return GetQueryResultsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("GetQueryResults", "Required field: WorkspaceName, must not be empty");
    return GetQueryResultsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.QueryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetQueryResults", "Required field: QueryId, is not set");
    return GetQueryResultsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [QueryId]", false));
  }
  if (request.GetQueryId().empty()) {
    AWS_LOGSTREAM_ERROR("GetQueryResults", "Required field: QueryId, must not be empty");
    return GetQueryResultsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [QueryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/queries/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueryId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/results");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetQueryResultsOutcome(result.GetResultWithOwnership())
                            : GetQueryResultsOutcome(std::move(result.GetError()));
}

GetSearchResultsOutcome IoTSiteWiseClient::GetSearchResults(const GetSearchResultsRequest& request) const {
  if (!request.SearchIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSearchResults", "Required field: SearchId, is not set");
    return GetSearchResultsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [SearchId]", false));
  }
  if (request.GetSearchId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSearchResults", "Required field: SearchId, must not be empty");
    return GetSearchResultsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SearchId] must not be empty", false));
  }
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSearchResults", "Required field: WorkspaceName, is not set");
    return GetSearchResultsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("GetSearchResults", "Required field: WorkspaceName, must not be empty");
    return GetSearchResultsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/searches/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSearchId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/results");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSearchResultsOutcome(result.GetResultWithOwnership())
                            : GetSearchResultsOutcome(std::move(result.GetError()));
}

InvokeAssistantOutcome IoTSiteWiseClient::InvokeAssistant(InvokeAssistantRequest& request) const {
  AWS_OPERATION_GUARD(InvokeAssistant);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, InvokeAssistant, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, InvokeAssistant, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, InvokeAssistant, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".InvokeAssistant",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<InvokeAssistantOutcome>(
      request, std::move(span),
      [&]() -> InvokeAssistantOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, InvokeAssistant, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        auto addPrefixErr = endpointResolutionOutcome.GetResult().AddPrefixIfMissing("data.");
        AWS_CHECK(SERVICE_NAME, !addPrefixErr, addPrefixErr->GetMessage(), InvokeAssistantOutcome(addPrefixErr.value()));
        endpointResolutionOutcome.GetResult().AddPathSegments("/assistant/invocation");
        request.SetResponseStreamFactory([&] {
          request.GetEventStreamDecoder().Reset();
          return Aws::New<Aws::Utils::Event::EventDecoderStream>(ALLOCATION_TAG, request.GetEventStreamDecoder());
        });
        if (!request.GetHeadersReceivedEventHandler()) {
          request.SetHeadersReceivedEventHandler([&request](const Http::HttpRequest*, Http::HttpResponse* response) {
            AWS_CHECK_PTR("InvokeAssistant", response);
            if (const auto initialResponseHandler = request.GetEventStreamHandler().GetInitialResponseCallbackEx()) {
              initialResponseHandler({response->GetHeaders()}, Utils::Event::InitialResponseType::ON_RESPONSE);
            }
          });
        }
        auto result = MakeRequest(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_POST);
        return result.IsSuccess() ? InvokeAssistantOutcome(result.GetResultWithOwnership())
                                  : InvokeAssistantOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

ListAccessPoliciesOutcome IoTSiteWiseClient::ListAccessPolicies(const ListAccessPoliciesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/access-policies");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAccessPoliciesOutcome(result.GetResultWithOwnership())
                            : ListAccessPoliciesOutcome(std::move(result.GetError()));
}

ListActionsOutcome IoTSiteWiseClient::ListActions(const ListActionsRequest& request) const {
  if (!request.TargetResourceTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListActions", "Required field: TargetResourceType, is not set");
    return ListActionsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [TargetResourceType]", false));
  }
  if (!request.TargetResourceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListActions", "Required field: TargetResourceId, is not set");
    return ListActionsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [TargetResourceId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/actions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListActionsOutcome(result.GetResultWithOwnership()) : ListActionsOutcome(std::move(result.GetError()));
}

ListApplicationsOutcome IoTSiteWiseClient::ListApplications(const ListApplicationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/applications");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListApplicationsOutcome(result.GetResultWithOwnership())
                            : ListApplicationsOutcome(std::move(result.GetError()));
}

ListAssetModelCompositeModelsOutcome IoTSiteWiseClient::ListAssetModelCompositeModels(
    const ListAssetModelCompositeModelsRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAssetModelCompositeModels", "Required field: AssetModelId, is not set");
    return ListAssetModelCompositeModelsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("ListAssetModelCompositeModels", "Required field: AssetModelId, must not be empty");
    return ListAssetModelCompositeModelsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/composite-models");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAssetModelCompositeModelsOutcome(result.GetResultWithOwnership())
                            : ListAssetModelCompositeModelsOutcome(std::move(result.GetError()));
}

ListAssetModelPropertiesOutcome IoTSiteWiseClient::ListAssetModelProperties(const ListAssetModelPropertiesRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAssetModelProperties", "Required field: AssetModelId, is not set");
    return ListAssetModelPropertiesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("ListAssetModelProperties", "Required field: AssetModelId, must not be empty");
    return ListAssetModelPropertiesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAssetModelPropertiesOutcome(result.GetResultWithOwnership())
                            : ListAssetModelPropertiesOutcome(std::move(result.GetError()));
}

ListAssetModelsOutcome IoTSiteWiseClient::ListAssetModels(const ListAssetModelsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAssetModelsOutcome(result.GetResultWithOwnership())
                            : ListAssetModelsOutcome(std::move(result.GetError()));
}

ListAssetPropertiesOutcome IoTSiteWiseClient::ListAssetProperties(const ListAssetPropertiesRequest& request) const {
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAssetProperties", "Required field: AssetId, is not set");
    return ListAssetPropertiesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [AssetId]", false));
  }
  if (request.GetAssetId().empty()) {
    AWS_LOGSTREAM_ERROR("ListAssetProperties", "Required field: AssetId, must not be empty");
    return ListAssetPropertiesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAssetPropertiesOutcome(result.GetResultWithOwnership())
                            : ListAssetPropertiesOutcome(std::move(result.GetError()));
}

ListAssetRelationshipsOutcome IoTSiteWiseClient::ListAssetRelationships(const ListAssetRelationshipsRequest& request) const {
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAssetRelationships", "Required field: AssetId, is not set");
    return ListAssetRelationshipsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [AssetId]", false));
  }
  if (request.GetAssetId().empty()) {
    AWS_LOGSTREAM_ERROR("ListAssetRelationships", "Required field: AssetId, must not be empty");
    return ListAssetRelationshipsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetId] must not be empty", false));
  }
  if (!request.TraversalTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAssetRelationships", "Required field: TraversalType, is not set");
    return ListAssetRelationshipsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [TraversalType]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/assetRelationships");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAssetRelationshipsOutcome(result.GetResultWithOwnership())
                            : ListAssetRelationshipsOutcome(std::move(result.GetError()));
}

ListAssetsOutcome IoTSiteWiseClient::ListAssets(const ListAssetsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAssetsOutcome(result.GetResultWithOwnership()) : ListAssetsOutcome(std::move(result.GetError()));
}

ListAssociatedAssetsOutcome IoTSiteWiseClient::ListAssociatedAssets(const ListAssociatedAssetsRequest& request) const {
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListAssociatedAssets", "Required field: AssetId, is not set");
    return ListAssociatedAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [AssetId]", false));
  }
  if (request.GetAssetId().empty()) {
    AWS_LOGSTREAM_ERROR("ListAssociatedAssets", "Required field: AssetId, must not be empty");
    return ListAssociatedAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/hierarchies");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListAssociatedAssetsOutcome(result.GetResultWithOwnership())
                            : ListAssociatedAssetsOutcome(std::move(result.GetError()));
}

ListBulkImportJobsOutcome IoTSiteWiseClient::ListBulkImportJobs(const ListBulkImportJobsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/jobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListBulkImportJobsOutcome(result.GetResultWithOwnership())
                            : ListBulkImportJobsOutcome(std::move(result.GetError()));
}

ListCompositionRelationshipsOutcome IoTSiteWiseClient::ListCompositionRelationships(
    const ListCompositionRelationshipsRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListCompositionRelationships", "Required field: AssetModelId, is not set");
    return ListCompositionRelationshipsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("ListCompositionRelationships", "Required field: AssetModelId, must not be empty");
    return ListCompositionRelationshipsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/composition-relationships");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListCompositionRelationshipsOutcome(result.GetResultWithOwnership())
                            : ListCompositionRelationshipsOutcome(std::move(result.GetError()));
}

ListComputationModelDataBindingUsagesOutcome IoTSiteWiseClient::ListComputationModelDataBindingUsages(
    const ListComputationModelDataBindingUsagesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/computation-models/data-binding-usages");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListComputationModelDataBindingUsagesOutcome(result.GetResultWithOwnership())
                            : ListComputationModelDataBindingUsagesOutcome(std::move(result.GetError()));
}

ListComputationModelResolveToResourcesOutcome IoTSiteWiseClient::ListComputationModelResolveToResources(
    const ListComputationModelResolveToResourcesRequest& request) const {
  if (!request.ComputationModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListComputationModelResolveToResources", "Required field: ComputationModelId, is not set");
    return ListComputationModelResolveToResourcesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ComputationModelId]", false));
  }
  if (request.GetComputationModelId().empty()) {
    AWS_LOGSTREAM_ERROR("ListComputationModelResolveToResources", "Required field: ComputationModelId, must not be empty");
    return ListComputationModelResolveToResourcesOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [ComputationModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/computation-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetComputationModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/resolve-to-resources");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListComputationModelResolveToResourcesOutcome(result.GetResultWithOwnership())
                            : ListComputationModelResolveToResourcesOutcome(std::move(result.GetError()));
}

ListComputationModelsOutcome IoTSiteWiseClient::ListComputationModels(const ListComputationModelsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/computation-models");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListComputationModelsOutcome(result.GetResultWithOwnership())
                            : ListComputationModelsOutcome(std::move(result.GetError()));
}

ListDashboardsOutcome IoTSiteWiseClient::ListDashboards(const ListDashboardsRequest& request) const {
  if (!request.ProjectIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDashboards", "Required field: ProjectId, is not set");
    return ListDashboardsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [ProjectId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/dashboards");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDashboardsOutcome(result.GetResultWithOwnership()) : ListDashboardsOutcome(std::move(result.GetError()));
}

ListDatasetDataSegmentRelationshipsOutcome IoTSiteWiseClient::ListDatasetDataSegmentRelationships(
    const ListDatasetDataSegmentRelationshipsRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDatasetDataSegmentRelationships", "Required field: DatasetId, is not set");
    return ListDatasetDataSegmentRelationshipsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("ListDatasetDataSegmentRelationships", "Required field: DatasetId, must not be empty");
    return ListDatasetDataSegmentRelationshipsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDatasetDataSegmentRelationships", "Required field: WorkspaceName, is not set");
    return ListDatasetDataSegmentRelationshipsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkspaceName]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-segment-relationships");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDatasetDataSegmentRelationshipsOutcome(result.GetResultWithOwnership())
                            : ListDatasetDataSegmentRelationshipsOutcome(std::move(result.GetError()));
}

ListDatasetDataSegmentsOutcome IoTSiteWiseClient::ListDatasetDataSegments(const ListDatasetDataSegmentsRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDatasetDataSegments", "Required field: DatasetId, is not set");
    return ListDatasetDataSegmentsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("ListDatasetDataSegments", "Required field: DatasetId, must not be empty");
    return ListDatasetDataSegmentsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDatasetDataSegments", "Required field: WorkspaceName, is not set");
    return ListDatasetDataSegmentsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkspaceName]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-segments");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDatasetDataSegmentsOutcome(result.GetResultWithOwnership())
                            : ListDatasetDataSegmentsOutcome(std::move(result.GetError()));
}

ListDatasetExportJobsOutcome IoTSiteWiseClient::ListDatasetExportJobs(const ListDatasetExportJobsRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDatasetExportJobs", "Required field: WorkspaceName, is not set");
    return ListDatasetExportJobsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("ListDatasetExportJobs", "Required field: WorkspaceName, must not be empty");
    return ListDatasetExportJobsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/dataset-export-jobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDatasetExportJobsOutcome(result.GetResultWithOwnership())
                            : ListDatasetExportJobsOutcome(std::move(result.GetError()));
}

ListDatasetsOutcome IoTSiteWiseClient::ListDatasets(const ListDatasetsRequest& request) const {
  if (!request.SourceTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDatasets", "Required field: SourceType, is not set");
    return ListDatasetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [SourceType]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDatasetsOutcome(result.GetResultWithOwnership()) : ListDatasetsOutcome(std::move(result.GetError()));
}

ListEnrichmentJobsOutcome IoTSiteWiseClient::ListEnrichmentJobs(const ListEnrichmentJobsRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListEnrichmentJobs", "Required field: WorkspaceName, is not set");
    return ListEnrichmentJobsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("ListEnrichmentJobs", "Required field: WorkspaceName, must not be empty");
    return ListEnrichmentJobsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/enrichment-jobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListEnrichmentJobsOutcome(result.GetResultWithOwnership())
                            : ListEnrichmentJobsOutcome(std::move(result.GetError()));
}

ListExecutionsOutcome IoTSiteWiseClient::ListExecutions(const ListExecutionsRequest& request) const {
  if (!request.TargetResourceTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListExecutions", "Required field: TargetResourceType, is not set");
    return ListExecutionsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [TargetResourceType]", false));
  }
  if (!request.TargetResourceIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListExecutions", "Required field: TargetResourceId, is not set");
    return ListExecutionsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [TargetResourceId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/executions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListExecutionsOutcome(result.GetResultWithOwnership()) : ListExecutionsOutcome(std::move(result.GetError()));
}

ListGatewaysOutcome IoTSiteWiseClient::ListGateways(const ListGatewaysRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/20200301/gateways");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListGatewaysOutcome(result.GetResultWithOwnership()) : ListGatewaysOutcome(std::move(result.GetError()));
}

ListInterfaceRelationshipsOutcome IoTSiteWiseClient::ListInterfaceRelationships(const ListInterfaceRelationshipsRequest& request) const {
  if (!request.InterfaceAssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListInterfaceRelationships", "Required field: InterfaceAssetModelId, is not set");
    return ListInterfaceRelationshipsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InterfaceAssetModelId]", false));
  }
  if (request.GetInterfaceAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("ListInterfaceRelationships", "Required field: InterfaceAssetModelId, must not be empty");
    return ListInterfaceRelationshipsOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [InterfaceAssetModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/interface/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInterfaceAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListInterfaceRelationshipsOutcome(result.GetResultWithOwnership())
                            : ListInterfaceRelationshipsOutcome(std::move(result.GetError()));
}

ListPipelineExecutionsOutcome IoTSiteWiseClient::ListPipelineExecutions(const ListPipelineExecutionsRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPipelineExecutions", "Required field: WorkspaceName, is not set");
    return ListPipelineExecutionsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("ListPipelineExecutions", "Required field: WorkspaceName, must not be empty");
    return ListPipelineExecutionsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.PipelineNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPipelineExecutions", "Required field: PipelineName, is not set");
    return ListPipelineExecutionsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [PipelineName]", false));
  }
  if (request.GetPipelineName().empty()) {
    AWS_LOGSTREAM_ERROR("ListPipelineExecutions", "Required field: PipelineName, must not be empty");
    return ListPipelineExecutionsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PipelineName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pipelines/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/executions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPipelineExecutionsOutcome(result.GetResultWithOwnership())
                            : ListPipelineExecutionsOutcome(std::move(result.GetError()));
}

ListPipelinesOutcome IoTSiteWiseClient::ListPipelines(const ListPipelinesRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPipelines", "Required field: WorkspaceName, is not set");
    return ListPipelinesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("ListPipelines", "Required field: WorkspaceName, must not be empty");
    return ListPipelinesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pipelines");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPipelinesOutcome(result.GetResultWithOwnership()) : ListPipelinesOutcome(std::move(result.GetError()));
}

ListPortalsOutcome IoTSiteWiseClient::ListPortals(const ListPortalsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/portals");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPortalsOutcome(result.GetResultWithOwnership()) : ListPortalsOutcome(std::move(result.GetError()));
}

ListProjectAssetsOutcome IoTSiteWiseClient::ListProjectAssets(const ListProjectAssetsRequest& request) const {
  if (!request.ProjectIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListProjectAssets", "Required field: ProjectId, is not set");
    return ListProjectAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ProjectId]", false));
  }
  if (request.GetProjectId().empty()) {
    AWS_LOGSTREAM_ERROR("ListProjectAssets", "Required field: ProjectId, must not be empty");
    return ListProjectAssetsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProjectId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/projects/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProjectId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListProjectAssetsOutcome(result.GetResultWithOwnership())
                            : ListProjectAssetsOutcome(std::move(result.GetError()));
}

ListProjectsOutcome IoTSiteWiseClient::ListProjects(const ListProjectsRequest& request) const {
  if (!request.PortalIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListProjects", "Required field: PortalId, is not set");
    return ListProjectsOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [PortalId]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/projects");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListProjectsOutcome(result.GetResultWithOwnership()) : ListProjectsOutcome(std::move(result.GetError()));
}

ListQueriesOutcome IoTSiteWiseClient::ListQueries(const ListQueriesRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListQueries", "Required field: WorkspaceName, is not set");
    return ListQueriesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("ListQueries", "Required field: WorkspaceName, must not be empty");
    return ListQueriesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/queries");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListQueriesOutcome(result.GetResultWithOwnership()) : ListQueriesOutcome(std::move(result.GetError()));
}

ListSearchesOutcome IoTSiteWiseClient::ListSearches(const ListSearchesRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListSearches", "Required field: WorkspaceName, is not set");
    return ListSearchesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("ListSearches", "Required field: WorkspaceName, must not be empty");
    return ListSearchesOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/searches/list");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListSearchesOutcome(result.GetResultWithOwnership()) : ListSearchesOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome IoTSiteWiseClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [ResourceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

ListTasksOutcome IoTSiteWiseClient::ListTasks(const ListTasksRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTasks", "Required field: WorkspaceName, is not set");
    return ListTasksOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("ListTasks", "Required field: WorkspaceName, must not be empty");
    return ListTasksOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/tasks");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTasksOutcome(result.GetResultWithOwnership()) : ListTasksOutcome(std::move(result.GetError()));
}

ListTimeSeriesOutcome IoTSiteWiseClient::ListTimeSeries(const ListTimeSeriesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/timeseries/");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTimeSeriesOutcome(result.GetResultWithOwnership()) : ListTimeSeriesOutcome(std::move(result.GetError()));
}

ListWorkspacesOutcome IoTSiteWiseClient::ListWorkspaces(const ListWorkspacesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListWorkspacesOutcome(result.GetResultWithOwnership()) : ListWorkspacesOutcome(std::move(result.GetError()));
}

PutAssetModelInterfaceRelationshipOutcome IoTSiteWiseClient::PutAssetModelInterfaceRelationship(
    const PutAssetModelInterfaceRelationshipRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutAssetModelInterfaceRelationship", "Required field: AssetModelId, is not set");
    return PutAssetModelInterfaceRelationshipOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("PutAssetModelInterfaceRelationship", "Required field: AssetModelId, must not be empty");
    return PutAssetModelInterfaceRelationshipOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }
  if (!request.InterfaceAssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutAssetModelInterfaceRelationship", "Required field: InterfaceAssetModelId, is not set");
    return PutAssetModelInterfaceRelationshipOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [InterfaceAssetModelId]", false));
  }
  if (request.GetInterfaceAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("PutAssetModelInterfaceRelationship", "Required field: InterfaceAssetModelId, must not be empty");
    return PutAssetModelInterfaceRelationshipOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [InterfaceAssetModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/interface/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetInterfaceAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-model-interface-relationship");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutAssetModelInterfaceRelationshipOutcome(result.GetResultWithOwnership())
                            : PutAssetModelInterfaceRelationshipOutcome(std::move(result.GetError()));
}

PutDefaultEncryptionConfigurationOutcome IoTSiteWiseClient::PutDefaultEncryptionConfiguration(
    const PutDefaultEncryptionConfigurationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/configuration/account/encryption");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutDefaultEncryptionConfigurationOutcome(result.GetResultWithOwnership())
                            : PutDefaultEncryptionConfigurationOutcome(std::move(result.GetError()));
}

PutLoggingOptionsOutcome IoTSiteWiseClient::PutLoggingOptions(const PutLoggingOptionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/logging");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutLoggingOptionsOutcome(result.GetResultWithOwnership())
                            : PutLoggingOptionsOutcome(std::move(result.GetError()));
}

PutStorageConfigurationOutcome IoTSiteWiseClient::PutStorageConfiguration(const PutStorageConfigurationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/configuration/account/storage");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutStorageConfigurationOutcome(result.GetResultWithOwnership())
                            : PutStorageConfigurationOutcome(std::move(result.GetError()));
}

RedrivePipelineExecutionOutcome IoTSiteWiseClient::RedrivePipelineExecution(const RedrivePipelineExecutionRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RedrivePipelineExecution", "Required field: WorkspaceName, is not set");
    return RedrivePipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("RedrivePipelineExecution", "Required field: WorkspaceName, must not be empty");
    return RedrivePipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.PipelineNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RedrivePipelineExecution", "Required field: PipelineName, is not set");
    return RedrivePipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PipelineName]", false));
  }
  if (request.GetPipelineName().empty()) {
    AWS_LOGSTREAM_ERROR("RedrivePipelineExecution", "Required field: PipelineName, must not be empty");
    return RedrivePipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PipelineName] must not be empty", false));
  }
  if (!request.PipelineExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("RedrivePipelineExecution", "Required field: PipelineExecutionId, is not set");
    return RedrivePipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [PipelineExecutionId]", false));
  }
  if (request.GetPipelineExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("RedrivePipelineExecution", "Required field: PipelineExecutionId, must not be empty");
    return RedrivePipelineExecutionOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [PipelineExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pipelines/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/executions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineExecutionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/redrive");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RedrivePipelineExecutionOutcome(result.GetResultWithOwnership())
                            : RedrivePipelineExecutionOutcome(std::move(result.GetError()));
}

StartPipelineExecutionOutcome IoTSiteWiseClient::StartPipelineExecution(const StartPipelineExecutionRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartPipelineExecution", "Required field: WorkspaceName, is not set");
    return StartPipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("StartPipelineExecution", "Required field: WorkspaceName, must not be empty");
    return StartPipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.PipelineNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartPipelineExecution", "Required field: PipelineName, is not set");
    return StartPipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [PipelineName]", false));
  }
  if (request.GetPipelineName().empty()) {
    AWS_LOGSTREAM_ERROR("StartPipelineExecution", "Required field: PipelineName, must not be empty");
    return StartPipelineExecutionOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PipelineName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pipelines/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/executions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartPipelineExecutionOutcome(result.GetResultWithOwnership())
                            : StartPipelineExecutionOutcome(std::move(result.GetError()));
}

StartQueryOutcome IoTSiteWiseClient::StartQuery(const StartQueryRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartQuery", "Required field: WorkspaceName, is not set");
    return StartQueryOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("StartQuery", "Required field: WorkspaceName, must not be empty");
    return StartQueryOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/queries");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartQueryOutcome(result.GetResultWithOwnership()) : StartQueryOutcome(std::move(result.GetError()));
}

StartSearchOutcome IoTSiteWiseClient::StartSearch(const StartSearchRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartSearch", "Required field: WorkspaceName, is not set");
    return StartSearchOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("StartSearch", "Required field: WorkspaceName, must not be empty");
    return StartSearchOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/searches");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartSearchOutcome(result.GetResultWithOwnership()) : StartSearchOutcome(std::move(result.GetError()));
}

TagResourceOutcome IoTSiteWiseClient::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [ResourceArn]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome IoTSiteWiseClient::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [ResourceArn]", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [TagKeys]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateAccessPolicyOutcome IoTSiteWiseClient::UpdateAccessPolicy(const UpdateAccessPolicyRequest& request) const {
  if (!request.AccessPolicyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAccessPolicy", "Required field: AccessPolicyId, is not set");
    return UpdateAccessPolicyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [AccessPolicyId]", false));
  }
  if (request.GetAccessPolicyId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAccessPolicy", "Required field: AccessPolicyId, must not be empty");
    return UpdateAccessPolicyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AccessPolicyId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/access-policies/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAccessPolicyId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateAccessPolicyOutcome(result.GetResultWithOwnership())
                            : UpdateAccessPolicyOutcome(std::move(result.GetError()));
}

UpdateAssetOutcome IoTSiteWiseClient::UpdateAsset(const UpdateAssetRequest& request) const {
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAsset", "Required field: AssetId, is not set");
    return UpdateAssetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [AssetId]", false));
  }
  if (request.GetAssetId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAsset", "Required field: AssetId, must not be empty");
    return UpdateAssetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateAssetOutcome(result.GetResultWithOwnership()) : UpdateAssetOutcome(std::move(result.GetError()));
}

UpdateAssetModelOutcome IoTSiteWiseClient::UpdateAssetModel(const UpdateAssetModelRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAssetModel", "Required field: AssetModelId, is not set");
    return UpdateAssetModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAssetModel", "Required field: AssetModelId, must not be empty");
    return UpdateAssetModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateAssetModelOutcome(result.GetResultWithOwnership())
                            : UpdateAssetModelOutcome(std::move(result.GetError()));
}

UpdateAssetModelCompositeModelOutcome IoTSiteWiseClient::UpdateAssetModelCompositeModel(
    const UpdateAssetModelCompositeModelRequest& request) const {
  if (!request.AssetModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAssetModelCompositeModel", "Required field: AssetModelId, is not set");
    return UpdateAssetModelCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelId]", false));
  }
  if (request.GetAssetModelId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAssetModelCompositeModel", "Required field: AssetModelId, must not be empty");
    return UpdateAssetModelCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetModelId] must not be empty", false));
  }
  if (!request.AssetModelCompositeModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAssetModelCompositeModel", "Required field: AssetModelCompositeModelId, is not set");
    return UpdateAssetModelCompositeModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [AssetModelCompositeModelId]", false));
  }
  if (request.GetAssetModelCompositeModelId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAssetModelCompositeModel", "Required field: AssetModelCompositeModelId, must not be empty");
    return UpdateAssetModelCompositeModelOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [AssetModelCompositeModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/asset-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/composite-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetModelCompositeModelId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateAssetModelCompositeModelOutcome(result.GetResultWithOwnership())
                            : UpdateAssetModelCompositeModelOutcome(std::move(result.GetError()));
}

UpdateAssetPropertyOutcome IoTSiteWiseClient::UpdateAssetProperty(const UpdateAssetPropertyRequest& request) const {
  if (!request.AssetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAssetProperty", "Required field: AssetId, is not set");
    return UpdateAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [AssetId]", false));
  }
  if (request.GetAssetId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAssetProperty", "Required field: AssetId, must not be empty");
    return UpdateAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [AssetId] must not be empty", false));
  }
  if (!request.PropertyIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateAssetProperty", "Required field: PropertyId, is not set");
    return UpdateAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [PropertyId]", false));
  }
  if (request.GetPropertyId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateAssetProperty", "Required field: PropertyId, must not be empty");
    return UpdateAssetPropertyOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PropertyId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/assets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetAssetId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/properties/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPropertyId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateAssetPropertyOutcome(result.GetResultWithOwnership())
                            : UpdateAssetPropertyOutcome(std::move(result.GetError()));
}

UpdateComputationModelOutcome IoTSiteWiseClient::UpdateComputationModel(const UpdateComputationModelRequest& request) const {
  if (!request.ComputationModelIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateComputationModel", "Required field: ComputationModelId, is not set");
    return UpdateComputationModelOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [ComputationModelId]", false));
  }
  if (request.GetComputationModelId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateComputationModel", "Required field: ComputationModelId, must not be empty");
    return UpdateComputationModelOutcome(
        Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                 "Required field [ComputationModelId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/computation-models/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetComputationModelId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateComputationModelOutcome(result.GetResultWithOwnership())
                            : UpdateComputationModelOutcome(std::move(result.GetError()));
}

UpdateDashboardOutcome IoTSiteWiseClient::UpdateDashboard(const UpdateDashboardRequest& request) const {
  if (!request.DashboardIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateDashboard", "Required field: DashboardId, is not set");
    return UpdateDashboardOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [DashboardId]", false));
  }
  if (request.GetDashboardId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateDashboard", "Required field: DashboardId, must not be empty");
    return UpdateDashboardOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DashboardId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/dashboards/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDashboardId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateDashboardOutcome(result.GetResultWithOwnership())
                            : UpdateDashboardOutcome(std::move(result.GetError()));
}

UpdateDatasetOutcome IoTSiteWiseClient::UpdateDataset(const UpdateDatasetRequest& request) const {
  if (!request.DatasetIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateDataset", "Required field: DatasetId, is not set");
    return UpdateDatasetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [DatasetId]", false));
  }
  if (request.GetDatasetId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateDataset", "Required field: DatasetId, must not be empty");
    return UpdateDatasetOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [DatasetId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/datasets/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatasetId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateDatasetOutcome(result.GetResultWithOwnership()) : UpdateDatasetOutcome(std::move(result.GetError()));
}

UpdateGatewayOutcome IoTSiteWiseClient::UpdateGateway(const UpdateGatewayRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateGateway", "Required field: GatewayId, is not set");
    return UpdateGatewayOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateGateway", "Required field: GatewayId, must not be empty");
    return UpdateGatewayOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/20200301/gateways/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateGatewayOutcome(result.GetResultWithOwnership()) : UpdateGatewayOutcome(std::move(result.GetError()));
}

UpdateGatewayCapabilityConfigurationOutcome IoTSiteWiseClient::UpdateGatewayCapabilityConfiguration(
    const UpdateGatewayCapabilityConfigurationRequest& request) const {
  if (!request.GatewayIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateGatewayCapabilityConfiguration", "Required field: GatewayId, is not set");
    return UpdateGatewayCapabilityConfigurationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [GatewayId]", false));
  }
  if (request.GetGatewayId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateGatewayCapabilityConfiguration", "Required field: GatewayId, must not be empty");
    return UpdateGatewayCapabilityConfigurationOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [GatewayId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/20200301/gateways/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetGatewayId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/capability");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateGatewayCapabilityConfigurationOutcome(result.GetResultWithOwnership())
                            : UpdateGatewayCapabilityConfigurationOutcome(std::move(result.GetError()));
}

UpdatePipelineOutcome IoTSiteWiseClient::UpdatePipeline(const UpdatePipelineRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdatePipeline", "Required field: WorkspaceName, is not set");
    return UpdatePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdatePipeline", "Required field: WorkspaceName, must not be empty");
    return UpdatePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.PipelineNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdatePipeline", "Required field: PipelineName, is not set");
    return UpdatePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [PipelineName]", false));
  }
  if (request.GetPipelineName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdatePipeline", "Required field: PipelineName, must not be empty");
    return UpdatePipelineOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PipelineName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/pipelines/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPipelineName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdatePipelineOutcome(result.GetResultWithOwnership()) : UpdatePipelineOutcome(std::move(result.GetError()));
}

UpdatePortalOutcome IoTSiteWiseClient::UpdatePortal(const UpdatePortalRequest& request) const {
  if (!request.PortalIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdatePortal", "Required field: PortalId, is not set");
    return UpdatePortalOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [PortalId]", false));
  }
  if (request.GetPortalId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdatePortal", "Required field: PortalId, must not be empty");
    return UpdatePortalOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [PortalId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/portals/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetPortalId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdatePortalOutcome(result.GetResultWithOwnership()) : UpdatePortalOutcome(std::move(result.GetError()));
}

UpdateProjectOutcome IoTSiteWiseClient::UpdateProject(const UpdateProjectRequest& request) const {
  if (!request.ProjectIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateProject", "Required field: ProjectId, is not set");
    return UpdateProjectOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [ProjectId]", false));
  }
  if (request.GetProjectId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateProject", "Required field: ProjectId, must not be empty");
    return UpdateProjectOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [ProjectId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/projects/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProjectId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateProjectOutcome(result.GetResultWithOwnership()) : UpdateProjectOutcome(std::move(result.GetError()));
}

UpdateTaskOutcome IoTSiteWiseClient::UpdateTask(const UpdateTaskRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateTask", "Required field: WorkspaceName, is not set");
    return UpdateTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateTask", "Required field: WorkspaceName, must not be empty");
    return UpdateTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [WorkspaceName] must not be empty", false));
  }
  if (!request.TaskNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateTask", "Required field: TaskName, is not set");
    return UpdateTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [TaskName]", false));
  }
  if (request.GetTaskName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateTask", "Required field: TaskName, must not be empty");
    return UpdateTaskOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [TaskName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/tasks/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTaskName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateTaskOutcome(result.GetResultWithOwnership()) : UpdateTaskOutcome(std::move(result.GetError()));
}

UpdateWorkspaceOutcome IoTSiteWiseClient::UpdateWorkspace(const UpdateWorkspaceRequest& request) const {
  if (!request.WorkspaceNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateWorkspace", "Required field: WorkspaceName, is not set");
    return UpdateWorkspaceOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(IoTSiteWiseErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [WorkspaceName]", false));
  }
  if (request.GetWorkspaceName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateWorkspace", "Required field: WorkspaceName, must not be empty");
    return UpdateWorkspaceOutcome(Aws::Client::AWSError<IoTSiteWiseErrors>(
        IoTSiteWiseErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkspaceName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workspaces/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkspaceName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? UpdateWorkspaceOutcome(result.GetResultWithOwnership())
                            : UpdateWorkspaceOutcome(std::move(result.GetError()));
}
