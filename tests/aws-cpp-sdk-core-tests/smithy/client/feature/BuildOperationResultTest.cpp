/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/NoResult.h>
#include <aws/core/client/AWSErrorMarshaller.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/endpoint/AWSEndpoint.h>
#include <aws/core/endpoint/EndpointProviderBase.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <aws/testing/mocks/http/MockHttpClient.h>
#include <smithy/client/AwsSmithyClient.h>
#include <smithy/client/schema/ClientProtocol.h>
#include <smithy/client/schema/SchemaBuilder.h>
#include <smithy/client/schema/ShapeDeserializer.h>
#include <smithy/client/serializer/JsonOutcomeSerializer.h>
#include <smithy/identity/auth/built-in/GenericAuthSchemeResolver.h>
#include <smithy/identity/auth/built-in/SigV4aAuthScheme.h>

using smithy::schema::OperationRequestContext;
using smithy::schema::Schema;

namespace {
constexpr char SERVICE_NAME[] = "BuildOperationResultService";
using RawResult = Aws::AmazonWebServiceResult<Aws::String>;

class TestEndpointProvider : public Aws::Endpoint::EndpointProviderBase<> {
 public:
  using Aws::Endpoint::EndpointProviderBase<>::InitBuiltInParameters;
  void InitBuiltInParameters(const Aws::Client::GenericClientConfiguration& config) override { AWS_UNREFERENCED_PARAM(config); }
  void OverrideEndpoint(const Aws::String& endpoint) override { AWS_UNREFERENCED_PARAM(endpoint); }
  ClientContextParameters& AccessClientContextParameters() override { return m_clientContext; }
  const ClientContextParameters& GetClientContextParameters() const override { return m_clientContext; }
  Aws::Endpoint::ResolveEndpointOutcome ResolveEndpoint(const Aws::Endpoint::EndpointParameters& endpointParameters) const override {
    AWS_UNREFERENCED_PARAM(endpointParameters);
    return Aws::Endpoint::AWSEndpoint{};
  }

 private:
  ClientContextParameters m_clientContext;
};

// A result with one string member, shaped like a generated schema-serde result.
class NameResult {
 public:
  NameResult() = default;
  explicit NameResult(const RawResult& raw) : m_status(raw.GetResponseCode()) {}
  const Aws::String& GetName() const { return m_name; }
  Aws::Http::HttpResponseCode GetStatus() const { return m_status; }

  Aws::UniquePtr<smithy::schema::SerializableStruct> GetSchemaSerdeOutput() { return Aws::MakeUnique<Adapter>(SERVICE_NAME, *this); }

 private:
  class Adapter final : public smithy::schema::SerializableStruct {
   public:
    explicit Adapter(NameResult& result)
        : m_result(result), m_schema(Schema::StructureBuilder("NameResult").PutMember("name", Schema::CreateString("name")).Build()) {}
    const Schema& GetSchema() const override { return *m_schema; }
    void SerializeMembers(smithy::schema::ShapeSerializer&) const override {}
    void From(const Schema& member, smithy::schema::ShapeDeserializer& deserializer) override {
      if (const auto value = deserializer.ReadString(member)) {
        m_result.m_name = *value;
      }
    }

   private:
    NameResult& m_result;
    std::shared_ptr<const Schema> m_schema;
  };

  Aws::String m_name;
  Aws::Http::HttpResponseCode m_status = Aws::Http::HttpResponseCode::REQUEST_NOT_MADE;
};

// A result whose adapter is missing.
class NoAdapterResult {
 public:
  NoAdapterResult() = default;
  explicit NoAdapterResult(const RawResult&) {}
  Aws::UniquePtr<smithy::schema::SerializableStruct> GetSchemaSerdeOutput() { return nullptr; }
};

class TestClient
    : public smithy::client::AwsSmithyClientT<SERVICE_NAME, Aws::Client::ClientConfiguration, smithy::GenericAuthSchemeResolver<>,
                                              Aws::Crt::Variant<smithy::SigV4aAuthScheme>, TestEndpointProvider,
                                              smithy::client::JsonOutcomeSerializer, smithy::client::JsonOutcome,
                                              Aws::Client::JsonErrorMarshaller> {
 public:
  explicit TestClient(bool withProtocol, std::shared_ptr<smithy::schema::ClientProtocol> protocol = nullptr)
      : TestClient::AwsSmithyClientT(Aws::Client::ClientConfiguration{}, SERVICE_NAME, "BuildOperationResultServiceUserAgent",
                                     Aws::MakeShared<MockHttpClient>(SERVICE_NAME),
                                     Aws::MakeShared<Aws::Client::JsonErrorMarshaller>(SERVICE_NAME),
                                     Aws::MakeShared<TestEndpointProvider>(SERVICE_NAME),
                                     Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(SERVICE_NAME),
                                     Aws::UnorderedMap<Aws::String, Aws::Crt::Variant<smithy::SigV4aAuthScheme>>()) {
    if (withProtocol) {
      SetClientProtocol(protocol ? protocol : Aws::MakeShared<smithy::schema::AwsJson10Protocol>(SERVICE_NAME));
    }
  }
  using TestClient::AwsSmithyClientT::BuildOperationResult;
};

RawResult Raw(const Aws::String& body) { return RawResult(body, Aws::Http::HeaderValueCollection{}, Aws::Http::HttpResponseCode::OK); }
}  // namespace

