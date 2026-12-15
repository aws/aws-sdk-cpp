/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/endpoint/AWSEndpoint.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/standard/StandardHttpResponse.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/crt/Optional.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <smithy/client/schema/ClientProtocol.h>
#include <smithy/client/schema/Schema.h>
#include <smithy/client/schema/SchemaBuilder.h>
#include <smithy/client/schema/ShapeDeserializer.h>
#include <smithy/client/schema/ShapeSerializer.h>
#include <smithy/client/schema/XmlTraits.h>

#include <functional>

#include "SchemaSerializerTestHelpers.h"

using namespace smithy::schema;

class ClientProtocolTest : public Aws::Testing::AwsCppSdkGTestSuite {};

namespace {

constexpr char ALLOCATION_TAG[] = "ClientProtocolTest";

Aws::String Body(const std::shared_ptr<Aws::Http::HttpRequest>& request) {
  const auto& body = request->GetContentBody();
  if (!body) {
    return {};
  }
  body->clear();
  body->seekg(0);
  Aws::String bytes((std::istreambuf_iterator<char>(*body)), std::istreambuf_iterator<char>());
  body->clear();
  body->seekg(0);
  return bytes;
}

std::shared_ptr<Aws::Http::HttpResponse> Response(const Aws::String& body) {
  auto request = Aws::Http::CreateHttpRequest(Aws::String("https://example.com"), Aws::Http::HttpMethod::HTTP_POST,
                                              Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
  auto response = Aws::MakeShared<Aws::Http::Standard::StandardHttpResponse>(ALLOCATION_TAG, request);
  response->SetResponseCode(Aws::Http::HttpResponseCode::OK);
  response->GetResponseBody() << body;
  return response;
}

std::shared_ptr<const Schema> TwoMemberRoot(bool withXmlName) {
  auto builder = withXmlName ? Schema::StructureBuilder("Root", {{XmlNameTrait::KEY(), Aws::MakeShared<XmlNameTrait>("Test", "Root")}})
                             : Schema::StructureBuilder("Root");
  builder.PutMember("name", Schema::CreateString("S")).PutMember("count", Schema::CreateInteger("I"));
  return builder.Build();
}

void RoundTrip(const HttpClientProtocol& protocol, const std::shared_ptr<const Schema>& root) {
  auto name = root->GetMember("name").value();
  auto count = root->GetMember("count").value();
  LambdaStruct shape(*root, [&](ShapeSerializer& ser) {
    ser.WriteString(*name, "hello");
    ser.WriteInteger(*count, 42);
  });
  auto payload = protocol.SerializeInput(*root, shape);
  ASSERT_TRUE(payload.IsSuccess());
  const Aws::String bytes = payload.GetResult();

  auto d = protocol.CreateOutputDeserializer(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(bytes.data()), bytes.size()));
  ASSERT_NE(d, nullptr);
  Aws::Crt::Optional<Aws::String> gotName;
  Aws::Crt::Optional<int> gotCount;
  d->ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "name") {
      gotName = de.ReadString(m);
    } else if (m.GetMemberName() == "count") {
      gotCount = de.ReadInteger(m);
    }
  });
  ASSERT_TRUE(gotName.has_value());
  EXPECT_EQ(gotName.value(), "hello");
  ASSERT_TRUE(gotCount.has_value());
  EXPECT_EQ(gotCount.value(), 42);
}

// A deserialize-only shape that captures three string members through From() — the result-adapter
// pattern the codegen emits.
class CaptureResult : public SerializableStruct {
 public:
  explicit CaptureResult(std::shared_ptr<const Schema> schema) : m_schema(std::move(schema)) {}
  const Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(ShapeSerializer&) const override {}
  void From(const Schema& memberSchema, ShapeDeserializer& de) override {
    const Aws::String name = memberSchema.GetMemberName();
    auto value = de.ReadString(memberSchema);
    if (!value.has_value()) {
      return;
    }
    if (name == "Arn") {
      arn = value.value();
    } else if (name == "UserId") {
      userId = value.value();
    } else if (name == "Account") {
      account = value.value();
    }
  }
  Aws::String arn, userId, account;

 private:
  std::shared_ptr<const Schema> m_schema;
};

