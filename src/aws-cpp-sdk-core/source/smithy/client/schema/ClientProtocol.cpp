/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <smithy/client/schema/ClientProtocol.h>
#include <smithy/client/schema/QueryShapeSerializer.h>
#include <smithy/client/schema/SchemaBuilder.h>
#include <smithy/client/schema/SerializableStruct.h>
#include <smithy/client/schema/XmlShapeDeserializer.h>
#include <smithy/client/schema/internal/DeserializerState.h>

#include <cstring>
#include <iterator>

using namespace smithy::schema;
using Aws::Http::HttpRequest;
using Aws::Http::HttpResponse;

namespace smithy {
namespace schema {
#if defined(_MSC_VER) && defined(USE_IMPORT_EXPORT)
#define SMITHY_TEMPLATE_EXPORT __declspec(dllexport)
#else
#define SMITHY_TEMPLATE_EXPORT
#endif

template class SMITHY_TEMPLATE_EXPORT ClientProtocol<std::shared_ptr<Aws::Http::HttpRequest>, std::shared_ptr<Aws::Http::HttpResponse>>;
}  // namespace schema
}  // namespace smithy

namespace {
constexpr char ALLOC_TAG[] = "SmithyClientProtocol";

HttpClientProtocol::SerializerOutcome SerializeQuery(const Schema& schema, const SerializableStruct& input,
                                                     QueryShapeSerializer::Flavor flavor) {
  QueryShapeSerializer serializer(flavor, CodecSettings::Query());
  serializer.WriteStruct(schema, input);
  return serializer.GetPayload();
}

HttpClientProtocol::SerializerOutcome WrapQueryEnvelope(const OperationRequestContext& operation,
                                                        HttpClientProtocol::SerializerOutcome bodyOutcome) {
  if (!bodyOutcome.IsSuccess()) {
    return bodyOutcome;
  }
  Aws::StringStream ss;
  ss << "Action=" << operation.action << "&";
  if (!bodyOutcome.GetResult().empty()) {
    ss << bodyOutcome.GetResult() << "&";
  }
  ss << "Version=" << operation.version;
  return HttpClientProtocol::SerializerOutcome(ss.str());
}

Aws::Crt::ByteCursor Cursor(const Aws::String& bytes) {
  return Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(bytes.data()), bytes.size());
}

/** The output of an operation without one: no members, so reading it only checks that the body is well formed. */
class NoOutput final : public SerializableStruct {
 public:
  const Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(ShapeSerializer&) const override {}
  void From(const Schema&, ShapeDeserializer&) override {}

 private:
  std::shared_ptr<const Schema> m_schema = Schema::StructureBuilder("smithy.api#Unit").Build();
};
}  // namespace

DeserializerOutcome HttpClientProtocol::DeserializeResponse(const OperationRequestContext& operation,
                                                            const std::shared_ptr<HttpResponse>& response) const {
  NoOutput output;
  return DeserializeResponse(operation, response, output);
}

std::shared_ptr<HttpRequest> HttpClientProtocol::SetServiceEndpoint(const std::shared_ptr<HttpRequest>& request,
                                                                    const Aws::Endpoint::AWSEndpoint& endpoint) const {
  if (!request) {
    return nullptr;
  }
  const Aws::Http::URI& built = request->GetUri();
  Aws::Http::URI uri = endpoint.GetURI();
  uri.SetRfc3986Encoded(built.IsRfc3986Encoded());
  uri.AppendPath(built);
  const Aws::String& builtQuery = built.GetQueryString();
  if (builtQuery.size() > 1) {
    const Aws::String endpointQuery = uri.GetQueryString();
    uri.SetQueryString(endpointQuery.size() > 1 ? endpointQuery + "&" + builtQuery.substr(1) : builtQuery);
  }

  auto attempt = Aws::Http::CreateHttpRequest(uri, request->GetMethod(), request->GetResponseStreamFactory());
  if (!attempt) {
    return nullptr;
  }
  // Host comes from the endpoint; the built request has none.
  for (const auto& header : request->GetHeaders()) {
    if (Aws::Utils::StringUtils::ToLower(header.first.c_str()) != Aws::Http::HOST_HEADER) {
      attempt->SetHeaderValue(header.first, header.second);
    }
  }
  if (const auto& body = request->GetContentBody()) {
    body->clear();
    body->seekg(0, std::ios_base::beg);
    Aws::String bytes((std::istreambuf_iterator<char>(*body)), std::istreambuf_iterator<char>());
    body->clear();
    body->seekg(0, std::ios_base::beg);
    attempt->AddContentBody(Aws::MakeShared<Aws::StringStream>(ALLOC_TAG, bytes));
  }
  return attempt;
}

