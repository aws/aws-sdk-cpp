/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/athena/AthenaClient.h>
#include <aws/athena/AthenaEndpointProvider.h>
#include <aws/athena/AthenaErrorMarshaller.h>
#include <aws/athena/model/BatchGetNamedQueryRequest.h>
#include <aws/athena/model/BatchGetPreparedStatementRequest.h>
#include <aws/athena/model/BatchGetQueryExecutionRequest.h>
#include <aws/athena/model/CancelCapacityReservationRequest.h>
#include <aws/athena/model/CreateCapacityReservationRequest.h>
#include <aws/athena/model/CreateDataCatalogRequest.h>
#include <aws/athena/model/CreateNamedQueryRequest.h>
#include <aws/athena/model/CreateNotebookRequest.h>
#include <aws/athena/model/CreatePreparedStatementRequest.h>
#include <aws/athena/model/CreatePresignedNotebookUrlRequest.h>
#include <aws/athena/model/CreateSystemTableConfigurationRequest.h>
#include <aws/athena/model/CreateWorkGroupRequest.h>
#include <aws/athena/model/DeleteCapacityReservationRequest.h>
#include <aws/athena/model/DeleteDataCatalogRequest.h>
#include <aws/athena/model/DeleteNamedQueryRequest.h>
#include <aws/athena/model/DeleteNotebookRequest.h>
#include <aws/athena/model/DeletePreparedStatementRequest.h>
#include <aws/athena/model/DeleteSystemTableConfigurationRequest.h>
#include <aws/athena/model/DeleteWorkGroupRequest.h>
#include <aws/athena/model/ExportNotebookRequest.h>
#include <aws/athena/model/GetCalculationExecutionCodeRequest.h>
#include <aws/athena/model/GetCalculationExecutionRequest.h>
#include <aws/athena/model/GetCalculationExecutionStatusRequest.h>
#include <aws/athena/model/GetCapacityAssignmentConfigurationRequest.h>
#include <aws/athena/model/GetCapacityReservationRequest.h>
#include <aws/athena/model/GetDataCatalogRequest.h>
#include <aws/athena/model/GetDatabaseRequest.h>
#include <aws/athena/model/GetNamedQueryRequest.h>
#include <aws/athena/model/GetNotebookMetadataRequest.h>
#include <aws/athena/model/GetPreparedStatementRequest.h>
#include <aws/athena/model/GetQueryExecutionRequest.h>
#include <aws/athena/model/GetQueryResultStreamRequest.h>
#include <aws/athena/model/GetQueryResultsRequest.h>
#include <aws/athena/model/GetQueryRuntimeStatisticsRequest.h>
#include <aws/athena/model/GetResourceDashboardRequest.h>
#include <aws/athena/model/GetSessionEndpointRequest.h>
#include <aws/athena/model/GetSessionRequest.h>
#include <aws/athena/model/GetSessionStatusRequest.h>
#include <aws/athena/model/GetSystemTableConfigurationRequest.h>
#include <aws/athena/model/GetTableMetadataRequest.h>
#include <aws/athena/model/GetWorkGroupRequest.h>
#include <aws/athena/model/ImportNotebookRequest.h>
#include <aws/athena/model/ListApplicationDPUSizesRequest.h>
#include <aws/athena/model/ListCalculationExecutionsRequest.h>
#include <aws/athena/model/ListCapacityReservationsRequest.h>
#include <aws/athena/model/ListDataCatalogsRequest.h>
#include <aws/athena/model/ListDatabasesRequest.h>
#include <aws/athena/model/ListEngineVersionsRequest.h>
#include <aws/athena/model/ListExecutorsRequest.h>
#include <aws/athena/model/ListNamedQueriesRequest.h>
#include <aws/athena/model/ListNotebookMetadataRequest.h>
#include <aws/athena/model/ListNotebookSessionsRequest.h>
#include <aws/athena/model/ListPreparedStatementsRequest.h>
#include <aws/athena/model/ListQueryExecutionsRequest.h>
#include <aws/athena/model/ListSessionsRequest.h>
#include <aws/athena/model/ListSystemTableStatusesRequest.h>
#include <aws/athena/model/ListTableMetadataRequest.h>
#include <aws/athena/model/ListTagsForResourceRequest.h>
#include <aws/athena/model/ListWorkGroupsRequest.h>
#include <aws/athena/model/PutCapacityAssignmentConfigurationRequest.h>
#include <aws/athena/model/StartCalculationExecutionRequest.h>
#include <aws/athena/model/StartQueryExecutionRequest.h>
#include <aws/athena/model/StartSessionRequest.h>
#include <aws/athena/model/StopCalculationExecutionRequest.h>
#include <aws/athena/model/StopQueryExecutionRequest.h>
#include <aws/athena/model/TagResourceRequest.h>
#include <aws/athena/model/TerminateSessionRequest.h>
#include <aws/athena/model/UntagResourceRequest.h>
#include <aws/athena/model/UpdateCapacityReservationRequest.h>
#include <aws/athena/model/UpdateDataCatalogRequest.h>
#include <aws/athena/model/UpdateNamedQueryRequest.h>
#include <aws/athena/model/UpdateNotebookMetadataRequest.h>
#include <aws/athena/model/UpdateNotebookRequest.h>
#include <aws/athena/model/UpdatePreparedStatementRequest.h>
#include <aws/athena/model/UpdateSystemTableConfigurationRequest.h>
#include <aws/athena/model/UpdateWorkGroupRequest.h>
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
using namespace Aws::Athena;
using namespace Aws::Athena::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace Athena {
const char SERVICE_NAME[] = "athena";
const char ALLOCATION_TAG[] = "AthenaClient";
}  // namespace Athena
}  // namespace Aws
const char* AthenaClient::GetServiceName() { return SERVICE_NAME; }
const char* AthenaClient::GetAllocationTag() { return ALLOCATION_TAG; }

