/**
* Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <aws/core/AmazonWebServiceRequest.h>
#include <aws/core/endpoint/AWSEndpoint.h>
#include <aws/core/http/HttpRequest.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/Outcome.h>
#include <smithy/Smithy_EXPORTS.h>
#include <smithy/identity/auth/AuthSchemeOption.h>
#include <smithy/interceptor/InterceptorContext.h>
#include <smithy/identity/auth/AuthSchemeResolverBase.h>
#if defined(AWS_CRT_HTTP_USE_ASYNC_IO)
#include <smithy/tracing/TracingUtils.h>
#endif

namespace smithy
{
    namespace schema
    {
        struct HttpRequestParts;
    }
    namespace client
    {
        class AwsSmithyClientAsyncRequestContext
        {
        public:
            using AwsCoreError = Aws::Client::AWSError<Aws::Client::CoreErrors>;
            using HttpResponseOutcome = Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>, AwsCoreError>;
            using ResponseHandlerFunc = std::function<void(HttpResponseOutcome&&)>;
            using AuthResolvedCallback = std::function<void(std::shared_ptr<AwsSmithyClientAsyncRequestContext>)>;

            struct RequestInfo
            {
                Aws::Utils::DateTime ttl;
                long attempt;
                long maxAttempts;

                Aws::String ToString() const
                {
                    Aws::StringStream ss;
                    if (ttl.WasParseSuccessful() && ttl != Aws::Utils::DateTime())
                    {
                        assert(attempt > 1);
                        ss << "ttl=" << ttl.ToGmtString(Aws::Utils::DateFormat::ISO_8601_BASIC) << "; ";
                    }
                    ss << "attempt=" << attempt;
                    if (maxAttempts > 0)
                    {
                        ss << "; max=" << maxAttempts;
                    }
                    return ss.str();
                }

                explicit operator Aws::String() const
                {
                    return ToString();
                }
            };

            Aws::String m_invocationId;
            Aws::Http::HttpMethod m_method;
            const Aws::AmazonWebServiceRequest* m_pRequest{nullptr}; // optional

            RequestInfo m_requestInfo;
            Aws::String m_requestName;
            std::shared_ptr<Aws::Http::HttpRequest> m_httpRequest;
            AuthSchemeOption m_authSchemeOption;
            Aws::Endpoint::AWSEndpoint m_endpoint;

            Aws::Crt::Optional<AwsCoreError> m_lastError;
            Aws::Crt::Optional<AwsCoreError> m_requestBuildError;
            // Set for schema-serde requests: the protocol built these once, and each attempt places them on its endpoint.
            std::shared_ptr<const smithy::schema::HttpRequestParts> m_httpRequestParts;

            std::chrono::milliseconds m_attemptSkew{0};
            Aws::Utils::DateTime m_timeRequestSent;
            Aws::Utils::DateTime m_timeResponseReceived;
#if defined(AWS_CRT_HTTP_USE_ASYNC_IO)
            Aws::Crt::Optional<smithy::components::tracing::TracingUtils::ScopedMetricTimer> m_serviceCallTimer;
#endif

            size_t m_retryCount;
            Aws::Vector<void*> m_monitoringContexts;

            ResponseHandlerFunc m_responseHandler;
            HttpResponseOutcome m_outcome;
            AuthResolvedCallback m_authResolvedCallback;
            std::shared_ptr<Aws::Utils::Threading::Executor> m_pExecutor;
            std::shared_ptr<interceptor::InterceptorContext> m_interceptorContext;
            std::shared_ptr<smithy::AwsIdentity> m_awsIdentity;
            std::shared_ptr<smithy::AuthSchemeResolverBase<>> m_authResolver;

            AwsSmithyClientAsyncRequestContext() = default;

            AwsSmithyClientAsyncRequestContext(
                Aws::AmazonWebServiceRequest const * const request,
                const char* requestName,
                std::shared_ptr<Aws::Utils::Threading::Executor> pExecutor,
                std::shared_ptr<smithy::AuthSchemeResolverBase<>> authResolver):
                m_invocationId{Aws::Utils::UUID::PseudoRandomUUID()},
                m_pRequest{request},
                m_requestName{requestName ? requestName : m_pRequest ?  m_pRequest->GetServiceRequestName() : ""},
                m_retryCount{0},
                m_pExecutor{pExecutor},
                m_authResolver{authResolver}
            {

            }
        };
    } // namespace client
} // namespace smithy
