/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/billing/BillingClient.h>
#include <aws/billing/BillingEndpointProvider.h>
#include <aws/billing/BillingErrorMarshaller.h>
#include <aws/billing/model/AssociateContractRequest.h>
#include <aws/billing/model/AssociateSourceViewsRequest.h>
#include <aws/billing/model/CancelContractualInvestmentAttestationRequest.h>
#include <aws/billing/model/CreateBillingViewRequest.h>
#include <aws/billing/model/CreateContractualInvestmentAttestationRequest.h>
#include <aws/billing/model/DeleteBillingViewRequest.h>
#include <aws/billing/model/DisassociateContractRequest.h>
#include <aws/billing/model/DisassociateSourceViewsRequest.h>
#include <aws/billing/model/GetBillingPreferencesRequest.h>
#include <aws/billing/model/GetBillingViewRequest.h>
#include <aws/billing/model/GetContractInformationRequest.h>
#include <aws/billing/model/GetCreditAllocationHistoryRequest.h>
#include <aws/billing/model/GetCreditsRequest.h>
#include <aws/billing/model/GetEnterpriseSupportChargeSummaryRequest.h>
#include <aws/billing/model/GetEnterpriseSupportContractDetailsRequest.h>
#include <aws/billing/model/GetResourcePolicyRequest.h>
#include <aws/billing/model/ListBillingViewSegmentsRequest.h>
#include <aws/billing/model/ListBillingViewsRequest.h>
#include <aws/billing/model/ListBusinessSupportAccountChargesRequest.h>
#include <aws/billing/model/ListBusinessSupportSubscriptionHistoryRequest.h>
#include <aws/billing/model/ListContractsRequest.h>
#include <aws/billing/model/ListContractualInvestmentAttestationsRequest.h>
#include <aws/billing/model/ListContractualInvestmentSummariesRequest.h>
#include <aws/billing/model/ListContractualInvestmentsRequest.h>
#include <aws/billing/model/ListEnterpriseSupportLinkedAccountChargesRequest.h>
#include <aws/billing/model/ListSourceViewsForBillingViewRequest.h>
#include <aws/billing/model/ListTagsForResourceRequest.h>
#include <aws/billing/model/RedeemCreditsRequest.h>
#include <aws/billing/model/SplitCreditRequest.h>
#include <aws/billing/model/TagResourceRequest.h>
#include <aws/billing/model/TransferCreditRequest.h>
#include <aws/billing/model/UntagResourceRequest.h>
#include <aws/billing/model/UpdateBillingPreferencesRequest.h>
#include <aws/billing/model/UpdateBillingViewRequest.h>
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
using namespace Aws::Billing;
using namespace Aws::Billing::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace Billing {
const char SERVICE_NAME[] = "billing";
const char ALLOCATION_TAG[] = "BillingClient";
}  // namespace Billing
}  // namespace Aws
const char* BillingClient::GetServiceName() { return SERVICE_NAME; }
const char* BillingClient::GetAllocationTag() { return ALLOCATION_TAG; }

