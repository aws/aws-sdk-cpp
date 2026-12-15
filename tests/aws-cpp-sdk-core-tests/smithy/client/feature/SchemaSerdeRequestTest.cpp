/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/auth/AWSCredentialsProvider.h>
#include <aws/core/auth/AWSCredentialsProviderChain.h>
#include <aws/core/client/AWSErrorMarshaller.h>
#include <aws/core/client/AsyncOperationState.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/client/DefaultRetryStrategy.h>
#include <aws/core/endpoint/AWSEndpoint.h>
#include <aws/core/endpoint/EndpointProviderBase.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/standard/StandardHttpResponse.h>
#include <aws/core/utils/stream/ResponseStream.h>
#include <aws/core/utils/threading/Executor.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <aws/testing/mocks/aws/client/MockAWSClient.h>
#include <aws/testing/mocks/http/MockHttpClient.h>
#include <smithy/client/AwsSmithyClient.h>
#include <smithy/client/schema/ClientProtocol.h>
#include <smithy/client/schema/HttpTraits.h>
#include <smithy/client/schema/SchemaBuilder.h>
#include <smithy/client/schema/ShapeDeserializer.h>
#include <smithy/client/schema/ShapeSerializer.h>
#include <smithy/client/serializer/JsonOutcomeSerializer.h>
#include <smithy/identity/auth/built-in/GenericAuthSchemeResolver.h>
#include <smithy/identity/auth/built-in/SigV4AuthScheme.h>

using namespace Aws::Client;
using namespace Aws::Http;
using namespace Aws::Http::Standard;
using smithy::schema::OperationRequestContext;
using smithy::schema::Schema;

namespace {
const char ALLOCATION_TAG[] = "SchemaSerdeRequestTest";
const char ENDPOINT_URL[] = "https://example.com";
constexpr char SERVICE_NAME[] = "ThingService";

class InlineExecutor : public Aws::Utils::Threading::Executor {
 protected:
  bool SubmitToThread(std::function<void()>&& task) override {
    task();
    return true;
  }
};

class TestEndpointProvider : public Aws::Endpoint::EndpointProviderBase<> {
 public:
  using Aws::Endpoint::EndpointProviderBase<>::InitBuiltInParameters;
  void InitBuiltInParameters(const Aws::Client::GenericClientConfiguration& config) override { AWS_UNREFERENCED_PARAM(config); }
  void OverrideEndpoint(const Aws::String& endpoint) override { AWS_UNREFERENCED_PARAM(endpoint); }
  ClientContextParameters& AccessClientContextParameters() override { return m_clientContext; }
  const ClientContextParameters& GetClientContextParameters() const override { return m_clientContext; }
  Aws::Endpoint::ResolveEndpointOutcome ResolveEndpoint(const Aws::Endpoint::EndpointParameters& parameters) const override {
    AWS_UNREFERENCED_PARAM(parameters);
    Aws::Endpoint::AWSEndpoint endpoint;
    endpoint.SetURL(ENDPOINT_URL);
    return endpoint;
  }

 private:
  ClientContextParameters m_clientContext;
};

class TestCredentialsProvider : public Aws::Auth::AWSCredentialsProvider {
 public:
  Aws::Auth::AWSCredentials GetAWSCredentials() override { return Aws::Auth::AWSCredentials{"accessKey", "secretKey", "sessionToken"}; }
};

class TestCredentialsProviderChain : public Aws::Auth::AWSCredentialsProviderChain {
 public:
  TestCredentialsProviderChain() { AddProvider(Aws::MakeShared<TestCredentialsProvider>(ALLOCATION_TAG)); }
};

using TestClient =
    smithy::client::AwsSmithyClientT<SERVICE_NAME, Aws::Client::ClientConfiguration, smithy::GenericAuthSchemeResolver<>,
                                     Aws::Crt::Variant<smithy::SigV4AuthScheme>, TestEndpointProvider, smithy::client::JsonOutcomeSerializer,
                                     smithy::client::JsonOutcome, Aws::Client::JsonErrorMarshaller>;

class ThingClient : public TestClient {
 public:
  ThingClient(const Aws::Client::ClientConfiguration& config, const std::shared_ptr<MockHttpClient>& httpClient,
              const std::shared_ptr<smithy::schema::HttpClientProtocol>& protocol)
      : TestClient(config, SERVICE_NAME, "ThingServiceUserAgent", httpClient, Aws::MakeShared<Aws::Client::JsonErrorMarshaller>(ALLOCATION_TAG),
                   Aws::MakeShared<TestEndpointProvider>(ALLOCATION_TAG),
                   Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(
                       ALLOCATION_TAG, Aws::Vector<smithy::AuthSchemeOption>({smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption})),
                   AuthSchemes()) {
    SetClientProtocol(protocol);
  }
  using TestClient::MakeRequestDeserialize;

