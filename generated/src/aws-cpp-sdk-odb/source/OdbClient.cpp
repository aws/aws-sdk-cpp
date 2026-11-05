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
#include <aws/odb/OdbClient.h>
#include <aws/odb/OdbEndpointProvider.h>
#include <aws/odb/OdbErrorMarshaller.h>
#include <aws/odb/model/AcceptMarketplaceRegistrationRequest.h>
#include <aws/odb/model/AssociateIamRoleToResourceRequest.h>
#include <aws/odb/model/AssociateVirtualMachinesToCloudVmClusterRequest.h>
#include <aws/odb/model/AssociateVirtualMachinesToExadbVmClusterRequest.h>
#include <aws/odb/model/CreateAutonomousDatabaseBackupRequest.h>
#include <aws/odb/model/CreateAutonomousDatabaseRequest.h>
#include <aws/odb/model/CreateAutonomousDatabaseWalletRequest.h>
#include <aws/odb/model/CreateCloudAutonomousVmClusterRequest.h>
#include <aws/odb/model/CreateCloudExadataInfrastructureRequest.h>
#include <aws/odb/model/CreateCloudVmClusterRequest.h>
#include <aws/odb/model/CreateExadbVmClusterRequest.h>
#include <aws/odb/model/CreateExascaleDbStorageVaultRequest.h>
#include <aws/odb/model/CreateOdbNetworkRequest.h>
#include <aws/odb/model/CreateOdbPeeringConnectionRequest.h>
#include <aws/odb/model/DeleteAutonomousDatabaseBackupRequest.h>
#include <aws/odb/model/DeleteAutonomousDatabaseRequest.h>
#include <aws/odb/model/DeleteCloudAutonomousVmClusterRequest.h>
#include <aws/odb/model/DeleteCloudExadataInfrastructureRequest.h>
#include <aws/odb/model/DeleteCloudVmClusterRequest.h>
#include <aws/odb/model/DeleteExadbVmClusterRequest.h>
#include <aws/odb/model/DeleteExascaleDbStorageVaultRequest.h>
#include <aws/odb/model/DeleteOdbNetworkRequest.h>
#include <aws/odb/model/DeleteOdbPeeringConnectionRequest.h>
#include <aws/odb/model/DisassociateIamRoleFromResourceRequest.h>
#include <aws/odb/model/DisassociateVirtualMachinesFromCloudVmClusterRequest.h>
#include <aws/odb/model/DisassociateVirtualMachinesFromExadbVmClusterRequest.h>
#include <aws/odb/model/FailoverAutonomousDatabaseRequest.h>
#include <aws/odb/model/GetAutonomousDatabaseBackupRequest.h>
#include <aws/odb/model/GetAutonomousDatabaseRequest.h>
#include <aws/odb/model/GetAutonomousDatabaseWalletDetailsRequest.h>
#include <aws/odb/model/GetCloudAutonomousVmClusterRequest.h>
#include <aws/odb/model/GetCloudExadataInfrastructureRequest.h>
#include <aws/odb/model/GetCloudExadataInfrastructureUnallocatedResourcesRequest.h>
#include <aws/odb/model/GetCloudVmClusterRequest.h>
#include <aws/odb/model/GetDbNodeRequest.h>
#include <aws/odb/model/GetDbServerRequest.h>
#include <aws/odb/model/GetExadbVmClusterRequest.h>
#include <aws/odb/model/GetExascaleDbStorageVaultRequest.h>
#include <aws/odb/model/GetOciOnboardingStatusRequest.h>
#include <aws/odb/model/GetOdbNetworkRequest.h>
#include <aws/odb/model/GetOdbPeeringConnectionRequest.h>
#include <aws/odb/model/InitializeServiceRequest.h>
#include <aws/odb/model/ListAutonomousDatabaseBackupsRequest.h>
#include <aws/odb/model/ListAutonomousDatabaseCharacterSetsRequest.h>
#include <aws/odb/model/ListAutonomousDatabaseClonesRequest.h>
#include <aws/odb/model/ListAutonomousDatabasePeersRequest.h>
#include <aws/odb/model/ListAutonomousDatabaseRefreshableClonesRequest.h>
#include <aws/odb/model/ListAutonomousDatabaseVersionsRequest.h>
#include <aws/odb/model/ListAutonomousDatabasesRequest.h>
#include <aws/odb/model/ListAutonomousVirtualMachinesRequest.h>
#include <aws/odb/model/ListCloudAutonomousVmClustersRequest.h>
#include <aws/odb/model/ListCloudExadataInfrastructuresRequest.h>
#include <aws/odb/model/ListCloudVmClustersRequest.h>
#include <aws/odb/model/ListDbNodesRequest.h>
#include <aws/odb/model/ListDbServersRequest.h>
#include <aws/odb/model/ListDbSystemShapesRequest.h>
#include <aws/odb/model/ListExadbVmClustersRequest.h>
#include <aws/odb/model/ListExascaleDbStorageVaultsRequest.h>
#include <aws/odb/model/ListFlexComponentsRequest.h>
#include <aws/odb/model/ListGiMinorVersionsRequest.h>
#include <aws/odb/model/ListGiVersionsRequest.h>
#include <aws/odb/model/ListOdbNetworksRequest.h>
#include <aws/odb/model/ListOdbPeeringConnectionsRequest.h>
#include <aws/odb/model/ListSystemVersionsRequest.h>
#include <aws/odb/model/ListTagsForResourceRequest.h>
#include <aws/odb/model/RebootAutonomousDatabaseRequest.h>
#include <aws/odb/model/RebootDbNodeRequest.h>
#include <aws/odb/model/RestoreAutonomousDatabaseRequest.h>
#include <aws/odb/model/ShrinkAutonomousDatabaseRequest.h>
#include <aws/odb/model/StartAutonomousDatabaseRefreshRequest.h>
#include <aws/odb/model/StartAutonomousDatabaseRequest.h>
#include <aws/odb/model/StartDbNodeRequest.h>
#include <aws/odb/model/StopAutonomousDatabaseRequest.h>
#include <aws/odb/model/StopDbNodeRequest.h>
#include <aws/odb/model/SwitchoverAutonomousDatabaseRequest.h>
#include <aws/odb/model/TagResourceRequest.h>
#include <aws/odb/model/UntagResourceRequest.h>
#include <aws/odb/model/UpdateAutonomousDatabaseBackupRequest.h>
#include <aws/odb/model/UpdateAutonomousDatabaseRequest.h>
#include <aws/odb/model/UpdateCloudAutonomousVmClusterRequest.h>
#include <aws/odb/model/UpdateCloudExadataInfrastructureRequest.h>
#include <aws/odb/model/UpdateCloudExadataInfrastructureStorageCapacityRequest.h>
#include <aws/odb/model/UpdateCloudVmClusterRequest.h>
#include <aws/odb/model/UpdateExadbVmClusterRequest.h>
#include <aws/odb/model/UpdateExascaleCloudExadataInfrastructureRequest.h>
#include <aws/odb/model/UpdateExascaleDbStorageVaultRequest.h>
#include <aws/odb/model/UpdateOdbNetworkRequest.h>
#include <aws/odb/model/UpdateOdbPeeringConnectionRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::odb;
using namespace Aws::odb::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace odb {
const char SERVICE_NAME[] = "odb";
const char ALLOCATION_TAG[] = "OdbClient";
}  // namespace odb
}  // namespace Aws
const char* OdbClient::GetServiceName() { return SERVICE_NAME; }
const char* OdbClient::GetAllocationTag() { return ALLOCATION_TAG; }

