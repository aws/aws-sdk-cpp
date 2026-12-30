/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/AmazonWebServiceRequest.h>
#include <aws/core/http/standard/StandardHttpRequest.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <aws/testing/mocks/http/MockHttpClient.h>
#include <smithy/client/features/RequestCompressionInterceptor.h>
#include <smithy/interceptor/InterceptorContext.h>

using Aws::Client::CompressionAlgorithm;
using Aws::Client::RequestCompressionConfig;
using smithy::client::features::RequestCompressionInterceptor;

namespace {
constexpr char TAG[] = "RequestCompressionInterceptorTest";
constexpr size_t MIN_SIZE = 16;

std::shared_ptr<Aws::IOStream> Stream(const Aws::String& text) { return Aws::MakeShared<Aws::StringStream>(TAG, text); }

Aws::String Read(Aws::IOStream& stream) {
  stream.seekg(0);
  return Aws::String(std::istreambuf_iterator<char>(stream), std::istreambuf_iterator<char>());
}

// A request with a compressible operation. A legacy request sizes its own GetBody() to pick the algorithm, as C2J
// generated code does; a schema-serde request has no body of its own, so it only picks the algorithm.
class CompressibleRequest : public Aws::AmazonWebServiceRequest {
 public:
  explicit CompressibleRequest(Aws::String ownBody) : m_ownBody(std::move(ownBody)), m_sizesOwnBody(!m_ownBody.empty()) {}
  std::shared_ptr<Aws::IOStream> GetBody() const override { return Stream(m_ownBody); }
  Aws::Http::HeaderValueCollection GetHeaders() const override { return {}; }
  const char* GetServiceRequestName() const override { return "Compressible"; }
  CompressionAlgorithm GetSelectedCompressionAlgorithm(RequestCompressionConfig config) const override {
    if (config.useRequestCompression == Aws::Client::UseRequestCompression::DISABLE) {
      return CompressionAlgorithm::NONE;
    }
    if (m_sizesOwnBody && m_ownBody.size() < config.requestMinCompressionSizeBytes) {
      return CompressionAlgorithm::NONE;
    }
    return CompressionAlgorithm::GZIP;
  }

 private:
  Aws::String m_ownBody;
  bool m_sizesOwnBody;
};

class RequestCompressionInterceptorTest : public Aws::Testing::AwsCppSdkGTestSuite {
 protected:
  // Runs the interceptor on an HTTP request whose body is httpBody, as the client attached it.
  std::shared_ptr<Aws::Http::HttpRequest> Run(const CompressibleRequest& request, const Aws::String& httpBody,
                                              Aws::Client::UseRequestCompression use = Aws::Client::UseRequestCompression::ENABLE) {
    RequestCompressionConfig config;
    config.useRequestCompression = use;
    config.requestMinCompressionSizeBytes = MIN_SIZE;
    RequestCompressionInterceptor interceptor(config, Aws::MakeShared<MockHttpClient>(TAG));

    auto httpRequest = Aws::MakeShared<Aws::Http::Standard::StandardHttpRequest>(TAG, "https://example.com", Aws::Http::HttpMethod::HTTP_POST);
    httpRequest->AddContentBody(Stream(httpBody));
    httpRequest->SetHeaderValue(Aws::Http::CONTENT_LENGTH_HEADER, Aws::Utils::StringUtils::to_string(httpBody.size()));
    smithy::interceptor::InterceptorContext context(request);
    context.SetTransmitRequest(httpRequest);
    auto outcome = interceptor.ModifyBeforeSigning(context);
    EXPECT_TRUE(outcome.IsSuccess());
    return httpRequest;
  }
};

const Aws::String LARGE_BODY = R"({"data":"a body long enough to be compressed"})";
#ifdef ENABLED_ZLIB_REQUEST_COMPRESSION
const Aws::String GZIP_MAGIC = "\x1f\x8b";
#endif
}  // namespace

#ifdef ENABLED_ZLIB_REQUEST_COMPRESSION
// The protocol attached the body to the HTTP request; the request's own GetBody() is empty.
TEST_F(RequestCompressionInterceptorTest, CompressesTheProtocolBodyOfASchemaSerdeRequest) {
  auto httpRequest = Run(CompressibleRequest(""), LARGE_BODY);
  ASSERT_TRUE(httpRequest->HasHeader(Aws::Http::CONTENT_ENCODING_HEADER));
  EXPECT_EQ("gzip", httpRequest->GetHeaderValue(Aws::Http::CONTENT_ENCODING_HEADER));
  const Aws::String sent = Read(*httpRequest->GetContentBody());
  EXPECT_EQ(GZIP_MAGIC, sent.substr(0, 2));
  ASSERT_TRUE(httpRequest->HasHeader(Aws::Http::CONTENT_LENGTH_HEADER));
  EXPECT_EQ(Aws::Utils::StringUtils::to_string(sent.size()), httpRequest->GetHeaderValue(Aws::Http::CONTENT_LENGTH_HEADER));
}
#endif

TEST_F(RequestCompressionInterceptorTest, LeavesASmallSchemaSerdeBodyUncompressed) {
  auto httpRequest = Run(CompressibleRequest(""), "{}");
  EXPECT_FALSE(httpRequest->HasHeader(Aws::Http::CONTENT_ENCODING_HEADER));
  EXPECT_EQ("{}", Read(*httpRequest->GetContentBody()));
}

TEST_F(RequestCompressionInterceptorTest, LeavesASchemaSerdeBodyUncompressedWhenDisabled) {
  auto httpRequest = Run(CompressibleRequest(""), LARGE_BODY, Aws::Client::UseRequestCompression::DISABLE);
  EXPECT_FALSE(httpRequest->HasHeader(Aws::Http::CONTENT_ENCODING_HEADER));
  EXPECT_EQ(LARGE_BODY, Read(*httpRequest->GetContentBody()));
}

#ifdef ENABLED_ZLIB_REQUEST_COMPRESSION
// A legacy request's body is its own GetBody(), which the client also attached to the HTTP request.
TEST_F(RequestCompressionInterceptorTest, CompressesALegacyRequestBody) {
  auto httpRequest = Run(CompressibleRequest(LARGE_BODY), LARGE_BODY);
  ASSERT_TRUE(httpRequest->HasHeader(Aws::Http::CONTENT_ENCODING_HEADER));
  EXPECT_EQ("gzip", httpRequest->GetHeaderValue(Aws::Http::CONTENT_ENCODING_HEADER));
  EXPECT_EQ(GZIP_MAGIC, Read(*httpRequest->GetContentBody()).substr(0, 2));
}
#endif

// A request without a body, e.g. a GET the protocol built, is left alone.
TEST_F(RequestCompressionInterceptorTest, LeavesARequestWithoutABodyAlone) {
  RequestCompressionConfig config;
  config.requestMinCompressionSizeBytes = 0;
  RequestCompressionInterceptor interceptor(config, Aws::MakeShared<MockHttpClient>(TAG));
  auto httpRequest = Aws::MakeShared<Aws::Http::Standard::StandardHttpRequest>(TAG, "https://example.com", Aws::Http::HttpMethod::HTTP_GET);
  const CompressibleRequest request("");
  smithy::interceptor::InterceptorContext context(request);
  context.SetTransmitRequest(httpRequest);

  const auto outcome = interceptor.ModifyBeforeSigning(context);

  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_EQ(nullptr, httpRequest->GetContentBody());
  EXPECT_FALSE(httpRequest->HasHeader(Aws::Http::CONTENT_ENCODING_HEADER));
}