std::shared_ptr<const Schema> CallerIdentityResultSchema() {
  return Schema::StructureBuilder("GetCallerIdentityResult")
      .PutMember("Arn", Schema::CreateString("Arn"))
      .PutMember("UserId", Schema::CreateString("UserId"))
      .PutMember("Account", Schema::CreateString("Account"))
      .Build();
}

}  // namespace

TEST_F(ClientProtocolTest, ContentTypesAndIds) {
  EXPECT_EQ(RestJsonProtocol().GetContentType(), "application/json");
  EXPECT_EQ(RestJsonProtocol().GetProtocolId(), "aws.protocols#restJson1");
  EXPECT_EQ(AwsJson10Protocol("Service").GetContentType(), "application/x-amz-json-1.0");
  EXPECT_EQ(AwsJson11Protocol("Service").GetContentType(), "application/x-amz-json-1.1");
  EXPECT_EQ(RpcV2CborProtocol("Service").GetContentType(), "application/cbor");
  EXPECT_EQ(RestXmlProtocol().GetContentType(), "application/xml");
  EXPECT_EQ(AwsQueryProtocol().GetContentType(), "application/x-www-form-urlencoded");
  EXPECT_EQ(Ec2QueryProtocol().GetContentType(), "application/x-www-form-urlencoded");
  EXPECT_EQ(Ec2QueryProtocol().GetProtocolId(), "aws.protocols#ec2Query");
}

TEST_F(ClientProtocolTest, RestJsonRoundTrip) { RoundTrip(RestJsonProtocol(), TwoMemberRoot(false)); }
TEST_F(ClientProtocolTest, AwsJson11RoundTrip) { RoundTrip(AwsJson11Protocol("Service"), TwoMemberRoot(false)); }
TEST_F(ClientProtocolTest, RpcV2CborRoundTrip) { RoundTrip(RpcV2CborProtocol("Service"), TwoMemberRoot(false)); }
TEST_F(ClientProtocolTest, RestXmlRoundTrip) { RoundTrip(RestXmlProtocol(), TwoMemberRoot(true)); }

TEST_F(ClientProtocolTest, AwsQuerySerializesForm) {
  auto root = TwoMemberRoot(false);
  auto name = root->GetMember("name").value();
  auto count = root->GetMember("count").value();
  LambdaStruct shape(*root, [&](ShapeSerializer& ser) {
    ser.WriteString(*name, "hello");
    ser.WriteInteger(*count, 42);
  });
  auto payload = AwsQueryProtocol().SerializeInput(*root, shape);
  ASSERT_TRUE(payload.IsSuccess());
  EXPECT_EQ(payload.GetResult(), "name=hello&count=42");
}

TEST_F(ClientProtocolTest, Ec2QuerySerializesCapitalizedForm) {
  auto root = TwoMemberRoot(false);
  auto name = root->GetMember("name").value();
  auto count = root->GetMember("count").value();
  LambdaStruct shape(*root, [&](ShapeSerializer& ser) {
    ser.WriteString(*name, "hello");
    ser.WriteInteger(*count, 42);
  });
  auto payload = Ec2QueryProtocol().SerializeInput(*root, shape);
  ASSERT_TRUE(payload.IsSuccess());
  EXPECT_EQ(payload.GetResult(), "Name=hello&Count=42");
}

TEST_F(ClientProtocolTest, AwsQuerySerializeRequestWrapsActionAndVersion) {
  auto root = TwoMemberRoot(false);
  auto name = root->GetMember("name").value();
  auto count = root->GetMember("count").value();
  LambdaStruct shape(*root, [&](ShapeSerializer& ser) {
    ser.WriteString(*name, "hello");
    ser.WriteInteger(*count, 42);
  });
  OperationRequestContext ctx{"GetSessionToken", "2011-06-15"};
  auto request = AwsQueryProtocol().SerializeRequest(ctx, shape);
  ASSERT_TRUE(request.IsSuccess());
  // The Action/Version envelope is owned by the protocol, not the shape.
  EXPECT_EQ(Body(request.GetResult()), "Action=GetSessionToken&name=hello&count=42&Version=2011-06-15");
  EXPECT_EQ(request.GetResult()->GetMethod(), Aws::Http::HttpMethod::HTTP_POST);
  EXPECT_EQ(request.GetResult()->GetHeaderValue(Aws::Http::CONTENT_TYPE_HEADER), "application/x-www-form-urlencoded");
}