OdbClient::OdbClient(const odb::OdbClientConfiguration& clientConfiguration, std::shared_ptr<OdbEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OdbErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<OdbEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

OdbClient::OdbClient(const AWSCredentials& credentials, std::shared_ptr<OdbEndpointProviderBase> endpointProvider,
                     const odb::OdbClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OdbErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<OdbEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

OdbClient::OdbClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                     std::shared_ptr<OdbEndpointProviderBase> endpointProvider, const odb::OdbClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OdbErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<OdbEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
OdbClient::OdbClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OdbErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<OdbEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

OdbClient::OdbClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OdbErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<OdbEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

OdbClient::OdbClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                     const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<OdbErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<OdbEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
OdbClient::~OdbClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<OdbEndpointProviderBase>& OdbClient::accessEndpointProvider() { return m_endpointProvider; }

void OdbClient::init(const odb::OdbClientConfiguration& config) {
  AWSClient::SetServiceClientName("odb");
  if (!m_clientConfiguration.executor && m_clientConfiguration.configFactories.executorCreateFn) {
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  if (!m_clientConfiguration.executor) {
    AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
    m_isInitialized = false;
    return;
  }
  AWSClient::SetUserAgentExecutor(*m_clientConfiguration.executor);
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "odb");
}

void OdbClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
OdbClient::InvokeOperationOutcome OdbClient::InvokeServiceOperation(const AmazonWebServiceRequest& request,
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

        return InvokeOperationOutcome{MakeRequest(request, endpointResolutionOutcome.GetResult(), httpMethod, Aws::Auth::SIGV4_SIGNER)};
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});
}

