/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/URI.h>
#include <aws/core/http/standard/StandardHttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <smithy/client/schema/ClientProtocol.h>
#include <smithy/client/schema/Document.h>
#include <smithy/client/schema/HostPrefix.h>
#include <smithy/client/schema/HttpBinding.h>
#include <smithy/client/schema/HttpTraits.h>
#include <smithy/client/schema/MapSerializer.h>
#include <smithy/client/schema/Schema.h>
#include <smithy/client/schema/SchemaBuilder.h>
#include <smithy/client/schema/SerdeTraits.h>
#include <smithy/client/schema/ShapeDeserializer.h>

#include "SchemaSerializerTestHelpers.h"

using namespace smithy::schema;
using Aws::Utils::DateTime;

namespace {

Aws::String Body(const std::shared_ptr<Aws::Http::HttpRequest>& request) {
  const auto& body = request->GetContentBody();
  if (!body) {
    return {};
  }
  body->clear();
  body->seekg(0);
  return Aws::String((std::istreambuf_iterator<char>(*body)), std::istreambuf_iterator<char>());
}

std::shared_ptr<Aws::Http::HttpResponse> Response(int code, const Aws::Http::HeaderValueCollection& headers, const Aws::String& body) {
  auto request = Aws::Http::CreateHttpRequest(Aws::String("https://example.com"), Aws::Http::HttpMethod::HTTP_GET,
                                              Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
  auto response = Aws::MakeShared<Aws::Http::Standard::StandardHttpResponse>("HttpBindingTest", request);
  response->SetResponseCode(static_cast<Aws::Http::HttpResponseCode>(code));
  for (const auto& header : headers) {
    response->AddHeader(header.first, header.second);
  }
  response->GetResponseBody() << body;
  return response;
}

constexpr char TAG[] = "HttpBindingTest";

template <typename T, typename... Args>
TraitEntry MakeTrait(Args&&... args) {
  return {T::KEY(), Aws::MakeShared<T>(TAG, std::forward<Args>(args)...)};
}

const Schema& Member(const Schema& root, const char* name) { return **root.GetMember(name); }
const Schema& Item(const Schema& listMember) { return **(*listMember.GetMemberTarget())->GetMember("member"); }
const Schema& MapValue(const Schema& mapMember) { return **(*mapMember.GetMemberTarget())->GetMember("value"); }

std::shared_ptr<const Schema> StringList() {
  return Schema::ListBuilder("StringList").PutMember("member", Schema::CreateString("member")).Build();
}
std::shared_ptr<const Schema> StringMap() {
  return Schema::MapBuilder("StringMap")
      .PutMember("key", Schema::CreateString("key"))
      .PutMember("value", Schema::CreateString("value"))
      .Build();
}

/** Records every member the deserializer hands it, as text, keyed by member name. */
class Recorder final : public SerializableStruct {
 public:
  explicit Recorder(const Schema& schema) : m_schema(schema) {}
  const Schema& GetSchema() const override { return m_schema; }
  void SerializeMembers(ShapeSerializer&) const override {}
  void From(const Schema& member, ShapeDeserializer& de) override {
    const Aws::String name = member.GetMemberName();
    switch (member.GetType()) {
      case ShapeType::Integer: {
        const auto value = de.ReadInteger(member);
        if (value.has_value()) {
          m_values[name] = Aws::Utils::StringUtils::to_string(*value);
        }
        break;
      }
      case ShapeType::Boolean:
        m_values[name] = de.ReadBoolean(member).value() ? "true" : "false";
        break;
      case ShapeType::Timestamp:
        m_values[name] = Aws::Utils::StringUtils::to_string(de.ReadTimestamp(member).value().Seconds());
        break;
      case ShapeType::List: {
        Aws::String joined;
        de.ReadList(member, [&](ShapeDeserializer& item) { joined += "[" + item.ReadString(Item(member)).value() + "]"; });
        m_values[name] = joined;
        break;
      }
      case ShapeType::Map: {
        Aws::String joined;
        de.ReadMap(member, [&](const Aws::String& key, ShapeDeserializer& value) {
          joined += "[" + key + "=" + value.ReadString(MapValue(member)).value() + "]";
        });
        m_values[name] = joined;
        break;
      }
      default: {
        // A truncated value reads as unset, as generated code treats it.
        const auto value = de.ReadString(member);
        if (value.has_value()) {
          m_values[name] = *value;
        }
      }
    }
  }
  const Aws::Map<Aws::String, Aws::String>& Values() const { return m_values; }

 private:
  const Schema& m_schema;
  Aws::Map<Aws::String, Aws::String> m_values;
};

}  // namespace

class HttpBindingTest : public Aws::Testing::AwsCppSdkGTestSuite {};

TEST_F(HttpBindingTest, ClassifiesMembersPerDirection) {
  const auto root = Schema::StructureBuilder("S")
                        .PutMember("q", Schema::CreateString("q"), {MakeTrait<HttpQueryTrait>("q")})
                        .PutMember("l", Schema::CreateString("l"), {MakeTrait<HttpLabelTrait>()})
                        .PutMember("c", Schema::CreateInteger("c"), {MakeTrait<HttpResponseCodeTrait>()})
                        .PutMember("h", Schema::CreateString("h"), {MakeTrait<HttpHeaderTrait>("X-H")})
                        .PutMember("b", Schema::CreateString("b"))
                        .Build();
  EXPECT_EQ(HttpBinding::Query, ClassifyHttpMember(Member(*root, "q"), HttpBindingDirection::Request));
  EXPECT_EQ(HttpBinding::Body, ClassifyHttpMember(Member(*root, "q"), HttpBindingDirection::Response));
  EXPECT_EQ(HttpBinding::Label, ClassifyHttpMember(Member(*root, "l"), HttpBindingDirection::Request));
  EXPECT_EQ(HttpBinding::Body, ClassifyHttpMember(Member(*root, "c"), HttpBindingDirection::Request));
  EXPECT_EQ(HttpBinding::Status, ClassifyHttpMember(Member(*root, "c"), HttpBindingDirection::Response));
  EXPECT_EQ(HttpBinding::Header, ClassifyHttpMember(Member(*root, "h"), HttpBindingDirection::Response));
  EXPECT_EQ(HttpBinding::Body, ClassifyHttpMember(Member(*root, "b"), HttpBindingDirection::Request));
}

TEST_F(HttpBindingTest, SerializesEveryRequestBinding) {
  const auto root = Schema::StructureBuilder("Input")
                        .PutMember("id", Schema::CreateString("id"), {MakeTrait<HttpLabelTrait>()})
                        .PutMember("path", Schema::CreateString("path"), {MakeTrait<HttpLabelTrait>()})
                        .PutMember("flag", Schema::CreateBoolean("flag"), {MakeTrait<HttpQueryTrait>("Flag")})
                        .PutMember("tags", StringList(), {MakeTrait<HttpQueryTrait>("tag")})
                        .PutMember("when", Schema::CreateTimestamp("when"), {MakeTrait<HttpQueryTrait>("when")})
                        .PutMember("params", StringMap(), {MakeTrait<HttpQueryParamsTrait>()})
                        .PutMember("count", Schema::CreateInteger("count"), {MakeTrait<HttpHeaderTrait>("X-Count")})
                        .PutMember("list", StringList(), {MakeTrait<HttpHeaderTrait>("X-List")})
                        .PutMember("stamp", Schema::CreateTimestamp("stamp"), {MakeTrait<HttpHeaderTrait>("X-Stamp")})
                        .PutMember("json", Schema::CreateString("json"), {MakeTrait<HttpHeaderTrait>("X-Json"), MakeTrait<MediaTypeTrait>("application/json")})
                        .PutMember("meta", StringMap(), {MakeTrait<HttpPrefixHeadersTrait>("X-Meta-")})
                        .PutMember("host", Schema::CreateString("host"), {MakeTrait<HostLabelTrait>()})
                        .PutMember("name", Schema::CreateString("name"))
                        .Build();
  const DateTime when(static_cast<int64_t>(1576540098000));
  LambdaStruct input(*root, [&](ShapeSerializer& s) {
    s.WriteString(Member(*root, "id"), "a b");
    s.WriteString(Member(*root, "path"), "x/y z");
    s.WriteBoolean(Member(*root, "flag"), true);
    s.WriteList(Member(*root, "tags"), 2, [&](ShapeSerializer& items) {
      items.WriteString(Item(Member(*root, "tags")), "t1");
      items.WriteString(Item(Member(*root, "tags")), "t 2");
    });
    s.WriteTimestamp(Member(*root, "when"), when);
    s.WriteMap(Member(*root, "params"), 2, [&](MapSerializer& entries) {
      entries.WriteEntry("Flag", [&](ShapeSerializer& v) { v.WriteString(MapValue(Member(*root, "params")), "ignored"); });
      entries.WriteEntry("extra", [&](ShapeSerializer& v) { v.WriteString(MapValue(Member(*root, "params")), "e"); });
    });
    s.WriteInteger(Member(*root, "count"), 7);
    s.WriteList(Member(*root, "list"), 2, [&](ShapeSerializer& items) {
      items.WriteString(Item(Member(*root, "list")), "a");
      items.WriteString(Item(Member(*root, "list")), "b,c");
    });
    s.WriteTimestamp(Member(*root, "stamp"), when);
    s.WriteString(Member(*root, "json"), "true");
    s.WriteMap(Member(*root, "meta"), 1, [&](MapSerializer& entries) {
      entries.WriteEntry("k", [&](ShapeSerializer& v) { v.WriteString(MapValue(Member(*root, "meta")), "v"); });
    });
    s.WriteString(Member(*root, "host"), "bucket");
    s.WriteString(Member(*root, "name"), "body");
  });
  OperationRequestContext operation{"", "", "/items/{id}/{path+}?x-id=Get", "{host}.data.", Aws::Http::HttpMethod::HTTP_PUT};

  const auto outcome = RestJsonProtocol().SerializeRequest(operation, input);
  ASSERT_TRUE(outcome.IsSuccess()) << outcome.GetError().GetMessage();
  const auto& request = outcome.GetResult();
  EXPECT_EQ(Aws::Http::HttpMethod::HTTP_PUT, request->GetMethod());
  EXPECT_EQ("/items/a%20b/x/y%20z", request->GetUri().GetURLEncodedPathRFC3986());
  EXPECT_EQ("?x-id=Get&Flag=true&tag=t1&tag=t%202&when=2019-12-16T23%3A48%3A18Z&extra=e", request->GetUri().GetQueryString());
  EXPECT_EQ("7", request->GetHeaderValue("X-Count"));
  EXPECT_EQ("a, \"b,c\"", request->GetHeaderValue("X-List"));
  EXPECT_EQ("Mon, 16 Dec 2019 23:48:18 GMT", request->GetHeaderValue("X-Stamp"));
  EXPECT_EQ("dHJ1ZQ==", request->GetHeaderValue("X-Json"));
  EXPECT_EQ("v", request->GetHeaderValue("X-Meta-k"));
  EXPECT_EQ(R"({"host":"bucket","name":"body"})", Body(request));
  EXPECT_EQ("application/json", request->GetHeaderValue(Aws::Http::CONTENT_TYPE_HEADER));

  // The host prefix is applied with the endpoint, not to the request.
  const auto prefix = ExpandHostPrefix(operation.hostPrefix, input);
  ASSERT_TRUE(prefix.IsSuccess());
  EXPECT_EQ("bucket.data.", prefix.GetResult());
}

TEST_F(HttpBindingTest, GreedyLabelKeepsEmptySegmentsWhenPathSeparatorsArePreserved) {
  const auto root = Schema::StructureBuilder("Input").PutMember("key", Schema::CreateString("key"), {MakeTrait<HttpLabelTrait>()}).Build();
  LambdaStruct input(*root, [&](ShapeSerializer& s) { s.WriteString(Member(*root, "key"), "a//b"); });
  const OperationRequestContext operation{"", "", "/{key+}", "", Aws::Http::HttpMethod::HTTP_GET};

  auto collapsed = RestXmlProtocol().SerializeRequest(operation, input);
  ASSERT_TRUE(collapsed.IsSuccess());
  EXPECT_EQ("/a/b", collapsed.GetResult()->GetUri().GetURLEncodedPathRFC3986());

  Aws::Http::SetPreservePathSeparators(true);
  auto preserved = RestXmlProtocol().SerializeRequest(operation, input);
  Aws::Http::SetPreservePathSeparators(false);
  ASSERT_TRUE(preserved.IsSuccess());
  EXPECT_EQ("/a//b", preserved.GetResult()->GetUri().GetURLEncodedPathRFC3986());
}

TEST_F(HttpBindingTest, MissingHostLabelIsASerializationError) {
  const auto root = Schema::StructureBuilder("Input").PutMember("host", Schema::CreateString("host"), {MakeTrait<HostLabelTrait>()}).Build();
  LambdaStruct input(*root, [](ShapeSerializer&) {});
  const auto outcome = ExpandHostPrefix("{host}.data.", input);
  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_NE(Aws::String::npos, outcome.GetError().GetMessage().find("'host'"));
}

TEST_F(HttpBindingTest, MissingLabelIsASerializationError) {
  const auto root = Schema::StructureBuilder("Input").PutMember("id", Schema::CreateString("id"), {MakeTrait<HttpLabelTrait>()}).Build();
  LambdaStruct input(*root, [](ShapeSerializer&) {});
  const auto outcome = RestJsonProtocol().SerializeRequest(OperationRequestContext{"", "", "/items/{id}", ""}, input);
  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_NE(Aws::String::npos, outcome.GetError().GetMessage().find("'id'"));
}

TEST_F(HttpBindingTest, PayloadsChooseTheBodyAndContentType) {
  const auto nested = Schema::StructureBuilder("Nested").PutMember("a", Schema::CreateString("a")).Build();
  const auto structRoot = Schema::StructureBuilder("Input").PutMember("payload", nested, {MakeTrait<HttpPayloadTrait>()}).Build();
  // An unset structure payload sends {} on restJson1.
  LambdaStruct unset(*structRoot, [](ShapeSerializer&) {});
  auto outcome = RestJsonProtocol().SerializeRequest(OperationRequestContext{"", "", "/", ""}, unset);
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_EQ("{}", Body(outcome.GetResult()));
  EXPECT_EQ("application/json", outcome.GetResult()->GetHeaderValue(Aws::Http::CONTENT_TYPE_HEADER));

  const auto blobRoot = Schema::StructureBuilder("Input").PutMember("data", Schema::CreateBlob("data"), {MakeTrait<HttpPayloadTrait>()}).Build();
  LambdaStruct blob(*blobRoot, [&](ShapeSerializer& s) {
    s.WriteBlob(Member(*blobRoot, "data"), Aws::Utils::ByteBuffer(reinterpret_cast<const unsigned char*>("raw"), 3));
  });
  outcome = RestJsonProtocol().SerializeRequest(OperationRequestContext{"", "", "/", ""}, blob);
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_EQ("raw", Body(outcome.GetResult()));
  EXPECT_EQ("application/octet-stream", outcome.GetResult()->GetHeaderValue(Aws::Http::CONTENT_TYPE_HEADER));

  // No body members and no payload: no body at all.
  const auto headerOnly = Schema::StructureBuilder("Input").PutMember("h", Schema::CreateString("h"), {MakeTrait<HttpHeaderTrait>("X-H")}).Build();
  LambdaStruct headers(*headerOnly, [&](ShapeSerializer& s) { s.WriteString(Member(*headerOnly, "h"), "v"); });
  outcome = RestJsonProtocol().SerializeRequest(OperationRequestContext{"", "", "/", ""}, headers);
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_EQ(nullptr, outcome.GetResult()->GetContentBody());
  EXPECT_FALSE(outcome.GetResult()->HasHeader(Aws::Http::CONTENT_TYPE_HEADER));
}

TEST_F(HttpBindingTest, DeserializesHeadersStatusAndBody) {
  const auto root = Schema::StructureBuilder("Output")
                        .PutMember("count", Schema::CreateInteger("count"), {MakeTrait<HttpHeaderTrait>("X-Count")})
                        .PutMember("flag", Schema::CreateBoolean("flag"), {MakeTrait<HttpHeaderTrait>("X-Flag")})
                        .PutMember("list", StringList(), {MakeTrait<HttpHeaderTrait>("X-List")})
                        .PutMember("stamp", Schema::CreateTimestamp("stamp"), {MakeTrait<HttpHeaderTrait>("X-Stamp")})
                        .PutMember("meta", StringMap(), {MakeTrait<HttpPrefixHeadersTrait>("X-Meta-")})
                        .PutMember("code", Schema::CreateInteger("code"), {MakeTrait<HttpResponseCodeTrait>()})
                        .PutMember("name", Schema::CreateString("name"))
                        .Build();
  Aws::Http::HeaderValueCollection headers{{"x-count", "7"},
                                           {"x-flag", "true"},
                                           {"x-list", "a, \"b,c\""},
                                           {"x-stamp", "Mon, 16 Dec 2019 23:48:18 GMT"},
                                           {"x-meta-k", "v"},
                                           {"content-length", "15"}};
  const Aws::String body = R"({"name":"body"})";
  Recorder output(*root);
  RestJsonProtocol().DeserializeResponse(OperationRequestContext{}, Response(201, headers, body), output);
  const auto& values = output.Values();
  EXPECT_EQ("7", values.at("count"));
  EXPECT_EQ("true", values.at("flag"));
  EXPECT_EQ("[a][b,c]", values.at("list"));
  EXPECT_EQ("1576540098", values.at("stamp"));
  EXPECT_EQ("[k=v]", values.at("meta"));
  EXPECT_EQ("201", values.at("code"));
  EXPECT_EQ("body", values.at("name"));
}

TEST_F(HttpBindingTest, DeserializesRawStringPayload) {
  const auto root = Schema::StructureBuilder("Output").PutMember("text", Schema::CreateString("text"), {MakeTrait<HttpPayloadTrait>()}).Build();
  const Aws::String body = "plain text";
  Recorder output(*root);
  RestJsonProtocol().DeserializeResponse(OperationRequestContext{}, Response(200, {}, body), output);
  EXPECT_EQ("plain text", output.Values().at("text"));
}

namespace {
std::shared_ptr<Aws::Http::HttpResponse> Ok(const Aws::String& body) { return Response(200, {}, body); }
}  // namespace

TEST_F(HttpBindingTest, MalformedBodyFailsTheResponse) {
  const auto root = Schema::StructureBuilder("Output")
                        .PutMember("code", Schema::CreateInteger("code"), {MakeTrait<HttpResponseCodeTrait>()})
                        .PutMember("name", Schema::CreateString("name"))
                        .Build();
  Recorder good(*root);
  EXPECT_TRUE(RestJsonProtocol().DeserializeResponse(OperationRequestContext{}, Ok(R"({"name":"body"})"), good).IsSuccess());

  // Truncated and non-JSON bodies, as a broken proxy or a cut connection can produce.
  for (const Aws::String body : {R"({"name":"bo)", "<html>bad gateway</html>"}) {
    Recorder output(*root);
    const auto outcome = RestJsonProtocol().DeserializeResponse(OperationRequestContext{}, Ok(body), output);
    EXPECT_FALSE(outcome.IsSuccess()) << body;
    EXPECT_EQ("SerializationException", outcome.GetError().GetExceptionName()) << body;
  }

  // An empty body is an empty result, not an error.
  Recorder empty(*root);
  EXPECT_TRUE(RestJsonProtocol().DeserializeResponse(OperationRequestContext{}, Ok(""), empty).IsSuccess());
}

TEST_F(HttpBindingTest, MalformedRpcBodyFailsTheResponse) {
  const auto root = Schema::StructureBuilder("Output").PutMember("name", Schema::CreateString("name")).Build();
  Recorder json(*root);
  EXPECT_FALSE(AwsJson10Protocol("Service").DeserializeResponse(OperationRequestContext{}, Ok(R"({"name":)"), json).IsSuccess());

  Recorder query(*root);
  EXPECT_FALSE(AwsQueryProtocol()
                   .DeserializeResponse(OperationRequestContext{"Op", "2020-01-01"}, Ok("<OpResponse><OpResult><name>x</na"), query)
                   .IsSuccess());
}

TEST_F(HttpBindingTest, UnsetUnionPayloadSendsNoBody) {
  const auto choice = Schema::UnionBuilder("Choice").PutMember("a", Schema::CreateString("a")).Build();
  const auto root = Schema::StructureBuilder("Input").PutMember("payload", choice, {MakeTrait<HttpPayloadTrait>()}).Build();
  LambdaStruct unset(*root, [](ShapeSerializer&) {});
  const auto outcome = RestJsonProtocol().SerializeRequest(OperationRequestContext{"", "", "/", ""}, unset);
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_EQ(nullptr, outcome.GetResult()->GetContentBody());
  EXPECT_FALSE(outcome.GetResult()->HasHeader(Aws::Http::CONTENT_TYPE_HEADER));
}

TEST_F(HttpBindingTest, HeaderIntegerOutOfRangeIsUnset) {
  const auto root = Schema::StructureBuilder("Output")
                        .PutMember("small", Schema::CreateInteger("small"), {MakeTrait<HttpHeaderTrait>("X-Small")})
                        .PutMember("big", Schema::CreateInteger("big"), {MakeTrait<HttpHeaderTrait>("X-Big")})
                        .Build();
  Recorder output(*root);
  RestJsonProtocol().DeserializeResponse(OperationRequestContext{}, Response(200, {{"x-small", "-2147483648"}, {"x-big", "4294967297"}}, ""),
                                         output);
  EXPECT_EQ("-2147483648", output.Values().at("small"));
  EXPECT_EQ(0u, output.Values().count("big"));
}

// An output that no member reads the body of (no members, or only headers) still fails on a malformed body.
TEST_F(HttpBindingTest, MalformedBodyFailsAnOutputWithoutBodyMembers) {
  const auto unit = Schema::StructureBuilder("Unit").Build();
  const auto headerOnly = Schema::StructureBuilder("Output").PutMember("h", Schema::CreateString("h"), {MakeTrait<HttpHeaderTrait>("X-H")}).Build();
  for (const auto& schema : {unit, headerOnly}) {
    Recorder good(*schema);
    EXPECT_TRUE(RestJsonProtocol().DeserializeResponse(OperationRequestContext{}, Ok(R"({"other":1})"), good).IsSuccess());
    Recorder bad(*schema);
    EXPECT_FALSE(RestJsonProtocol().DeserializeResponse(OperationRequestContext{}, Ok(R"({"a":)"), bad).IsSuccess());
    Recorder badXml(*schema);
    EXPECT_FALSE(RestXmlProtocol().DeserializeResponse(OperationRequestContext{}, Ok("<Output><a>x</Out"), badXml).IsSuccess());
  }
}

TEST_F(HttpBindingTest, DocumentPayloadIsWrittenByTheJsonSerializer) {
  const auto root = Schema::StructureBuilder("Input").PutMember("doc", Schema::CreateDocument("doc"), {MakeTrait<HttpPayloadTrait>()}).Build();
  const auto document = Document::FromMap({{"a", Document::FromInteger(1)}, {"b", Document::FromList({Document::FromString("x")})}});
  LambdaStruct input(*root, [&](ShapeSerializer& s) { s.WriteDocument(Member(*root, "doc"), *document); });
  const auto outcome = RestJsonProtocol().SerializeRequest(OperationRequestContext{"", "", "/", "", Aws::Http::HttpMethod::HTTP_PUT}, input);
  ASSERT_TRUE(outcome.IsSuccess());
  EXPECT_EQ(R"({"a":1,"b":["x"]})", Body(outcome.GetResult()));
  EXPECT_EQ("application/json", outcome.GetResult()->GetHeaderValue(Aws::Http::CONTENT_TYPE_HEADER));
}
