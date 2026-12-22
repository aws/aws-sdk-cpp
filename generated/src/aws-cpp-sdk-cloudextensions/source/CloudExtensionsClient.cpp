/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/CloudExtensionsClient.h>
#include <aws/cloudextensions/CloudExtensionsEndpointProvider.h>
#include <aws/cloudextensions/CloudExtensionsErrorMarshaller.h>
#include <aws/cloudextensions/model/CreateProfileEntryRequest.h>
#include <aws/cloudextensions/model/CreateProfileRequest.h>
#include <aws/cloudextensions/model/DeleteProfileEntryRequest.h>
#include <aws/cloudextensions/model/DeleteProfileRequest.h>
#include <aws/cloudextensions/model/GetExtensionRequest.h>
#include <aws/cloudextensions/model/GetProfileEntryRequest.h>
#include <aws/cloudextensions/model/GetProfileRequest.h>
#include <aws/cloudextensions/model/ListExtensionVersionsRequest.h>
#include <aws/cloudextensions/model/ListExtensionsRequest.h>
#include <aws/cloudextensions/model/ListProfileEntriesRequest.h>
#include <aws/cloudextensions/model/ListProfilesRequest.h>
#include <aws/cloudextensions/model/ListTagsForResourceRequest.h>
#include <aws/cloudextensions/model/TagResourceRequest.h>
#include <aws/cloudextensions/model/UntagResourceRequest.h>
#include <aws/cloudextensions/model/UpdateProfileEntryRequest.h>
#include <aws/cloudextensions/model/UpdateProfileRequest.h>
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
using namespace Aws::CloudExtensions;
using namespace Aws::CloudExtensions::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace CloudExtensions {
const char SERVICE_NAME[] = "cloudextensions";
const char ALLOCATION_TAG[] = "CloudExtensionsClient";
}  // namespace CloudExtensions
}  // namespace Aws
const char* CloudExtensionsClient::GetServiceName() { return SERVICE_NAME; }
const char* CloudExtensionsClient::GetAllocationTag() { return ALLOCATION_TAG; }

CloudExtensionsClient::CloudExtensionsClient(const CloudExtensions::CloudExtensionsClientConfiguration& clientConfiguration,
                                             std::shared_ptr<CloudExtensionsEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CloudExtensionsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<CloudExtensionsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CloudExtensionsClient::CloudExtensionsClient(const AWSCredentials& credentials,
                                             std::shared_ptr<CloudExtensionsEndpointProviderBase> endpointProvider,
                                             const CloudExtensions::CloudExtensionsClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CloudExtensionsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<CloudExtensionsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CloudExtensionsClient::CloudExtensionsClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                             std::shared_ptr<CloudExtensionsEndpointProviderBase> endpointProvider,
                                             const CloudExtensions::CloudExtensionsClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CloudExtensionsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider)
                                          : Aws::MakeShared<CloudExtensionsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
CloudExtensionsClient::CloudExtensionsClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CloudExtensionsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<CloudExtensionsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CloudExtensionsClient::CloudExtensionsClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CloudExtensionsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<CloudExtensionsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

CloudExtensionsClient::CloudExtensionsClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                             const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<CloudExtensionsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<CloudExtensionsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
CloudExtensionsClient::~CloudExtensionsClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<CloudExtensionsEndpointProviderBase>& CloudExtensionsClient::accessEndpointProvider() { return m_endpointProvider; }

void CloudExtensionsClient::init(const CloudExtensions::CloudExtensionsClientConfiguration& config) {
  AWSClient::SetServiceClientName("CloudExtensions");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "cloudextensions");
}

void CloudExtensionsClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
CloudExtensionsClient::InvokeOperationOutcome CloudExtensionsClient::InvokeServiceOperation(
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

CreateProfileOutcome CloudExtensionsClient::CreateProfile(const CreateProfileRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateProfileOutcome(result.GetResultWithOwnership()) : CreateProfileOutcome(std::move(result.GetError()));
}

CreateProfileEntryOutcome CloudExtensionsClient::CreateProfileEntry(const CreateProfileEntryRequest& request) const {
  if (!request.ProfileIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("CreateProfileEntry", "Required field: ProfileIdentifier, is not set");
    return CreateProfileEntryOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileIdentifier]", false));
  }
  if (request.GetProfileIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("CreateProfileEntry", "Required field: ProfileIdentifier, must not be empty");
    return CreateProfileEntryOutcome(
        Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [ProfileIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/entries");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateProfileEntryOutcome(result.GetResultWithOwnership())
                            : CreateProfileEntryOutcome(std::move(result.GetError()));
}

DeleteProfileOutcome CloudExtensionsClient::DeleteProfile(const DeleteProfileRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteProfile", "Required field: Identifier, is not set");
    return DeleteProfileOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteProfile", "Required field: Identifier, must not be empty");
    return DeleteProfileOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteProfileOutcome(result.GetResultWithOwnership()) : DeleteProfileOutcome(std::move(result.GetError()));
}

DeleteProfileEntryOutcome CloudExtensionsClient::DeleteProfileEntry(const DeleteProfileEntryRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteProfileEntry", "Required field: Identifier, is not set");
    return DeleteProfileEntryOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteProfileEntry", "Required field: Identifier, must not be empty");
    return DeleteProfileEntryOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }
  if (!request.ProfileIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("DeleteProfileEntry", "Required field: ProfileIdentifier, is not set");
    return DeleteProfileEntryOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileIdentifier]", false));
  }
  if (request.GetProfileIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("DeleteProfileEntry", "Required field: ProfileIdentifier, must not be empty");
    return DeleteProfileEntryOutcome(
        Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [ProfileIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/entries/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_DELETE);
  return result.IsSuccess() ? DeleteProfileEntryOutcome(result.GetResultWithOwnership())
                            : DeleteProfileEntryOutcome(std::move(result.GetError()));
}

GetExtensionOutcome CloudExtensionsClient::GetExtension(const GetExtensionRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetExtension", "Required field: Identifier, is not set");
    return GetExtensionOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                            "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetExtension", "Required field: Identifier, must not be empty");
    return GetExtensionOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/extensions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetExtensionOutcome(result.GetResultWithOwnership()) : GetExtensionOutcome(std::move(result.GetError()));
}

GetProfileOutcome CloudExtensionsClient::GetProfile(const GetProfileRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetProfile", "Required field: Identifier, is not set");
    return GetProfileOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetProfile", "Required field: Identifier, must not be empty");
    return GetProfileOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetProfileOutcome(result.GetResultWithOwnership()) : GetProfileOutcome(std::move(result.GetError()));
}

GetProfileEntryOutcome CloudExtensionsClient::GetProfileEntry(const GetProfileEntryRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetProfileEntry", "Required field: Identifier, is not set");
    return GetProfileEntryOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetProfileEntry", "Required field: Identifier, must not be empty");
    return GetProfileEntryOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }
  if (!request.ProfileIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetProfileEntry", "Required field: ProfileIdentifier, is not set");
    return GetProfileEntryOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileIdentifier]", false));
  }
  if (request.GetProfileIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("GetProfileEntry", "Required field: ProfileIdentifier, must not be empty");
    return GetProfileEntryOutcome(
        Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [ProfileIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/entries/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? GetProfileEntryOutcome(result.GetResultWithOwnership())
                            : GetProfileEntryOutcome(std::move(result.GetError()));
}

ListExtensionVersionsOutcome CloudExtensionsClient::ListExtensionVersions(const ListExtensionVersionsRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListExtensionVersions", "Required field: Identifier, is not set");
    return ListExtensionVersionsOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("ListExtensionVersions", "Required field: Identifier, must not be empty");
    return ListExtensionVersionsOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/extensions/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/versions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListExtensionVersionsOutcome(result.GetResultWithOwnership())
                            : ListExtensionVersionsOutcome(std::move(result.GetError()));
}

ListExtensionsOutcome CloudExtensionsClient::ListExtensions(const ListExtensionsRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/extensions");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListExtensionsOutcome(result.GetResultWithOwnership()) : ListExtensionsOutcome(std::move(result.GetError()));
}

ListProfileEntriesOutcome CloudExtensionsClient::ListProfileEntries(const ListProfileEntriesRequest& request) const {
  if (!request.ProfileIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListProfileEntries", "Required field: ProfileIdentifier, is not set");
    return ListProfileEntriesOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileIdentifier]", false));
  }
  if (request.GetProfileIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("ListProfileEntries", "Required field: ProfileIdentifier, must not be empty");
    return ListProfileEntriesOutcome(
        Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [ProfileIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/entries");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListProfileEntriesOutcome(result.GetResultWithOwnership())
                            : ListProfileEntriesOutcome(std::move(result.GetError()));
}

ListProfilesOutcome CloudExtensionsClient::ListProfiles(const ListProfilesRequest& request) const {
  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles");
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_GET);
  return result.IsSuccess() ? ListProfilesOutcome(result.GetResultWithOwnership()) : ListProfilesOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome CloudExtensionsClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, is not set");
    return ListTagsForResourceOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("ListTagsForResource", "Required field: ResourceArn, must not be empty");
    return ListTagsForResourceOutcome(
        Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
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

TagResourceOutcome CloudExtensionsClient::TagResource(const TagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, is not set");
    return TagResourceOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                           "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("TagResource", "Required field: ResourceArn, must not be empty");
    return TagResourceOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::INVALID_PARAMETER_VALUE,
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

UntagResourceOutcome CloudExtensionsClient::UntagResource(const UntagResourceRequest& request) const {
  if (!request.ResourceArnHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [ResourceArn]", false));
  }
  if (request.GetResourceArn().empty()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: ResourceArn, must not be empty");
    return UntagResourceOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::INVALID_PARAMETER_VALUE,
                                                                             "INVALID_PARAMETER_VALUE",
                                                                             "Required field [ResourceArn] must not be empty", false));
  }
  if (!request.TagKeysHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UntagResource", "Required field: TagKeys, is not set");
    return UntagResourceOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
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

UpdateProfileOutcome CloudExtensionsClient::UpdateProfile(const UpdateProfileRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateProfile", "Required field: Identifier, is not set");
    return UpdateProfileOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                             "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateProfile", "Required field: Identifier, must not be empty");
    return UpdateProfileOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateProfileOutcome(result.GetResultWithOwnership()) : UpdateProfileOutcome(std::move(result.GetError()));
}

UpdateProfileEntryOutcome CloudExtensionsClient::UpdateProfileEntry(const UpdateProfileEntryRequest& request) const {
  if (!request.IdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateProfileEntry", "Required field: Identifier, is not set");
    return UpdateProfileEntryOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Identifier]", false));
  }
  if (request.GetIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateProfileEntry", "Required field: Identifier, must not be empty");
    return UpdateProfileEntryOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE", "Required field [Identifier] must not be empty", false));
  }
  if (!request.ProfileIdentifierHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("UpdateProfileEntry", "Required field: ProfileIdentifier, is not set");
    return UpdateProfileEntryOutcome(Aws::Client::AWSError<CloudExtensionsErrors>(
        CloudExtensionsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [ProfileIdentifier]", false));
  }
  if (request.GetProfileIdentifier().empty()) {
    AWS_LOGSTREAM_ERROR("UpdateProfileEntry", "Required field: ProfileIdentifier, must not be empty");
    return UpdateProfileEntryOutcome(
        Aws::Client::AWSError<CloudExtensionsErrors>(CloudExtensionsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                     "Required field [ProfileIdentifier] must not be empty", false));
  }

  auto uriResolver = [&](Aws::Endpoint::ResolveEndpointOutcome& endpointResolutionOutcome) {
    (void)endpointResolutionOutcome;
    endpointResolutionOutcome.GetResult().AddPathSegments("/profiles/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetProfileIdentifier());
    endpointResolutionOutcome.GetResult().AddPathSegments("/entries/");
    endpointResolutionOutcome.GetResult().AddPathSegment(request.GetIdentifier());
  };

  auto result = InvokeServiceOperation(request, uriResolver, Aws::Http::HttpMethod::HTTP_PATCH);
  return result.IsSuccess() ? UpdateProfileEntryOutcome(result.GetResultWithOwnership())
                            : UpdateProfileEntryOutcome(std::move(result.GetError()));
}