AcceptMarketplaceRegistrationOutcome OdbClient::AcceptMarketplaceRegistration(const AcceptMarketplaceRegistrationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AcceptMarketplaceRegistrationOutcome(result.GetResultWithOwnership())
                            : AcceptMarketplaceRegistrationOutcome(std::move(result.GetError()));
}

AssociateIamRoleToResourceOutcome OdbClient::AssociateIamRoleToResource(const AssociateIamRoleToResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateIamRoleToResourceOutcome(result.GetResultWithOwnership())
                            : AssociateIamRoleToResourceOutcome(std::move(result.GetError()));
}

AssociateVirtualMachinesToCloudVmClusterOutcome OdbClient::AssociateVirtualMachinesToCloudVmCluster(
    const AssociateVirtualMachinesToCloudVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateVirtualMachinesToCloudVmClusterOutcome(result.GetResultWithOwnership())
                            : AssociateVirtualMachinesToCloudVmClusterOutcome(std::move(result.GetError()));
}

AssociateVirtualMachinesToExadbVmClusterOutcome OdbClient::AssociateVirtualMachinesToExadbVmCluster(
    const AssociateVirtualMachinesToExadbVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateVirtualMachinesToExadbVmClusterOutcome(result.GetResultWithOwnership())
                            : AssociateVirtualMachinesToExadbVmClusterOutcome(std::move(result.GetError()));
}

CreateAutonomousDatabaseOutcome OdbClient::CreateAutonomousDatabase(const CreateAutonomousDatabaseRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAutonomousDatabaseOutcome(result.GetResultWithOwnership())
                            : CreateAutonomousDatabaseOutcome(std::move(result.GetError()));
}

CreateAutonomousDatabaseBackupOutcome OdbClient::CreateAutonomousDatabaseBackup(
    const CreateAutonomousDatabaseBackupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAutonomousDatabaseBackupOutcome(result.GetResultWithOwnership())
                            : CreateAutonomousDatabaseBackupOutcome(std::move(result.GetError()));
}

CreateAutonomousDatabaseWalletOutcome OdbClient::CreateAutonomousDatabaseWallet(
    const CreateAutonomousDatabaseWalletRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAutonomousDatabaseWalletOutcome(result.GetResultWithOwnership())
                            : CreateAutonomousDatabaseWalletOutcome(std::move(result.GetError()));
}

CreateCloudAutonomousVmClusterOutcome OdbClient::CreateCloudAutonomousVmCluster(
    const CreateCloudAutonomousVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCloudAutonomousVmClusterOutcome(result.GetResultWithOwnership())
                            : CreateCloudAutonomousVmClusterOutcome(std::move(result.GetError()));
}

CreateCloudExadataInfrastructureOutcome OdbClient::CreateCloudExadataInfrastructure(
    const CreateCloudExadataInfrastructureRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCloudExadataInfrastructureOutcome(result.GetResultWithOwnership())
                            : CreateCloudExadataInfrastructureOutcome(std::move(result.GetError()));
}

CreateCloudVmClusterOutcome OdbClient::CreateCloudVmCluster(const CreateCloudVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCloudVmClusterOutcome(result.GetResultWithOwnership())
                            : CreateCloudVmClusterOutcome(std::move(result.GetError()));
}

CreateExadbVmClusterOutcome OdbClient::CreateExadbVmCluster(const CreateExadbVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateExadbVmClusterOutcome(result.GetResultWithOwnership())
                            : CreateExadbVmClusterOutcome(std::move(result.GetError()));
}

CreateExascaleDbStorageVaultOutcome OdbClient::CreateExascaleDbStorageVault(const CreateExascaleDbStorageVaultRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateExascaleDbStorageVaultOutcome(result.GetResultWithOwnership())
                            : CreateExascaleDbStorageVaultOutcome(std::move(result.GetError()));
}