std::shared_ptr<HttpRequest> HttpClientProtocol::NewHttpRequest(Aws::Http::HttpMethod method) const {
  Aws::Http::URI uri;
  uri.SetRfc3986Encoded(true);
  auto request = Aws::Http::CreateHttpRequest(uri, method, Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
  if (request) {
    for (const auto& header : m_serviceHeaders) {
      request->SetHeaderValue(header.first, header.second);
    }
  }
  return request;
}

void HttpClientProtocol::SetBody(HttpRequest& request, const OperationRequestContext& operation, const Aws::String* body,
                                 const Aws::String& contentType) {
  if (!body) {
    if (request.GetMethod() == Aws::Http::HttpMethod::HTTP_POST || request.GetMethod() == Aws::Http::HttpMethod::HTTP_PUT) {
      request.SetContentLength("0");
    }
    return;
  }
  auto stream = Aws::MakeShared<Aws::StringStream>(ALLOC_TAG);
  *stream << *body;
  request.AddContentBody(stream);
  request.SetContentLength(Aws::Utils::StringUtils::to_string(body->size()));
  if (!contentType.empty()) {
    request.SetContentType(contentType);
  }
  if (operation.requestChecksumRequired) {
    request.SetHeaderValue(Aws::Http::CONTENT_MD5_HEADER,
                           Aws::Utils::HashingUtils::Base64Encode(Aws::Utils::HashingUtils::CalculateMD5(*body)));
  }
}

Aws::String HttpClientProtocol::ReadBody(HttpResponse& response) {
  Aws::IOStream& body = response.GetResponseBody();
  return Aws::String(std::istreambuf_iterator<char>(body), std::istreambuf_iterator<char>());
}

HttpClientProtocol::RequestOutcome RpcHttpProtocol::SerializeRequest(const OperationRequestContext& operation,
                                                                     const SerializableStruct& input) const {
  auto body = SerializeBody(operation, input);
  if (!body.IsSuccess()) {
    return body.GetError();
  }
  auto request = NewHttpRequest(Aws::Http::HttpMethod::HTTP_POST);
  const Aws::String path = GetRequestPath(operation);
  if (!path.empty() && path != "/") {
    request->GetUri().AddPathSegments(path);
  }
  AddProtocolHeaders(operation, *request);
  SetBody(*request, operation, body.GetResult().empty() ? nullptr : &body.GetResult(), GetContentType());
  return request;
}

DeserializerOutcome RpcHttpProtocol::DeserializeResponse(const OperationRequestContext& operation,
                                                         const std::shared_ptr<HttpResponse>& response,
                                                         SerializableStruct& output) const {
  const Aws::String body = ReadBody(*response);
  return DeserializeBody(operation, Cursor(body), output);
}

HttpClientProtocol::SerializerOutcome RpcHttpProtocol::SerializeBody(const OperationRequestContext&, const SerializableStruct& input) const {
  return SerializeInput(input.GetSchema(), input);
}

DeserializerOutcome RpcHttpProtocol::DeserializeBody(const OperationRequestContext&, Aws::Crt::ByteCursor body,
                                                     SerializableStruct& output) const {
  auto deserializer = CreateOutputDeserializer(body);
  output.Deserialize(*deserializer);
  return ToOutcome(*deserializer);
}

Aws::String RpcHttpProtocol::GetRequestPath(const OperationRequestContext&) const { return "/"; }

void RpcHttpProtocol::AddProtocolHeaders(const OperationRequestContext&, HttpRequest&) const {}

Aws::String RestJsonProtocol::GetProtocolId() const { return "aws.protocols#restJson1"; }
Aws::String RestJsonProtocol::GetContentType() const { return "application/json"; }

Aws::String RestXmlProtocol::GetProtocolId() const { return "aws.protocols#restXml"; }
Aws::String RestXmlProtocol::GetContentType() const { return "application/xml"; }

Aws::String AwsJson10Protocol::GetProtocolId() const { return "aws.protocols#awsJson1_0"; }
Aws::String AwsJson10Protocol::GetContentType() const { return "application/x-amz-json-1.0"; }
HttpClientProtocol::SerializerOutcome AwsJson10Protocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> AwsJson10Protocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}
void AwsJson10Protocol::AddProtocolHeaders(const OperationRequestContext& operation, HttpRequest& request) const {
  if (!m_targetPrefix.empty()) {
    request.SetHeaderValue("X-Amz-Target", m_targetPrefix + "." + operation.action);
  }
}

