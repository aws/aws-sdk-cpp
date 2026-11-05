/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/ACMClient.h>
#include <aws/acm/ACMEndpointProvider.h>
#include <aws/acm/ACMErrorMarshaller.h>
#include <aws/acm/model/AddTagsToCertificateRequest.h>
#include <aws/acm/model/CreateAcmeDomainValidationRequest.h>
#include <aws/acm/model/CreateAcmeEndpointRequest.h>
#include <aws/acm/model/CreateAcmeExternalAccountBindingRequest.h>
#include <aws/acm/model/DeleteAcmeDomainValidationRequest.h>
#include <aws/acm/model/DeleteAcmeEndpointRequest.h>
#include <aws/acm/model/DeleteAcmeExternalAccountBindingRequest.h>
#include <aws/acm/model/DeleteCertificateRequest.h>
#include <aws/acm/model/DeleteMemberCertificateAuthorityRequest.h>
#include <aws/acm/model/DeleteMemberCertificateRequest.h>
#include <aws/acm/model/DescribeAcmeAccountRequest.h>
#include <aws/acm/model/DescribeAcmeDomainValidationRequest.h>
#include <aws/acm/model/DescribeAcmeEndpointRequest.h>
#include <aws/acm/model/DescribeAcmeExternalAccountBindingRequest.h>
#include <aws/acm/model/DescribeCertificateRequest.h>
#include <aws/acm/model/ExportCertificateRequest.h>
#include <aws/acm/model/GetAccountConfigurationRequest.h>
#include <aws/acm/model/GetAcmeExternalAccountBindingCredentialsRequest.h>
#include <aws/acm/model/GetCertificateRequest.h>
#include <aws/acm/model/GetInventoryConfigurationRequest.h>
#include <aws/acm/model/GetInventoryInsightsRequest.h>
#include <aws/acm/model/ImportCertificateRequest.h>
#include <aws/acm/model/ListAcmeAccountsRequest.h>
#include <aws/acm/model/ListAcmeDomainValidationsRequest.h>
#include <aws/acm/model/ListAcmeEndpointsRequest.h>
#include <aws/acm/model/ListAcmeExternalAccountBindingsRequest.h>
#include <aws/acm/model/ListCertificateDomainValidationsRequest.h>
#include <aws/acm/model/ListCertificatesRequest.h>
#include <aws/acm/model/ListInventoryFindingsRequest.h>
#include <aws/acm/model/ListInventoryRelatedResourcesRequest.h>
#include <aws/acm/model/ListInventoryUsagesRequest.h>
#include <aws/acm/model/ListTagsForCertificateRequest.h>
#include <aws/acm/model/ListTagsForResourceRequest.h>
#include <aws/acm/model/PutAccountConfigurationRequest.h>
#include <aws/acm/model/PutInventoryConfigurationRequest.h>
#include <aws/acm/model/RemoveTagsFromCertificateRequest.h>
#include <aws/acm/model/RenewCertificateRequest.h>
#include <aws/acm/model/RenewMemberCertificateRequest.h>
#include <aws/acm/model/RequestCertificateRequest.h>
#include <aws/acm/model/ResendValidationEmailRequest.h>
#include <aws/acm/model/RestoreMemberCertificateAuthorityRequest.h>
#include <aws/acm/model/RevokeAcmeAccountRequest.h>
#include <aws/acm/model/RevokeAcmeExternalAccountBindingRequest.h>
#include <aws/acm/model/RevokeCertificateRequest.h>
#include <aws/acm/model/RevokeMemberCertificateRequest.h>
#include <aws/acm/model/RevokeMemberIssuedCertificateRequest.h>
#include <aws/acm/model/SearchCertificatesRequest.h>
#include <aws/acm/model/SearchInventoryRequest.h>
#include <aws/acm/model/TagResourceRequest.h>
#include <aws/acm/model/UntagResourceRequest.h>
#include <aws/acm/model/UpdateAcmeDomainValidationRequest.h>
#include <aws/acm/model/UpdateAcmeEndpointRequest.h>
#include <aws/acm/model/UpdateCertificateOptionsRequest.h>
#include <aws/acm/model/UpdateMemberCertificateAuthorityRequest.h>
#include <aws/acm/model/UpdateMemberCertificateOptionsRequest.h>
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
using namespace Aws::ACM;
using namespace Aws::ACM::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace ACM {
const char SERVICE_NAME[] = "acm";
const char ALLOCATION_TAG[] = "ACMClient";
}  // namespace ACM
}  // namespace Aws
const char* ACMClient::GetServiceName() { return SERVICE_NAME; }
const char* ACMClient::GetAllocationTag() { return ALLOCATION_TAG; }