 private:
  static Aws::UnorderedMap<Aws::String, Aws::Crt::Variant<smithy::SigV4AuthScheme>> AuthSchemes() {
    auto resolver = Aws::MakeShared<smithy::DefaultAwsCredentialIdentityResolver>(ALLOCATION_TAG,
                                                                                   Aws::MakeShared<TestCredentialsProviderChain>(ALLOCATION_TAG));
    Aws::UnorderedMap<Aws::String, Aws::Crt::Variant<smithy::SigV4AuthScheme>> schemes;
    schemes.emplace(smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption.schemeId,
                    Aws::Crt::Variant<smithy::SigV4AuthScheme>{smithy::SigV4AuthScheme(resolver, SERVICE_NAME, "us-east-1")});
    return schemes;
  }
};

template <typename T>
smithy::schema::TraitEntry MakeTrait() {
  return {T::KEY(), Aws::MakeShared<T>(ALLOCATION_TAG)};
}

// A request that is its own schema-serde shape, with one member whose binding the test chooses.
class ThingRequest : public AmazonWebServiceRequestMock, public smithy::schema::SerializableStruct {
 public:
  explicit ThingRequest(Aws::String name, smithy::schema::TraitList traits = {})
      : m_name(std::move(name)), m_schema(Schema::StructureBuilder("ThingRequest").PutMember("name", Schema::CreateString("name"), traits).Build()) {}
  const Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer& serializer) const override {
    ++m_serializeCount;
    if (!m_name.empty()) {
      serializer.WriteString(**m_schema->GetMember("name"), m_name);
    }
  }
  void From(const Schema&, smithy::schema::ShapeDeserializer&) override {}
  int SerializeCount() const { return m_serializeCount; }

 private:
  Aws::String m_name;
  std::shared_ptr<const Schema> m_schema;
  mutable int m_serializeCount = 0;
};

// A result that is its own schema-serde shape.
class ThingResult : public smithy::schema::SerializableStruct {
 public:
  ThingResult() = default;
  const Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer&) const override {}
  void From(const Schema& member, smithy::schema::ShapeDeserializer& deserializer) override {
    if (const auto value = deserializer.ReadString(member)) {
      m_name = *value;
    }
  }
  const Aws::String& GetName() const { return m_name; }

 private:
  Aws::String m_name;
  std::shared_ptr<const Schema> m_schema =
      Schema::StructureBuilder("ThingResult").PutMember("name", Schema::CreateString("name")).Build();
};

using ThingOutcome = Aws::Utils::Outcome<ThingResult, AWSError<CoreErrors>>;

Aws::String Body(const Aws::Http::Standard::StandardHttpRequest& request) {
  const auto body = request.GetContentBody();
  if (!body) {
    return {};
  }
  body->clear();
  body->seekg(0);
  return Aws::String(std::istreambuf_iterator<char>(*body), std::istreambuf_iterator<char>());
}
}  // namespace