CreateOdbNetworkOutcome OdbClient::CreateOdbNetwork(const CreateOdbNetworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateOdbNetworkOutcome(result.GetResultWithOwnership())
                            : CreateOdbNetworkOutcome(std::move(result.GetError()));
}

CreateOdbPeeringConnectionOutcome OdbClient::CreateOdbPeeringConnection(const CreateOdbPeeringConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateOdbPeeringConnectionOutcome(result.GetResultWithOwnership())
                            : CreateOdbPeeringConnectionOutcome(std::move(result.GetError()));
}

DeleteAutonomousDatabaseOutcome OdbClient::DeleteAutonomousDatabase(const DeleteAutonomousDatabaseRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteAutonomousDatabaseOutcome(result.GetResultWithOwnership())
                            : DeleteAutonomousDatabaseOutcome(std::move(result.GetError()));
}

DeleteAutonomousDatabaseBackupOutcome OdbClient::DeleteAutonomousDatabaseBackup(
    const DeleteAutonomousDatabaseBackupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteAutonomousDatabaseBackupOutcome(result.GetResultWithOwnership())
                            : DeleteAutonomousDatabaseBackupOutcome(std::move(result.GetError()));
}

DeleteCloudAutonomousVmClusterOutcome OdbClient::DeleteCloudAutonomousVmCluster(
    const DeleteCloudAutonomousVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteCloudAutonomousVmClusterOutcome(result.GetResultWithOwnership())
                            : DeleteCloudAutonomousVmClusterOutcome(std::move(result.GetError()));
}

DeleteCloudExadataInfrastructureOutcome OdbClient::DeleteCloudExadataInfrastructure(
    const DeleteCloudExadataInfrastructureRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteCloudExadataInfrastructureOutcome(result.GetResultWithOwnership())
                            : DeleteCloudExadataInfrastructureOutcome(std::move(result.GetError()));
}

DeleteCloudVmClusterOutcome OdbClient::DeleteCloudVmCluster(const DeleteCloudVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteCloudVmClusterOutcome(result.GetResultWithOwnership())
                            : DeleteCloudVmClusterOutcome(std::move(result.GetError()));
}

DeleteExadbVmClusterOutcome OdbClient::DeleteExadbVmCluster(const DeleteExadbVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteExadbVmClusterOutcome(result.GetResultWithOwnership())
                            : DeleteExadbVmClusterOutcome(std::move(result.GetError()));
}

DeleteExascaleDbStorageVaultOutcome OdbClient::DeleteExascaleDbStorageVault(const DeleteExascaleDbStorageVaultRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteExascaleDbStorageVaultOutcome(result.GetResultWithOwnership())
                            : DeleteExascaleDbStorageVaultOutcome(std::move(result.GetError()));
}

DeleteOdbNetworkOutcome OdbClient::DeleteOdbNetwork(const DeleteOdbNetworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteOdbNetworkOutcome(result.GetResultWithOwnership())
                            : DeleteOdbNetworkOutcome(std::move(result.GetError()));
}

DeleteOdbPeeringConnectionOutcome OdbClient::DeleteOdbPeeringConnection(const DeleteOdbPeeringConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteOdbPeeringConnectionOutcome(result.GetResultWithOwnership())
                            : DeleteOdbPeeringConnectionOutcome(std::move(result.GetError()));
}

DisassociateIamRoleFromResourceOutcome OdbClient::DisassociateIamRoleFromResource(
    const DisassociateIamRoleFromResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateIamRoleFromResourceOutcome(result.GetResultWithOwnership())
                            : DisassociateIamRoleFromResourceOutcome(std::move(result.GetError()));
}

DisassociateVirtualMachinesFromCloudVmClusterOutcome OdbClient::DisassociateVirtualMachinesFromCloudVmCluster(
    const DisassociateVirtualMachinesFromCloudVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateVirtualMachinesFromCloudVmClusterOutcome(result.GetResultWithOwnership())
                            : DisassociateVirtualMachinesFromCloudVmClusterOutcome(std::move(result.GetError()));
}

DisassociateVirtualMachinesFromExadbVmClusterOutcome OdbClient::DisassociateVirtualMachinesFromExadbVmCluster(
    const DisassociateVirtualMachinesFromExadbVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateVirtualMachinesFromExadbVmClusterOutcome(result.GetResultWithOwnership())
                            : DisassociateVirtualMachinesFromExadbVmClusterOutcome(std::move(result.GetError()));
}

