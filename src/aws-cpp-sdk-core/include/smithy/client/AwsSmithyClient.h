/**
* Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <smithy/client/AwsSmithyClientBase.h>
#include <smithy/client/AwsSmithyClientAsyncRequestContext.h>
#include <smithy/client/common/AwsSmithyRequestSigning.h>
#include <smithy/identity/identity/AwsIdentity.h>
#include <smithy/identity/auth/AuthSchemeOption.h>
#include <smithy/identity/auth/AuthSchemeResolverBase.h>
#include <smithy/tracing/TelemetryProvider.h>
#include <smithy/tracing/TracingUtils.h>

#include <aws/crt/Variant.h>

#include <aws/core/client/AsyncOperationState.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/FutureOutcome.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/threading/Executor.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/http/HttpClientFactory.h>
#include <smithy/identity/signer/built-in/SignerProperties.h>
#include <smithy/client/AwsLegacyClient.h>
#include <smithy/client/schema/ClientProtocol.h>
#include <smithy/client/schema/HttpBinding.h>
#include <smithy/client/schema/OperationRequestContext.h>
#include <smithy/client/schema/NoOutput.h>
#include <smithy/client/schema/SerializableStruct.h>

#include <type_traits>

namespace smithy {
  namespace client {
    template <typename OutcomeT, typename ClientT, typename RequestT, typename HandlerT>
    class SmithyBidirectionalStreamingTask;
  }
}

namespace smithy {
namespace client
{

    template<const char* ServiceNameT,
             typename ServiceClientConfigurationT,
             typename ServiceAuthSchemeResolverT,
             typename AuthSchemesVariantT,
             typename EndpointProviderT,
             typename SerializerT,
             typename ResponseT,
             typename ErrorMarshallerT>
    class AwsSmithyClientT : public AwsSmithyClientBase, public AwsLegacyClientT<ServiceNameT, ResponseT, 
        AwsSmithyClientT<ServiceNameT, 
            ServiceClientConfigurationT,
            ServiceAuthSchemeResolverT,
            AuthSchemesVariantT,
            EndpointProviderT,
            SerializerT,
            ResponseT,
            ErrorMarshallerT>>
    {
    public:
        using OUTCOME = ResponseT;

        static_assert(std::is_base_of<Aws::Client::AWSErrorMarshaller, ErrorMarshallerT>::value, "MarshallerT must be derived from class Aws::Client::AWSErrorMarshaller");

        explicit AwsSmithyClientT(const ServiceClientConfigurationT& clientConfig,
            const Aws::String& serviceName,
            const Aws::String& serviceUserAgentName,
            const std::shared_ptr<Aws::Http::HttpClient>& httpClient,
            const std::shared_ptr<Aws::Client::AWSErrorMarshaller>& errorMarshaller,
            const std::shared_ptr<EndpointProviderT> endpointProvider,
            const std::shared_ptr<ServiceAuthSchemeResolverT>& authSchemeResolver,
            const Aws::UnorderedMap<Aws::String, AuthSchemesVariantT>& authSchemes)
            : AwsSmithyClientBase(Aws::MakeUnique<ServiceClientConfigurationT>(ServiceNameT, clientConfig),
                serviceName,
                serviceUserAgentName,
                httpClient,
                errorMarshaller),
              m_clientConfiguration(*static_cast<ServiceClientConfigurationT*>(AwsSmithyClientBase::m_clientConfig.get())),
              m_endpointProvider(endpointProvider),
              m_authSchemeResolver(authSchemeResolver),
              m_authSchemes(authSchemes),
              m_serializer(Aws::MakeShared<SerializerT>(ServiceNameT, m_clientConfiguration.telemetryProvider))
        {
          initClient();
        }

        AwsSmithyClientT(const AwsSmithyClientT& other)
          : AwsSmithyClientBase(other,
                                Aws::MakeUnique<ServiceClientConfigurationT>(ServiceNameT, other.m_clientConfiguration),
                                Aws::Http::CreateHttpClient(other.m_clientConfiguration),
                                Aws::MakeShared<ErrorMarshallerT>(ServiceNameT)),
            m_clientConfiguration(*static_cast<ServiceClientConfigurationT*>(m_clientConfig.get()))
        {
          m_endpointProvider = other.m_endpointProvider;  /* shallow copy */
          m_authSchemeResolver = other.m_authSchemeResolver;  /* shallow copy */
          m_authSchemes = other.m_authSchemes;
          m_serializer = Aws::MakeShared<SerializerT>(ServiceNameT, m_clientConfiguration.telemetryProvider);
          initClient();
        }

        AwsSmithyClientT& operator=(const AwsSmithyClientT& other)
        {
            if(this != &other)
            {
                m_clientConfiguration = other.m_clientConfiguration;
                AwsSmithyClientBase::baseCopyAssign(other,
                  Aws::Http::CreateHttpClient(m_clientConfiguration),
                  Aws::MakeShared<ErrorMarshallerT>(ServiceNameT));

                m_endpointProvider = other.m_endpointProvider; /* shallow copy */
                m_authSchemeResolver = other.m_authSchemeResolver;  /* shallow copy */
                m_authSchemes = other.m_authSchemes;
                m_serializer = Aws::MakeShared<SerializerT>(ServiceNameT, m_clientConfiguration.telemetryProvider);
                initClient();
            }
            return *this;
        }

        AwsSmithyClientT(AwsSmithyClientT&& other)  :
            AwsSmithyClientBase(std::move(static_cast<AwsSmithyClientBase&&>(other)),
              Aws::MakeUnique<ServiceClientConfigurationT>(ServiceNameT, std::move(other.m_clientConfiguration))),
            m_clientConfiguration{*static_cast<ServiceClientConfigurationT*>(m_clientConfig.get())},
            m_endpointProvider(std::move(other.m_endpointProvider)),
            m_authSchemeResolver(std::move(other.m_authSchemeResolver)),
            m_authSchemes(std::move(other.m_authSchemes)),
            m_serializer(std::move(other.m_serializer))
        {
        }

        AwsSmithyClientT& operator=(AwsSmithyClientT&& other)
        {
            if(this != &other)
            {
                m_clientConfiguration = std::move(other.m_clientConfiguration);
                AwsSmithyClientBase::baseMoveAssign(std::move(static_cast<AwsSmithyClientBase&&>(other)));

                m_endpointProvider = std::move(other.m_endpointProvider);
                m_authSchemeResolver = std::move(other.m_authSchemeResolver);
                m_authSchemes = std::move(other.m_authSchemes);
                m_serializer = std::move(other.m_serializer);
            }
            return *this;
        }

        virtual ~AwsSmithyClientT() = default;

    protected:
        template <typename OutcomeT, typename ClientT, typename RequestT, typename HandlerT>
        friend class SmithyBidirectionalStreamingTask;

        template <typename OutcomeT, typename ClientT, typename RequestT, typename EncoderStreamT, typename HandlerT>
        friend class SmithyBidirectionalStreamingWriteDataTask;

        template <typename ConfigT, typename = void>
        struct HasHostPrefixInjectionSetting : std::false_type {};
        template <typename ConfigT>
        struct HasHostPrefixInjectionSetting<ConfigT, std::void_t<decltype(std::declval<const ConfigT&>().enableHostPrefixInjection)>>
            : std::true_type {};

        bool IsHostPrefixInjectionEnabled() const override {
          if constexpr (HasHostPrefixInjectionSetting<ServiceClientConfigurationT>::value) {
            return m_clientConfiguration.enableHostPrefixInjection;
          } else {
            return AwsSmithyClientBase::IsHostPrefixInjectionEnabled();
          }
        }

        void initClient() {
          if (m_endpointProvider && m_authSchemeResolver) {
            m_endpointProvider->InitBuiltInParameters(m_clientConfiguration, m_serviceName);
            m_authSchemeResolver->Init(m_clientConfiguration);
          } else {
            AWS_LOGSTREAM_FATAL(ServiceNameT, "Unable to init client: endpoint provider=" << m_endpointProvider
              << " or " << "authSchemeResolver=" << m_authSchemeResolver << " are null!");
          }
        }

        inline const char* GetServiceClientName() const override { return m_serviceName.c_str(); }

        ResolveEndpointOutcome ResolveEndpoint(const Aws::Endpoint::EndpointParameters& endpointParameters, EndpointUpdateCallback&& epCallback) const override
        {
            assert(m_endpointProvider);
            ResolveEndpointOutcome resolveEndpointOutcome = m_endpointProvider->ResolveEndpoint(endpointParameters);
            if (resolveEndpointOutcome.IsSuccess())
            {
                epCallback(resolveEndpointOutcome.GetResult());
            }
            return resolveEndpointOutcome;
        }

        SelectAuthSchemeOptionOutcome SelectAuthSchemeOption(const AwsSmithyClientAsyncRequestContext& ctx) const override
        {
            assert(m_authSchemeResolver);
            typename ServiceAuthSchemeResolverT::ServiceAuthSchemeParameters identityParams;

            identityParams.serviceName = m_serviceName;
            identityParams.operation = ctx.m_requestName;
            identityParams.region = m_clientConfiguration.region;
            identityParams.authPreferences = m_clientConfiguration.authPreferences;

            if (ctx.m_pRequest) {
                // refactor once auth scheme resolver will use it's own rule set
                const auto& epParams = ctx.m_pRequest->GetEndpointContextParams();
                for (const auto& epParam : epParams) {
                    using ParameterType = Aws::Endpoint::EndpointParameter::ParameterType;
                    if(epParam.GetStoredType() == ParameterType::STRING) {
                      identityParams.additionalProperties.insert({epParam.GetName(), epParam.GetStrValueNoCheck()});
                    } else if (epParam.GetStoredType() == ParameterType::BOOLEAN) {
                      identityParams.additionalProperties.insert({epParam.GetName(), epParam.GetBoolValueNoCheck()});
                    } else if (epParam.GetStoredType() == ParameterType::STRING_ARRAY) {
                      identityParams.additionalProperties.insert({epParam.GetName(), epParam.GetStrArrayValueNoCheck()});
                    } else {
                      assert(!"Unknown endpoint parameter!");
                    }
                }
                const auto& serviceParams = ctx.m_pRequest->GetServiceSpecificParameters();
                if (serviceParams) {
                    for (const auto& serviceParam : serviceParams->parameterMap) {
                        identityParams.additionalProperties.insert({serviceParam.first, serviceParam.second});
                    }
                }
            }

            Aws::Vector<AuthSchemeOption> authSchemeOptions = ctx.m_authResolver == nullptr ? m_authSchemeResolver->resolveAuthScheme(identityParams) : ctx.m_authResolver->resolveAuthScheme(identityParams);

            auto authSchemeOptionIt = std::find_if(authSchemeOptions.begin(), authSchemeOptions.end(),
                                                   [this](const AuthSchemeOption& opt)
                                                   {
                                                       return m_authSchemes.find(opt.schemeId) != m_authSchemes.end();
                                                   });
            assert(authSchemeOptionIt != authSchemeOptions.end());

            if (authSchemeOptionIt != authSchemeOptions.end()) {
                return SelectAuthSchemeOptionOutcome(*authSchemeOptionIt);
            }
            return Aws::Client::AWSError<CoreErrors>(Aws::Client::CoreErrors::CLIENT_SIGNING_FAILURE,
                                 "",
                                 "Failed to select an auth scheme",
                                 false/*retryable*/);
        }

        SigningOutcome SignHttpRequest(std::shared_ptr<HttpRequest> httpRequest, const AwsSmithyClientAsyncRequestContext& ctx) const override
        {
            return AwsClientRequestSigning<AuthSchemesVariantT>::SignRequest(httpRequest, ctx, m_authSchemes);
        }

        SigningEventOutcome SignEventMessage(Aws::Utils::Event::Message& message, Aws::String &seed, const std::shared_ptr<AwsSmithyClientAsyncRequestContext>& ctx) const
        {
          return AwsClientRequestSigning<AuthSchemesVariantT>::SignEventMessage(message, seed, ctx, m_authSchemes);
        }

        IdentityOutcome ResolveIdentity(const AwsSmithyClientAsyncRequestContext& ctx) const override {
          return AwsClientRequestSigning<AuthSchemesVariantT>::ResolveIdentity(ctx, m_authSchemes);
        }

        GetContextEndpointParametersOutcome GetContextEndpointParameters(const AwsSmithyClientAsyncRequestContext& ctx) const override {
          return GetContextEndpointParametersImpl(ctx);
        }

        // The client's protocol parses the raw body once into the result, which is the schema-serde shape itself; an
        // operation without output reads into NoOutput. A malformed body fails the operation, keeping the response's
        // status and headers.
        template <typename ResultT, typename AwsResultT>
        Aws::Utils::Outcome<ResultT, Aws::Client::AWSError<Aws::Client::CoreErrors>> BuildOperationResult(
            AwsResultT&& awsResult, const smithy::schema::OperationRequestContext& operation) const {
          const auto& protocol = this->GetClientProtocol();
          if (!protocol) {
            return Aws::Client::AWSError<Aws::Client::CoreErrors>(Aws::Client::CoreErrors::INTERNAL_FAILURE, "SerializationException",
                                                                  "This client has no protocol to read the response with", false);
          }
          ResultT typed = [&]() {
            if constexpr (std::is_same<ResultT, Aws::NoResult>::value) {
              return Aws::NoResult();
            } else {
              static_assert(std::is_base_of<smithy::schema::SerializableStruct, ResultT>::value,
                            "A schema-serde result must derive from smithy::schema::SerializableStruct");
              return ResultT(awsResult);
            }
          }();
          smithy::schema::NoOutput noOutput;
          smithy::schema::SerializableStruct& output = [&]() -> smithy::schema::SerializableStruct& {
            if constexpr (std::is_same<ResultT, Aws::NoResult>::value) {
              return noOutput;
            } else {
              return typed;
            }
          }();
          const Aws::String& rawBody = awsResult.GetPayload();
          smithy::schema::DeserializerOutcome deserialized = Aws::NoResult();
          components::tracing::TracingUtils::MakeCallWithTiming(
              [&]() -> void {
                deserialized = protocol->DeserializeHttpResponse(
                    operation, static_cast<int>(awsResult.GetResponseCode()), awsResult.GetHeaderValueCollection(),
                    Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(rawBody.data()), rawBody.size()), output);
              },
              components::tracing::TracingUtils::SMITHY_CLIENT_DESERIALIZATION_METRIC,
              *m_clientConfiguration.telemetryProvider->getMeter(GetServiceClientName(), {}),
              {{components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION, operation.action},
               {components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION, GetServiceClientName()}});
          if (!deserialized.IsSuccess()) {
            auto error = deserialized.GetError();
            error.SetResponseCode(awsResult.GetResponseCode());
            error.SetResponseHeaders(awsResult.GetHeaderValueCollection());
            return error;
          }
          return typed;
        }

        // The protocol builds a schema-serde request's HTTP parts once. Each attempt, retries included, places them on
        // that attempt's endpoint (AwsSmithyClientBase::BuildHttpRequest).
        Aws::Utils::Outcome<std::shared_ptr<const smithy::schema::HttpRequestParts>, Aws::Client::AWSError<Aws::Client::CoreErrors>>
        CreateHttpRequestParts(const smithy::schema::OperationRequestContext& operation, const smithy::schema::SerializableStruct& input) const {
          const auto& protocol = this->GetClientProtocol();
          if (!protocol) {
            return Aws::Client::AWSError<Aws::Client::CoreErrors>(Aws::Client::CoreErrors::INTERNAL_FAILURE, "SerializationException",
                                                                  "This client has no protocol to build the request with", false);
          }
          auto parts = protocol->SerializeHttpRequest(operation, input);
          if (!parts.IsSuccess()) {
            AWS_LOGSTREAM_ERROR(GetServiceClientName(), "Request serialization failed: " << parts.GetError().GetMessage());
            return parts.GetError();
          }
          return std::shared_ptr<const smithy::schema::HttpRequestParts>(
              Aws::MakeShared<smithy::schema::HttpRequestParts>(GetServiceClientName(), parts.GetResultWithOwnership()));
        }

        // Sends a schema-serde request and reads its response through the client's protocol, on the synchronous and
        // the asynchronous path alike. RequestT is the schema-serde shape; ResultT is too, or Aws::NoResult.
        template <typename OutcomeT, typename ResultT, typename RequestT>
        OutcomeT Invoke(const smithy::schema::OperationRequestContext& operation, const RequestT& request, Aws::Http::HttpMethod method,
                        EndpointUpdateCallback&& endpointCallback = [](Aws::Endpoint::AWSEndpoint&) {}) const {
          static_assert(std::is_base_of<smithy::schema::SerializableStruct, RequestT>::value,
                        "A schema-serde request must derive from smithy::schema::SerializableStruct");
          auto parts = CreateHttpRequestParts(operation, request);
          if (!parts.IsSuccess()) {
            return OutcomeT(parts.GetError());
          }
          const char* requestName = request.GetServiceRequestName();
          if (const auto asyncState = Aws::Client::ProtocolAsyncOperationState<ResponseT>::Take(request)) {
            // The async caller expects OutcomeT, so the protocol reads the response before it is delivered.
            const auto outcomeState = std::static_pointer_cast<Aws::Client::OutcomeAsyncOperationState<OutcomeT, ResponseT>>(asyncState);
            outcomeState->ExtendRequestLifetime();
            AwsSmithyClientBase::MakeRequestAsync(&request, requestName, method, std::move(endpointCallback),
                [this, requestName, operation, outcomeState](HttpResponseOutcome&& httpResponseOutcome) {
                  outcomeState->CompleteWithOutcome(
                      ToOperationOutcome<OutcomeT, ResultT>(m_serializer->Deserialize(std::move(httpResponseOutcome), GetServiceClientName(), requestName), operation));
                },
                nullptr, m_clientConfiguration.executor, parts.GetResultWithOwnership());
            return OutcomeT(Aws::Client::AWSError<Aws::Client::CoreErrors>(Aws::Client::CoreErrors::INTERNAL_FAILURE, "",
                                                                           "Request continues on the async request path", false));
          }
          auto httpResponseOutcome = MakeRequestSync(&request, requestName, method, std::move(endpointCallback), nullptr, parts.GetResultWithOwnership());
          return ToOperationOutcome<OutcomeT, ResultT>(m_serializer->Deserialize(std::move(httpResponseOutcome), GetServiceClientName(), requestName),
                                                       operation);
        }

        template <typename OutcomeT, typename ResultT>
        OutcomeT ToOperationOutcome(ResponseT&& response, const smithy::schema::OperationRequestContext& operation) const {
          if (!response.IsSuccess()) {
            return OutcomeT(std::move(response.GetError()));
          }
          auto result = BuildOperationResult<ResultT>(response.GetResultWithOwnership(), operation);
          return result.IsSuccess() ? OutcomeT(result.GetResultWithOwnership()) : OutcomeT(std::move(result.GetError()));
        }

        ResponseT MakeRequestDeserialize(Aws::AmazonWebServiceRequest const * const request,
                                     const char* requestName,
                                     Aws::Http::HttpMethod method,
                                     EndpointUpdateCallback&& endpointCallback,
                                     AuthResolvedCallback&& authCallback = nullptr,
                                     std::shared_ptr<const smithy::schema::HttpRequestParts> httpRequestParts = nullptr) const
        {
          if (const auto asyncOperationState = request ? Aws::Client::ProtocolAsyncOperationState<ResponseT>::Take(*request) : nullptr)
          {
            asyncOperationState->ExtendRequestLifetime();
            AwsSmithyClientBase::MakeRequestAsync(request, requestName, method, std::move(endpointCallback),
                [this, requestName, asyncOperationState](HttpResponseOutcome&& httpResponseOutcome)
                {
                  asyncOperationState->Complete(m_serializer->Deserialize(std::move(httpResponseOutcome), GetServiceClientName(), requestName));
                },
                std::move(authCallback), m_clientConfiguration.executor, std::move(httpRequestParts));
            return ResponseT(Aws::Client::AWSError<Aws::Client::CoreErrors>(Aws::Client::CoreErrors::INTERNAL_FAILURE, "", "Request continues on the async request path", false));
          }
          auto httpResponseOutcome = MakeRequestSync(request, requestName, method, std::move(endpointCallback), std::move(authCallback),
                                                     std::move(httpRequestParts));
          return m_serializer->Deserialize(std::move(httpResponseOutcome), GetServiceClientName(), requestName);
        }

        Aws::String GeneratePresignedUrl(
            EndpointUpdateCallback&& endpointCallback,
            Aws::Http::HttpMethod method,
            const Aws::String& region,
            const Aws::String& serviceName,
            long long expirationInSeconds,
            const Aws::Http::HeaderValueCollection& customizedHeaders,
            const std::shared_ptr<Aws::Http::ServiceSpecificParameters> serviceSpecificParameters) const
        {
            ExtractUriCallback getUriCallback = [&](Aws::Http::URI& uri, Aws::String& signerRegionOverride,
                Aws::String& signerServiceNameOverride, const AuthSchemeOption& authSchemeOption) -> bool{

                Aws::Endpoint::EndpointParameters epParams = Aws::Endpoint::EndpointParameters();
                const auto authSchemeEpParams = authSchemeOption.endpointParameters();
                epParams.insert(epParams.end(), authSchemeEpParams.begin(), authSchemeEpParams.end());
                if(serviceSpecificParameters)
                {
                    auto bucketIt = serviceSpecificParameters->parameterMap.find("bucketName");
                    if(bucketIt != serviceSpecificParameters->parameterMap.end())
                    {
                        auto bucket = bucketIt->second;
                        epParams.emplace_back(Aws::String("Bucket"), bucket);
                    }
                }

                auto epResolutionOutcome = this->ResolveEndpoint(std::move(epParams), std::move(endpointCallback));
                if (!epResolutionOutcome.IsSuccess())
                {
                    AWS_LOGSTREAM_ERROR(ServiceNameT, "Presigned URL generating failed. Encountered error: " << epResolutionOutcome.GetError().GetMessage());
                    return false;
                }
                auto endpoint = std::move(epResolutionOutcome.GetResultWithOwnership());
                uri = endpoint.GetURI();
                signerRegionOverride = region;
                signerServiceNameOverride = serviceName;
                //signer name is needed for some identity resolvers
                if (endpoint.GetAttributes()) {
                    if (endpoint.GetAttributes()->authScheme.GetSigningRegion()) {
                        signerRegionOverride = endpoint.GetAttributes()->authScheme.GetSigningRegion()->c_str();
                    }
                    if (endpoint.GetAttributes()->authScheme.GetSigningRegionSet()) {
                        signerRegionOverride = endpoint.GetAttributes()->authScheme.GetSigningRegionSet()->c_str();
                    }
                    if (endpoint.GetAttributes()->authScheme.GetSigningName()) {
                        signerServiceNameOverride = endpoint.GetAttributes()->authScheme.GetSigningName()->c_str();
                    }
                }
                return true;
            };

            CreateHttpRequestCallback createHttpRequestCallback = [&customizedHeaders, &serviceSpecificParameters](const Aws::Http::URI& uri, const Aws::Http::HttpMethod& method) -> std::shared_ptr<HttpRequest> {
                std::shared_ptr<HttpRequest> request = CreateHttpRequest(uri, method, Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
                request->SetServiceSpecificParameters(serviceSpecificParameters);
                for (const auto& it: customizedHeaders)
                {
                    request->SetHeaderValue(it.first.c_str(), it.second);
                }
                return request;
            };

            return GeneratePresignedUrl(
                std::move(getUriCallback),
                std::move(createHttpRequestCallback),
                method,
                region,
                serviceName,
                expirationInSeconds);
        }

        /* Service client specific config, the actual object is stored in AwsSmithyClientBase by pointer
         * In order to avoid config object duplication, smithy template client access it by a reference.
         * So that base client has it by base config pointer, child smithy client has it by child config reference.
         */
        ServiceClientConfigurationT& m_clientConfiguration;
        std::shared_ptr<EndpointProviderT> m_endpointProvider{};
        std::shared_ptr<ServiceAuthSchemeResolverT> m_authSchemeResolver{};
        Aws::UnorderedMap<Aws::String, AuthSchemesVariantT> m_authSchemes{};
        std::shared_ptr<SerializerT> m_serializer{};
    private:
        using ExtractUriCallback = std::function<bool (Aws::Http::URI&, Aws::String& region, Aws::String& serviceName,const AuthSchemeOption&)>;
        using CreateHttpRequestCallback = std::function<std::shared_ptr<HttpRequest>  (const Aws::Http::URI&, const Aws::Http::HttpMethod&)>;

        Aws::String GeneratePresignedUrl(
            ExtractUriCallback&& getUriCallback,
            CreateHttpRequestCallback&& createHttpRequestCallback,
            Aws::Http::HttpMethod method,
            const Aws::String& region,
            const Aws::String& serviceName,
            long long expirationInSeconds) const
        {
            AwsSmithyClientAsyncRequestContext ctx;
            auto authSchemeOptionOutcome = SelectAuthSchemeOption( ctx);
            auto authSchemeOption = std::move(authSchemeOptionOutcome.GetResultWithOwnership());
            Aws::Http::URI uri;
            Aws::String signerRegionOverride = region;
            Aws::String signerServiceNameOverride = serviceName;
            if(!getUriCallback(uri , signerRegionOverride, signerServiceNameOverride, authSchemeOption))
            {
                return {};
            }
            std::shared_ptr<HttpRequest> request = createHttpRequestCallback(uri, method);
            if (AwsClientRequestSigning<AuthSchemesVariantT>::PreSignRequest(request, authSchemeOption, m_authSchemes, signerRegionOverride, signerServiceNameOverride, expirationInSeconds).IsSuccess())
            {
                return request->GetURIString();
            }
            return {};
        }

        friend class AwsLegacyClientT<ServiceNameT, ResponseT, AwsSmithyClientT<ServiceNameT, 
            ServiceClientConfigurationT,
            ServiceAuthSchemeResolverT,
            AuthSchemesVariantT,
            EndpointProviderT,
            SerializerT,
            ResponseT,
            ErrorMarshallerT>>;

        GetContextEndpointParametersOutcome GetContextEndpointParametersImpl(const AwsSmithyClientAsyncRequestContext& ctx) const {
          Aws::Vector<Aws::Endpoint::EndpointParameter> endpointParameters;
          const auto resolvedAccountId = ctx.m_awsIdentity->accountId();
          const auto resolvedNonEmptyAccountId = resolvedAccountId.has_value() && !resolvedAccountId.value().empty();
          // Set user agent if account ID was resolved in identity provider
          if (resolvedNonEmptyAccountId) {
            ctx.m_pRequest->AddUserAgentFeature(Aws::Client::UserAgentFeature::RESOLVED_ACCOUNT_ID);
          }
          // Services whose endpoint rules take AccountId add it in their generated GetContextEndpointParameters override.
          return endpointParameters;
        }
    };

} // namespace client
} // namespace smithy