class SchemaSerdeRequestTest : public Aws::Testing::AwsCppSdkGTestSuite {
 protected:
  void SetUp() override {
    m_httpClient = Aws::MakeShared<MockHttpClient>(ALLOCATION_TAG);
    m_executor = Aws::MakeShared<InlineExecutor>(ALLOCATION_TAG);
  }
  void TearDown() override {
    m_httpClient = nullptr;
    m_executor = nullptr;
  }

  std::shared_ptr<ThingClient> MakeClient(std::shared_ptr<smithy::schema::HttpClientProtocol> protocol) const {
    Aws::Client::ClientConfiguration config;
    config.retryStrategy = Aws::MakeShared<DefaultRetryStrategy>(ALLOCATION_TAG, 3);
    config.executor = m_executor;
    return Aws::MakeShared<ThingClient>(ALLOCATION_TAG, config, m_httpClient, std::move(protocol));
  }

  std::shared_ptr<StandardHttpResponse> Response(HttpResponseCode code, const Aws::String& body) const {
    auto request = CreateHttpRequest(URI(ENDPOINT_URL), HttpMethod::HTTP_POST, Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
    auto response = Aws::MakeShared<StandardHttpResponse>(ALLOCATION_TAG, request);
    response->SetResponseCode(code);
    response->GetResponseBody() << body;
    return response;
  }

  std::shared_ptr<StandardHttpResponse> NetworkError() const {
    auto request = CreateHttpRequest(URI(ENDPOINT_URL), HttpMethod::HTTP_POST, Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
    auto response = Aws::MakeShared<StandardHttpResponse>(ALLOCATION_TAG, request);
    response->SetClientErrorType(CoreErrors::NETWORK_CONNECTION);
    response->SetClientErrorMessage("simulated transient network error");
    return response;
  }

  std::shared_ptr<MockHttpClient> m_httpClient;
  std::shared_ptr<Aws::Utils::Threading::Executor> m_executor;
};

const OperationRequestContext GET_THING{"GetThing", "2020-01-01"};

TEST_F(SchemaSerdeRequestTest, SendsTheProtocolRequestAndReadsTheResult) {
  m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, R"({"name":"out"})"));
  const ThingRequest request("in");
  const auto outcome = MakeClient(Aws::MakeShared<smithy::schema::AwsJson10Protocol>(ALLOCATION_TAG, SERVICE_NAME))
                           ->MakeRequestDeserialize<ThingOutcome, ThingResult>(GET_THING, request);

  ASSERT_TRUE(outcome.IsSuccess()) << outcome.GetError();
  EXPECT_EQ("out", outcome.GetResult().GetName());
  const auto requests = m_httpClient->GetAllRequestsMade();
  ASSERT_EQ(1u, requests.size());
  EXPECT_EQ(R"({"name":"in"})", Body(requests[0]));
  EXPECT_EQ("application/x-amz-json-1.0", requests[0].GetHeaderValue(CONTENT_TYPE_HEADER));
  EXPECT_EQ("ThingService.GetThing", requests[0].GetHeaderValue("X-Amz-Target"));
  EXPECT_EQ("example.com", requests[0].GetUri().GetAuthority());
  EXPECT_EQ("example.com", requests[0].GetHeaderValue(HOST_HEADER));
  EXPECT_TRUE(requests[0].HasHeader("authorization"));
}

// The protocol builds the request once; each attempt sends its own copy, so a retry sends the same bytes.
TEST_F(SchemaSerdeRequestTest, BuildsTheRequestOnceAcrossRetries) {
  m_httpClient->AddResponseToReturn(NetworkError());
  m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, R"({"name":"out"})"));
  const ThingRequest request("in");
  const auto outcome = MakeClient(Aws::MakeShared<smithy::schema::AwsJson10Protocol>(ALLOCATION_TAG, SERVICE_NAME))
                           ->MakeRequestDeserialize<ThingOutcome, ThingResult>(GET_THING, request);

  ASSERT_TRUE(outcome.IsSuccess()) << outcome.GetError();
  EXPECT_EQ(1, request.SerializeCount());
  const auto requests = m_httpClient->GetAllRequestsMade();
  ASSERT_EQ(2u, requests.size());
  EXPECT_EQ(R"({"name":"in"})", Body(requests[0]));
  EXPECT_EQ(R"({"name":"in"})", Body(requests[1]));
}