FailoverAutonomousDatabaseOutcome OdbClient::FailoverAutonomousDatabase(const FailoverAutonomousDatabaseRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? FailoverAutonomousDatabaseOutcome(result.GetResultWithOwnership())
                            : FailoverAutonomousDatabaseOutcome(std::move(result.GetError()));
}

GetAutonomousDatabaseOutcome OdbClient::GetAutonomousDatabase(const GetAutonomousDatabaseRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAutonomousDatabaseOutcome(result.GetResultWithOwnership())
                            : GetAutonomousDatabaseOutcome(std::move(result.GetError()));
}

GetAutonomousDatabaseBackupOutcome OdbClient::GetAutonomousDatabaseBackup(const GetAutonomousDatabaseBackupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAutonomousDatabaseBackupOutcome(result.GetResultWithOwnership())
                            : GetAutonomousDatabaseBackupOutcome(std::move(result.GetError()));
}

GetAutonomousDatabaseWalletDetailsOutcome OdbClient::GetAutonomousDatabaseWalletDetails(
    const GetAutonomousDatabaseWalletDetailsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAutonomousDatabaseWalletDetailsOutcome(result.GetResultWithOwnership())
                            : GetAutonomousDatabaseWalletDetailsOutcome(std::move(result.GetError()));
}

GetCloudAutonomousVmClusterOutcome OdbClient::GetCloudAutonomousVmCluster(const GetCloudAutonomousVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCloudAutonomousVmClusterOutcome(result.GetResultWithOwnership())
                            : GetCloudAutonomousVmClusterOutcome(std::move(result.GetError()));
}

GetCloudExadataInfrastructureOutcome OdbClient::GetCloudExadataInfrastructure(const GetCloudExadataInfrastructureRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCloudExadataInfrastructureOutcome(result.GetResultWithOwnership())
                            : GetCloudExadataInfrastructureOutcome(std::move(result.GetError()));
}

GetCloudExadataInfrastructureUnallocatedResourcesOutcome OdbClient::GetCloudExadataInfrastructureUnallocatedResources(
    const GetCloudExadataInfrastructureUnallocatedResourcesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCloudExadataInfrastructureUnallocatedResourcesOutcome(result.GetResultWithOwnership())
                            : GetCloudExadataInfrastructureUnallocatedResourcesOutcome(std::move(result.GetError()));
}

GetCloudVmClusterOutcome OdbClient::GetCloudVmCluster(const GetCloudVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCloudVmClusterOutcome(result.GetResultWithOwnership())
                            : GetCloudVmClusterOutcome(std::move(result.GetError()));
}

GetDbNodeOutcome OdbClient::GetDbNode(const GetDbNodeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetDbNodeOutcome(result.GetResultWithOwnership()) : GetDbNodeOutcome(std::move(result.GetError()));
}

GetDbServerOutcome OdbClient::GetDbServer(const GetDbServerRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetDbServerOutcome(result.GetResultWithOwnership()) : GetDbServerOutcome(std::move(result.GetError()));
}

GetExadbVmClusterOutcome OdbClient::GetExadbVmCluster(const GetExadbVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetExadbVmClusterOutcome(result.GetResultWithOwnership())
                            : GetExadbVmClusterOutcome(std::move(result.GetError()));
}

GetExascaleDbStorageVaultOutcome OdbClient::GetExascaleDbStorageVault(const GetExascaleDbStorageVaultRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetExascaleDbStorageVaultOutcome(result.GetResultWithOwnership())
                            : GetExascaleDbStorageVaultOutcome(std::move(result.GetError()));
}

GetOciOnboardingStatusOutcome OdbClient::GetOciOnboardingStatus(const GetOciOnboardingStatusRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetOciOnboardingStatusOutcome(result.GetResultWithOwnership())
                            : GetOciOnboardingStatusOutcome(std::move(result.GetError()));
}

GetOdbNetworkOutcome OdbClient::GetOdbNetwork(const GetOdbNetworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetOdbNetworkOutcome(result.GetResultWithOwnership()) : GetOdbNetworkOutcome(std::move(result.GetError()));
}

GetOdbPeeringConnectionOutcome OdbClient::GetOdbPeeringConnection(const GetOdbPeeringConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetOdbPeeringConnectionOutcome(result.GetResultWithOwnership())
                            : GetOdbPeeringConnectionOutcome(std::move(result.GetError()));
}