ACMClient::ACMClient(const ACM::ACMClientConfiguration& clientConfiguration, std::shared_ptr<ACMEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ACMErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<ACMEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ACMClient::ACMClient(const AWSCredentials& credentials, std::shared_ptr<ACMEndpointProviderBase> endpointProvider,
                     const ACM::ACMClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ACMErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<ACMEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ACMClient::ACMClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                     std::shared_ptr<ACMEndpointProviderBase> endpointProvider, const ACM::ACMClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ACMErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<ACMEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
ACMClient::ACMClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ACMErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<ACMEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ACMClient::ACMClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ACMErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<ACMEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

ACMClient::ACMClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                     const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<ACMErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<ACMEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
ACMClient::~ACMClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<ACMEndpointProviderBase>& ACMClient::accessEndpointProvider() { return m_endpointProvider; }

void ACMClient::init(const ACM::ACMClientConfiguration& config) {
  AWSClient::SetServiceClientName("ACM");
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
  m_endpointProvider->InitBuiltInParameters(config, "acm");
}

void ACMClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
ACMClient::InvokeOperationOutcome ACMClient::InvokeServiceOperation(const AmazonWebServiceRequest& request,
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

AddTagsToCertificateOutcome ACMClient::AddTagsToCertificate(const AddTagsToCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AddTagsToCertificateOutcome(result.GetResultWithOwnership())
                            : AddTagsToCertificateOutcome(std::move(result.GetError()));
}

CreateAcmeDomainValidationOutcome ACMClient::CreateAcmeDomainValidation(const CreateAcmeDomainValidationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAcmeDomainValidationOutcome(result.GetResultWithOwnership())
                            : CreateAcmeDomainValidationOutcome(std::move(result.GetError()));
}

CreateAcmeEndpointOutcome ACMClient::CreateAcmeEndpoint(const CreateAcmeEndpointRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAcmeEndpointOutcome(result.GetResultWithOwnership())
                            : CreateAcmeEndpointOutcome(std::move(result.GetError()));
}

CreateAcmeExternalAccountBindingOutcome ACMClient::CreateAcmeExternalAccountBinding(
    const CreateAcmeExternalAccountBindingRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAcmeExternalAccountBindingOutcome(result.GetResultWithOwnership())
                            : CreateAcmeExternalAccountBindingOutcome(std::move(result.GetError()));
}

DeleteAcmeDomainValidationOutcome ACMClient::DeleteAcmeDomainValidation(const DeleteAcmeDomainValidationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteAcmeDomainValidationOutcome(result.GetResultWithOwnership())
                            : DeleteAcmeDomainValidationOutcome(std::move(result.GetError()));
}

DeleteAcmeEndpointOutcome ACMClient::DeleteAcmeEndpoint(const DeleteAcmeEndpointRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteAcmeEndpointOutcome(result.GetResultWithOwnership())
                            : DeleteAcmeEndpointOutcome(std::move(result.GetError()));
}

DeleteAcmeExternalAccountBindingOutcome ACMClient::DeleteAcmeExternalAccountBinding(
    const DeleteAcmeExternalAccountBindingRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteAcmeExternalAccountBindingOutcome(result.GetResultWithOwnership())
                            : DeleteAcmeExternalAccountBindingOutcome(std::move(result.GetError()));
}

DeleteCertificateOutcome ACMClient::DeleteCertificate(const DeleteCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteCertificateOutcome(result.GetResultWithOwnership())
                            : DeleteCertificateOutcome(std::move(result.GetError()));
}

DeleteMemberCertificateOutcome ACMClient::DeleteMemberCertificate(const DeleteMemberCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteMemberCertificateOutcome(result.GetResultWithOwnership())
                            : DeleteMemberCertificateOutcome(std::move(result.GetError()));
}

DeleteMemberCertificateAuthorityOutcome ACMClient::DeleteMemberCertificateAuthority(
    const DeleteMemberCertificateAuthorityRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteMemberCertificateAuthorityOutcome(result.GetResultWithOwnership())
                            : DeleteMemberCertificateAuthorityOutcome(std::move(result.GetError()));
}

DescribeAcmeAccountOutcome ACMClient::DescribeAcmeAccount(const DescribeAcmeAccountRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAcmeAccountOutcome(result.GetResultWithOwnership())
                            : DescribeAcmeAccountOutcome(std::move(result.GetError()));
}

DescribeAcmeDomainValidationOutcome ACMClient::DescribeAcmeDomainValidation(const DescribeAcmeDomainValidationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAcmeDomainValidationOutcome(result.GetResultWithOwnership())
                            : DescribeAcmeDomainValidationOutcome(std::move(result.GetError()));
}

DescribeAcmeEndpointOutcome ACMClient::DescribeAcmeEndpoint(const DescribeAcmeEndpointRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAcmeEndpointOutcome(result.GetResultWithOwnership())
                            : DescribeAcmeEndpointOutcome(std::move(result.GetError()));
}

DescribeAcmeExternalAccountBindingOutcome ACMClient::DescribeAcmeExternalAccountBinding(
    const DescribeAcmeExternalAccountBindingRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeAcmeExternalAccountBindingOutcome(result.GetResultWithOwnership())
                            : DescribeAcmeExternalAccountBindingOutcome(std::move(result.GetError()));
}

DescribeCertificateOutcome ACMClient::DescribeCertificate(const DescribeCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DescribeCertificateOutcome(result.GetResultWithOwnership())
                            : DescribeCertificateOutcome(std::move(result.GetError()));
}

ExportCertificateOutcome ACMClient::ExportCertificate(const ExportCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ExportCertificateOutcome(result.GetResultWithOwnership())
                            : ExportCertificateOutcome(std::move(result.GetError()));
}

GetAccountConfigurationOutcome ACMClient::GetAccountConfiguration(const GetAccountConfigurationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAccountConfigurationOutcome(result.GetResultWithOwnership())
                            : GetAccountConfigurationOutcome(std::move(result.GetError()));
}

GetAcmeExternalAccountBindingCredentialsOutcome ACMClient::GetAcmeExternalAccountBindingCredentials(
    const GetAcmeExternalAccountBindingCredentialsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAcmeExternalAccountBindingCredentialsOutcome(result.GetResultWithOwnership())
                            : GetAcmeExternalAccountBindingCredentialsOutcome(std::move(result.GetError()));
}

GetCertificateOutcome ACMClient::GetCertificate(const GetCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCertificateOutcome(result.GetResultWithOwnership()) : GetCertificateOutcome(std::move(result.GetError()));
}

GetInventoryConfigurationOutcome ACMClient::GetInventoryConfiguration(const GetInventoryConfigurationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetInventoryConfigurationOutcome(result.GetResultWithOwnership())
                            : GetInventoryConfigurationOutcome(std::move(result.GetError()));
}

GetInventoryInsightsOutcome ACMClient::GetInventoryInsights(const GetInventoryInsightsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetInventoryInsightsOutcome(result.GetResultWithOwnership())
                            : GetInventoryInsightsOutcome(std::move(result.GetError()));
}

ImportCertificateOutcome ACMClient::ImportCertificate(const ImportCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ImportCertificateOutcome(result.GetResultWithOwnership())
                            : ImportCertificateOutcome(std::move(result.GetError()));
}

ListAcmeAccountsOutcome ACMClient::ListAcmeAccounts(const ListAcmeAccountsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAcmeAccountsOutcome(result.GetResultWithOwnership())
                            : ListAcmeAccountsOutcome(std::move(result.GetError()));
}

ListAcmeDomainValidationsOutcome ACMClient::ListAcmeDomainValidations(const ListAcmeDomainValidationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAcmeDomainValidationsOutcome(result.GetResultWithOwnership())
                            : ListAcmeDomainValidationsOutcome(std::move(result.GetError()));
}

ListAcmeEndpointsOutcome ACMClient::ListAcmeEndpoints(const ListAcmeEndpointsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAcmeEndpointsOutcome(result.GetResultWithOwnership())
                            : ListAcmeEndpointsOutcome(std::move(result.GetError()));
}

ListAcmeExternalAccountBindingsOutcome ACMClient::ListAcmeExternalAccountBindings(
    const ListAcmeExternalAccountBindingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAcmeExternalAccountBindingsOutcome(result.GetResultWithOwnership())
                            : ListAcmeExternalAccountBindingsOutcome(std::move(result.GetError()));
}

ListCertificateDomainValidationsOutcome ACMClient::ListCertificateDomainValidations(
    const ListCertificateDomainValidationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCertificateDomainValidationsOutcome(result.GetResultWithOwnership())
                            : ListCertificateDomainValidationsOutcome(std::move(result.GetError()));
}

ListCertificatesOutcome ACMClient::ListCertificates(const ListCertificatesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCertificatesOutcome(result.GetResultWithOwnership())
                            : ListCertificatesOutcome(std::move(result.GetError()));
}

ListInventoryFindingsOutcome ACMClient::ListInventoryFindings(const ListInventoryFindingsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListInventoryFindingsOutcome(result.GetResultWithOwnership())
                            : ListInventoryFindingsOutcome(std::move(result.GetError()));
}

ListInventoryRelatedResourcesOutcome ACMClient::ListInventoryRelatedResources(const ListInventoryRelatedResourcesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListInventoryRelatedResourcesOutcome(result.GetResultWithOwnership())
                            : ListInventoryRelatedResourcesOutcome(std::move(result.GetError()));
}

ListInventoryUsagesOutcome ACMClient::ListInventoryUsages(const ListInventoryUsagesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListInventoryUsagesOutcome(result.GetResultWithOwnership())
                            : ListInventoryUsagesOutcome(std::move(result.GetError()));
}

ListTagsForCertificateOutcome ACMClient::ListTagsForCertificate(const ListTagsForCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTagsForCertificateOutcome(result.GetResultWithOwnership())
                            : ListTagsForCertificateOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome ACMClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

PutAccountConfigurationOutcome ACMClient::PutAccountConfiguration(const PutAccountConfigurationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutAccountConfigurationOutcome(result.GetResultWithOwnership())
                            : PutAccountConfigurationOutcome(std::move(result.GetError()));
}

PutInventoryConfigurationOutcome ACMClient::PutInventoryConfiguration(const PutInventoryConfigurationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutInventoryConfigurationOutcome(result.GetResultWithOwnership())
                            : PutInventoryConfigurationOutcome(std::move(result.GetError()));
}

RemoveTagsFromCertificateOutcome ACMClient::RemoveTagsFromCertificate(const RemoveTagsFromCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RemoveTagsFromCertificateOutcome(result.GetResultWithOwnership())
                            : RemoveTagsFromCertificateOutcome(std::move(result.GetError()));
}

RenewCertificateOutcome ACMClient::RenewCertificate(const RenewCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RenewCertificateOutcome(result.GetResultWithOwnership())
                            : RenewCertificateOutcome(std::move(result.GetError()));
}

RenewMemberCertificateOutcome ACMClient::RenewMemberCertificate(const RenewMemberCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RenewMemberCertificateOutcome(result.GetResultWithOwnership())
                            : RenewMemberCertificateOutcome(std::move(result.GetError()));
}

RequestCertificateOutcome ACMClient::RequestCertificate(const RequestCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RequestCertificateOutcome(result.GetResultWithOwnership())
                            : RequestCertificateOutcome(std::move(result.GetError()));
}

ResendValidationEmailOutcome ACMClient::ResendValidationEmail(const ResendValidationEmailRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ResendValidationEmailOutcome(result.GetResultWithOwnership())
                            : ResendValidationEmailOutcome(std::move(result.GetError()));
}

RestoreMemberCertificateAuthorityOutcome ACMClient::RestoreMemberCertificateAuthority(
    const RestoreMemberCertificateAuthorityRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RestoreMemberCertificateAuthorityOutcome(result.GetResultWithOwnership())
                            : RestoreMemberCertificateAuthorityOutcome(std::move(result.GetError()));
}

RevokeAcmeAccountOutcome ACMClient::RevokeAcmeAccount(const RevokeAcmeAccountRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RevokeAcmeAccountOutcome(result.GetResultWithOwnership())
                            : RevokeAcmeAccountOutcome(std::move(result.GetError()));
}

RevokeAcmeExternalAccountBindingOutcome ACMClient::RevokeAcmeExternalAccountBinding(
    const RevokeAcmeExternalAccountBindingRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RevokeAcmeExternalAccountBindingOutcome(result.GetResultWithOwnership())
                            : RevokeAcmeExternalAccountBindingOutcome(std::move(result.GetError()));
}

RevokeCertificateOutcome ACMClient::RevokeCertificate(const RevokeCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RevokeCertificateOutcome(result.GetResultWithOwnership())
                            : RevokeCertificateOutcome(std::move(result.GetError()));
}

RevokeMemberCertificateOutcome ACMClient::RevokeMemberCertificate(const RevokeMemberCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RevokeMemberCertificateOutcome(result.GetResultWithOwnership())
                            : RevokeMemberCertificateOutcome(std::move(result.GetError()));
}

RevokeMemberIssuedCertificateOutcome ACMClient::RevokeMemberIssuedCertificate(const RevokeMemberIssuedCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RevokeMemberIssuedCertificateOutcome(result.GetResultWithOwnership())
                            : RevokeMemberIssuedCertificateOutcome(std::move(result.GetError()));
}

SearchCertificatesOutcome ACMClient::SearchCertificates(const SearchCertificatesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SearchCertificatesOutcome(result.GetResultWithOwnership())
                            : SearchCertificatesOutcome(std::move(result.GetError()));
}

SearchInventoryOutcome ACMClient::SearchInventory(const SearchInventoryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SearchInventoryOutcome(result.GetResultWithOwnership())
                            : SearchInventoryOutcome(std::move(result.GetError()));
}

TagResourceOutcome ACMClient::TagResource(const TagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome ACMClient::UntagResource(const UntagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateAcmeDomainValidationOutcome ACMClient::UpdateAcmeDomainValidation(const UpdateAcmeDomainValidationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateAcmeDomainValidationOutcome(result.GetResultWithOwnership())
                            : UpdateAcmeDomainValidationOutcome(std::move(result.GetError()));
}

UpdateAcmeEndpointOutcome ACMClient::UpdateAcmeEndpoint(const UpdateAcmeEndpointRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateAcmeEndpointOutcome(result.GetResultWithOwnership())
                            : UpdateAcmeEndpointOutcome(std::move(result.GetError()));
}

UpdateCertificateOptionsOutcome ACMClient::UpdateCertificateOptions(const UpdateCertificateOptionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateCertificateOptionsOutcome(result.GetResultWithOwnership())
                            : UpdateCertificateOptionsOutcome(std::move(result.GetError()));
}

UpdateMemberCertificateAuthorityOutcome ACMClient::UpdateMemberCertificateAuthority(
    const UpdateMemberCertificateAuthorityRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateMemberCertificateAuthorityOutcome(result.GetResultWithOwnership())
                            : UpdateMemberCertificateAuthorityOutcome(std::move(result.GetError()));
}

UpdateMemberCertificateOptionsOutcome ACMClient::UpdateMemberCertificateOptions(
    const UpdateMemberCertificateOptionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateMemberCertificateOptionsOutcome(result.GetResultWithOwnership())
                            : UpdateMemberCertificateOptionsOutcome(std::move(result.GetError()));
}