// Headers come from the protocol; only what the customer sets on the request is still taken from it.
TEST_F(SchemaSerdeRequestTest, TakesOnlyCustomerHeadersFromTheRequest) {
  m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, "{}"));
  ThingRequest request("in");
  request.SetHeaders({{"x-from-request", "1"}, {"content-type", "text/plain"}});
  request.SetAdditionalCustomHeaderValue("x-customer", "2");
  const auto outcome = MakeClient(Aws::MakeShared<smithy::schema::AwsJson10Protocol>(ALLOCATION_TAG, SERVICE_NAME))
                           ->MakeRequestDeserialize<ThingOutcome, ThingResult>(GET_THING, request);

  ASSERT_TRUE(outcome.IsSuccess()) << outcome.GetError();
  const auto requests = m_httpClient->GetAllRequestsMade();
  ASSERT_EQ(1u, requests.size());
  EXPECT_FALSE(requests[0].HasHeader("x-from-request"));
  EXPECT_EQ("application/x-amz-json-1.0", requests[0].GetHeaderValue(CONTENT_TYPE_HEADER));
  EXPECT_EQ("2", requests[0].GetHeaderValue("x-customer"));
}

TEST_F(SchemaSerdeRequestTest, MalformedResponseFailsTheOperation) {
  m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, R"({"name":"ou)"));
  const ThingRequest request("in");
  const auto outcome = MakeClient(Aws::MakeShared<smithy::schema::AwsJson10Protocol>(ALLOCATION_TAG, SERVICE_NAME))
                           ->MakeRequestDeserialize<ThingOutcome, ThingResult>(GET_THING, request);

  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_EQ("SerializationException", outcome.GetError().GetExceptionName());
  EXPECT_EQ(HttpResponseCode::OK, outcome.GetError().GetResponseCode());
}

// An operation without output still reads its body, so a malformed one fails, as in the other SDKs.
TEST_F(SchemaSerdeRequestTest, OperationWithoutOutputChecksTheBody) {
  using NoResultOutcome = Aws::Utils::Outcome<Aws::NoResult, AWSError<CoreErrors>>;
  const ThingRequest request("in");
  for (const auto& protocol : {std::shared_ptr<smithy::schema::HttpClientProtocol>(Aws::MakeShared<smithy::schema::AwsJson10Protocol>(ALLOCATION_TAG, SERVICE_NAME)),
                               std::shared_ptr<smithy::schema::HttpClientProtocol>(Aws::MakeShared<smithy::schema::RestJsonProtocol>(ALLOCATION_TAG))}) {
    const OperationRequestContext operation{"DeleteThing", "2020-01-01", "/", ""};
    m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, ""));
    EXPECT_TRUE((MakeClient(protocol)->MakeRequestDeserialize<NoResultOutcome, Aws::NoResult>(operation, request).IsSuccess()));
    m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, "{}"));
    EXPECT_TRUE((MakeClient(protocol)->MakeRequestDeserialize<NoResultOutcome, Aws::NoResult>(operation, request).IsSuccess()));
    m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, "{"));
    const auto malformed = MakeClient(protocol)->MakeRequestDeserialize<NoResultOutcome, Aws::NoResult>(operation, request);
    ASSERT_FALSE(malformed.IsSuccess());
    EXPECT_EQ("SerializationException", malformed.GetError().GetExceptionName());
  }
}

TEST_F(SchemaSerdeRequestTest, FailsWithoutAProtocol) {
  const ThingRequest request("in");
  const auto outcome = MakeClient(nullptr)->MakeRequestDeserialize<ThingOutcome, ThingResult>(GET_THING, request);

  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_EQ(CoreErrors::INTERNAL_FAILURE, outcome.GetError().GetErrorType());
  EXPECT_TRUE(m_httpClient->GetAllRequestsMade().empty());
}