Aws::String AwsJson11Protocol::GetProtocolId() const { return "aws.protocols#awsJson1_1"; }
Aws::String AwsJson11Protocol::GetContentType() const { return "application/x-amz-json-1.1"; }
HttpClientProtocol::SerializerOutcome AwsJson11Protocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> AwsJson11Protocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}
void AwsJson11Protocol::AddProtocolHeaders(const OperationRequestContext& operation, HttpRequest& request) const {
  if (!m_targetPrefix.empty()) {
    request.SetHeaderValue("X-Amz-Target", m_targetPrefix + "." + operation.action);
  }
}

Aws::String RpcV2CborProtocol::GetProtocolId() const { return "smithy.protocols#rpcv2Cbor"; }
Aws::String RpcV2CborProtocol::GetContentType() const { return "application/cbor"; }
HttpClientProtocol::SerializerOutcome RpcV2CborProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> RpcV2CborProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}
HttpClientProtocol::SerializerOutcome RpcV2CborProtocol::SerializeBody(const OperationRequestContext& operation,
                                                                       const SerializableStruct& input) const {
  // An operation without input sends no body and no Content-Type; an empty input still sends an empty map.
  const Schema& schema = input.GetSchema();
  if (schema.GetId() && std::strcmp(schema.GetId(), "smithy.api#Unit") == 0) {
    return SerializerOutcome(Aws::String());
  }
  return RpcHttpProtocol::SerializeBody(operation, input);
}
Aws::String RpcV2CborProtocol::GetRequestPath(const OperationRequestContext& operation) const {
  return "/service/" + m_serviceName + "/operation/" + operation.action;
}
void RpcV2CborProtocol::AddProtocolHeaders(const OperationRequestContext&, HttpRequest& request) const {
  request.SetHeaderValue("smithy-protocol", "rpc-v2-cbor");
  request.SetHeaderValue(Aws::Http::ACCEPT_HEADER, GetContentType());
}

Aws::String AwsQueryProtocol::GetProtocolId() const { return "aws.protocols#awsQuery"; }
Aws::String AwsQueryProtocol::GetContentType() const { return "application/x-www-form-urlencoded"; }
HttpClientProtocol::SerializerOutcome AwsQueryProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return SerializeQuery(schema, input, QueryShapeSerializer::Flavor::AwsQuery);
}
Aws::UniquePtr<ShapeDeserializer> AwsQueryProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return Aws::MakeUnique<XmlShapeDeserializer>(ALLOC_TAG, data);
}
HttpClientProtocol::SerializerOutcome AwsQueryProtocol::SerializeBody(const OperationRequestContext& operation,
                                                                      const SerializableStruct& input) const {
  return WrapQueryEnvelope(operation, SerializeInput(input.GetSchema(), input));
}
DeserializerOutcome AwsQueryProtocol::DeserializeBody(const OperationRequestContext& operation, Aws::Crt::ByteCursor body,
                                                      SerializableStruct& output) const {
  XmlShapeDeserializer deserializer(body);
  deserializer.EnterWrapperElement(operation.action + "Result");
  output.Deserialize(deserializer);
  return ToOutcome(deserializer);
}

Aws::String Ec2QueryProtocol::GetProtocolId() const { return "aws.protocols#ec2Query"; }
Aws::String Ec2QueryProtocol::GetContentType() const { return "application/x-www-form-urlencoded"; }
HttpClientProtocol::SerializerOutcome Ec2QueryProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return SerializeQuery(schema, input, QueryShapeSerializer::Flavor::Ec2Query);
}
Aws::UniquePtr<ShapeDeserializer> Ec2QueryProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return Aws::MakeUnique<XmlShapeDeserializer>(ALLOC_TAG, data);
}
HttpClientProtocol::SerializerOutcome Ec2QueryProtocol::SerializeBody(const OperationRequestContext& operation,
                                                                      const SerializableStruct& input) const {
  return WrapQueryEnvelope(operation, SerializeInput(input.GetSchema(), input));
}
