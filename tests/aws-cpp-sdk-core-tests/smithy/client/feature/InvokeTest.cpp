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
#include <smithy/client/serializer/RawOutcomeSerializer.h>
#include <smithy/identity/auth/built-in/GenericAuthSchemeResolver.h>
#include <smithy/identity/auth/built-in/SigV4AuthScheme.h>

using namespace Aws::Client;
using namespace Aws::Http;
using namespace Aws::Http::Standard;
using smithy::schema::OperationRequestContext;
using smithy::schema::Schema;

namespace {
const char ALLOCATION_TAG[] = "InvokeTest";
const char ENDPOINT_URL[] = "https://example.com";
constexpr char SERVICE_NAME[] = "InvokeService";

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
                                     Aws::Crt::Variant<smithy::SigV4AuthScheme>, TestEndpointProvider, smithy::client::RawOutcomeSerializer,
                                     smithy::client::RawOutcome, Aws::Client::JsonErrorMarshaller>;

class InvokeClient : public TestClient {
 public:
  InvokeClient(const Aws::Client::ClientConfiguration& config, const std::shared_ptr<MockHttpClient>& httpClient,
               const std::shared_ptr<smithy::schema::ClientProtocol>& protocol)
      : TestClient(config, SERVICE_NAME, "InvokeServiceUserAgent", httpClient, Aws::MakeShared<Aws::Client::JsonErrorMarshaller>(ALLOCATION_TAG),
                   Aws::MakeShared<TestEndpointProvider>(ALLOCATION_TAG),
                   Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(
                       ALLOCATION_TAG, Aws::Vector<smithy::AuthSchemeOption>({smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption})),
                   AuthSchemes()) {
    SetClientProtocol(protocol);
  }
  using TestClient::Invoke;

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
  // Not explicit, like generated results: the async path converts the raw result to the outcome.
  ThingResult(const smithy::client::RawServiceResult&) {}  // NOLINT(google-explicit-constructor)
  const Schema& GetSchema() const override { return *SchemaFor(); }
  void SerializeMembers(smithy::schema::ShapeSerializer&) const override {}
  void From(const Schema& member, smithy::schema::ShapeDeserializer& deserializer) override {
    if (const auto value = deserializer.ReadString(member)) {
      m_name = *value;
    }
  }
  const Aws::String& GetName() const { return m_name; }

 private:
  static const std::shared_ptr<const Schema>& SchemaFor() {
    static const auto schema = Schema::StructureBuilder("ThingResult").PutMember("name", Schema::CreateString("name")).Build();
    return schema;
  }
  Aws::String m_name;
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

class InvokeTest : public Aws::Testing::AwsCppSdkGTestSuite {
 protected:
  void SetUp() override {
    m_httpClient = Aws::MakeShared<MockHttpClient>(ALLOCATION_TAG);
    m_executor = Aws::MakeShared<InlineExecutor>(ALLOCATION_TAG);
  }
  void TearDown() override {
    m_httpClient = nullptr;
    m_executor = nullptr;
  }

  std::shared_ptr<InvokeClient> MakeClient(std::shared_ptr<smithy::schema::ClientProtocol> protocol) const {
    Aws::Client::ClientConfiguration config;
    config.retryStrategy = Aws::MakeShared<DefaultRetryStrategy>(ALLOCATION_TAG, 3);
    config.executor = m_executor;
    return Aws::MakeShared<InvokeClient>(ALLOCATION_TAG, config, m_httpClient, std::move(protocol));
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

TEST_F(InvokeTest, SendsTheProtocolBodyAndReadsTheResult) {
  m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, R"({"name":"out"})"));
  const ThingRequest request("in");
  const auto outcome = MakeClient(Aws::MakeShared<smithy::schema::AwsJson10Protocol>(ALLOCATION_TAG))
                           ->Invoke<ThingOutcome, ThingResult>(GET_THING, request, HttpMethod::HTTP_POST);