class BuildOperationResultTest : public Aws::Testing::AwsCppSdkGTestSuite {};

TEST_F(BuildOperationResultTest, FillsTheResultFromTheBody) {
  auto outcome = TestClient(true).BuildOperationResult<NameResult>(Raw(R"({"name":"value"})"), OperationRequestContext{"Op", "1"});
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_EQ("value", outcome.GetResult().GetName());
  EXPECT_EQ(Aws::Http::HttpResponseCode::OK, outcome.GetResult().GetStatus());
}

TEST_F(BuildOperationResultTest, FailsOnAMalformedBody) {
  auto outcome = TestClient(true).BuildOperationResult<NameResult>(Raw(R"({"name":"val)"), OperationRequestContext{"Op", "1"});
  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_EQ("SerializationException", outcome.GetError().GetExceptionName());
  EXPECT_EQ(Aws::Http::HttpResponseCode::OK, outcome.GetError().GetResponseCode());
}

// An operation without output still reads its body, so a malformed one fails, as in the other SDKs.
TEST_F(BuildOperationResultTest, OperationWithoutOutputChecksTheBody) {
  TestClient client(true);
  EXPECT_TRUE(client.BuildOperationResult<Aws::NoResult>(Raw("{}"), OperationRequestContext{"Op", "1"}).IsSuccess());
  EXPECT_TRUE(client.BuildOperationResult<Aws::NoResult>(Raw(""), OperationRequestContext{"Op", "1"}).IsSuccess());
  auto malformed = client.BuildOperationResult<Aws::NoResult>(Raw("{"), OperationRequestContext{"Op", "1"});
  ASSERT_FALSE(malformed.IsSuccess());
  EXPECT_EQ("SerializationException", malformed.GetError().GetExceptionName());
}

TEST_F(BuildOperationResultTest, FailsWithoutAProtocol) {
  auto outcome = TestClient(false).BuildOperationResult<NameResult>(Raw(R"({"name":"value"})"), OperationRequestContext{"Op", "1"});
  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_EQ(Aws::Client::CoreErrors::INTERNAL_FAILURE, outcome.GetError().GetErrorType());
}

TEST_F(BuildOperationResultTest, FailsWithoutAnAdapter) {
  auto outcome = TestClient(true).BuildOperationResult<NoAdapterResult>(Raw("{}"), OperationRequestContext{"Op", "1"});
  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_EQ(Aws::Client::CoreErrors::INTERNAL_FAILURE, outcome.GetError().GetErrorType());
}

// REST protocols read the body through the HTTP bindings; an operation without output still checks it.
TEST_F(BuildOperationResultTest, RestOperationWithoutOutputChecksTheBody) {
  TestClient client(true, Aws::MakeShared<smithy::schema::RestJsonProtocol>(SERVICE_NAME));
  EXPECT_TRUE(client.BuildOperationResult<Aws::NoResult>(Raw("{}"), OperationRequestContext{"Op", "1", "/", ""}).IsSuccess());
  EXPECT_TRUE(client.BuildOperationResult<Aws::NoResult>(Raw(""), OperationRequestContext{"Op", "1", "/", ""}).IsSuccess());
  EXPECT_FALSE(client.BuildOperationResult<Aws::NoResult>(Raw("{"), OperationRequestContext{"Op", "1", "/", ""}).IsSuccess());
}
