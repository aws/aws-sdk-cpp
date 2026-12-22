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
#include <aws/marketplace-deployment/MarketplaceDeploymentClient.h>
#include <aws/marketplace-deployment/MarketplaceDeploymentEndpointProvider.h>
#include <aws/marketplace-deployment/MarketplaceDeploymentErrorMarshaller.h>
#include <aws/marketplace-deployment/model/GetDeploymentConfigurationJobRequest.h>
#include <aws/marketplace-deployment/model/GetDeploymentConfigurationRequest.h>
#include <aws/marketplace-deployment/model/ListDeploymentConfigurationJobsRequest.h>
#include <aws/marketplace-deployment/model/ListTagsForResourceRequest.h>
#include <aws/marketplace-deployment/model/PutDeploymentParameterRequest.h>
#include <aws/marketplace-deployment/model/StartDeploymentConfigurationJobRequest.h>
#include <aws/marketplace-deployment/model/TagResourceRequest.h>
#include <aws/marketplace-deployment/model/UntagResourceRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::MarketplaceDeployment;
using namespace Aws::MarketplaceDeployment::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace MarketplaceDeployment {
const char SERVICE_NAME[] = "aws-marketplace";
const char ALLOCATION_TAG[] = "MarketplaceDeploymentClient";
}  // namespace MarketplaceDeployment
}  // namespace Aws
const char* MarketplaceDeploymentClient::GetServiceName() { return SERVICE_NAME; }
const char* MarketplaceDeploymentClient::GetAllocationTag() { return ALLOCATION_TAG; }