TEST_F(ClientProtocolTest, AwsQuerySerializeRequestWithEmptyBodyOmitsMembersSegment) {
  auto root = TwoMemberRoot(false);
  LambdaStruct shape(*root, [&](ShapeSerializer&) {});  // no members set
  OperationRequestContext ctx{"GetCallerIdentity", "2011-06-15"};
  auto request = AwsQueryProtocol().SerializeRequest(ctx, shape);
  ASSERT_TRUE(request.IsSuccess());
  EXPECT_EQ(Body(request.GetResult()), "Action=GetCallerIdentity&Version=2011-06-15");
}

TEST_F(ClientProtocolTest, NonQuerySerializeRequestHasNoEnvelope) {
  auto root = TwoMemberRoot(false);
  auto name = root->GetMember("name").value();
  auto count = root->GetMember("count").value();
  LambdaStruct shape(*root, [&](ShapeSerializer& ser) {
    ser.WriteString(*name, "hello");
    ser.WriteInteger(*count, 42);
  });
  OperationRequestContext ctx{"Op", "2020-01-01"};
  // awsJson has no envelope: the body is the input as SerializeInput writes it.
  auto viaRequest = AwsJson11Protocol("Service").SerializeRequest(ctx, shape);
  auto viaInput = AwsJson11Protocol("Service").SerializeInput(*root, shape);
  ASSERT_TRUE(viaRequest.IsSuccess());
  ASSERT_TRUE(viaInput.IsSuccess());
  EXPECT_EQ(Body(viaRequest.GetResult()), viaInput.GetResult());
}

TEST_F(ClientProtocolTest, AwsQueryDeserializeResponsePeelsResultWrapper) {
  // aws-query nests the output members under <GetCallerIdentityResult>; DeserializeResponse peels it.
  const Aws::String xml =
      "<GetCallerIdentityResponse><GetCallerIdentityResult>"
      "<Arn>arn:aws:iam::123456789012:user/x</Arn><UserId>AIDAEXAMPLE</UserId><Account>123456789012</Account>"
      "</GetCallerIdentityResult><ResponseMetadata><RequestId>req-1</RequestId></ResponseMetadata></GetCallerIdentityResponse>";
  CaptureResult result(CallerIdentityResultSchema());
  OperationRequestContext ctx{"GetCallerIdentity", "2011-06-15"};
  ASSERT_TRUE(AwsQueryProtocol().DeserializeResponse(ctx, Response(xml), result).IsSuccess());
  EXPECT_EQ(result.arn, "arn:aws:iam::123456789012:user/x");
  EXPECT_EQ(result.userId, "AIDAEXAMPLE");
  EXPECT_EQ(result.account, "123456789012");
}

TEST_F(ClientProtocolTest, RestJsonDeserializeResponseReadsBody) {
  // Base DeserializeResponse (no envelope): read the members straight off the JSON body.
  const Aws::String json = R"({"Arn":"arn:aws:iam::123456789012:user/y","UserId":"AIDAJSON","Account":"123456789012"})";
  CaptureResult result(CallerIdentityResultSchema());
  OperationRequestContext ctx{"GetCallerIdentity", "2011-06-15"};
  ASSERT_TRUE(RestJsonProtocol().DeserializeResponse(ctx, Response(json), result).IsSuccess());
  EXPECT_EQ(result.arn, "arn:aws:iam::123456789012:user/y");
  EXPECT_EQ(result.userId, "AIDAJSON");
  EXPECT_EQ(result.account, "123456789012");
}

TEST_F(ClientProtocolTest, QueryResponseParsedAsXml) {
  auto root = Schema::StructureBuilder("Root", {{XmlNameTrait::KEY(), Aws::MakeShared<XmlNameTrait>("Test", "Root")}})
                  .PutMember("status", Schema::CreateString("S"))
                  .Build();
  const Aws::String xml = "<Root><status>ok</status></Root>";
  auto d = AwsQueryProtocol().CreateOutputDeserializer(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(xml.data()), xml.size()));
  Aws::Crt::Optional<Aws::String> got;
  d->ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "status") {
      got = de.ReadString(m);
    }
  });
  ASSERT_TRUE(got.has_value());
  EXPECT_EQ(got.value(), "ok");
}

