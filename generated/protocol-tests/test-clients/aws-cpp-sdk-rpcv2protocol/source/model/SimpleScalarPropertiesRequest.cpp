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
#include <aws/rpcv2protocol/model/SimpleScalarPropertiesRequest.h>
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
class SimpleScalarPropertiesRequestSchemaCache {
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
        Aws::New<std::shared_ptr<const smithy::schema::Schema>>("SimpleScalarPropertiesRequestSchemaCache", Adapter::BuildSchema());
    Aws::Utils::ComponentRegistry::RegisterComponent("SimpleScalarPropertiesRequestSchemaCache", built, &Release);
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
std::atomic<std::shared_ptr<const smithy::schema::Schema>*> SimpleScalarPropertiesRequestSchemaCache<Adapter>::s_schema{nullptr};
template <typename Adapter>
std::mutex SimpleScalarPropertiesRequestSchemaCache<Adapter>::s_mutex;

class SimpleScalarPropertiesRequestSerializable final : public smithy::schema::SerializableStruct {
 public:
  explicit SimpleScalarPropertiesRequestSerializable(const SimpleScalarPropertiesRequest& obj)
      : m_obj(obj), m_schema(SimpleScalarPropertiesRequestSchemaCache<SimpleScalarPropertiesRequestSerializable>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer& serializer) const override;
  void From(const smithy::schema::Schema&, smithy::schema::ShapeDeserializer&) override {}
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  const SimpleScalarPropertiesRequest& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

void SimpleScalarPropertiesRequestSerializable::SerializeMembers(smithy::schema::ShapeSerializer& serializer) const {
  if (m_obj.TrueBooleanValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("trueBooleanValue").value();
    serializer.WriteBoolean(memberSchema, m_obj.GetTrueBooleanValue());
  }
  if (m_obj.FalseBooleanValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("falseBooleanValue").value();
    serializer.WriteBoolean(memberSchema, m_obj.GetFalseBooleanValue());
  }
  if (m_obj.ByteValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("byteValue").value();
    serializer.WriteInteger(memberSchema, m_obj.GetByteValue());
  }
  if (m_obj.DoubleValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("doubleValue").value();
    serializer.WriteDouble(memberSchema, m_obj.GetDoubleValue());
  }
  if (m_obj.FloatValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("floatValue").value();
    serializer.WriteDouble(memberSchema, m_obj.GetFloatValue());
  }
  if (m_obj.IntegerValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("integerValue").value();
    serializer.WriteInteger(memberSchema, m_obj.GetIntegerValue());
  }
  if (m_obj.LongValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("longValue").value();
    serializer.WriteLong(memberSchema, m_obj.GetLongValue());
  }
  if (m_obj.ShortValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("shortValue").value();
    serializer.WriteInteger(memberSchema, m_obj.GetShortValue());
  }
  if (m_obj.StringValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("stringValue").value();
    serializer.WriteString(memberSchema, m_obj.GetStringValue());
  }
  if (m_obj.BlobValueHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("blobValue").value();
    serializer.WriteBlob(memberSchema, m_obj.GetBlobValue());
  }
}

std::shared_ptr<const smithy::schema::Schema> SimpleScalarPropertiesRequestSerializable::BuildSchema() {
  return smithy::schema::Schema::StructureBuilder("SimpleScalarPropertiesRequest")
      .PutMember("trueBooleanValue", smithy::schema::Schema::CreateBoolean("trueBooleanValue"))
      .PutMember("falseBooleanValue", smithy::schema::Schema::CreateBoolean("falseBooleanValue"))
      .PutMember("byteValue", smithy::schema::Schema::CreateInteger("byteValue"))
      .PutMember("doubleValue", smithy::schema::Schema::CreateDouble("doubleValue"))
      .PutMember("floatValue", smithy::schema::Schema::CreateDouble("floatValue"))
      .PutMember("integerValue", smithy::schema::Schema::CreateInteger("integerValue"))
      .PutMember("longValue", smithy::schema::Schema::CreateLong("longValue"))
      .PutMember("shortValue", smithy::schema::Schema::CreateInteger("shortValue"))
      .PutMember("stringValue", smithy::schema::Schema::CreateString("stringValue"))
      .PutMember("blobValue", smithy::schema::Schema::CreateBlob("blobValue"))
      .Build();
}

}  // namespace
}  // namespace Model
}  // namespace RpcV2Protocol
}  // namespace Aws

Aws::UniquePtr<smithy::schema::SerializableStruct> SimpleScalarPropertiesRequest::GetSchemaSerdeInput() const {
  return Aws::MakeUnique<SimpleScalarPropertiesRequestSerializable>("SimpleScalarPropertiesRequestSerializable", *this);
}

Aws::String SimpleScalarPropertiesRequest::SerializePayload() const { return {}; }
smithy::schema::OperationRequestContext SimpleScalarPropertiesRequest::GetSchemaSerdeContext() const {
  return {"SimpleScalarProperties", "2020-07-14"};
}

Aws::Http::HeaderValueCollection SimpleScalarPropertiesRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