MarketplaceDeploymentClient::MarketplaceDeploymentClient(
    const MarketplaceDeployment::MarketplaceDeploymentClientConfiguration& clientConfiguration,
    std::shared_ptr<MarketplaceDeploymentEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<MarketplaceDeploymentErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<MarketplaceDeploymentEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

MarketplaceDeploymentClient::MarketplaceDeploymentClient(
    const AWSCredentials& credentials, std::shared_ptr<MarketplaceDeploymentEndpointProviderBase> endpointProvider,
    const MarketplaceDeployment::MarketplaceDeploymentClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<MarketplaceDeploymentErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<MarketplaceDeploymentEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

MarketplaceDeploymentClient::MarketplaceDeploymentClient(
    const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
    std::shared_ptr<MarketplaceDeploymentEndpointProviderBase> endpointProvider,
    const MarketplaceDeployment::MarketplaceDeploymentClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<MarketplaceDeploymentErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<MarketplaceDeploymentEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
MarketplaceDeploymentClient::MarketplaceDeploymentClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<MarketplaceDeploymentErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<MarketplaceDeploymentEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

MarketplaceDeploymentClient::MarketplaceDeploymentClient(const AWSCredentials& credentials,
                                                         const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<MarketplaceDeploymentErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<MarketplaceDeploymentEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

MarketplaceDeploymentClient::MarketplaceDeploymentClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                                         const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<MarketplaceDeploymentErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<MarketplaceDeploymentEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
MarketplaceDeploymentClient::~MarketplaceDeploymentClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<MarketplaceDeploymentEndpointProviderBase>& MarketplaceDeploymentClient::accessEndpointProvider() {
  return m_endpointProvider;
}

void MarketplaceDeploymentClient::init(const MarketplaceDeployment::MarketplaceDeploymentClientConfiguration& config) {
  AWSClient::SetServiceClientName("Marketplace Deployment");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "aws-marketplace");
}

void MarketplaceDeploymentClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
MarketplaceDeploymentClient::InvokeOperationOutcome MarketplaceDeploymentClient::InvokeServiceOperation(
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

GetDeploymentConfigurationOutcome MarketplaceDeploymentClient::GetDeploymentConfiguration(
    const GetDeploymentConfigurationRequest& request) const {
  if (!request.CatalogHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfiguration", "Required field: Catalog, is not set");
    return GetDeploymentConfigurationOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Catalog]", false));
  }
  if (request.GetCatalog().empty()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfiguration", "Required field: Catalog, must not be empty");
    return GetDeploymentConfigurationOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [Catalog] must not be empty", false));
  }
  if (!request.ProductIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfiguration", "Required field: ProductId, is not set");
    return GetDeploymentConfigurationOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProductId]", false));
  }
  if (request.GetProductId().empty()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfiguration", "Required field: ProductId, must not be empty");
    return GetDeploymentConfigurationOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [ProductId] must not be empty", false));
  }
  if (!request.DeliveryOptionTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfiguration", "Required field: DeliveryOptionType, is not set");
    return GetDeploymentConfigurationOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DeliveryOptionType]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCatalog());
    endpointResolutionOutcome.GetResult().AddPathSegments("/products/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProductId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/delivery-options/");
    endpointResolutionOutcome.GetResult().AddPathSegment(
        DeliveryOptionTypeMapper::GetNameForDeliveryOptionType(request.GetDeliveryOptionType()));
    endpointResolutionOutcome.GetResult().AddPathSegments("/deployment-configuration");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDeploymentConfigurationOutcome(result.GetResultWithOwnership())
                            : GetDeploymentConfigurationOutcome(std::move(result.GetError()));
}

GetDeploymentConfigurationJobOutcome MarketplaceDeploymentClient::GetDeploymentConfigurationJob(
    const GetDeploymentConfigurationJobRequest& request) const {
  if (!request.CatalogHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfigurationJob", "Required field: Catalog, is not set");
    return GetDeploymentConfigurationJobOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Catalog]", false));
  }
  if (request.GetCatalog().empty()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfigurationJob", "Required field: Catalog, must not be empty");
    return GetDeploymentConfigurationJobOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [Catalog] must not be empty", false));
  }
  if (!request.ProductIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfigurationJob", "Required field: ProductId, is not set");
    return GetDeploymentConfigurationJobOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProductId]", false));
  }
  if (request.GetProductId().empty()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfigurationJob", "Required field: ProductId, must not be empty");
    return GetDeploymentConfigurationJobOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [ProductId] must not be empty", false));
  }
  if (!request.DeliveryOptionTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfigurationJob", "Required field: DeliveryOptionType, is not set");
    return GetDeploymentConfigurationJobOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DeliveryOptionType]", false));
  }
  if (!request.JobIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfigurationJob", "Required field: JobId, is not set");
    return GetDeploymentConfigurationJobOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [JobId]", false));
  }
  if (request.GetJobId().empty()) {
    AWS_LOGSTREAM_ERROR("GetDeploymentConfigurationJob", "Required field: JobId, must not be empty");
    return GetDeploymentConfigurationJobOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [JobId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCatalog());
    endpointResolutionOutcome.GetResult().AddPathSegments("/products/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProductId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/delivery-options/");
    endpointResolutionOutcome.GetResult().AddPathSegment(
        DeliveryOptionTypeMapper::GetNameForDeliveryOptionType(request.GetDeliveryOptionType()));
    endpointResolutionOutcome.GetResult().AddPathSegments("/deployment-configuration/jobs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetJobId());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetDeploymentConfigurationJobOutcome(result.GetResultWithOwnership())
                            : GetDeploymentConfigurationJobOutcome(std::move(result.GetError()));
}

ListDeploymentConfigurationJobsOutcome MarketplaceDeploymentClient::ListDeploymentConfigurationJobs(
    const ListDeploymentConfigurationJobsRequest& request) const {
  if (!request.CatalogHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDeploymentConfigurationJobs", "Required field: Catalog, is not set");
    return ListDeploymentConfigurationJobsOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Catalog]", false));
  }
  if (request.GetCatalog().empty()) {
    AWS_LOGSTREAM_ERROR("ListDeploymentConfigurationJobs", "Required field: Catalog, must not be empty");
    return ListDeploymentConfigurationJobsOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [Catalog] must not be empty", false));
  }
  if (!request.ProductIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDeploymentConfigurationJobs", "Required field: ProductId, is not set");
    return ListDeploymentConfigurationJobsOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProductId]", false));
  }
  if (request.GetProductId().empty()) {
    AWS_LOGSTREAM_ERROR("ListDeploymentConfigurationJobs", "Required field: ProductId, must not be empty");
    return ListDeploymentConfigurationJobsOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [ProductId] must not be empty", false));
  }
  if (!request.DeliveryOptionTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListDeploymentConfigurationJobs", "Required field: DeliveryOptionType, is not set");
    return ListDeploymentConfigurationJobsOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DeliveryOptionType]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCatalog());
    endpointResolutionOutcome.GetResult().AddPathSegments("/products/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProductId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/delivery-options/");
    endpointResolutionOutcome.GetResult().AddPathSegment(
        DeliveryOptionTypeMapper::GetNameForDeliveryOptionType(request.GetDeliveryOptionType()));
    endpointResolutionOutcome.GetResult().AddPathSegments("/deployment-configuration/jobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListDeploymentConfigurationJobsOutcome(result.GetResultWithOwnership())
                            : ListDeploymentConfigurationJobsOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome MarketplaceDeploymentClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, must not be empty");
    return ListTagsForResourceOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [ResourceArn] must not be empty", false));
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

PutDeploymentParameterOutcome MarketplaceDeploymentClient::PutDeploymentParameter(const PutDeploymentParameterRequest& request) const {
  if (!request.CatalogHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutDeploymentParameter", "Required field: Catalog, is not set");
    return PutDeploymentParameterOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Catalog]", false));
  }
  if (request.GetCatalog().empty()) {
    AWS_LOGSTREAM_ERROR("PutDeploymentParameter", "Required field: Catalog, must not be empty");
    return PutDeploymentParameterOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [Catalog] must not be empty", false));
  }
  if (!request.ProductIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("PutDeploymentParameter", "Required field: ProductId, is not set");
    return PutDeploymentParameterOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProductId]", false));
  }
  if (request.GetProductId().empty()) {
    AWS_LOGSTREAM_ERROR("PutDeploymentParameter", "Required field: ProductId, must not be empty");
    return PutDeploymentParameterOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [ProductId] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCatalog());
    endpointResolutionOutcome.GetResult().AddPathSegments("/products/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProductId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/deployment-parameters");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutDeploymentParameterOutcome(result.GetResultWithOwnership())
                            : PutDeploymentParameterOutcome(std::move(result.GetError()));
}