  ASSERT_TRUE(outcome.IsSuccess()) << outcome.GetError();
  EXPECT_EQ("out", outcome.GetResult().GetName());
  const auto requests = m_httpClient->GetAllRequestsMade();
  ASSERT_EQ(1u, requests.size());
  EXPECT_EQ(R"({"name":"in"})", Body(requests[0]));
  EXPECT_EQ("application/x-amz-json-1.0", requests[0].GetHeaderValue(CONTENT_TYPE_HEADER));
}

// The protocol builds the request once; a retry sends the same parts to the endpoint again.
TEST_F(InvokeTest, BuildsTheRequestOnceAcrossRetries) {
  m_httpClient->AddResponseToReturn(NetworkError());
  m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, R"({"name":"out"})"));
  const ThingRequest request("in");
  const auto outcome = MakeClient(Aws::MakeShared<smithy::schema::AwsJson10Protocol>(ALLOCATION_TAG))
                           ->Invoke<ThingOutcome, ThingResult>(GET_THING, request, HttpMethod::HTTP_POST);

  ASSERT_TRUE(outcome.IsSuccess()) << outcome.GetError();
  EXPECT_EQ(1, request.SerializeCount());
  const auto requests = m_httpClient->GetAllRequestsMade();
  ASSERT_EQ(2u, requests.size());
  EXPECT_EQ(R"({"name":"in"})", Body(requests[0]));
  EXPECT_EQ(R"({"name":"in"})", Body(requests[1]));
}

TEST_F(InvokeTest, MalformedResponseFailsTheOperation) {
  m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, R"({"name":"ou)"));
  const ThingRequest request("in");
  const auto outcome = MakeClient(Aws::MakeShared<smithy::schema::AwsJson10Protocol>(ALLOCATION_TAG))
                           ->Invoke<ThingOutcome, ThingResult>(GET_THING, request, HttpMethod::HTTP_POST);

  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_EQ("SerializationException", outcome.GetError().GetExceptionName());
}

TEST_F(InvokeTest, RequestBuildErrorKeepsTheProtocolMessage) {
  const ThingRequest request("", {MakeTrait<smithy::schema::HttpLabelTrait>()});
  const auto outcome = MakeClient(Aws::MakeShared<smithy::schema::RestJsonProtocol>(ALLOCATION_TAG))
                           ->Invoke<ThingOutcome, ThingResult>(OperationRequestContext{"GetThing", "2020-01-01", "/{name}", ""}, request,
                                                               HttpMethod::HTTP_GET);

  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_EQ("Missing or empty value for URI label 'name'", outcome.GetError().GetMessage());
  EXPECT_EQ("SerializationException", outcome.GetError().GetExceptionName());
  EXPECT_TRUE(m_httpClient->GetAllRequestsMade().empty());
}

TEST_F(InvokeTest, InvalidHostPrefixFailsTheRequest) {
  const ThingRequest request("evil.com/x?", {MakeTrait<smithy::schema::HostLabelTrait>()});
  const auto outcome = MakeClient(Aws::MakeShared<smithy::schema::RestJsonProtocol>(ALLOCATION_TAG))
                           ->Invoke<ThingOutcome, ThingResult>(OperationRequestContext{"GetThing", "2020-01-01", "/", "{name}.data."}, request,
                                                               HttpMethod::HTTP_GET);

  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_EQ(CoreErrors::INVALID_PARAMETER_VALUE, outcome.GetError().GetErrorType());
  EXPECT_EQ("Host is invalid", outcome.GetError().GetMessage());
  EXPECT_TRUE(m_httpClient->GetAllRequestsMade().empty());
}

// An async operation gets the result the protocol read, not one built only from the response's metadata.
TEST_F(InvokeTest, AsyncPathDeliversTheParsedResult) {
  m_httpClient->AddResponseToReturn(Response(HttpResponseCode::OK, R"({"name":"out"})"));
  auto client = MakeClient(Aws::MakeShared<smithy::schema::AwsJson10Protocol>(ALLOCATION_TAG));
  auto state = Aws::MakeShared<OutcomeAsyncOperationState<ThingOutcome, smithy::client::RawOutcome>>(ALLOCATION_TAG, m_executor);
  ThingOutcome delivered;
  bool deliveredCalled = false;
  state->Bind(nullptr, [&](ThingOutcome&& outcome) {
    delivered = std::move(outcome);
    deliveredCalled = true;
  });
  const AsyncOperationRequest<ThingRequest> request(ThingRequest("in"), state);

  client->Invoke<ThingOutcome, ThingResult>(GET_THING, request, HttpMethod::HTTP_POST);

  ASSERT_TRUE(deliveredCalled);
  ASSERT_TRUE(delivered.IsSuccess()) << delivered.GetError();
  EXPECT_EQ("out", delivered.GetResult().GetName());
}
