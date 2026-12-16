/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/CODAClient.h>
#include <aws/coda/CODAEndpointProvider.h>
#include <aws/coda/CODAErrorMarshaller.h>
#include <aws/coda/model/AcceptDelegationRenewalRequest.h>
#include <aws/coda/model/AcceptDelegationRequest.h>
#include <aws/coda/model/AssociateCapabilityGrantRequest.h>
#include <aws/coda/model/CancelDelegationRequest.h>
#include <aws/coda/model/CreateAccessGroupRequest.h>
#include <aws/coda/model/CreateCapabilityRequest.h>
#include <aws/coda/model/CreateDelegationRenewalRequest.h>
#include <aws/coda/model/CreateDelegationRequest.h>
#include <aws/coda/model/CreatePackageRequest.h>
#include <aws/coda/model/DeleteAccessGroupRequest.h>
#include <aws/coda/model/DeleteCapabilityRequest.h>
#include <aws/coda/model/DeletePackageRequest.h>
#include <aws/coda/model/DisassociateCapabilityGrantRequest.h>
#include <aws/coda/model/GetAccessGroupPolicyRequest.h>
#include <aws/coda/model/GetAccessGroupRequest.h>
#include <aws/coda/model/GetCapabilityGrantRequest.h>
#include <aws/coda/model/GetCapabilityRequest.h>
#include <aws/coda/model/GetDelegationRequest.h>
#include <aws/coda/model/GetLinkedAccountRequest.h>
#include <aws/coda/model/GetPackageRequest.h>
#include <aws/coda/model/GetSettingsRequest.h>
#include <aws/coda/model/ListAccessGroupsRequest.h>
#include <aws/coda/model/ListCapabilitiesRequest.h>
#include <aws/coda/model/ListCapabilityGrantsRequest.h>
#include <aws/coda/model/ListDelegationsRequest.h>
#include <aws/coda/model/ListLinkedAccountsRequest.h>
#include <aws/coda/model/ListPackagesRequest.h>
#include <aws/coda/model/ListTagsForResourceRequest.h>
#include <aws/coda/model/PutAccessGroupPolicyRequest.h>
#include <aws/coda/model/RejectDelegationRenewalRequest.h>
#include <aws/coda/model/RejectDelegationRequest.h>
#include <aws/coda/model/RevokeDelegationRequest.h>
#include <aws/coda/model/TagResourceRequest.h>
#include <aws/coda/model/UntagResourceRequest.h>
#include <aws/coda/model/UpdateAccessGroupRequest.h>
#include <aws/coda/model/UpdateLinkedAccountRequest.h>
#include <aws/coda/model/UpdateSettingsRequest.h>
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
using namespace Aws::CODA;
using namespace Aws::CODA::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace CODA {
const char SERVICE_NAME[] = "coda";
const char ALLOCATION_TAG[] = "CODAClient";
}  // namespace CODA
}  // namespace Aws
const char* CODAClient::GetServiceName() { return SERVICE_NAME; }
const char* CODAClient::GetAllocationTag() { return ALLOCATION_TAG; }

