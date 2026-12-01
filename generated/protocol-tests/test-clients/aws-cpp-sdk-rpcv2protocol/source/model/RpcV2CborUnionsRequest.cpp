/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/core/utils/component-registry/ComponentRegistry.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/rpcv2protocol/model/RpcV2CborUnionsRequest.h>
#include <smithy/client/schema/ClientProtocol.h>
#include <smithy/client/schema/DocumentConversion.h>
#include <smithy/client/schema/HttpTraits.h>
#include <smithy/client/schema/MapSerializer.h>
#include <smithy/client/schema/Schema.h>
#include <smithy/client/schema/SchemaBuilder.h>
#include <smithy/client/schema/SerdeTraits.h>
#include <smithy/client/schema/SerializableStruct.h>
#include <smithy/client/schema/ShapeDeserializer.h>
#include <smithy/client/schema/ShapeSerializer.h>

#include <atomic>
#include <mutex>
#include <numeric>
#include <utility>

using namespace Aws::RpcV2Protocol::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

namespace Aws {
namespace RpcV2Protocol {
namespace Model {
namespace {
template <typename Adapter>
class RpcV2CborUnionsRequestSchemaCache {
 public:
  static std::shared_ptr<const smithy::schema::Schema> Get() {
    if (std::shared_ptr<const smithy::schema::Schema>* cached = s_schema.load(std::memory_order_acquire)) {
      return *cached;
    }
    std::lock_guard<std::mutex> lock(s_mutex);
    if (std::shared_ptr<const smithy::schema::Schema>* cached = s_schema.load(std::memory_order_relaxed)) {
      return *cached;
    }
    std::shared_ptr<const smithy::schema::Schema>* built =
        Aws::New<std::shared_ptr<const smithy::schema::Schema>>("RpcV2CborUnionsRequestSchemaCache", Adapter::BuildSchema());
    Aws::Utils::ComponentRegistry::RegisterComponent("RpcV2CborUnionsRequestSchemaCache", built, &Release);
    s_schema.store(built, std::memory_order_release);
    return *built;
  }

 private:
  static void Release(void* schema, int64_t) {
    s_schema.store(nullptr, std::memory_order_release);
    Aws::Delete(static_cast<std::shared_ptr<const smithy::schema::Schema>*>(schema));
  }

  static std::atomic<std::shared_ptr<const smithy::schema::Schema>*> s_schema;
  static std::mutex s_mutex;
};
template <typename Adapter>
std::atomic<std::shared_ptr<const smithy::schema::Schema>*> RpcV2CborUnionsRequestSchemaCache<Adapter>::s_schema{nullptr};
template <typename Adapter>
std::mutex RpcV2CborUnionsRequestSchemaCache<Adapter>::s_mutex;

class RpcV2CborUnionsRequest_RpcV2CborUnionSchemaSerdeSer final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborUnionsRequest_RpcV2CborUnionSchemaSerdeSer(const RpcV2CborUnion& obj)
      : m_obj(obj), m_schema(RpcV2CborUnionsRequestSchemaCache<RpcV2CborUnionsRequest_RpcV2CborUnionSchemaSerdeSer>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer& serializer) const override;
  void From(const smithy::schema::Schema&, smithy::schema::ShapeDeserializer&) override {}
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  const RpcV2CborUnion& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

class RpcV2CborUnionsRequest_RpcV2CborNestedUnionSchemaSerdeSer final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborUnionsRequest_RpcV2CborNestedUnionSchemaSerdeSer(const RpcV2CborNestedUnion& obj)
      : m_obj(obj), m_schema(RpcV2CborUnionsRequestSchemaCache<RpcV2CborUnionsRequest_RpcV2CborNestedUnionSchemaSerdeSer>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer& serializer) const override;
  void From(const smithy::schema::Schema&, smithy::schema::ShapeDeserializer&) override {}
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  const RpcV2CborNestedUnion& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

class RpcV2CborUnionsRequestSerializable final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborUnionsRequestSerializable(const RpcV2CborUnionsRequest& obj)
      : m_obj(obj), m_schema(RpcV2CborUnionsRequestSchemaCache<RpcV2CborUnionsRequestSerializable>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer& serializer) const override;
  void From(const smithy::schema::Schema&, smithy::schema::ShapeDeserializer&) override {}
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  const RpcV2CborUnionsRequest& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

void RpcV2CborUnionsRequest_RpcV2CborUnionSchemaSerdeSer::SerializeMembers(smithy::schema::ShapeSerializer& serializer) const {
  if (m_obj.StringValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("stringValue").value();
    serializer.WriteString(memberSchema, m_obj.GetStringValue());
  }
  if (m_obj.UnionValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("unionValue").value();
    RpcV2CborUnionsRequest_RpcV2CborNestedUnionSchemaSerdeSer nested0(m_obj.GetUnionValue());
    serializer.WriteStruct(memberSchema, nested0);
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborUnionsRequest_RpcV2CborUnionSchemaSerdeSer::BuildSchema() {
  return smithy::schema::Schema::UnionBuilder("RpcV2CborUnion")
      .PutMember("stringValue", smithy::schema::Schema::CreateString("stringValue"))
      .PutMember("unionValue", RpcV2CborUnionsRequestSchemaCache<RpcV2CborUnionsRequest_RpcV2CborNestedUnionSchemaSerdeSer>::Get())
      .Build();
}

void RpcV2CborUnionsRequest_RpcV2CborNestedUnionSchemaSerdeSer::SerializeMembers(smithy::schema::ShapeSerializer& serializer) const {
  if (m_obj.StringValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("stringValue").value();
    serializer.WriteString(memberSchema, m_obj.GetStringValue());
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborUnionsRequest_RpcV2CborNestedUnionSchemaSerdeSer::BuildSchema() {
  return smithy::schema::Schema::UnionBuilder("RpcV2CborNestedUnion")
      .PutMember("stringValue", smithy::schema::Schema::CreateString("stringValue"))
      .Build();
}

void RpcV2CborUnionsRequestSerializable::SerializeMembers(smithy::schema::ShapeSerializer& serializer) const {
  if (m_obj.ContentsHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("contents").value();
    RpcV2CborUnionsRequest_RpcV2CborUnionSchemaSerdeSer nested0(m_obj.GetContents());
    serializer.WriteStruct(memberSchema, nested0);
  }
  if (m_obj.OtherValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("otherValue").value();
    serializer.WriteString(memberSchema, m_obj.GetOtherValue());
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborUnionsRequestSerializable::BuildSchema() {
  return smithy::schema::Schema::StructureBuilder("RpcV2CborUnionsRequest")
      .PutMember("contents", RpcV2CborUnionsRequestSchemaCache<RpcV2CborUnionsRequest_RpcV2CborUnionSchemaSerdeSer>::Get())
      .PutMember("otherValue", smithy::schema::Schema::CreateString("otherValue"))
      .Build();
}

}  // namespace
}  // namespace Model
}  // namespace RpcV2Protocol
}  // namespace Aws

Aws::UniquePtr<smithy::schema::SerializableStruct> RpcV2CborUnionsRequest::GetSchemaSerdeInput() const {
  return Aws::MakeUnique<RpcV2CborUnionsRequestSerializable>("RpcV2CborUnionsRequestSerializable", *this);
}

Aws::String RpcV2CborUnionsRequest::SerializePayload() const { return {}; }
smithy::schema::OperationRequestContext RpcV2CborUnionsRequest::GetSchemaSerdeContext() const { return {"RpcV2CborUnions", "2020-07-14"}; }

Aws::Http::HeaderValueCollection RpcV2CborUnionsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