InitializeServiceOutcome OdbClient::InitializeService(const InitializeServiceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? InitializeServiceOutcome(result.GetResultWithOwnership())
                            : InitializeServiceOutcome(std::move(result.GetError()));
}

ListAutonomousDatabaseBackupsOutcome OdbClient::ListAutonomousDatabaseBackups(const ListAutonomousDatabaseBackupsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAutonomousDatabaseBackupsOutcome(result.GetResultWithOwnership())
                            : ListAutonomousDatabaseBackupsOutcome(std::move(result.GetError()));
}

ListAutonomousDatabaseCharacterSetsOutcome OdbClient::ListAutonomousDatabaseCharacterSets(
    const ListAutonomousDatabaseCharacterSetsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAutonomousDatabaseCharacterSetsOutcome(result.GetResultWithOwnership())
                            : ListAutonomousDatabaseCharacterSetsOutcome(std::move(result.GetError()));
}

ListAutonomousDatabaseClonesOutcome OdbClient::ListAutonomousDatabaseClones(const ListAutonomousDatabaseClonesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAutonomousDatabaseClonesOutcome(result.GetResultWithOwnership())
                            : ListAutonomousDatabaseClonesOutcome(std::move(result.GetError()));
}

ListAutonomousDatabasePeersOutcome OdbClient::ListAutonomousDatabasePeers(const ListAutonomousDatabasePeersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAutonomousDatabasePeersOutcome(result.GetResultWithOwnership())
                            : ListAutonomousDatabasePeersOutcome(std::move(result.GetError()));
}

ListAutonomousDatabaseRefreshableClonesOutcome OdbClient::ListAutonomousDatabaseRefreshableClones(
    const ListAutonomousDatabaseRefreshableClonesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAutonomousDatabaseRefreshableClonesOutcome(result.GetResultWithOwnership())
                            : ListAutonomousDatabaseRefreshableClonesOutcome(std::move(result.GetError()));
}

ListAutonomousDatabaseVersionsOutcome OdbClient::ListAutonomousDatabaseVersions(
    const ListAutonomousDatabaseVersionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAutonomousDatabaseVersionsOutcome(result.GetResultWithOwnership())
                            : ListAutonomousDatabaseVersionsOutcome(std::move(result.GetError()));
}

ListAutonomousDatabasesOutcome OdbClient::ListAutonomousDatabases(const ListAutonomousDatabasesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAutonomousDatabasesOutcome(result.GetResultWithOwnership())
                            : ListAutonomousDatabasesOutcome(std::move(result.GetError()));
}

ListAutonomousVirtualMachinesOutcome OdbClient::ListAutonomousVirtualMachines(const ListAutonomousVirtualMachinesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAutonomousVirtualMachinesOutcome(result.GetResultWithOwnership())
                            : ListAutonomousVirtualMachinesOutcome(std::move(result.GetError()));
}

ListCloudAutonomousVmClustersOutcome OdbClient::ListCloudAutonomousVmClusters(const ListCloudAutonomousVmClustersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCloudAutonomousVmClustersOutcome(result.GetResultWithOwnership())
                            : ListCloudAutonomousVmClustersOutcome(std::move(result.GetError()));
}

ListCloudExadataInfrastructuresOutcome OdbClient::ListCloudExadataInfrastructures(
    const ListCloudExadataInfrastructuresRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCloudExadataInfrastructuresOutcome(result.GetResultWithOwnership())
                            : ListCloudExadataInfrastructuresOutcome(std::move(result.GetError()));
}

ListCloudVmClustersOutcome OdbClient::ListCloudVmClusters(const ListCloudVmClustersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCloudVmClustersOutcome(result.GetResultWithOwnership())
                            : ListCloudVmClustersOutcome(std::move(result.GetError()));
}

ListDbNodesOutcome OdbClient::ListDbNodes(const ListDbNodesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListDbNodesOutcome(result.GetResultWithOwnership()) : ListDbNodesOutcome(std::move(result.GetError()));
}

ListDbServersOutcome OdbClient::ListDbServers(const ListDbServersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListDbServersOutcome(result.GetResultWithOwnership()) : ListDbServersOutcome(std::move(result.GetError()));
}

ListDbSystemShapesOutcome OdbClient::ListDbSystemShapes(const ListDbSystemShapesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListDbSystemShapesOutcome(result.GetResultWithOwnership())
                            : ListDbSystemShapesOutcome(std::move(result.GetError()));
}