AthenaClient::AthenaClient(const Athena::AthenaClientConfiguration& clientConfiguration,
                           std::shared_ptr<AthenaEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AthenaErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AthenaEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AthenaClient::AthenaClient(const AWSCredentials& credentials, std::shared_ptr<AthenaEndpointProviderBase> endpointProvider,
                           const Athena::AthenaClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AthenaErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AthenaEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AthenaClient::AthenaClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                           std::shared_ptr<AthenaEndpointProviderBase> endpointProvider,
                           const Athena::AthenaClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AthenaErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<AthenaEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
AthenaClient::AthenaClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AthenaErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AthenaEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AthenaClient::AthenaClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AthenaErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AthenaEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

AthenaClient::AthenaClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                           const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<AthenaErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<AthenaEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
AthenaClient::~AthenaClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<AthenaEndpointProviderBase>& AthenaClient::accessEndpointProvider() { return m_endpointProvider; }

void AthenaClient::init(const Athena::AthenaClientConfiguration& config) {
  AWSClient::SetServiceClientName("Athena");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "athena");
}

void AthenaClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
AthenaClient::InvokeOperationOutcome AthenaClient::InvokeServiceOperation(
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

BatchGetNamedQueryOutcome AthenaClient::BatchGetNamedQuery(const BatchGetNamedQueryRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/batch-get-named-queries");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetNamedQueryOutcome(result.GetResultWithOwnership())
                            : BatchGetNamedQueryOutcome(std::move(result.GetError()));
}

BatchGetPreparedStatementOutcome AthenaClient::BatchGetPreparedStatement(const BatchGetPreparedStatementRequest& request) const {
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("BatchGetPreparedStatement", "Required field: WorkGroup, is not set");
    return BatchGetPreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("BatchGetPreparedStatement", "Required field: WorkGroup, must not be empty");
    return BatchGetPreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
    endpointResolutionOutcome.GetResult().AddPathSegments("/batch-get-prepared-statements");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetPreparedStatementOutcome(result.GetResultWithOwnership())
                            : BatchGetPreparedStatementOutcome(std::move(result.GetError()));
}

BatchGetQueryExecutionOutcome AthenaClient::BatchGetQueryExecution(const BatchGetQueryExecutionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/batch-get-query-executions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchGetQueryExecutionOutcome(result.GetResultWithOwnership())
                            : BatchGetQueryExecutionOutcome(std::move(result.GetError()));
}

CancelCapacityReservationOutcome AthenaClient::CancelCapacityReservation(const CancelCapacityReservationRequest& request) const {
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CancelCapacityReservation", "Required field: Name, is not set");
    return CancelCapacityReservationOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("CancelCapacityReservation", "Required field: Name, must not be empty");
    return CancelCapacityReservationOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/capacity-reservations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/cancel");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelCapacityReservationOutcome(result.GetResultWithOwnership())
                            : CancelCapacityReservationOutcome(std::move(result.GetError()));
}

CreateCapacityReservationOutcome AthenaClient::CreateCapacityReservation(const CreateCapacityReservationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/capacity-reservations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCapacityReservationOutcome(result.GetResultWithOwnership())
                            : CreateCapacityReservationOutcome(std::move(result.GetError()));
}

CreateDataCatalogOutcome AthenaClient::CreateDataCatalog(const CreateDataCatalogRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-catalogs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateDataCatalogOutcome(result.GetResultWithOwnership())
                            : CreateDataCatalogOutcome(std::move(result.GetError()));
}

CreateNamedQueryOutcome AthenaClient::CreateNamedQuery(const CreateNamedQueryRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/named-queries");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateNamedQueryOutcome(result.GetResultWithOwnership())
                            : CreateNamedQueryOutcome(std::move(result.GetError()));
}

CreateNotebookOutcome AthenaClient::CreateNotebook(const CreateNotebookRequest& request) const {
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateNotebook", "Required field: WorkGroup, is not set");
    return CreateNotebookOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("CreateNotebook", "Required field: WorkGroup, must not be empty");
    return CreateNotebookOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
    endpointResolutionOutcome.GetResult().AddPathSegments("/notebooks");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateNotebookOutcome(result.GetResultWithOwnership()) : CreateNotebookOutcome(std::move(result.GetError()));
}

CreatePreparedStatementOutcome AthenaClient::CreatePreparedStatement(const CreatePreparedStatementRequest& request) const {
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreatePreparedStatement", "Required field: WorkGroup, is not set");
    return CreatePreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("CreatePreparedStatement", "Required field: WorkGroup, must not be empty");
    return CreatePreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
    endpointResolutionOutcome.GetResult().AddPathSegments("/prepared-statements");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePreparedStatementOutcome(result.GetResultWithOwnership())
                            : CreatePreparedStatementOutcome(std::move(result.GetError()));
}

CreatePresignedNotebookUrlOutcome AthenaClient::CreatePresignedNotebookUrl(const CreatePresignedNotebookUrlRequest& request) const {
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreatePresignedNotebookUrl", "Required field: SessionId, is not set");
    return CreatePresignedNotebookUrlOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                 "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("CreatePresignedNotebookUrl", "Required field: SessionId, must not be empty");
    return CreatePresignedNotebookUrlOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/presigned-notebook-url");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePresignedNotebookUrlOutcome(result.GetResultWithOwnership())
                            : CreatePresignedNotebookUrlOutcome(std::move(result.GetError()));
}

CreateSystemTableConfigurationOutcome AthenaClient::CreateSystemTableConfiguration(
    const CreateSystemTableConfigurationRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/system-tables/configurations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateSystemTableConfigurationOutcome(result.GetResultWithOwnership())
                            : CreateSystemTableConfigurationOutcome(std::move(result.GetError()));
}

CreateWorkGroupOutcome AthenaClient::CreateWorkGroup(const CreateWorkGroupRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateWorkGroupOutcome(result.GetResultWithOwnership())
                            : CreateWorkGroupOutcome(std::move(result.GetError()));
}

DeleteCapacityReservationOutcome AthenaClient::DeleteCapacityReservation(const DeleteCapacityReservationRequest& request) const {
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteCapacityReservation", "Required field: Name, is not set");
    return DeleteCapacityReservationOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteCapacityReservation", "Required field: Name, must not be empty");
    return DeleteCapacityReservationOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/capacity-reservations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteCapacityReservationOutcome(result.GetResultWithOwnership())
                            : DeleteCapacityReservationOutcome(std::move(result.GetError()));
}

DeleteDataCatalogOutcome AthenaClient::DeleteDataCatalog(const DeleteDataCatalogRequest& request) const {
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteDataCatalog", "Required field: Name, is not set");
    return DeleteDataCatalogOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteDataCatalog", "Required field: Name, must not be empty");
    return DeleteDataCatalogOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteDataCatalogOutcome(result.GetResultWithOwnership())
                            : DeleteDataCatalogOutcome(std::move(result.GetError()));
}

DeleteNamedQueryOutcome AthenaClient::DeleteNamedQuery(const DeleteNamedQueryRequest& request) const {
  if (!request.NamedQueryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteNamedQuery", "Required field: NamedQueryId, is not set");
    return DeleteNamedQueryOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [NamedQueryId]", false));
  }
  if (request.GetNamedQueryId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteNamedQuery", "Required field: NamedQueryId, must not be empty");
    return DeleteNamedQueryOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [NamedQueryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/named-queries/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNamedQueryId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteNamedQueryOutcome(result.GetResultWithOwnership())
                            : DeleteNamedQueryOutcome(std::move(result.GetError()));
}

DeleteNotebookOutcome AthenaClient::DeleteNotebook(const DeleteNotebookRequest& request) const {
  if (!request.NotebookIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteNotebook", "Required field: NotebookId, is not set");
    return DeleteNotebookOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [NotebookId]", false));
  }
  if (request.GetNotebookId().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteNotebook", "Required field: NotebookId, must not be empty");
    return DeleteNotebookOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [NotebookId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/notebooks/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNotebookId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteNotebookOutcome(result.GetResultWithOwnership()) : DeleteNotebookOutcome(std::move(result.GetError()));
}

DeletePreparedStatementOutcome AthenaClient::DeletePreparedStatement(const DeletePreparedStatementRequest& request) const {
  if (!request.StatementNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePreparedStatement", "Required field: StatementName, is not set");
    return DeletePreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [StatementName]", false));
  }
  if (request.GetStatementName().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePreparedStatement", "Required field: StatementName, must not be empty");
    return DeletePreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [StatementName] must not be empty", false));
  }
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeletePreparedStatement", "Required field: WorkGroup, is not set");
    return DeletePreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("DeletePreparedStatement", "Required field: WorkGroup, must not be empty");
    return DeletePreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
    endpointResolutionOutcome.GetResult().AddPathSegments("/prepared-statements/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetStatementName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeletePreparedStatementOutcome(result.GetResultWithOwnership())
                            : DeletePreparedStatementOutcome(std::move(result.GetError()));
}

DeleteSystemTableConfigurationOutcome AthenaClient::DeleteSystemTableConfiguration(
    const DeleteSystemTableConfigurationRequest& request) const {
  if (!request.TableNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteSystemTableConfiguration", "Required field: TableName, is not set");
    return DeleteSystemTableConfigurationOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [TableName]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/system-tables/configurations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(SystemTableNameMapper::GetNameForSystemTableName(request.GetTableName()));
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteSystemTableConfigurationOutcome(result.GetResultWithOwnership())
                            : DeleteSystemTableConfigurationOutcome(std::move(result.GetError()));
}

DeleteWorkGroupOutcome AthenaClient::DeleteWorkGroup(const DeleteWorkGroupRequest& request) const {
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkGroup", "Required field: WorkGroup, is not set");
    return DeleteWorkGroupOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteWorkGroup", "Required field: WorkGroup, must not be empty");
    return DeleteWorkGroupOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteWorkGroupOutcome(result.GetResultWithOwnership())
                            : DeleteWorkGroupOutcome(std::move(result.GetError()));
}

ExportNotebookOutcome AthenaClient::ExportNotebook(const ExportNotebookRequest& request) const {
  if (!request.NotebookIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ExportNotebook", "Required field: NotebookId, is not set");
    return ExportNotebookOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [NotebookId]", false));
  }
  if (request.GetNotebookId().empty()) {
    AWS_LOGSTREAM_ERROR("ExportNotebook", "Required field: NotebookId, must not be empty");
    return ExportNotebookOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [NotebookId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/notebooks/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNotebookId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/export");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ExportNotebookOutcome(result.GetResultWithOwnership()) : ExportNotebookOutcome(std::move(result.GetError()));
}

GetCalculationExecutionOutcome AthenaClient::GetCalculationExecution(const GetCalculationExecutionRequest& request) const {
  if (!request.CalculationExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCalculationExecution", "Required field: CalculationExecutionId, is not set");
    return GetCalculationExecutionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [CalculationExecutionId]", false));
  }
  if (request.GetCalculationExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCalculationExecution", "Required field: CalculationExecutionId, must not be empty");
    return GetCalculationExecutionOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                            "Required field [CalculationExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/calculations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCalculationExecutionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCalculationExecutionOutcome(result.GetResultWithOwnership())
                            : GetCalculationExecutionOutcome(std::move(result.GetError()));
}

GetCalculationExecutionCodeOutcome AthenaClient::GetCalculationExecutionCode(const GetCalculationExecutionCodeRequest& request) const {
  if (!request.CalculationExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCalculationExecutionCode", "Required field: CalculationExecutionId, is not set");
    return GetCalculationExecutionCodeOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CalculationExecutionId]", false));
  }
  if (request.GetCalculationExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCalculationExecutionCode", "Required field: CalculationExecutionId, must not be empty");
    return GetCalculationExecutionCodeOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                            "Required field [CalculationExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/calculations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCalculationExecutionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/code");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCalculationExecutionCodeOutcome(result.GetResultWithOwnership())
                            : GetCalculationExecutionCodeOutcome(std::move(result.GetError()));
}

GetCalculationExecutionStatusOutcome AthenaClient::GetCalculationExecutionStatus(
    const GetCalculationExecutionStatusRequest& request) const {
  if (!request.CalculationExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCalculationExecutionStatus", "Required field: CalculationExecutionId, is not set");
    return GetCalculationExecutionStatusOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CalculationExecutionId]", false));
  }
  if (request.GetCalculationExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetCalculationExecutionStatus", "Required field: CalculationExecutionId, must not be empty");
    return GetCalculationExecutionStatusOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                            "Required field [CalculationExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/calculations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCalculationExecutionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/status");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCalculationExecutionStatusOutcome(result.GetResultWithOwnership())
                            : GetCalculationExecutionStatusOutcome(std::move(result.GetError()));
}

GetCapacityAssignmentConfigurationOutcome AthenaClient::GetCapacityAssignmentConfiguration(
    const GetCapacityAssignmentConfigurationRequest& request) const {
  if (!request.CapacityReservationNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCapacityAssignmentConfiguration", "Required field: CapacityReservationName, is not set");
    return GetCapacityAssignmentConfigurationOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CapacityReservationName]", false));
  }
  if (request.GetCapacityReservationName().empty()) {
    AWS_LOGSTREAM_ERROR("GetCapacityAssignmentConfiguration", "Required field: CapacityReservationName, must not be empty");
    return GetCapacityAssignmentConfigurationOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                            "Required field [CapacityReservationName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/capacity-reservations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCapacityReservationName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/assignment-configuration");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCapacityAssignmentConfigurationOutcome(result.GetResultWithOwnership())
                            : GetCapacityAssignmentConfigurationOutcome(std::move(result.GetError()));
}

GetCapacityReservationOutcome AthenaClient::GetCapacityReservation(const GetCapacityReservationRequest& request) const {
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetCapacityReservation", "Required field: Name, is not set");
    return GetCapacityReservationOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("GetCapacityReservation", "Required field: Name, must not be empty");
    return GetCapacityReservationOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/capacity-reservations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetCapacityReservationOutcome(result.GetResultWithOwnership())
                            : GetCapacityReservationOutcome(std::move(result.GetError()));
}

GetDataCatalogOutcome AthenaClient::GetDataCatalog(const GetDataCatalogRequest& request) const {
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDataCatalog", "Required field: Name, is not set");
    return GetDataCatalogOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDataCatalog", "Required field: Name, must not be empty");
    return GetDataCatalogOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDataCatalogOutcome(result.GetResultWithOwnership()) : GetDataCatalogOutcome(std::move(result.GetError()));
}

GetDatabaseOutcome AthenaClient::GetDatabase(const GetDatabaseRequest& request) const {
  if (!request.CatalogNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDatabase", "Required field: CatalogName, is not set");
    return GetDatabaseOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [CatalogName]", false));
  }
  if (request.GetCatalogName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDatabase", "Required field: CatalogName, must not be empty");
    return GetDatabaseOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [CatalogName] must not be empty", false));
  }
  if (!request.DatabaseNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDatabase", "Required field: DatabaseName, is not set");
    return GetDatabaseOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [DatabaseName]", false));
  }
  if (request.GetDatabaseName().empty()) {
    AWS_LOGSTREAM_ERROR("GetDatabase", "Required field: DatabaseName, must not be empty");
    return GetDatabaseOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [DatabaseName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCatalogName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/databases/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatabaseName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDatabaseOutcome(result.GetResultWithOwnership()) : GetDatabaseOutcome(std::move(result.GetError()));
}

GetNamedQueryOutcome AthenaClient::GetNamedQuery(const GetNamedQueryRequest& request) const {
  if (!request.NamedQueryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetNamedQuery", "Required field: NamedQueryId, is not set");
    return GetNamedQueryOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [NamedQueryId]", false));
  }
  if (request.GetNamedQueryId().empty()) {
    AWS_LOGSTREAM_ERROR("GetNamedQuery", "Required field: NamedQueryId, must not be empty");
    return GetNamedQueryOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [NamedQueryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/named-queries/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNamedQueryId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetNamedQueryOutcome(result.GetResultWithOwnership()) : GetNamedQueryOutcome(std::move(result.GetError()));
}

GetNotebookMetadataOutcome AthenaClient::GetNotebookMetadata(const GetNotebookMetadataRequest& request) const {
  if (!request.NotebookIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetNotebookMetadata", "Required field: NotebookId, is not set");
    return GetNotebookMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [NotebookId]", false));
  }
  if (request.GetNotebookId().empty()) {
    AWS_LOGSTREAM_ERROR("GetNotebookMetadata", "Required field: NotebookId, must not be empty");
    return GetNotebookMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [NotebookId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/notebooks/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNotebookId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/metadata");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetNotebookMetadataOutcome(result.GetResultWithOwnership())
                            : GetNotebookMetadataOutcome(std::move(result.GetError()));
}

GetPreparedStatementOutcome AthenaClient::GetPreparedStatement(const GetPreparedStatementRequest& request) const {
  if (!request.StatementNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPreparedStatement", "Required field: StatementName, is not set");
    return GetPreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [StatementName]", false));
  }
  if (request.GetStatementName().empty()) {
    AWS_LOGSTREAM_ERROR("GetPreparedStatement", "Required field: StatementName, must not be empty");
    return GetPreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [StatementName] must not be empty", false));
  }
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetPreparedStatement", "Required field: WorkGroup, is not set");
    return GetPreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("GetPreparedStatement", "Required field: WorkGroup, must not be empty");
    return GetPreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
    endpointResolutionOutcome.GetResult().AddPathSegments("/prepared-statements/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetStatementName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetPreparedStatementOutcome(result.GetResultWithOwnership())
                            : GetPreparedStatementOutcome(std::move(result.GetError()));
}

GetQueryExecutionOutcome AthenaClient::GetQueryExecution(const GetQueryExecutionRequest& request) const {
  if (!request.QueryExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetQueryExecution", "Required field: QueryExecutionId, is not set");
    return GetQueryExecutionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [QueryExecutionId]", false));
  }
  if (request.GetQueryExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetQueryExecution", "Required field: QueryExecutionId, must not be empty");
    return GetQueryExecutionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [QueryExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/query-executions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueryExecutionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetQueryExecutionOutcome(result.GetResultWithOwnership())
                            : GetQueryExecutionOutcome(std::move(result.GetError()));
}

GetQueryResultStreamOutcome AthenaClient::GetQueryResultStream(const GetQueryResultStreamRequest& request) const {
  AWS_OPERATION_GUARD(GetQueryResultStream);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, GetQueryResultStream, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.QueryExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetQueryResultStream", "Required field: QueryExecutionId, is not set");
    return GetQueryResultStreamOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [QueryExecutionId]", false));
  }
  if (request.GetQueryExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetQueryResultStream", "Required field: QueryExecutionId, must not be empty");
    return GetQueryResultStreamOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [QueryExecutionId] must not be empty", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, GetQueryResultStream, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetQueryResultStream, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".GetQueryResultStream",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<GetQueryResultStreamOutcome>(
      request, std::move(span),
      [&]() -> GetQueryResultStreamOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, GetQueryResultStream, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/query-executions/");
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueryExecutionId());
        endpointResolutionOutcome.GetResult().AddPathSegments("/result-stream");
        auto result = MakeRequestWithUnparsedResponse(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_GET);
        return result.IsSuccess() ? GetQueryResultStreamOutcome(result.GetResultWithOwnership())
                                  : GetQueryResultStreamOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

GetQueryResultsOutcome AthenaClient::GetQueryResults(const GetQueryResultsRequest& request) const {
  if (!request.QueryExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetQueryResults", "Required field: QueryExecutionId, is not set");
    return GetQueryResultsOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [QueryExecutionId]", false));
  }
  if (request.GetQueryExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetQueryResults", "Required field: QueryExecutionId, must not be empty");
    return GetQueryResultsOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [QueryExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/query-executions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueryExecutionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/results");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetQueryResultsOutcome(result.GetResultWithOwnership())
                            : GetQueryResultsOutcome(std::move(result.GetError()));
}

GetQueryRuntimeStatisticsOutcome AthenaClient::GetQueryRuntimeStatistics(const GetQueryRuntimeStatisticsRequest& request) const {
  if (!request.QueryExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetQueryRuntimeStatistics", "Required field: QueryExecutionId, is not set");
    return GetQueryRuntimeStatisticsOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [QueryExecutionId]", false));
  }
  if (request.GetQueryExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetQueryRuntimeStatistics", "Required field: QueryExecutionId, must not be empty");
    return GetQueryRuntimeStatisticsOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [QueryExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/query-executions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueryExecutionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/runtime-statistics");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetQueryRuntimeStatisticsOutcome(result.GetResultWithOwnership())
                            : GetQueryRuntimeStatisticsOutcome(std::move(result.GetError()));
}

GetResourceDashboardOutcome AthenaClient::GetResourceDashboard(const GetResourceDashboardRequest& request) const {
  if (!request.ResourceARNHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetResourceDashboard", "Required field: ResourceARN, is not set");
    return GetResourceDashboardOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [ResourceARN]", false));
  }
  if (request.GetResourceARN().empty()) {
    AWS_LOGSTREAM_ERROR("GetResourceDashboard", "Required field: ResourceARN, must not be empty");
    return GetResourceDashboardOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [ResourceARN] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/resource-dashboard/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceARN());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetResourceDashboardOutcome(result.GetResultWithOwnership())
                            : GetResourceDashboardOutcome(std::move(result.GetError()));
}

GetSessionOutcome AthenaClient::GetSession(const GetSessionRequest& request) const {
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSession", "Required field: SessionId, is not set");
    return GetSessionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                 "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSession", "Required field: SessionId, must not be empty");
    return GetSessionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                 "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSessionOutcome(result.GetResultWithOwnership()) : GetSessionOutcome(std::move(result.GetError()));
}

GetSessionEndpointOutcome AthenaClient::GetSessionEndpoint(const GetSessionEndpointRequest& request) const {
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSessionEndpoint", "Required field: SessionId, is not set");
    return GetSessionEndpointOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSessionEndpoint", "Required field: SessionId, must not be empty");
    return GetSessionEndpointOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/endpoint");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSessionEndpointOutcome(result.GetResultWithOwnership())
                            : GetSessionEndpointOutcome(std::move(result.GetError()));
}

GetSessionStatusOutcome AthenaClient::GetSessionStatus(const GetSessionStatusRequest& request) const {
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSessionStatus", "Required field: SessionId, is not set");
    return GetSessionStatusOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("GetSessionStatus", "Required field: SessionId, must not be empty");
    return GetSessionStatusOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/status");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSessionStatusOutcome(result.GetResultWithOwnership())
                            : GetSessionStatusOutcome(std::move(result.GetError()));
}

GetSystemTableConfigurationOutcome AthenaClient::GetSystemTableConfiguration(const GetSystemTableConfigurationRequest& request) const {
  if (!request.TableNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSystemTableConfiguration", "Required field: TableName, is not set");
    return GetSystemTableConfigurationOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                  "Missing required field [TableName]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/system-tables/configurations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(SystemTableNameMapper::GetNameForSystemTableName(request.GetTableName()));
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetSystemTableConfigurationOutcome(result.GetResultWithOwnership())
                            : GetSystemTableConfigurationOutcome(std::move(result.GetError()));
}

GetTableMetadataOutcome AthenaClient::GetTableMetadata(const GetTableMetadataRequest& request) const {
  if (!request.CatalogNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTableMetadata", "Required field: CatalogName, is not set");
    return GetTableMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [CatalogName]", false));
  }
  if (request.GetCatalogName().empty()) {
    AWS_LOGSTREAM_ERROR("GetTableMetadata", "Required field: CatalogName, must not be empty");
    return GetTableMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [CatalogName] must not be empty", false));
  }
  if (!request.DatabaseNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTableMetadata", "Required field: DatabaseName, is not set");
    return GetTableMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [DatabaseName]", false));
  }
  if (request.GetDatabaseName().empty()) {
    AWS_LOGSTREAM_ERROR("GetTableMetadata", "Required field: DatabaseName, must not be empty");
    return GetTableMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [DatabaseName] must not be empty", false));
  }
  if (!request.TableNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTableMetadata", "Required field: TableName, is not set");
    return GetTableMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [TableName]", false));
  }
  if (request.GetTableName().empty()) {
    AWS_LOGSTREAM_ERROR("GetTableMetadata", "Required field: TableName, must not be empty");
    return GetTableMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [TableName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCatalogName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/databases/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatabaseName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/tables/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTableName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetTableMetadataOutcome(result.GetResultWithOwnership())
                            : GetTableMetadataOutcome(std::move(result.GetError()));
}

GetWorkGroupOutcome AthenaClient::GetWorkGroup(const GetWorkGroupRequest& request) const {
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetWorkGroup", "Required field: WorkGroup, is not set");
    return GetWorkGroupOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("GetWorkGroup", "Required field: WorkGroup, must not be empty");
    return GetWorkGroupOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetWorkGroupOutcome(result.GetResultWithOwnership()) : GetWorkGroupOutcome(std::move(result.GetError()));
}

ImportNotebookOutcome AthenaClient::ImportNotebook(const ImportNotebookRequest& request) const {
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ImportNotebook", "Required field: WorkGroup, is not set");
    return ImportNotebookOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("ImportNotebook", "Required field: WorkGroup, must not be empty");
    return ImportNotebookOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
    endpointResolutionOutcome.GetResult().AddPathSegments("/notebooks/import");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ImportNotebookOutcome(result.GetResultWithOwnership()) : ImportNotebookOutcome(std::move(result.GetError()));
}

ListApplicationDPUSizesOutcome AthenaClient::ListApplicationDPUSizes(const ListApplicationDPUSizesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/application-dpu-sizes");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListApplicationDPUSizesOutcome(result.GetResultWithOwnership())
                            : ListApplicationDPUSizesOutcome(std::move(result.GetError()));
}

ListCalculationExecutionsOutcome AthenaClient::ListCalculationExecutions(const ListCalculationExecutionsRequest& request) const {
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListCalculationExecutions", "Required field: SessionId, is not set");
    return ListCalculationExecutionsOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("ListCalculationExecutions", "Required field: SessionId, must not be empty");
    return ListCalculationExecutionsOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/calculations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListCalculationExecutionsOutcome(result.GetResultWithOwnership())
                            : ListCalculationExecutionsOutcome(std::move(result.GetError()));
}

ListCapacityReservationsOutcome AthenaClient::ListCapacityReservations(const ListCapacityReservationsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/capacity-reservations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListCapacityReservationsOutcome(result.GetResultWithOwnership())
                            : ListCapacityReservationsOutcome(std::move(result.GetError()));
}

ListDataCatalogsOutcome AthenaClient::ListDataCatalogs(const ListDataCatalogsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-catalogs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDataCatalogsOutcome(result.GetResultWithOwnership())
                            : ListDataCatalogsOutcome(std::move(result.GetError()));
}

ListDatabasesOutcome AthenaClient::ListDatabases(const ListDatabasesRequest& request) const {
  if (!request.CatalogNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDatabases", "Required field: CatalogName, is not set");
    return ListDatabasesOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [CatalogName]", false));
  }
  if (request.GetCatalogName().empty()) {
    AWS_LOGSTREAM_ERROR("ListDatabases", "Required field: CatalogName, must not be empty");
    return ListDatabasesOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [CatalogName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCatalogName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/databases");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDatabasesOutcome(result.GetResultWithOwnership()) : ListDatabasesOutcome(std::move(result.GetError()));
}

ListEngineVersionsOutcome AthenaClient::ListEngineVersions(const ListEngineVersionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/engine-versions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListEngineVersionsOutcome(result.GetResultWithOwnership())
                            : ListEngineVersionsOutcome(std::move(result.GetError()));
}

ListExecutorsOutcome AthenaClient::ListExecutors(const ListExecutorsRequest& request) const {
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListExecutors", "Required field: SessionId, is not set");
    return ListExecutorsOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("ListExecutors", "Required field: SessionId, must not be empty");
    return ListExecutorsOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/executors");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListExecutorsOutcome(result.GetResultWithOwnership()) : ListExecutorsOutcome(std::move(result.GetError()));
}

ListNamedQueriesOutcome AthenaClient::ListNamedQueries(const ListNamedQueriesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/named-queries");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListNamedQueriesOutcome(result.GetResultWithOwnership())
                            : ListNamedQueriesOutcome(std::move(result.GetError()));
}

ListNotebookMetadataOutcome AthenaClient::ListNotebookMetadata(const ListNotebookMetadataRequest& request) const {
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListNotebookMetadata", "Required field: WorkGroup, is not set");
    return ListNotebookMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("ListNotebookMetadata", "Required field: WorkGroup, must not be empty");
    return ListNotebookMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
    endpointResolutionOutcome.GetResult().AddPathSegments("/notebooks/list");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListNotebookMetadataOutcome(result.GetResultWithOwnership())
                            : ListNotebookMetadataOutcome(std::move(result.GetError()));
}

ListNotebookSessionsOutcome AthenaClient::ListNotebookSessions(const ListNotebookSessionsRequest& request) const {
  if (!request.NotebookIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListNotebookSessions", "Required field: NotebookId, is not set");
    return ListNotebookSessionsOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [NotebookId]", false));
  }
  if (request.GetNotebookId().empty()) {
    AWS_LOGSTREAM_ERROR("ListNotebookSessions", "Required field: NotebookId, must not be empty");
    return ListNotebookSessionsOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                           "Required field [NotebookId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/notebooks/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNotebookId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListNotebookSessionsOutcome(result.GetResultWithOwnership())
                            : ListNotebookSessionsOutcome(std::move(result.GetError()));
}

ListPreparedStatementsOutcome AthenaClient::ListPreparedStatements(const ListPreparedStatementsRequest& request) const {
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListPreparedStatements", "Required field: WorkGroup, is not set");
    return ListPreparedStatementsOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("ListPreparedStatements", "Required field: WorkGroup, must not be empty");
    return ListPreparedStatementsOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
    endpointResolutionOutcome.GetResult().AddPathSegments("/prepared-statements");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListPreparedStatementsOutcome(result.GetResultWithOwnership())
                            : ListPreparedStatementsOutcome(std::move(result.GetError()));
}

ListQueryExecutionsOutcome AthenaClient::ListQueryExecutions(const ListQueryExecutionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/query-executions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListQueryExecutionsOutcome(result.GetResultWithOwnership())
                            : ListQueryExecutionsOutcome(std::move(result.GetError()));
}

ListSessionsOutcome AthenaClient::ListSessions(const ListSessionsRequest& request) const {
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListSessions", "Required field: WorkGroup, is not set");
    return ListSessionsOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("ListSessions", "Required field: WorkGroup, must not be empty");
    return ListSessionsOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListSessionsOutcome(result.GetResultWithOwnership()) : ListSessionsOutcome(std::move(result.GetError()));
}

ListSystemTableStatusesOutcome AthenaClient::ListSystemTableStatuses(const ListSystemTableStatusesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/system-tables/statuses");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListSystemTableStatusesOutcome(result.GetResultWithOwnership())
                            : ListSystemTableStatusesOutcome(std::move(result.GetError()));
}

ListTableMetadataOutcome AthenaClient::ListTableMetadata(const ListTableMetadataRequest& request) const {
  if (!request.CatalogNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTableMetadata", "Required field: CatalogName, is not set");
    return ListTableMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [CatalogName]", false));
  }
  if (request.GetCatalogName().empty()) {
    AWS_LOGSTREAM_ERROR("ListTableMetadata", "Required field: CatalogName, must not be empty");
    return ListTableMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [CatalogName] must not be empty", false));
  }
  if (!request.DatabaseNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTableMetadata", "Required field: DatabaseName, is not set");
    return ListTableMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                        "Missing required field [DatabaseName]", false));
  }
  if (request.GetDatabaseName().empty()) {
    AWS_LOGSTREAM_ERROR("ListTableMetadata", "Required field: DatabaseName, must not be empty");
    return ListTableMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [DatabaseName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCatalogName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/databases/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetDatabaseName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/tables");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTableMetadataOutcome(result.GetResultWithOwnership())
                            : ListTableMetadataOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome AthenaClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.ResourceARNHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceARN, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [ResourceARN]", false));
  }
  if (request.GetResourceARN().empty()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceARN, must not be empty");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                          "Required field [ResourceARN] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceARN());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

ListWorkGroupsOutcome AthenaClient::ListWorkGroups(const ListWorkGroupsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListWorkGroupsOutcome(result.GetResultWithOwnership()) : ListWorkGroupsOutcome(std::move(result.GetError()));
}

PutCapacityAssignmentConfigurationOutcome AthenaClient::PutCapacityAssignmentConfiguration(
    const PutCapacityAssignmentConfigurationRequest& request) const {
  if (!request.CapacityReservationNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutCapacityAssignmentConfiguration", "Required field: CapacityReservationName, is not set");
    return PutCapacityAssignmentConfigurationOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [CapacityReservationName]", false));
  }
  if (request.GetCapacityReservationName().empty()) {
    AWS_LOGSTREAM_ERROR("PutCapacityAssignmentConfiguration", "Required field: CapacityReservationName, must not be empty");
    return PutCapacityAssignmentConfigurationOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                            "Required field [CapacityReservationName] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/capacity-reservations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCapacityReservationName());
    endpointResolutionOutcome.GetResult().AddPathSegments("/assignment-configuration");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PUT);
  return result.IsSuccess() ? PutCapacityAssignmentConfigurationOutcome(result.GetResultWithOwnership())
                            : PutCapacityAssignmentConfigurationOutcome(std::move(result.GetError()));
}

StartCalculationExecutionOutcome AthenaClient::StartCalculationExecution(const StartCalculationExecutionRequest& request) const {
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartCalculationExecution", "Required field: SessionId, is not set");
    return StartCalculationExecutionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("StartCalculationExecution", "Required field: SessionId, must not be empty");
    return StartCalculationExecutionOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/calculations");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartCalculationExecutionOutcome(result.GetResultWithOwnership())
                            : StartCalculationExecutionOutcome(std::move(result.GetError()));
}

StartQueryExecutionOutcome AthenaClient::StartQueryExecution(const StartQueryExecutionRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/query-executions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartQueryExecutionOutcome(result.GetResultWithOwnership())
                            : StartQueryExecutionOutcome(std::move(result.GetError()));
}

StartSessionOutcome AthenaClient::StartSession(const StartSessionRequest& request) const {
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartSession", "Required field: WorkGroup, is not set");
    return StartSessionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                   "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("StartSession", "Required field: WorkGroup, must not be empty");
    return StartSessionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                   "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartSessionOutcome(result.GetResultWithOwnership()) : StartSessionOutcome(std::move(result.GetError()));
}

StopCalculationExecutionOutcome AthenaClient::StopCalculationExecution(const StopCalculationExecutionRequest& request) const {
  if (!request.CalculationExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StopCalculationExecution", "Required field: CalculationExecutionId, is not set");
    return StopCalculationExecutionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                               "Missing required field [CalculationExecutionId]", false));
  }
  if (request.GetCalculationExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("StopCalculationExecution", "Required field: CalculationExecutionId, must not be empty");
    return StopCalculationExecutionOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                            "Required field [CalculationExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/calculations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCalculationExecutionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/stop");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StopCalculationExecutionOutcome(result.GetResultWithOwnership())
                            : StopCalculationExecutionOutcome(std::move(result.GetError()));
}

StopQueryExecutionOutcome AthenaClient::StopQueryExecution(const StopQueryExecutionRequest& request) const {
  if (!request.QueryExecutionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StopQueryExecution", "Required field: QueryExecutionId, is not set");
    return StopQueryExecutionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                         "Missing required field [QueryExecutionId]", false));
  }
  if (request.GetQueryExecutionId().empty()) {
    AWS_LOGSTREAM_ERROR("StopQueryExecution", "Required field: QueryExecutionId, must not be empty");
    return StopQueryExecutionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                         "Required field [QueryExecutionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/query-executions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetQueryExecutionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/stop");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StopQueryExecutionOutcome(result.GetResultWithOwnership())
                            : StopQueryExecutionOutcome(std::move(result.GetError()));
}

TagResourceOutcome AthenaClient::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceARNHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceARN, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [ResourceARN]", false));
  }
  if (request.GetResourceARN().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceARN, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [ResourceARN] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceARN());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

TerminateSessionOutcome AthenaClient::TerminateSession(const TerminateSessionRequest& request) const {
  if (!request.SessionIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TerminateSession", "Required field: SessionId, is not set");
    return TerminateSessionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [SessionId]", false));
  }
  if (request.GetSessionId().empty()) {
    AWS_LOGSTREAM_ERROR("TerminateSession", "Required field: SessionId, must not be empty");
    return TerminateSessionOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [SessionId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/sessions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetSessionId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/terminate");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TerminateSessionOutcome(result.GetResultWithOwnership())
                            : TerminateSessionOutcome(std::move(result.GetError()));
}

UntagResourceOutcome AthenaClient::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceARNHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceARN, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [ResourceARN]", false));
  }
  if (request.GetResourceARN().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceARN, must not be empty");
    return UntagResourceOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [ResourceARN] must not be empty", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [TagKeys]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceARN());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateCapacityReservationOutcome AthenaClient::UpdateCapacityReservation(const UpdateCapacityReservationRequest& request) const {
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateCapacityReservation", "Required field: Name, is not set");
    return UpdateCapacityReservationOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateCapacityReservation", "Required field: Name, must not be empty");
    return UpdateCapacityReservationOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/capacity-reservations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateCapacityReservationOutcome(result.GetResultWithOwnership())
                            : UpdateCapacityReservationOutcome(std::move(result.GetError()));
}

UpdateDataCatalogOutcome AthenaClient::UpdateDataCatalog(const UpdateDataCatalogRequest& request) const {
  if (!request.NameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateDataCatalog", "Required field: Name, is not set");
    return UpdateDataCatalogOutcome(
        Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Name]", false));
  }
  if (request.GetName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateDataCatalog", "Required field: Name, must not be empty");
    return UpdateDataCatalogOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                        "Required field [Name] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/data-catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateDataCatalogOutcome(result.GetResultWithOwnership())
                            : UpdateDataCatalogOutcome(std::move(result.GetError()));
}

UpdateNamedQueryOutcome AthenaClient::UpdateNamedQuery(const UpdateNamedQueryRequest& request) const {
  if (!request.NamedQueryIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateNamedQuery", "Required field: NamedQueryId, is not set");
    return UpdateNamedQueryOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                       "Missing required field [NamedQueryId]", false));
  }
  if (request.GetNamedQueryId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateNamedQuery", "Required field: NamedQueryId, must not be empty");
    return UpdateNamedQueryOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                       "Required field [NamedQueryId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/named-queries/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNamedQueryId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateNamedQueryOutcome(result.GetResultWithOwnership())
                            : UpdateNamedQueryOutcome(std::move(result.GetError()));
}

UpdateNotebookOutcome AthenaClient::UpdateNotebook(const UpdateNotebookRequest& request) const {
  if (!request.NotebookIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateNotebook", "Required field: NotebookId, is not set");
    return UpdateNotebookOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                     "Missing required field [NotebookId]", false));
  }
  if (request.GetNotebookId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateNotebook", "Required field: NotebookId, must not be empty");
    return UpdateNotebookOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                     "Required field [NotebookId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/notebooks/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNotebookId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateNotebookOutcome(result.GetResultWithOwnership()) : UpdateNotebookOutcome(std::move(result.GetError()));
}

UpdateNotebookMetadataOutcome AthenaClient::UpdateNotebookMetadata(const UpdateNotebookMetadataRequest& request) const {
  if (!request.NotebookIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateNotebookMetadata", "Required field: NotebookId, is not set");
    return UpdateNotebookMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [NotebookId]", false));
  }
  if (request.GetNotebookId().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateNotebookMetadata", "Required field: NotebookId, must not be empty");
    return UpdateNotebookMetadataOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [NotebookId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/notebooks/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetNotebookId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/metadata");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateNotebookMetadataOutcome(result.GetResultWithOwnership())
                            : UpdateNotebookMetadataOutcome(std::move(result.GetError()));
}

UpdatePreparedStatementOutcome AthenaClient::UpdatePreparedStatement(const UpdatePreparedStatementRequest& request) const {
  if (!request.StatementNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdatePreparedStatement", "Required field: StatementName, is not set");
    return UpdatePreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [StatementName]", false));
  }
  if (request.GetStatementName().empty()) {
    AWS_LOGSTREAM_ERROR("UpdatePreparedStatement", "Required field: StatementName, must not be empty");
    return UpdatePreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [StatementName] must not be empty", false));
  }
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdatePreparedStatement", "Required field: WorkGroup, is not set");
    return UpdatePreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                              "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("UpdatePreparedStatement", "Required field: WorkGroup, must not be empty");
    return UpdatePreparedStatementOutcome(Aws::Client::AWSError<AthenaErrors>(
        AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
    endpointResolutionOutcome.GetResult().AddPathSegments("/prepared-statements/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetStatementName());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdatePreparedStatementOutcome(result.GetResultWithOwnership())
                            : UpdatePreparedStatementOutcome(std::move(result.GetError()));
}

UpdateSystemTableConfigurationOutcome AthenaClient::UpdateSystemTableConfiguration(
    const UpdateSystemTableConfigurationRequest& request) const {
  if (!request.TableNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateSystemTableConfiguration", "Required field: TableName, is not set");
    return UpdateSystemTableConfigurationOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                                     "Missing required field [TableName]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/system-tables/configurations/");
    endpointResolutionOutcome.GetResult().AddPathSegment(SystemTableNameMapper::GetNameForSystemTableName(request.GetTableName()));
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateSystemTableConfigurationOutcome(result.GetResultWithOwnership())
                            : UpdateSystemTableConfigurationOutcome(std::move(result.GetError()));
}

UpdateWorkGroupOutcome AthenaClient::UpdateWorkGroup(const UpdateWorkGroupRequest& request) const {
  if (!request.WorkGroupHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateWorkGroup", "Required field: WorkGroup, is not set");
    return UpdateWorkGroupOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                      "Missing required field [WorkGroup]", false));
  }
  if (request.GetWorkGroup().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateWorkGroup", "Required field: WorkGroup, must not be empty");
    return UpdateWorkGroupOutcome(Aws::Client::AWSError<AthenaErrors>(AthenaErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                      "Required field [WorkGroup] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/workgroups/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetWorkGroup());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateWorkGroupOutcome(result.GetResultWithOwnership())
                            : UpdateWorkGroupOutcome(std::move(result.GetError()));
}