StartDeploymentConfigurationJobOutcome MarketplaceDeploymentClient::StartDeploymentConfigurationJob(
    const StartDeploymentConfigurationJobRequest& request) const {
  if (!request.CatalogHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartDeploymentConfigurationJob", "Required field: Catalog, is not set");
    return StartDeploymentConfigurationJobOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Catalog]", false));
  }
  if (request.GetCatalog().empty()) {
    AWS_LOGSTREAM_ERROR("StartDeploymentConfigurationJob", "Required field: Catalog, must not be empty");
    return StartDeploymentConfigurationJobOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [Catalog] must not be empty", false));
  }
  if (!request.ProductIdHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartDeploymentConfigurationJob", "Required field: ProductId, is not set");
    return StartDeploymentConfigurationJobOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProductId]", false));
  }
  if (request.GetProductId().empty()) {
    AWS_LOGSTREAM_ERROR("StartDeploymentConfigurationJob", "Required field: ProductId, must not be empty");
    return StartDeploymentConfigurationJobOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [ProductId] must not be empty", false));
  }
  if (!request.DeliveryOptionTypeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("StartDeploymentConfigurationJob", "Required field: DeliveryOptionType, is not set");
    return StartDeploymentConfigurationJobOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [DeliveryOptionType]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/catalogs/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetCatalog());
    endpointResolutionOutcome.GetResult().AddPathSegments("/products/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProductId());
    endpointResolutionOutcome.GetResult().AddPathSegments("/delivery-options/");
    endpointResolutionOutcome.GetResult().AddPathSegment(
        DeliveryOptionTypeMapper::GetNameForDeliveryOptionType(request.GetDeliveryOptionType()));
    endpointResolutionOutcome.GetResult().AddPathSegments("/deployment-configuration/jobs");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? StartDeploymentConfigurationJobOutcome(result.GetResultWithOwnership())
                            : StartDeploymentConfigurationJobOutcome(std::move(result.GetError()));
}

TagResourceOutcome MarketplaceDeploymentClient::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE,
                                                                                 "INVALID_PARAMETER_VALUE",
                                                                                 "Required field [ResourceArn] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UntagResourceOutcome MarketplaceDeploymentClient::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, must not be empty");
    return UntagResourceOutcome(
        Aws::Client::AWSError<MarketplaceDeploymentErrors>(MarketplaceDeploymentErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                           "Required field [ResourceArn] must not be empty", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<MarketplaceDeploymentErrors>(
        MarketplaceDeploymentErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [TagKeys]", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/tags/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetResourceArn());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}
