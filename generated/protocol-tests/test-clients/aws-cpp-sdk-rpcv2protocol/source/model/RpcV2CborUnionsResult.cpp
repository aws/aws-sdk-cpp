/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/core/utils/component-registry/ComponentRegistry.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/rpcv2protocol/model/RpcV2CborUnionsResult.h>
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
using namespace Aws::Crt;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;
using namespace Aws::Utils::Cbor;
using namespace Aws;

RpcV2CborUnionsResult::RpcV2CborUnionsResult(const Aws::AmazonWebServiceResult<Aws::String>& result) { *this = result; }

RpcV2CborUnionsResult& RpcV2CborUnionsResult::operator=(const Aws::AmazonWebServiceResult<Aws::String>& result) {
  m_HttpResponseCode = result.GetResponseCode();

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}

namespace Aws {
namespace RpcV2Protocol {
namespace Model {
namespace {
template <typename Adapter>
class RpcV2CborUnionsResultSchemaCache {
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
        Aws::New<std::shared_ptr<const smithy::schema::Schema>>("RpcV2CborUnionsResultSchemaCache", Adapter::BuildSchema());
    Aws::Utils::ComponentRegistry::RegisterComponent("RpcV2CborUnionsResultSchemaCache", built, &Release);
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
std::atomic<std::shared_ptr<const smithy::schema::Schema>*> RpcV2CborUnionsResultSchemaCache<Adapter>::s_schema{nullptr};
template <typename Adapter>
std::mutex RpcV2CborUnionsResultSchemaCache<Adapter>::s_mutex;

class RpcV2CborUnionsResult_RpcV2CborUnionSchemaSerdeDeser final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborUnionsResult_RpcV2CborUnionSchemaSerdeDeser(RpcV2CborUnion& obj)
      : m_obj(obj), m_schema(RpcV2CborUnionsResultSchemaCache<RpcV2CborUnionsResult_RpcV2CborUnionSchemaSerdeDeser>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer&) const override {}
  void From(const smithy::schema::Schema& memberSchema, smithy::schema::ShapeDeserializer& deserializer) override;
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  RpcV2CborUnion& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

class RpcV2CborUnionsResult_RpcV2CborNestedUnionSchemaSerdeDeser final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborUnionsResult_RpcV2CborNestedUnionSchemaSerdeDeser(RpcV2CborNestedUnion& obj)
      : m_obj(obj), m_schema(RpcV2CborUnionsResultSchemaCache<RpcV2CborUnionsResult_RpcV2CborNestedUnionSchemaSerdeDeser>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer&) const override {}
  void From(const smithy::schema::Schema& memberSchema, smithy::schema::ShapeDeserializer& deserializer) override;
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  RpcV2CborNestedUnion& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

class RpcV2CborUnionsResultDeserializable final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborUnionsResultDeserializable(RpcV2CborUnionsResult& obj)
      : m_obj(obj), m_schema(RpcV2CborUnionsResultSchemaCache<RpcV2CborUnionsResultDeserializable>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer&) const override {}
  void From(const smithy::schema::Schema& memberSchema, smithy::schema::ShapeDeserializer& deserializer) override;
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  RpcV2CborUnionsResult& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

void RpcV2CborUnionsResult_RpcV2CborUnionSchemaSerdeDeser::From(const smithy::schema::Schema& memberSchema,
                                                                smithy::schema::ShapeDeserializer& deserializer) {
  const Aws::String memberName = memberSchema.GetMemberName();
  if (memberName == "stringValue") {
    auto value0 = deserializer.ReadString(memberSchema);
    if (value0.has_value()) {
      m_obj.SetStringValue(*value0);
    }
    return;
  }
  if (memberName == "unionValue") {
    RpcV2CborNestedUnion nested0;
    RpcV2CborUnionsResult_RpcV2CborNestedUnionSchemaSerdeDeser{nested0}.Deserialize(deserializer);
    m_obj.SetUnionValue(std::move(nested0));
    return;
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborUnionsResult_RpcV2CborUnionSchemaSerdeDeser::BuildSchema() {
  return smithy::schema::Schema::UnionBuilder("RpcV2CborUnion")
      .PutMember("stringValue", smithy::schema::Schema::CreateString("stringValue"))
      .PutMember("unionValue", RpcV2CborUnionsResultSchemaCache<RpcV2CborUnionsResult_RpcV2CborNestedUnionSchemaSerdeDeser>::Get())
      .Build();
}

void RpcV2CborUnionsResult_RpcV2CborNestedUnionSchemaSerdeDeser::From(const smithy::schema::Schema& memberSchema,
                                                                      smithy::schema::ShapeDeserializer& deserializer) {
  const Aws::String memberName = memberSchema.GetMemberName();
  if (memberName == "stringValue") {
    auto value0 = deserializer.ReadString(memberSchema);
    if (value0.has_value()) {
      m_obj.SetStringValue(*value0);
    }
    return;
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborUnionsResult_RpcV2CborNestedUnionSchemaSerdeDeser::BuildSchema() {
  return smithy::schema::Schema::UnionBuilder("RpcV2CborNestedUnion")
      .PutMember("stringValue", smithy::schema::Schema::CreateString("stringValue"))
      .Build();
}

void RpcV2CborUnionsResultDeserializable::From(const smithy::schema::Schema& memberSchema,
                                               smithy::schema::ShapeDeserializer& deserializer) {
  const Aws::String memberName = memberSchema.GetMemberName();
  if (memberName == "contents") {
    RpcV2CborUnion nested0;
    RpcV2CborUnionsResult_RpcV2CborUnionSchemaSerdeDeser{nested0}.Deserialize(deserializer);
    m_obj.SetContents(std::move(nested0));
    return;
  }
  if (memberName == "otherValue") {
    auto value0 = deserializer.ReadString(memberSchema);
    if (value0.has_value()) {
      m_obj.SetOtherValue(*value0);
    }
    return;
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborUnionsResultDeserializable::BuildSchema() {
  return smithy::schema::Schema::StructureBuilder("RpcV2CborUnionsResult")
      .PutMember("contents", RpcV2CborUnionsResultSchemaCache<RpcV2CborUnionsResult_RpcV2CborUnionSchemaSerdeDeser>::Get())
      .PutMember("otherValue", smithy::schema::Schema::CreateString("otherValue"))
      .Build();
}

}  // namespace
}  // namespace Model
}  // namespace RpcV2Protocol
}  // namespace Aws

Aws::UniquePtr<smithy::schema::SerializableStruct> RpcV2CborUnionsResult::GetSchemaSerdeOutput() {
  return Aws::MakeUnique<RpcV2CborUnionsResultDeserializable>("RpcV2CborUnionsResultDeserializable", *this);
}