BillingClient::BillingClient(const Billing::BillingClientConfiguration& clientConfiguration,
                             std::shared_ptr<BillingEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BillingErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<BillingEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BillingClient::BillingClient(const AWSCredentials& credentials, std::shared_ptr<BillingEndpointProviderBase> endpointProvider,
                             const Billing::BillingClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BillingErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<BillingEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BillingClient::BillingClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                             std::shared_ptr<BillingEndpointProviderBase> endpointProvider,
                             const Billing::BillingClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BillingErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<BillingEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
BillingClient::BillingClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BillingErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<BillingEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BillingClient::BillingClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BillingErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<BillingEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

BillingClient::BillingClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                             const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<BillingErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<BillingEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
BillingClient::~BillingClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<BillingEndpointProviderBase>& BillingClient::accessEndpointProvider() { return m_endpointProvider; }

void BillingClient::init(const Billing::BillingClientConfiguration& config) {
  AWSClient::SetServiceClientName("Billing");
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
  m_endpointProvider->InitBuiltInParameters(config, "billing");
}

void BillingClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
BillingClient::InvokeOperationOutcome BillingClient::InvokeServiceOperation(const AmazonWebServiceRequest& request,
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

AssociateContractOutcome BillingClient::AssociateContract(const AssociateContractRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateContractOutcome(result.GetResultWithOwnership())
                            : AssociateContractOutcome(std::move(result.GetError()));
}

AssociateSourceViewsOutcome BillingClient::AssociateSourceViews(const AssociateSourceViewsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssociateSourceViewsOutcome(result.GetResultWithOwnership())
                            : AssociateSourceViewsOutcome(std::move(result.GetError()));
}

CancelContractualInvestmentAttestationOutcome BillingClient::CancelContractualInvestmentAttestation(
    const CancelContractualInvestmentAttestationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CancelContractualInvestmentAttestationOutcome(result.GetResultWithOwnership())
                            : CancelContractualInvestmentAttestationOutcome(std::move(result.GetError()));
}

CreateBillingViewOutcome BillingClient::CreateBillingView(const CreateBillingViewRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateBillingViewOutcome(result.GetResultWithOwnership())
                            : CreateBillingViewOutcome(std::move(result.GetError()));
}

CreateContractualInvestmentAttestationOutcome BillingClient::CreateContractualInvestmentAttestation(
    const CreateContractualInvestmentAttestationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateContractualInvestmentAttestationOutcome(result.GetResultWithOwnership())
                            : CreateContractualInvestmentAttestationOutcome(std::move(result.GetError()));
}

DeleteBillingViewOutcome BillingClient::DeleteBillingView(const DeleteBillingViewRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteBillingViewOutcome(result.GetResultWithOwnership())
                            : DeleteBillingViewOutcome(std::move(result.GetError()));
}

DisassociateContractOutcome BillingClient::DisassociateContract(const DisassociateContractRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateContractOutcome(result.GetResultWithOwnership())
                            : DisassociateContractOutcome(std::move(result.GetError()));
}

DisassociateSourceViewsOutcome BillingClient::DisassociateSourceViews(const DisassociateSourceViewsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DisassociateSourceViewsOutcome(result.GetResultWithOwnership())
                            : DisassociateSourceViewsOutcome(std::move(result.GetError()));
}

GetBillingPreferencesOutcome BillingClient::GetBillingPreferences(const GetBillingPreferencesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetBillingPreferencesOutcome(result.GetResultWithOwnership())
                            : GetBillingPreferencesOutcome(std::move(result.GetError()));
}

GetBillingViewOutcome BillingClient::GetBillingView(const GetBillingViewRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetBillingViewOutcome(result.GetResultWithOwnership()) : GetBillingViewOutcome(std::move(result.GetError()));
}

GetContractInformationOutcome BillingClient::GetContractInformation(const GetContractInformationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetContractInformationOutcome(result.GetResultWithOwnership())
                            : GetContractInformationOutcome(std::move(result.GetError()));
}

GetCreditAllocationHistoryOutcome BillingClient::GetCreditAllocationHistory(const GetCreditAllocationHistoryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCreditAllocationHistoryOutcome(result.GetResultWithOwnership())
                            : GetCreditAllocationHistoryOutcome(std::move(result.GetError()));
}

GetCreditsOutcome BillingClient::GetCredits(const GetCreditsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCreditsOutcome(result.GetResultWithOwnership()) : GetCreditsOutcome(std::move(result.GetError()));
}

GetEnterpriseSupportChargeSummaryOutcome BillingClient::GetEnterpriseSupportChargeSummary(
    const GetEnterpriseSupportChargeSummaryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetEnterpriseSupportChargeSummaryOutcome(result.GetResultWithOwnership())
                            : GetEnterpriseSupportChargeSummaryOutcome(std::move(result.GetError()));
}

GetEnterpriseSupportContractDetailsOutcome BillingClient::GetEnterpriseSupportContractDetails(
    const GetEnterpriseSupportContractDetailsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetEnterpriseSupportContractDetailsOutcome(result.GetResultWithOwnership())
                            : GetEnterpriseSupportContractDetailsOutcome(std::move(result.GetError()));
}

GetResourcePolicyOutcome BillingClient::GetResourcePolicy(const GetResourcePolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetResourcePolicyOutcome(result.GetResultWithOwnership())
                            : GetResourcePolicyOutcome(std::move(result.GetError()));
}

ListBillingViewSegmentsOutcome BillingClient::ListBillingViewSegments(const ListBillingViewSegmentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListBillingViewSegmentsOutcome(result.GetResultWithOwnership())
                            : ListBillingViewSegmentsOutcome(std::move(result.GetError()));
}

ListBillingViewsOutcome BillingClient::ListBillingViews(const ListBillingViewsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListBillingViewsOutcome(result.GetResultWithOwnership())
                            : ListBillingViewsOutcome(std::move(result.GetError()));
}

ListBusinessSupportAccountChargesOutcome BillingClient::ListBusinessSupportAccountCharges(
    const ListBusinessSupportAccountChargesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListBusinessSupportAccountChargesOutcome(result.GetResultWithOwnership())
                            : ListBusinessSupportAccountChargesOutcome(std::move(result.GetError()));
}

ListBusinessSupportSubscriptionHistoryOutcome BillingClient::ListBusinessSupportSubscriptionHistory(
    const ListBusinessSupportSubscriptionHistoryRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListBusinessSupportSubscriptionHistoryOutcome(result.GetResultWithOwnership())
                            : ListBusinessSupportSubscriptionHistoryOutcome(std::move(result.GetError()));
}

ListContractsOutcome BillingClient::ListContracts(const ListContractsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListContractsOutcome(result.GetResultWithOwnership()) : ListContractsOutcome(std::move(result.GetError()));
}

ListContractualInvestmentAttestationsOutcome BillingClient::ListContractualInvestmentAttestations(
    const ListContractualInvestmentAttestationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListContractualInvestmentAttestationsOutcome(result.GetResultWithOwnership())
                            : ListContractualInvestmentAttestationsOutcome(std::move(result.GetError()));
}

ListContractualInvestmentSummariesOutcome BillingClient::ListContractualInvestmentSummaries(
    const ListContractualInvestmentSummariesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListContractualInvestmentSummariesOutcome(result.GetResultWithOwnership())
                            : ListContractualInvestmentSummariesOutcome(std::move(result.GetError()));
}

ListContractualInvestmentsOutcome BillingClient::ListContractualInvestments(const ListContractualInvestmentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListContractualInvestmentsOutcome(result.GetResultWithOwnership())
                            : ListContractualInvestmentsOutcome(std::move(result.GetError()));
}

ListEnterpriseSupportLinkedAccountChargesOutcome BillingClient::ListEnterpriseSupportLinkedAccountCharges(
    const ListEnterpriseSupportLinkedAccountChargesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListEnterpriseSupportLinkedAccountChargesOutcome(result.GetResultWithOwnership())
                            : ListEnterpriseSupportLinkedAccountChargesOutcome(std::move(result.GetError()));
}

ListSourceViewsForBillingViewOutcome BillingClient::ListSourceViewsForBillingView(
    const ListSourceViewsForBillingViewRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListSourceViewsForBillingViewOutcome(result.GetResultWithOwnership())
                            : ListSourceViewsForBillingViewOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome BillingClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

RedeemCreditsOutcome BillingClient::RedeemCredits(const RedeemCreditsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RedeemCreditsOutcome(result.GetResultWithOwnership()) : RedeemCreditsOutcome(std::move(result.GetError()));
}

SplitCreditOutcome BillingClient::SplitCredit(const SplitCreditRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SplitCreditOutcome(result.GetResultWithOwnership()) : SplitCreditOutcome(std::move(result.GetError()));
}

TagResourceOutcome BillingClient::TagResource(const TagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

TransferCreditOutcome BillingClient::TransferCredit(const TransferCreditRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TransferCreditOutcome(result.GetResultWithOwnership()) : TransferCreditOutcome(std::move(result.GetError()));
}

UntagResourceOutcome BillingClient::UntagResource(const UntagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

UpdateBillingPreferencesOutcome BillingClient::UpdateBillingPreferences(const UpdateBillingPreferencesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateBillingPreferencesOutcome(result.GetResultWithOwnership())
                            : UpdateBillingPreferencesOutcome(std::move(result.GetError()));
}

UpdateBillingViewOutcome BillingClient::UpdateBillingView(const UpdateBillingViewRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateBillingViewOutcome(result.GetResultWithOwnership())
                            : UpdateBillingViewOutcome(std::move(result.GetError()));
}