TEST_F(ClientProtocolTest, DeserializeResponseReportsMalformedBody) {
  CaptureResult result(CallerIdentityResultSchema());
  OperationRequestContext ctx{"GetCallerIdentity", "2011-06-15"};
  const Aws::String json = R"({"Arn":"unterminated)";
  const auto jsonOutcome = RestJsonProtocol().DeserializeResponse(ctx, Response(json), result);
  ASSERT_FALSE(jsonOutcome.IsSuccess());
  EXPECT_EQ(jsonOutcome.GetError().GetExceptionName(), "SerializationException");
  EXPECT_NE(jsonOutcome.GetError().GetMessage().find("unterminated"), Aws::String::npos);
  const Aws::String xml = "<GetCallerIdentityResponse><GetCallerIdentityResult>";
  const auto xmlOutcome = AwsQueryProtocol().DeserializeResponse(ctx, Response(xml), result);
  ASSERT_FALSE(xmlOutcome.IsSuccess());
  EXPECT_EQ(xmlOutcome.GetError().GetExceptionName(), "SerializationException");
}

TEST_F(ClientProtocolTest, RpcV2CborSendsNoBodyForAnOperationWithoutInput) {
  auto unit = Schema::StructureBuilder("smithy.api#Unit").Build();
  LambdaStruct noInput(*unit, [](ShapeSerializer&) {});
  auto request = RpcV2CborProtocol("Service").SerializeRequest(OperationRequestContext{"NoInputOutput", "2020-07-14"}, noInput);
  ASSERT_TRUE(request.IsSuccess());
  EXPECT_EQ(request.GetResult()->GetContentBody(), nullptr);
  EXPECT_FALSE(request.GetResult()->HasHeader(Aws::Http::CONTENT_TYPE_HEADER));

  auto empty = Schema::StructureBuilder("EmptyInputOutputRequest").Build();
  LambdaStruct emptyInput(*empty, [](ShapeSerializer&) {});
  auto emptyRequest = RpcV2CborProtocol("Service").SerializeRequest(OperationRequestContext{"EmptyInputOutput", "2020-07-14"}, emptyInput);
  ASSERT_TRUE(emptyRequest.IsSuccess());
  EXPECT_FALSE(Body(emptyRequest.GetResult()).empty());
  EXPECT_EQ(emptyRequest.GetResult()->GetHeaderValue(Aws::Http::CONTENT_TYPE_HEADER), "application/cbor");
}

TEST_F(ClientProtocolTest, RpcProtocolsAddTheirHeadersAndPath) {
  auto root = TwoMemberRoot(false);
  LambdaStruct shape(*root, [](ShapeSerializer&) {});
  const OperationRequestContext ctx{"GetThing", "2020-01-01"};

  auto json = AwsJson10Protocol("ThingService").SerializeRequest(ctx, shape);
  ASSERT_TRUE(json.IsSuccess());
  EXPECT_EQ(json.GetResult()->GetHeaderValue("X-Amz-Target"), "ThingService.GetThing");
  EXPECT_EQ(json.GetResult()->GetUri().GetPath(), "/");

  auto cbor = RpcV2CborProtocol("ThingService").SerializeRequest(ctx, shape);
  ASSERT_TRUE(cbor.IsSuccess());
  EXPECT_EQ(cbor.GetResult()->GetUri().GetPath(), "/service/ThingService/operation/GetThing");
  EXPECT_EQ(cbor.GetResult()->GetHeaderValue("smithy-protocol"), "rpc-v2-cbor");
  EXPECT_EQ(cbor.GetResult()->GetHeaderValue(Aws::Http::ACCEPT_HEADER), "application/cbor");
}

