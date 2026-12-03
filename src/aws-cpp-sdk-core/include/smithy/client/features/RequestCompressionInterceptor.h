/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/client/UserAgent.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/HttpRequest.h>
#include <smithy/client/features/RequestPayloadCompression.h>
#include <smithy/client/schema/SerializableStruct.h>
#include <smithy/interceptor/Interceptor.h>

#include <memory>

namespace smithy {
namespace client {
namespace features {

/**
 * Compresses the body of requests whose operation supports compression, as selected by the
 * service's RequestCompressionConfig. A service's configuration adds this interceptor only if
 * its service has operations that support compression. It must run before the checksum and
 * chunking interceptors, so they see the compressed body.
 */
class RequestCompressionInterceptor : public smithy::interceptor::Interceptor {
 public:
  RequestCompressionInterceptor(const Aws::Client::RequestCompressionConfig& compressionConfig,
                                std::shared_ptr<Aws::Http::HttpClient> httpClient)
      : m_compressionConfig(compressionConfig), m_httpClient(std::move(httpClient)) {}

  ModifyRequestOutcome ModifyBeforeSigning(smithy::interceptor::InterceptorContext& context) override {
    const auto& httpRequest = context.GetTransmitRequest();
    const auto& request = context.GetModeledRequest();
    if (!httpRequest || request.IsEventStreamRequest()) {
      return httpRequest;
    }

    // A schema-serde request's own GetBody() is empty: the protocol attached the body to the HTTP request.
    // So apply the minimum size to that body here, and compress it, instead of the request's.
    const bool schemaSerde = request.GetSchemaSerdeInput() != nullptr;
    const std::shared_ptr<Aws::IOStream> body = schemaSerde ? httpRequest->GetContentBody() : request.GetBody();
    Aws::Client::RequestCompressionConfig compressionConfig = m_compressionConfig;
    if (schemaSerde && !request.IsStreaming()) {
      if (!body || BodySize(*body) < compressionConfig.requestMinCompressionSizeBytes) {
        return httpRequest;
      }
      compressionConfig.requestMinCompressionSizeBytes = 0;
    }

    const auto algorithm = request.GetSelectedCompressionAlgorithm(compressionConfig);
    if (algorithm == Aws::Client::CompressionAlgorithm::NONE) {
      return httpRequest;
    }

    // The client already attached the uncompressed body. Drop the headers computed from it
    // so they are recomputed for the compressed body.
    httpRequest->DeleteHeader(Aws::Http::CONTENT_LENGTH_HEADER);
    if (request.ShouldComputeContentMd5()) {
      httpRequest->DeleteHeader(Aws::Http::CONTENT_MD5_HEADER);
    }
    smithy::client::RequestPayloadCompression::AddCompressedContentBodyToRequest(&request, body, httpRequest, algorithm, m_httpClient);

    if (algorithm == Aws::Client::CompressionAlgorithm::GZIP) {
      request.AddUserAgentFeature(Aws::Client::UserAgentFeature::GZIP_REQUEST_COMPRESSION);
    }
    return httpRequest;
  }

  ModifyResponseOutcome ModifyBeforeDeserialization(smithy::interceptor::InterceptorContext& context) override {
    return context.GetTransmitResponse();
  }

 private:
  static size_t BodySize(Aws::IOStream& body) {
    const auto start = body.tellg();
    body.seekg(0, body.end);
    const auto end = body.tellg();
    body.seekg(start);
    return end > start ? static_cast<size_t>(end - start) : 0;
  }

  Aws::Client::RequestCompressionConfig m_compressionConfig;
  std::shared_ptr<Aws::Http::HttpClient> m_httpClient;
};

}  // namespace features
}  // namespace client
}  // namespace smithy
