/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/AmazonWebServiceRequest.h>
#include <aws/core/http/standard/StandardHttpRequest.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <aws/testing/mocks/http/MockHttpClient.h>
#include <smithy/client/features/RequestCompressionInterceptor.h>
#include <smithy/client/schema/Schema.h>
#include <smithy/client/schema/SchemaBuilder.h>
#include <smithy/client/schema/SerializableStruct.h>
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

class EmptyInput final : public smithy::schema::SerializableStruct {
 public:
  EmptyInput() : m_schema(smithy::schema::Schema::StructureBuilder("Input").Build()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer&) const override {}
  void From(const smithy::schema::Schema&, smithy::schema::ShapeDeserializer&) override {}

 private:
  std::shared_ptr<const smithy::schema::Schema> m_schema;
};

// A request with a compressible operation. Like generated code, it sizes its own GetBody() to pick the algorithm.
class CompressibleRequest : public Aws::AmazonWebServiceRequest {
 public:
  CompressibleRequest(Aws::String ownBody, bool schemaSerde) : m_ownBody(std::move(ownBody)), m_schemaSerde(schemaSerde) {}
  std::shared_ptr<Aws::IOStream> GetBody() const override { return Stream(m_ownBody); }
  Aws::Http::HeaderValueCollection GetHeaders() const override { return {}; }
  const char* GetServiceRequestName() const override { return "Compressible"; }
  Aws::UniquePtr<smithy::schema::SerializableStruct> GetSchemaSerdeInput() const override {
    return m_schemaSerde ? Aws::MakeUnique<EmptyInput>(TAG) : nullptr;
  }
  CompressionAlgorithm GetSelectedCompressionAlgorithm(RequestCompressionConfig config) const override {
    if (config.useRequestCompression == Aws::Client::UseRequestCompression::DISABLE) {
      return CompressionAlgorithm::NONE;
    }
    return m_ownBody.size() < config.requestMinCompressionSizeBytes ? CompressionAlgorithm::NONE : CompressionAlgorithm::GZIP;
  }

 private:
  Aws::String m_ownBody;
  bool m_schemaSerde;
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
  auto httpRequest = Run(CompressibleRequest("", true), LARGE_BODY);
  ASSERT_TRUE(httpRequest->HasHeader(Aws::Http::CONTENT_ENCODING_HEADER));
  EXPECT_EQ("gzip", httpRequest->GetHeaderValue(Aws::Http::CONTENT_ENCODING_HEADER));
  const Aws::String sent = Read(*httpRequest->GetContentBody());
  EXPECT_EQ(GZIP_MAGIC, sent.substr(0, 2));
  ASSERT_TRUE(httpRequest->HasHeader(Aws::Http::CONTENT_LENGTH_HEADER));
  EXPECT_EQ(Aws::Utils::StringUtils::to_string(sent.size()), httpRequest->GetHeaderValue(Aws::Http::CONTENT_LENGTH_HEADER));
}
#endif

TEST_F(RequestCompressionInterceptorTest, LeavesASmallSchemaSerdeBodyUncompressed) {
  auto httpRequest = Run(CompressibleRequest("", true), "{}");
  EXPECT_FALSE(httpRequest->HasHeader(Aws::Http::CONTENT_ENCODING_HEADER));
  EXPECT_EQ("{}", Read(*httpRequest->GetContentBody()));
}

TEST_F(RequestCompressionInterceptorTest, LeavesASchemaSerdeBodyUncompressedWhenDisabled) {
  auto httpRequest = Run(CompressibleRequest("", true), LARGE_BODY, Aws::Client::UseRequestCompression::DISABLE);
  EXPECT_FALSE(httpRequest->HasHeader(Aws::Http::CONTENT_ENCODING_HEADER));
  EXPECT_EQ(LARGE_BODY, Read(*httpRequest->GetContentBody()));
}

#ifdef ENABLED_ZLIB_REQUEST_COMPRESSION
// A legacy request's body is its own GetBody(), which the client also attached to the HTTP request.
TEST_F(RequestCompressionInterceptorTest, CompressesALegacyRequestBody) {
  auto httpRequest = Run(CompressibleRequest(LARGE_BODY, false), LARGE_BODY);
  ASSERT_TRUE(httpRequest->HasHeader(Aws::Http::CONTENT_ENCODING_HEADER));
  EXPECT_EQ("gzip", httpRequest->GetHeaderValue(Aws::Http::CONTENT_ENCODING_HEADER));
  EXPECT_EQ(GZIP_MAGIC, Read(*httpRequest->GetContentBody()).substr(0, 2));
}
#endif