TEST_F(ClientProtocolTest, AddsContentMd5WhenTheOperationRequiresIt) {
  auto root = TwoMemberRoot(false);
  auto name = root->GetMember("name").value();
  LambdaStruct shape(*root, [&](ShapeSerializer& ser) { ser.WriteString(*name, "hello"); });
  OperationRequestContext ctx{"PutThing", "2020-01-01"};
  ctx.requestChecksumRequired = true;
  auto request = AwsJson11Protocol("Service").SerializeRequest(ctx, shape);
  ASSERT_TRUE(request.IsSuccess());
  const Aws::String body = Body(request.GetResult());
  EXPECT_EQ(request.GetResult()->GetHeaderValue(Aws::Http::CONTENT_MD5_HEADER),
            Aws::Utils::HashingUtils::Base64Encode(Aws::Utils::HashingUtils::CalculateMD5(body)));
  EXPECT_EQ(request.GetResult()->GetHeaderValue(Aws::Http::CONTENT_LENGTH_HEADER), Aws::Utils::StringUtils::to_string(body.size()));
}

TEST_F(ClientProtocolTest, SetServiceEndpointReturnsAFreshRequestOnTheEndpoint) {
  auto root = TwoMemberRoot(false);
  auto name = root->GetMember("name").value();
  LambdaStruct shape(*root, [&](ShapeSerializer& ser) { ser.WriteString(*name, "hello"); });
  const AwsJson10Protocol protocol("ThingService");
  auto built = protocol.SerializeRequest(OperationRequestContext{"GetThing", "2020-01-01"}, shape);
  ASSERT_TRUE(built.IsSuccess());
  const auto& master = built.GetResult();

  Aws::Endpoint::AWSEndpoint endpoint;
  endpoint.SetURL("https://thing.us-east-1.amazonaws.com/base");
  const auto first = protocol.SetServiceEndpoint(master, endpoint);
  const auto second = protocol.SetServiceEndpoint(master, endpoint);
  ASSERT_NE(first, nullptr);
  EXPECT_NE(first, master);
  EXPECT_NE(first, second);
  EXPECT_EQ(first->GetUri().GetAuthority(), "thing.us-east-1.amazonaws.com");
  EXPECT_EQ(first->GetHeaderValue(Aws::Http::HOST_HEADER), "thing.us-east-1.amazonaws.com");
  EXPECT_EQ(first->GetUri().GetPath(), "/base");
  EXPECT_EQ(first->GetHeaderValue("X-Amz-Target"), "ThingService.GetThing");
  EXPECT_EQ(Body(first), Body(master));
  EXPECT_NE(first->GetContentBody(), master->GetContentBody());

  // An attempt that changes its copy leaves the next attempt's copy, and the built request, as they were.
  first->SetHeaderValue("X-Amz-Target", "changed");
  *first->GetContentBody() << "more";
  EXPECT_EQ(second->GetHeaderValue("X-Amz-Target"), "ThingService.GetThing");
  EXPECT_EQ(Body(second), Body(master));
  EXPECT_FALSE(master->GetUri().GetAuthority() == "thing.us-east-1.amazonaws.com");
}

TEST_F(ClientProtocolTest, NoOutputResponseStillChecksTheBody) {
  const OperationRequestContext ctx{"DeleteThing", "2020-01-01"};
  EXPECT_TRUE(AwsJson11Protocol("Service").DeserializeResponse(ctx, Response("")).IsSuccess());
  EXPECT_TRUE(AwsJson11Protocol("Service").DeserializeResponse(ctx, Response("{}")).IsSuccess());
  EXPECT_FALSE(AwsJson11Protocol("Service").DeserializeResponse(ctx, Response(R"({"unterminated)")).IsSuccess());
}

// An empty body is still a readable stream on each attempt.
TEST_F(ClientProtocolTest, SetServiceEndpointCopiesAnEmptyBody) {
  const auto root = Schema::StructureBuilder("Input").Build();
  LambdaStruct shape(*root, [](ShapeSerializer&) {});
  const AwsQueryProtocol protocol;
  auto built = protocol.SerializeRequest(OperationRequestContext{"Op", "2020-01-01"}, shape);
  ASSERT_TRUE(built.IsSuccess());
  built.GetResult()->AddContentBody(Aws::MakeShared<Aws::StringStream>(ALLOCATION_TAG, ""));

  Aws::Endpoint::AWSEndpoint endpoint;
  endpoint.SetURL("https://example.com");
  const auto attempt = protocol.SetServiceEndpoint(built.GetResult(), endpoint);

  ASSERT_NE(nullptr, attempt->GetContentBody());
  EXPECT_TRUE(attempt->GetContentBody()->good());
}
