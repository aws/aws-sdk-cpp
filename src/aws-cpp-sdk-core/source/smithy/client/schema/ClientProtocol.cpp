/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <smithy/client/schema/ClientProtocol.h>
#include <smithy/client/schema/QueryShapeSerializer.h>
#include <smithy/client/schema/SerializableStruct.h>
#include <smithy/client/schema/XmlShapeDeserializer.h>
#include <smithy/client/schema/internal/DeserializerState.h>
#include <cstring>

using namespace smithy::schema;

namespace {
constexpr char ALLOC_TAG[] = "SmithyClientProtocol";

ClientProtocol::SerializerOutcome SerializeQuery(const Schema& schema, const SerializableStruct& input,
                                                 QueryShapeSerializer::Flavor flavor) {
  QueryShapeSerializer serializer(flavor, CodecSettings::Query());
  serializer.WriteStruct(schema, input);
  return serializer.GetPayload();
}

ClientProtocol::SerializerOutcome WrapQueryEnvelope(const OperationRequestContext& operation,
                                                    ClientProtocol::SerializerOutcome bodyOutcome) {
  if (!bodyOutcome.IsSuccess()) {
    return bodyOutcome;
  }
  Aws::StringStream ss;
  ss << "Action=" << operation.action << "&";
  if (!bodyOutcome.GetResult().empty()) {
    ss << bodyOutcome.GetResult() << "&";
  }
  ss << "Version=" << operation.version;
  return ClientProtocol::SerializerOutcome(ss.str());
}
}  // namespace

ClientProtocol::SerializerOutcome ClientProtocol::SerializeRequest(const OperationRequestContext&,
                                                                  const Schema& inputSchema,
                                                                  const SerializableStruct& input) const {
  return SerializeInput(inputSchema, input);
}

DeserializerOutcome ClientProtocol::DeserializeResponse(const OperationRequestContext&, Aws::Crt::ByteCursor data,
                                                        SerializableStruct& output) const {
  auto deserializer = CreateOutputDeserializer(data);
  output.Deserialize(*deserializer);
  return ToOutcome(*deserializer);
}

HttpRequestOutcome ClientProtocol::SerializeHttpRequest(const OperationRequestContext& operation, const SerializableStruct& input) const {
  auto payload = SerializeRequest(operation, input.GetSchema(), input);
  if (!payload.IsSuccess()) {
    return payload.GetError();
  }
  HttpRequestParts parts;
  if (!payload.GetResult().empty()) {
    parts.body = payload.GetResultWithOwnership();
    parts.contentType = GetContentType();
  }
  return parts;
}

DeserializerOutcome ClientProtocol::DeserializeHttpResponse(const OperationRequestContext& operation, int,
                                                            const Aws::Http::HeaderValueCollection&, Aws::Crt::ByteCursor body,
                                                            SerializableStruct& output) const {
  return DeserializeResponse(operation, body, output);
}

HttpRequestOutcome HttpBindingProtocol::SerializeHttpRequest(const OperationRequestContext& operation,
                                                             const SerializableStruct& input) const {
  return SerializeHttpBindings(operation, input, *this, AllowsEmptyStructPayload());
}

DeserializerOutcome HttpBindingProtocol::DeserializeHttpResponse(const OperationRequestContext&, int statusCode,
                                                                 const Aws::Http::HeaderValueCollection& headers,
                                                                 Aws::Crt::ByteCursor body, SerializableStruct& output) const {
  return DeserializeHttpBindings(statusCode, headers, body, output, *this);
}

Aws::String RestJsonProtocol::GetProtocolId() const { return "aws.protocols#restJson1"; }
Aws::String RestJsonProtocol::GetContentType() const { return "application/json"; }
ClientProtocol::SerializerOutcome RestJsonProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> RestJsonProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}

Aws::String AwsJson10Protocol::GetProtocolId() const { return "aws.protocols#awsJson1_0"; }
Aws::String AwsJson10Protocol::GetContentType() const { return "application/x-amz-json-1.0"; }
ClientProtocol::SerializerOutcome AwsJson10Protocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> AwsJson10Protocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}

Aws::String AwsJson11Protocol::GetProtocolId() const { return "aws.protocols#awsJson1_1"; }
Aws::String AwsJson11Protocol::GetContentType() const { return "application/x-amz-json-1.1"; }
ClientProtocol::SerializerOutcome AwsJson11Protocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> AwsJson11Protocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}

Aws::String RpcV2CborProtocol::GetProtocolId() const { return "smithy.protocols#rpcv2Cbor"; }
Aws::String RpcV2CborProtocol::GetContentType() const { return "application/cbor"; }
ClientProtocol::SerializerOutcome RpcV2CborProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  // An operation without input sends no body and no Content-Type; an empty input still sends an empty map.
  if (schema.GetId() && std::strcmp(schema.GetId(), "smithy.api#Unit") == 0) {
    return ClientProtocol::SerializerOutcome(Aws::String());
  }
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> RpcV2CborProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}

Aws::String RestXmlProtocol::GetProtocolId() const { return "aws.protocols#restXml"; }
Aws::String RestXmlProtocol::GetContentType() const { return "application/xml"; }
ClientProtocol::SerializerOutcome RestXmlProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> RestXmlProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}

Aws::String AwsQueryProtocol::GetProtocolId() const { return "aws.protocols#awsQuery"; }
Aws::String AwsQueryProtocol::GetContentType() const { return "application/x-www-form-urlencoded"; }
ClientProtocol::SerializerOutcome AwsQueryProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return SerializeQuery(schema, input, QueryShapeSerializer::Flavor::AwsQuery);
}
Aws::UniquePtr<ShapeDeserializer> AwsQueryProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return Aws::MakeUnique<XmlShapeDeserializer>(ALLOC_TAG, data);
}
ClientProtocol::SerializerOutcome AwsQueryProtocol::SerializeRequest(const OperationRequestContext& operation,
                                                                    const Schema& inputSchema,
                                                                    const SerializableStruct& input) const {
  return WrapQueryEnvelope(operation, SerializeInput(inputSchema, input));
}
DeserializerOutcome AwsQueryProtocol::DeserializeResponse(const OperationRequestContext& operation, Aws::Crt::ByteCursor data,
                                                          SerializableStruct& output) const {
  XmlShapeDeserializer deserializer(data);
  deserializer.EnterWrapperElement(operation.action + "Result");
  output.Deserialize(deserializer);
  return ToOutcome(deserializer);
}

Aws::String Ec2QueryProtocol::GetProtocolId() const { return "aws.protocols#ec2Query"; }
Aws::String Ec2QueryProtocol::GetContentType() const { return "application/x-www-form-urlencoded"; }
ClientProtocol::SerializerOutcome Ec2QueryProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return SerializeQuery(schema, input, QueryShapeSerializer::Flavor::Ec2Query);
}
Aws::UniquePtr<ShapeDeserializer> Ec2QueryProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return Aws::MakeUnique<XmlShapeDeserializer>(ALLOC_TAG, data);
}
ClientProtocol::SerializerOutcome Ec2QueryProtocol::SerializeRequest(const OperationRequestContext& operation,
                                                                    const Schema& inputSchema,
                                                                    const SerializableStruct& input) const {
  return WrapQueryEnvelope(operation, SerializeInput(inputSchema, input));
}