TEST_F(SchemaSerdeRequestTest, RequestBuildErrorKeepsTheProtocolMessage) {
  const ThingRequest request("", {MakeTrait<smithy::schema::HttpLabelTrait>()});
  const auto outcome = MakeClient(Aws::MakeShared<smithy::schema::RestJsonProtocol>(ALLOCATION_TAG))
                           ->MakeRequestDeserialize<ThingOutcome, ThingResult>(
                               OperationRequestContext{"GetThing", "2020-01-01", "/{name}", "", HttpMethod::HTTP_GET}, request);

  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_EQ("Missing or empty value for URI label 'name'", outcome.GetError().GetMessage());
  EXPECT_EQ("SerializationException", outcome.GetError().GetExceptionName());
  EXPECT_TRUE(m_httpClient->GetAllRequestsMade().empty());
}

// The host prefix is added to the resolved endpoint; one that makes an invalid host fails before anything is sent.
TEST_F(SchemaSerdeRequestTest, HostPrefixIsAppliedToTheEndpoint) {
  m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, "{}"));
  const ThingRequest request("bucket", {MakeTrait<smithy::schema::HostLabelTrait>()});
  const auto outcome = MakeClient(Aws::MakeShared<smithy::schema::RestJsonProtocol>(ALLOCATION_TAG))
                           ->MakeRequestDeserialize<ThingOutcome, ThingResult>(
                               OperationRequestContext{"GetThing", "2020-01-01", "/", "{name}.data.", HttpMethod::HTTP_GET}, request);

  ASSERT_TRUE(outcome.IsSuccess()) << outcome.GetError();
  const auto requests = m_httpClient->GetAllRequestsMade();
  ASSERT_EQ(1u, requests.size());
  EXPECT_EQ("bucket.data.example.com", requests[0].GetUri().GetAuthority());
  EXPECT_EQ("bucket.data.example.com", requests[0].GetHeaderValue(HOST_HEADER));

  const ThingRequest invalid("evil.com/x?", {MakeTrait<smithy::schema::HostLabelTrait>()});
  const auto rejected = MakeClient(Aws::MakeShared<smithy::schema::RestJsonProtocol>(ALLOCATION_TAG))
                            ->MakeRequestDeserialize<ThingOutcome, ThingResult>(
                                OperationRequestContext{"GetThing", "2020-01-01", "/", "{name}.data.", HttpMethod::HTTP_GET}, invalid);
  ASSERT_FALSE(rejected.IsSuccess());
  EXPECT_EQ(CoreErrors::ENDPOINT_RESOLUTION_FAILURE, rejected.GetError().GetErrorType());
  EXPECT_NE(Aws::String::npos, rejected.GetError().GetMessage().find("Failed to add host prefix"));
  EXPECT_EQ(1u, m_httpClient->GetAllRequestsMade().size());
}

// An async operation completes with the outcome the protocol read.
TEST_F(SchemaSerdeRequestTest, AsyncPathDeliversTheParsedResult) {
  m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, R"({"name":"out"})"));
  auto client = MakeClient(Aws::MakeShared<smithy::schema::AwsJson10Protocol>(ALLOCATION_TAG, SERVICE_NAME));
  auto state = Aws::MakeShared<OutcomeAsyncOperationState<ThingOutcome, ThingOutcome>>(ALLOCATION_TAG, m_executor);
  ThingOutcome delivered;
  bool deliveredCalled = false;
  state->Bind(nullptr, [&](ThingOutcome&& outcome) {
    delivered = std::move(outcome);
    deliveredCalled = true;
  });
  const AsyncOperationRequest<ThingRequest> request(ThingRequest("in"), state);

  client->MakeRequestDeserialize<ThingOutcome, ThingResult>(GET_THING, request);

  ASSERT_TRUE(deliveredCalled);
  ASSERT_TRUE(delivered.IsSuccess()) << delivered.GetError();
  EXPECT_EQ("out", delivered.GetResult().GetName());
}