ListExadbVmClustersOutcome OdbClient::ListExadbVmClusters(const ListExadbVmClustersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListExadbVmClustersOutcome(result.GetResultWithOwnership())
                            : ListExadbVmClustersOutcome(std::move(result.GetError()));
}

ListExascaleDbStorageVaultsOutcome OdbClient::ListExascaleDbStorageVaults(const ListExascaleDbStorageVaultsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListExascaleDbStorageVaultsOutcome(result.GetResultWithOwnership())
                            : ListExascaleDbStorageVaultsOutcome(std::move(result.GetError()));
}

ListFlexComponentsOutcome OdbClient::ListFlexComponents(const ListFlexComponentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListFlexComponentsOutcome(result.GetResultWithOwnership())
                            : ListFlexComponentsOutcome(std::move(result.GetError()));
}

ListGiMinorVersionsOutcome OdbClient::ListGiMinorVersions(const ListGiMinorVersionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListGiMinorVersionsOutcome(result.GetResultWithOwnership())
                            : ListGiMinorVersionsOutcome(std::move(result.GetError()));
}

ListGiVersionsOutcome OdbClient::ListGiVersions(const ListGiVersionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListGiVersionsOutcome(result.GetResultWithOwnership()) : ListGiVersionsOutcome(std::move(result.GetError()));
}

ListOdbNetworksOutcome OdbClient::ListOdbNetworks(const ListOdbNetworksRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListOdbNetworksOutcome(result.GetResultWithOwnership())
                            : ListOdbNetworksOutcome(std::move(result.GetError()));
}

ListOdbPeeringConnectionsOutcome OdbClient::ListOdbPeeringConnections(const ListOdbPeeringConnectionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListOdbPeeringConnectionsOutcome(result.GetResultWithOwnership())
                            : ListOdbPeeringConnectionsOutcome(std::move(result.GetError()));
}