CODAClient::CODAClient(const CODA::CODAClientConfiguration& clientConfiguration, std::shared_ptr<CODAEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CODAErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<CODAEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CODAClient::CODAClient(const AWSCredentials& credentials, std::shared_ptr<CODAEndpointProviderBase> endpointProvider,
                       const CODA::CODAClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CODAErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<CODAEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CODAClient::CODAClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                       std::shared_ptr<CODAEndpointProviderBase> endpointProvider, const CODA::CODAClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CODAErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<CODAEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
CODAClient::CODAClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CODAErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<CODAEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CODAClient::CODAClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CODAErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<CODAEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CODAClient::CODAClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                       const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CODAErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<CODAEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
CODAClient::~CODAClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<CODAEndpointProviderBase>& CODAClient::accessEndpointProvider() { return m_endpointProvider; }

void CODAClient::init(const CODA::CODAClientConfiguration& config) {
  AWSClient::SetServiceClientName("CODA");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "coda");
}

void CODAClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
CODAClient::InvokeOperationOutcome CODAClient::InvokeServiceOperation(const AmazonWebServiceRequest& request,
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

AcceptDelegationOutcome CODAClient::AcceptDelegation(const AcceptDelegationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AcceptDelegationOutcome(result.GetResultWithOwnership())
                            : AcceptDelegationOutcome(std::move(result.GetError()));
}

AcceptDelegationRenewalOutcome CODAClient::AcceptDelegationRenewal(const AcceptDelegationRenewalRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AcceptDelegationRenewalOutcome(result.GetResultWithOwnership())
                            : AcceptDelegationRenewalOutcome(std::move(result.GetError()));
}

AssociateCapabilityGrantOutcome CODAClient::AssociateCapabilityGrant(const AssociateCapabilityGrantRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateCapabilityGrantOutcome(result.GetResultWithOwnership())
                            : AssociateCapabilityGrantOutcome(std::move(result.GetError()));
}

CancelDelegationOutcome CODAClient::CancelDelegation(const CancelDelegationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelDelegationOutcome(result.GetResultWithOwnership())
                            : CancelDelegationOutcome(std::move(result.GetError()));
}

CreateAccessGroupOutcome CODAClient::CreateAccessGroup(const CreateAccessGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAccessGroupOutcome(result.GetResultWithOwnership())
                            : CreateAccessGroupOutcome(std::move(result.GetError()));
}

CreateCapabilityOutcome CODAClient::CreateCapability(const CreateCapabilityRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateCapabilityOutcome(result.GetResultWithOwnership())
                            : CreateCapabilityOutcome(std::move(result.GetError()));
}

CreateDelegationOutcome CODAClient::CreateDelegation(const CreateDelegationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateDelegationOutcome(result.GetResultWithOwnership())
                            : CreateDelegationOutcome(std::move(result.GetError()));
}

CreateDelegationRenewalOutcome CODAClient::CreateDelegationRenewal(const CreateDelegationRenewalRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateDelegationRenewalOutcome(result.GetResultWithOwnership())
                            : CreateDelegationRenewalOutcome(std::move(result.GetError()));
}

CreatePackageOutcome CODAClient::CreatePackage(const CreatePackageRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePackageOutcome(result.GetResultWithOwnership()) : CreatePackageOutcome(std::move(result.GetError()));
}

DeleteAccessGroupOutcome CODAClient::DeleteAccessGroup(const DeleteAccessGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteAccessGroupOutcome(result.GetResultWithOwnership())
                            : DeleteAccessGroupOutcome(std::move(result.GetError()));
}

DeleteCapabilityOutcome CODAClient::DeleteCapability(const DeleteCapabilityRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteCapabilityOutcome(result.GetResultWithOwnership())
                            : DeleteCapabilityOutcome(std::move(result.GetError()));
}

DeletePackageOutcome CODAClient::DeletePackage(const DeletePackageRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeletePackageOutcome(result.GetResultWithOwnership()) : DeletePackageOutcome(std::move(result.GetError()));
}

DisassociateCapabilityGrantOutcome CODAClient::DisassociateCapabilityGrant(const DisassociateCapabilityGrantRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateCapabilityGrantOutcome(result.GetResultWithOwnership())
                            : DisassociateCapabilityGrantOutcome(std::move(result.GetError()));
}

GetAccessGroupOutcome CODAClient::GetAccessGroup(const GetAccessGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAccessGroupOutcome(result.GetResultWithOwnership()) : GetAccessGroupOutcome(std::move(result.GetError()));
}

GetAccessGroupPolicyOutcome CODAClient::GetAccessGroupPolicy(const GetAccessGroupPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAccessGroupPolicyOutcome(result.GetResultWithOwnership())
                            : GetAccessGroupPolicyOutcome(std::move(result.GetError()));
}

GetCapabilityOutcome CODAClient::GetCapability(const GetCapabilityRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCapabilityOutcome(result.GetResultWithOwnership()) : GetCapabilityOutcome(std::move(result.GetError()));
}

GetCapabilityGrantOutcome CODAClient::GetCapabilityGrant(const GetCapabilityGrantRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCapabilityGrantOutcome(result.GetResultWithOwnership())
                            : GetCapabilityGrantOutcome(std::move(result.GetError()));
}

GetDelegationOutcome CODAClient::GetDelegation(const GetDelegationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetDelegationOutcome(result.GetResultWithOwnership()) : GetDelegationOutcome(std::move(result.GetError()));
}

GetLinkedAccountOutcome CODAClient::GetLinkedAccount(const GetLinkedAccountRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetLinkedAccountOutcome(result.GetResultWithOwnership())
                            : GetLinkedAccountOutcome(std::move(result.GetError()));
}

GetPackageOutcome CODAClient::GetPackage(const GetPackageRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetPackageOutcome(result.GetResultWithOwnership()) : GetPackageOutcome(std::move(result.GetError()));
}

GetSettingsOutcome CODAClient::GetSettings(const GetSettingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetSettingsOutcome(result.GetResultWithOwnership()) : GetSettingsOutcome(std::move(result.GetError()));
}

ListAccessGroupsOutcome CODAClient::ListAccessGroups(const ListAccessGroupsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAccessGroupsOutcome(result.GetResultWithOwnership())
                            : ListAccessGroupsOutcome(std::move(result.GetError()));
}

ListCapabilitiesOutcome CODAClient::ListCapabilities(const ListCapabilitiesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCapabilitiesOutcome(result.GetResultWithOwnership())
                            : ListCapabilitiesOutcome(std::move(result.GetError()));
}

ListCapabilityGrantsOutcome CODAClient::ListCapabilityGrants(const ListCapabilityGrantsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCapabilityGrantsOutcome(result.GetResultWithOwnership())
                            : ListCapabilityGrantsOutcome(std::move(result.GetError()));
}

ListDelegationsOutcome CODAClient::ListDelegations(const ListDelegationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListDelegationsOutcome(result.GetResultWithOwnership())
                            : ListDelegationsOutcome(std::move(result.GetError()));
}

ListLinkedAccountsOutcome CODAClient::ListLinkedAccounts(const ListLinkedAccountsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListLinkedAccountsOutcome(result.GetResultWithOwnership())
                            : ListLinkedAccountsOutcome(std::move(result.GetError()));
}

ListPackagesOutcome CODAClient::ListPackages(const ListPackagesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListPackagesOutcome(result.GetResultWithOwnership()) : ListPackagesOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome CODAClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

PutAccessGroupPolicyOutcome CODAClient::PutAccessGroupPolicy(const PutAccessGroupPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutAccessGroupPolicyOutcome(result.GetResultWithOwnership())
                            : PutAccessGroupPolicyOutcome(std::move(result.GetError()));
}

RejectDelegationOutcome CODAClient::RejectDelegation(const RejectDelegationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RejectDelegationOutcome(result.GetResultWithOwnership())
                            : RejectDelegationOutcome(std::move(result.GetError()));
}

RejectDelegationRenewalOutcome CODAClient::RejectDelegationRenewal(const RejectDelegationRenewalRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RejectDelegationRenewalOutcome(result.GetResultWithOwnership())
                            : RejectDelegationRenewalOutcome(std::move(result.GetError()));
}

RevokeDelegationOutcome CODAClient::RevokeDelegation(const RevokeDelegationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RevokeDelegationOutcome(result.GetResultWithOwnership())
                            : RevokeDelegationOutcome(std::move(result.GetError()));
}

TagResourceOutcome CODAClient::TagResource(const TagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome CODAClient::UntagResource(const UntagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateAccessGroupOutcome CODAClient::UpdateAccessGroup(const UpdateAccessGroupRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateAccessGroupOutcome(result.GetResultWithOwnership())
                            : UpdateAccessGroupOutcome(std::move(result.GetError()));
}

UpdateLinkedAccountOutcome CODAClient::UpdateLinkedAccount(const UpdateLinkedAccountRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateLinkedAccountOutcome(result.GetResultWithOwnership())
                            : UpdateLinkedAccountOutcome(std::move(result.GetError()));
}

UpdateSettingsOutcome CODAClient::UpdateSettings(const UpdateSettingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateSettingsOutcome(result.GetResultWithOwnership()) : UpdateSettingsOutcome(std::move(result.GetError()));
}
