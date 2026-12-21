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
#include <aws/geo-maps/GeoMapsClient.h>
#include <aws/geo-maps/GeoMapsEndpointProvider.h>
#include <aws/geo-maps/GeoMapsErrorMarshaller.h>
#include <aws/geo-maps/model/GetGlyphsRequest.h>
#include <aws/geo-maps/model/GetSpritesRequest.h>
#include <aws/geo-maps/model/GetStaticMapRequest.h>
#include <aws/geo-maps/model/GetStyleDescriptorRequest.h>
#include <aws/geo-maps/model/GetTileRequest.h>
#include <smithy/tracing/TracingUtils.h>

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::GeoMaps;
using namespace Aws::GeoMaps::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Json;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace GeoMaps {
const char SERVICE_NAME[] = "geo-maps";
const char ALLOCATION_TAG[] = "GeoMapsClient";
}  // namespace GeoMaps
}  // namespace Aws
const char* GeoMapsClient::GetServiceName() { return SERVICE_NAME; }
const char* GeoMapsClient::GetAllocationTag() { return ALLOCATION_TAG; }

GeoMapsClient::GeoMapsClient(const GeoMaps::GeoMapsClientConfiguration& clientConfiguration,
                             std::shared_ptr<GeoMapsEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GeoMapsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<GeoMapsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

GeoMapsClient::GeoMapsClient(const AWSCredentials& credentials, std::shared_ptr<GeoMapsEndpointProviderBase> endpointProvider,
                             const GeoMaps::GeoMapsClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GeoMapsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<GeoMapsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

GeoMapsClient::GeoMapsClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                             std::shared_ptr<GeoMapsEndpointProviderBase> endpointProvider,
                             const GeoMaps::GeoMapsClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GeoMapsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<GeoMapsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
GeoMapsClient::GeoMapsClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GeoMapsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<GeoMapsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

GeoMapsClient::GeoMapsClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GeoMapsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<GeoMapsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

GeoMapsClient::GeoMapsClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                             const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<GeoMapsErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<GeoMapsEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
GeoMapsClient::~GeoMapsClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<GeoMapsEndpointProviderBase>& GeoMapsClient::accessEndpointProvider() { return m_endpointProvider; }

void GeoMapsClient::init(const GeoMaps::GeoMapsClientConfiguration& config) {
  AWSClient::SetServiceClientName("Geo Maps");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "geo-maps");
}

void GeoMapsClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
GeoMapsClient::InvokeOperationOutcome GeoMapsClient::InvokeServiceOperation(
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

GetGlyphsOutcome GeoMapsClient::GetGlyphs(const GetGlyphsRequest& request) const {
  AWS_OPERATION_GUARD(GetGlyphs);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, GetGlyphs, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.FontStackHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetGlyphs", "Required field: FontStack, is not set");
    return GetGlyphsOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                 "Missing required field [FontStack]", false));
  }
  if (request.GetFontStack().empty()) {
    AWS_LOGSTREAM_ERROR("GetGlyphs", "Required field: FontStack, must not be empty");
    return GetGlyphsOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                 "Required field [FontStack] must not be empty", false));
  }
  if (!request.FontUnicodeRangeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetGlyphs", "Required field: FontUnicodeRange, is not set");
    return GetGlyphsOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                 "Missing required field [FontUnicodeRange]", false));
  }
  if (request.GetFontUnicodeRange().empty()) {
    AWS_LOGSTREAM_ERROR("GetGlyphs", "Required field: FontUnicodeRange, must not be empty");
    return GetGlyphsOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                 "Required field [FontUnicodeRange] must not be empty", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, GetGlyphs, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetGlyphs, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".GetGlyphs",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<GetGlyphsOutcome>(
      request, std::move(span),
      [&]() -> GetGlyphsOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, GetGlyphs, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/v2/glyphs/");
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetFontStack());
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetFontUnicodeRange());
        auto result = MakeRequestWithUnparsedResponse(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_GET);
        return result.IsSuccess() ? GetGlyphsOutcome(result.GetResultWithOwnership()) : GetGlyphsOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