ListSystemVersionsOutcome OdbClient::ListSystemVersions(const ListSystemVersionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListSystemVersionsOutcome(result.GetResultWithOwnership())
                            : ListSystemVersionsOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome OdbClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

RebootAutonomousDatabaseOutcome OdbClient::RebootAutonomousDatabase(const RebootAutonomousDatabaseRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RebootAutonomousDatabaseOutcome(result.GetResultWithOwnership())
                            : RebootAutonomousDatabaseOutcome(std::move(result.GetError()));
}

RebootDbNodeOutcome OdbClient::RebootDbNode(const RebootDbNodeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RebootDbNodeOutcome(result.GetResultWithOwnership()) : RebootDbNodeOutcome(std::move(result.GetError()));
}

RestoreAutonomousDatabaseOutcome OdbClient::RestoreAutonomousDatabase(const RestoreAutonomousDatabaseRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RestoreAutonomousDatabaseOutcome(result.GetResultWithOwnership())
                            : RestoreAutonomousDatabaseOutcome(std::move(result.GetError()));
}

ShrinkAutonomousDatabaseOutcome OdbClient::ShrinkAutonomousDatabase(const ShrinkAutonomousDatabaseRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ShrinkAutonomousDatabaseOutcome(result.GetResultWithOwnership())
                            : ShrinkAutonomousDatabaseOutcome(std::move(result.GetError()));
}

StartAutonomousDatabaseOutcome OdbClient::StartAutonomousDatabase(const StartAutonomousDatabaseRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartAutonomousDatabaseOutcome(result.GetResultWithOwnership())
                            : StartAutonomousDatabaseOutcome(std::move(result.GetError()));
}

StartAutonomousDatabaseRefreshOutcome OdbClient::StartAutonomousDatabaseRefresh(
    const StartAutonomousDatabaseRefreshRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartAutonomousDatabaseRefreshOutcome(result.GetResultWithOwnership())
                            : StartAutonomousDatabaseRefreshOutcome(std::move(result.GetError()));
}

StartDbNodeOutcome OdbClient::StartDbNode(const StartDbNodeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartDbNodeOutcome(result.GetResultWithOwnership()) : StartDbNodeOutcome(std::move(result.GetError()));
}

StopAutonomousDatabaseOutcome OdbClient::StopAutonomousDatabase(const StopAutonomousDatabaseRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StopAutonomousDatabaseOutcome(result.GetResultWithOwnership())
                            : StopAutonomousDatabaseOutcome(std::move(result.GetError()));
}

StopDbNodeOutcome OdbClient::StopDbNode(const StopDbNodeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StopDbNodeOutcome(result.GetResultWithOwnership()) : StopDbNodeOutcome(std::move(result.GetError()));
}

SwitchoverAutonomousDatabaseOutcome OdbClient::SwitchoverAutonomousDatabase(const SwitchoverAutonomousDatabaseRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SwitchoverAutonomousDatabaseOutcome(result.GetResultWithOwnership())
                            : SwitchoverAutonomousDatabaseOutcome(std::move(result.GetError()));
}

TagResourceOutcome OdbClient::TagResource(const TagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome OdbClient::UntagResource(const UntagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateAutonomousDatabaseOutcome OdbClient::UpdateAutonomousDatabase(const UpdateAutonomousDatabaseRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateAutonomousDatabaseOutcome(result.GetResultWithOwnership())
                            : UpdateAutonomousDatabaseOutcome(std::move(result.GetError()));
}

UpdateAutonomousDatabaseBackupOutcome OdbClient::UpdateAutonomousDatabaseBackup(
    const UpdateAutonomousDatabaseBackupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateAutonomousDatabaseBackupOutcome(result.GetResultWithOwnership())
                            : UpdateAutonomousDatabaseBackupOutcome(std::move(result.GetError()));
}

UpdateCloudAutonomousVmClusterOutcome OdbClient::UpdateCloudAutonomousVmCluster(
    const UpdateCloudAutonomousVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateCloudAutonomousVmClusterOutcome(result.GetResultWithOwnership())
                            : UpdateCloudAutonomousVmClusterOutcome(std::move(result.GetError()));
}

UpdateCloudExadataInfrastructureOutcome OdbClient::UpdateCloudExadataInfrastructure(
    const UpdateCloudExadataInfrastructureRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateCloudExadataInfrastructureOutcome(result.GetResultWithOwnership())
                            : UpdateCloudExadataInfrastructureOutcome(std::move(result.GetError()));
}

UpdateCloudExadataInfrastructureStorageCapacityOutcome OdbClient::UpdateCloudExadataInfrastructureStorageCapacity(
    const UpdateCloudExadataInfrastructureStorageCapacityRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateCloudExadataInfrastructureStorageCapacityOutcome(result.GetResultWithOwnership())
                            : UpdateCloudExadataInfrastructureStorageCapacityOutcome(std::move(result.GetError()));
}

UpdateCloudVmClusterOutcome OdbClient::UpdateCloudVmCluster(const UpdateCloudVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateCloudVmClusterOutcome(result.GetResultWithOwnership())
                            : UpdateCloudVmClusterOutcome(std::move(result.GetError()));
}

UpdateExadbVmClusterOutcome OdbClient::UpdateExadbVmCluster(const UpdateExadbVmClusterRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateExadbVmClusterOutcome(result.GetResultWithOwnership())
                            : UpdateExadbVmClusterOutcome(std::move(result.GetError()));
}

UpdateExascaleCloudExadataInfrastructureOutcome OdbClient::UpdateExascaleCloudExadataInfrastructure(
    const UpdateExascaleCloudExadataInfrastructureRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateExascaleCloudExadataInfrastructureOutcome(result.GetResultWithOwnership())
                            : UpdateExascaleCloudExadataInfrastructureOutcome(std::move(result.GetError()));
}

UpdateExascaleDbStorageVaultOutcome OdbClient::UpdateExascaleDbStorageVault(const UpdateExascaleDbStorageVaultRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateExascaleDbStorageVaultOutcome(result.GetResultWithOwnership())
                            : UpdateExascaleDbStorageVaultOutcome(std::move(result.GetError()));
}

UpdateOdbNetworkOutcome OdbClient::UpdateOdbNetwork(const UpdateOdbNetworkRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateOdbNetworkOutcome(result.GetResultWithOwnership())
                            : UpdateOdbNetworkOutcome(std::move(result.GetError()));
}

UpdateOdbPeeringConnectionOutcome OdbClient::UpdateOdbPeeringConnection(const UpdateOdbPeeringConnectionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateOdbPeeringConnectionOutcome(result.GetResultWithOwnership())
                            : UpdateOdbPeeringConnectionOutcome(std::move(result.GetError()));
}
