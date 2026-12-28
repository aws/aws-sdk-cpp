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
#include <aws/kiro-admin/KiroAdminClient.h>
#include <aws/kiro-admin/KiroAdminEndpointProvider.h>
#include <aws/kiro-admin/KiroAdminErrorMarshaller.h>
#include <aws/kiro-admin/model/BatchDescribeGroupsRequest.h>
#include <aws/kiro-admin/model/BatchDescribeUsersRequest.h>
#include <aws/kiro-admin/model/CreateAssignmentRequest.h>
#include <aws/kiro-admin/model/CreateProfileRequest.h>
#include <aws/kiro-admin/model/DeleteAssignmentRequest.h>
#include <aws/kiro-admin/model/DeleteProfileRequest.h>
#include <aws/kiro-admin/model/GetPaymentModelEligibilityRequest.h>
#include <aws/kiro-admin/model/ListAssignmentsRequest.h>
#include <aws/kiro-admin/model/ListCreditPurchasesRequest.h>
#include <aws/kiro-admin/model/ListGroupsRequest.h>
#include <aws/kiro-admin/model/ListProfilesRequest.h>
#include <aws/kiro-admin/model/ListUsageLimitsRequest.h>
#include <aws/kiro-admin/model/ListUsersRequest.h>
#include <aws/kiro-admin/model/SetUsageLimitRequest.h>
#include <aws/kiro-admin/model/UpdateAssignmentRequest.h>
#include <aws/kiro-admin/model/UpdateProfileRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::KiroAdmin;
using namespace Aws::KiroAdmin::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace KiroAdmin {
const char SERVICE_NAME[] = "q";
const char ALLOCATION_TAG[] = "KiroAdminClient";
}  // namespace KiroAdmin
}  // namespace Aws
const char* KiroAdminClient::GetServiceName() { return SERVICE_NAME; }
const char* KiroAdminClient::GetAllocationTag() { return ALLOCATION_TAG; }

KiroAdminClient::KiroAdminClient(const KiroAdmin::KiroAdminClientConfiguration& clientConfiguration,
                                 std::shared_ptr<KiroAdminEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<KiroAdminErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<KiroAdminEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

KiroAdminClient::KiroAdminClient(const AWSCredentials& credentials, std::shared_ptr<KiroAdminEndpointProviderBase> endpointProvider,
                                 const KiroAdmin::KiroAdminClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<KiroAdminErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<KiroAdminEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

KiroAdminClient::KiroAdminClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                 std::shared_ptr<KiroAdminEndpointProviderBase> endpointProvider,
                                 const KiroAdmin::KiroAdminClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<KiroAdminErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<KiroAdminEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
KiroAdminClient::KiroAdminClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<KiroAdminErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<KiroAdminEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

KiroAdminClient::KiroAdminClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<KiroAdminErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<KiroAdminEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

KiroAdminClient::KiroAdminClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                 const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<KiroAdminErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<KiroAdminEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
KiroAdminClient::~KiroAdminClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<KiroAdminEndpointProviderBase>& KiroAdminClient::accessEndpointProvider() { return m_endpointProvider; }

void KiroAdminClient::init(const KiroAdmin::KiroAdminClientConfiguration& config) {
  AWSClient::SetServiceClientName("Kiro Admin");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "q");
}

void KiroAdminClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
KiroAdminClient::InvokeOperationOutcome KiroAdminClient::InvokeServiceOperation(const AmazonWebServiceRequest& request,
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

        endpointResolutionOutcome.GetResult().AddPathSegments("/service/KiroControlPlaneQDeveloperService/operation/");
        endpointResolutionOutcome.GetResult().AddPathSegment(operationName);

        return InvokeOperationOutcome{MakeRequest(request, endpointResolutionOutcome.GetResult(), httpMethod, Aws::Auth::SIGV4_SIGNER)};
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});
}

BatchDescribeGroupsOutcome KiroAdminClient::BatchDescribeGroups(const BatchDescribeGroupsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchDescribeGroupsOutcome(result.GetResultWithOwnership())
                            : BatchDescribeGroupsOutcome(std::move(result.GetError()));
}

BatchDescribeUsersOutcome KiroAdminClient::BatchDescribeUsers(const BatchDescribeUsersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? BatchDescribeUsersOutcome(result.GetResultWithOwnership())
                            : BatchDescribeUsersOutcome(std::move(result.GetError()));
}

CreateAssignmentOutcome KiroAdminClient::CreateAssignment(const CreateAssignmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateAssignmentOutcome(result.GetResultWithOwnership())
                            : CreateAssignmentOutcome(std::move(result.GetError()));
}

CreateProfileOutcome KiroAdminClient::CreateProfile(const CreateProfileRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateProfileOutcome(result.GetResultWithOwnership()) : CreateProfileOutcome(std::move(result.GetError()));
}

DeleteAssignmentOutcome KiroAdminClient::DeleteAssignment(const DeleteAssignmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteAssignmentOutcome(result.GetResultWithOwnership())
                            : DeleteAssignmentOutcome(std::move(result.GetError()));
}

DeleteProfileOutcome KiroAdminClient::DeleteProfile(const DeleteProfileRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteProfileOutcome(result.GetResultWithOwnership()) : DeleteProfileOutcome(std::move(result.GetError()));
}

GetPaymentModelEligibilityOutcome KiroAdminClient::GetPaymentModelEligibility(const GetPaymentModelEligibilityRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetPaymentModelEligibilityOutcome(result.GetResultWithOwnership())
                            : GetPaymentModelEligibilityOutcome(std::move(result.GetError()));
}

ListAssignmentsOutcome KiroAdminClient::ListAssignments(const ListAssignmentsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListAssignmentsOutcome(result.GetResultWithOwnership())
                            : ListAssignmentsOutcome(std::move(result.GetError()));
}

ListCreditPurchasesOutcome KiroAdminClient::ListCreditPurchases(const ListCreditPurchasesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListCreditPurchasesOutcome(result.GetResultWithOwnership())
                            : ListCreditPurchasesOutcome(std::move(result.GetError()));
}

ListGroupsOutcome KiroAdminClient::ListGroups(const ListGroupsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListGroupsOutcome(result.GetResultWithOwnership()) : ListGroupsOutcome(std::move(result.GetError()));
}

ListProfilesOutcome KiroAdminClient::ListProfiles(const ListProfilesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListProfilesOutcome(result.GetResultWithOwnership()) : ListProfilesOutcome(std::move(result.GetError()));
}

ListUsageLimitsOutcome KiroAdminClient::ListUsageLimits(const ListUsageLimitsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListUsageLimitsOutcome(result.GetResultWithOwnership())
                            : ListUsageLimitsOutcome(std::move(result.GetError()));
}

ListUsersOutcome KiroAdminClient::ListUsers(const ListUsersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListUsersOutcome(result.GetResultWithOwnership()) : ListUsersOutcome(std::move(result.GetError()));
}

SetUsageLimitOutcome KiroAdminClient::SetUsageLimit(const SetUsageLimitRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SetUsageLimitOutcome(result.GetResultWithOwnership()) : SetUsageLimitOutcome(std::move(result.GetError()));
}

UpdateAssignmentOutcome KiroAdminClient::UpdateAssignment(const UpdateAssignmentRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateAssignmentOutcome(result.GetResultWithOwnership())
                            : UpdateAssignmentOutcome(std::move(result.GetError()));
}

UpdateProfileOutcome KiroAdminClient::UpdateProfile(const UpdateProfileRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UpdateProfileOutcome(result.GetResultWithOwnership()) : UpdateProfileOutcome(std::move(result.GetError()));
}