GetSpritesOutcome GeoMapsClient::GetSprites(const GetSpritesRequest& request) const {
  AWS_OPERATION_GUARD(GetSprites);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, GetSprites, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.FileNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSprites", "Required field: FileName, is not set");
    return GetSpritesOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [FileName]", false));
  }
  if (request.GetFileName().empty()) {
    AWS_LOGSTREAM_ERROR("GetSprites", "Required field: FileName, must not be empty");
    return GetSpritesOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                  "Required field [FileName] must not be empty", false));
  }
  if (!request.StyleHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSprites", "Required field: Style, is not set");
    return GetSpritesOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [Style]", false));
  }
  if (!request.ColorSchemeHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSprites", "Required field: ColorScheme, is not set");
    return GetSpritesOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [ColorScheme]", false));
  }
  if (!request.VariantHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetSprites", "Required field: Variant, is not set");
    return GetSpritesOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                  "Missing required field [Variant]", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, GetSprites, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetSprites, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".GetSprites",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<GetSpritesOutcome>(
      request, std::move(span),
      [&]() -> GetSpritesOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, GetSprites, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/v2/styles/");
        endpointResolutionOutcome.GetResult().AddPathSegment(MapStyleMapper::GetNameForMapStyle(request.GetStyle()));
        endpointResolutionOutcome.GetResult().AddPathSegment(ColorSchemeMapper::GetNameForColorScheme(request.GetColorScheme()));
        endpointResolutionOutcome.GetResult().AddPathSegment(VariantMapper::GetNameForVariant(request.GetVariant()));
        endpointResolutionOutcome.GetResult().AddPathSegments("/sprites/");
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetFileName());
        auto result = MakeRequestWithUnparsedResponse(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_GET);
        return result.IsSuccess() ? GetSpritesOutcome(result.GetResultWithOwnership()) : GetSpritesOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

GetStaticMapOutcome GeoMapsClient::GetStaticMap(const GetStaticMapRequest& request) const {
  AWS_OPERATION_GUARD(GetStaticMap);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, GetStaticMap, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.HeightHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetStaticMap", "Required field: Height, is not set");
    return GetStaticMapOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [Height]", false));
  }
  if (!request.FileNameHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetStaticMap", "Required field: FileName, is not set");
    return GetStaticMapOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [FileName]", false));
  }
  if (request.GetFileName().empty()) {
    AWS_LOGSTREAM_ERROR("GetStaticMap", "Required field: FileName, must not be empty");
    return GetStaticMapOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                                    "Required field [FileName] must not be empty", false));
  }
  if (!request.WidthHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetStaticMap", "Required field: Width, is not set");
    return GetStaticMapOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                    "Missing required field [Width]", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, GetStaticMap, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetStaticMap, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".GetStaticMap",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<GetStaticMapOutcome>(
      request, std::move(span),
      [&]() -> GetStaticMapOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, GetStaticMap, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/v2/static/");
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetFileName());
        auto result = MakeRequestWithUnparsedResponse(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_GET);
        return result.IsSuccess() ? GetStaticMapOutcome(result.GetResultWithOwnership())
                                  : GetStaticMapOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

GetStyleDescriptorOutcome GeoMapsClient::GetStyleDescriptor(const GetStyleDescriptorRequest& request) const {
  AWS_OPERATION_GUARD(GetStyleDescriptor);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, GetStyleDescriptor, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.StyleHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetStyleDescriptor", "Required field: Style, is not set");
    return GetStyleDescriptorOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                                          "Missing required field [Style]", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, GetStyleDescriptor, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetStyleDescriptor, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".GetStyleDescriptor",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<GetStyleDescriptorOutcome>(
      request, std::move(span),
      [&]() -> GetStyleDescriptorOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, GetStyleDescriptor, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/v2/styles/");
        endpointResolutionOutcome.GetResult().AddPathSegment(MapStyleMapper::GetNameForMapStyle(request.GetStyle()));
        endpointResolutionOutcome.GetResult().AddPathSegments("/descriptor");
        auto result = MakeRequestWithUnparsedResponse(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_GET);
        return result.IsSuccess() ? GetStyleDescriptorOutcome(result.GetResultWithOwnership())
                                  : GetStyleDescriptorOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}

GetTileOutcome GeoMapsClient::GetTile(const GetTileRequest& request) const {
  AWS_OPERATION_GUARD(GetTile);
  AWS_OPERATION_CHECK_PTR(m_endpointProvider, GetTile, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  if (!request.TilesetHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTile", "Required field: Tileset, is not set");
    return GetTileOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER",
                                                               "Missing required field [Tileset]", false));
  }
  if (request.GetTileset().empty()) {
    AWS_LOGSTREAM_ERROR("GetTile", "Required field: Tileset, must not be empty");
    return GetTileOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                               "Required field [Tileset] must not be empty", false));
  }
  if (!request.ZHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTile", "Required field: Z, is not set");
    return GetTileOutcome(
        Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Z]", false));
  }
  if (request.GetZ().empty()) {
    AWS_LOGSTREAM_ERROR("GetTile", "Required field: Z, must not be empty");
    return GetTileOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                               "Required field [Z] must not be empty", false));
  }
  if (!request.XHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTile", "Required field: X, is not set");
    return GetTileOutcome(
        Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [X]", false));
  }
  if (request.GetX().empty()) {
    AWS_LOGSTREAM_ERROR("GetTile", "Required field: X, must not be empty");
    return GetTileOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                               "Required field [X] must not be empty", false));
  }
  if (!request.YHasBeenSet()) {
    AWS_LOGSTREAM_ERROR("GetTile", "Required field: Y, is not set");
    return GetTileOutcome(
        Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::MISSING_PARAMETER, "MISSING_PARAMETER", "Missing required field [Y]", false));
  }
  if (request.GetY().empty()) {
    AWS_LOGSTREAM_ERROR("GetTile", "Required field: Y, must not be empty");
    return GetTileOutcome(Aws::Client::AWSError<GeoMapsErrors>(GeoMapsErrors::INVALID_PARAMETER_VALUE, "INVALID_PARAMETER_VALUE",
                                                               "Required field [Y] must not be empty", false));
  }
  AWS_OPERATION_CHECK_PTR(m_telemetryProvider, GetTile, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto tracer = m_telemetryProvider->getTracer(this->GetServiceClientName(), {});
  auto meter = m_telemetryProvider->getMeter(this->GetServiceClientName(), {});
  AWS_OPERATION_CHECK_PTR(meter, GetTile, CoreErrors, CoreErrors::NOT_INITIALIZED);
  auto span = tracer->CreateSpan(Aws::String(this->GetServiceClientName()) + ".GetTile",
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);
  return Aws::Client::AsyncOperationState::MakeCallWithTiming<GetTileOutcome>(
      request, std::move(span),
      [&]() -> GetTileOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
             {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
        AWS_OPERATION_CHECK_SUCCESS(endpointResolutionOutcome, GetTile, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                    endpointResolutionOutcome.GetError().GetMessage());
        endpointResolutionOutcome.GetResult().AddPathSegments("/v2/tiles/");
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetTileset());
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetZ());
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetX());
        endpointResolutionOutcome.GetResult().AddPathSegment(request.GetY());
        auto result = MakeRequestWithUnparsedResponse(request, endpointResolutionOutcome.GetResult(), Aws::Http::HttpMethod::HTTP_GET);
        return result.IsSuccess() ? GetTileOutcome(result.GetResultWithOwnership()) : GetTileOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, request.GetServiceRequestName()},
       {TracingUtils::SMITHY_SERVICE_DIMENSION, this->GetServiceClientName()}});
}
