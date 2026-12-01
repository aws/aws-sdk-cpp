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
#include <aws/rpcv2protocol/model/RpcV2CborDenseMapsRequest.h>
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
class RpcV2CborDenseMapsRequestSchemaCache {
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
        Aws::New<std::shared_ptr<const smithy::schema::Schema>>("RpcV2CborDenseMapsRequestSchemaCache", Adapter::BuildSchema());
    Aws::Utils::ComponentRegistry::RegisterComponent("RpcV2CborDenseMapsRequestSchemaCache", built, &Release);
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
std::atomic<std::shared_ptr<const smithy::schema::Schema>*> RpcV2CborDenseMapsRequestSchemaCache<Adapter>::s_schema{nullptr};
template <typename Adapter>
std::mutex RpcV2CborDenseMapsRequestSchemaCache<Adapter>::s_mutex;

class RpcV2CborDenseMapsRequest_GreetingStructSchemaSerdeSer final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborDenseMapsRequest_GreetingStructSchemaSerdeSer(const GreetingStruct& obj)
      : m_obj(obj), m_schema(RpcV2CborDenseMapsRequestSchemaCache<RpcV2CborDenseMapsRequest_GreetingStructSchemaSerdeSer>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer& serializer) const override;
  void From(const smithy::schema::Schema&, smithy::schema::ShapeDeserializer&) override {}
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  const GreetingStruct& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

class RpcV2CborDenseMapsRequestSerializable final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborDenseMapsRequestSerializable(const RpcV2CborDenseMapsRequest& obj)
      : m_obj(obj), m_schema(RpcV2CborDenseMapsRequestSchemaCache<RpcV2CborDenseMapsRequestSerializable>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer& serializer) const override;
  void From(const smithy::schema::Schema&, smithy::schema::ShapeDeserializer&) override {}
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  const RpcV2CborDenseMapsRequest& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

void RpcV2CborDenseMapsRequest_GreetingStructSchemaSerdeSer::SerializeMembers(smithy::schema::ShapeSerializer& serializer) const {
  if (m_obj.HiHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("hi").value();
    serializer.WriteString(memberSchema, m_obj.GetHi());
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborDenseMapsRequest_GreetingStructSchemaSerdeSer::BuildSchema() {
  return smithy::schema::Schema::StructureBuilder("GreetingStruct").PutMember("hi", smithy::schema::Schema::CreateString("hi")).Build();
}

void RpcV2CborDenseMapsRequestSerializable::SerializeMembers(smithy::schema::ShapeSerializer& serializer) const {
  if (m_obj.DenseStructMapHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("denseStructMap").value();
    serializer.WriteMap(memberSchema, m_obj.GetDenseStructMap().size(), [&](smithy::schema::MapSerializer& mapSerializer0) {
      const smithy::schema::Schema& valueSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("value").value();
      for (const auto& entry0 : m_obj.GetDenseStructMap()) {
        mapSerializer0.WriteEntry(entry0.first, [&](smithy::schema::ShapeSerializer& valueSerializer0) {
          RpcV2CborDenseMapsRequest_GreetingStructSchemaSerdeSer nested1(entry0.second);
          valueSerializer0.WriteStruct(valueSchema0, nested1);
        });
      }
    });
  }
  if (m_obj.DenseNumberMapHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("denseNumberMap").value();
    serializer.WriteMap(memberSchema, m_obj.GetDenseNumberMap().size(), [&](smithy::schema::MapSerializer& mapSerializer0) {
      const smithy::schema::Schema& valueSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("value").value();
      for (const auto& entry0 : m_obj.GetDenseNumberMap()) {
        mapSerializer0.WriteEntry(entry0.first, [&](smithy::schema::ShapeSerializer& valueSerializer0) {
          valueSerializer0.WriteInteger(valueSchema0, entry0.second);
        });
      }
    });
  }
  if (m_obj.DenseBooleanMapHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("denseBooleanMap").value();
    serializer.WriteMap(memberSchema, m_obj.GetDenseBooleanMap().size(), [&](smithy::schema::MapSerializer& mapSerializer0) {
      const smithy::schema::Schema& valueSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("value").value();
      for (const auto& entry0 : m_obj.GetDenseBooleanMap()) {
        mapSerializer0.WriteEntry(entry0.first, [&](smithy::schema::ShapeSerializer& valueSerializer0) {
          valueSerializer0.WriteBoolean(valueSchema0, entry0.second);
        });
      }
    });
  }
  if (m_obj.DenseStringMapHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("denseStringMap").value();
    serializer.WriteMap(memberSchema, m_obj.GetDenseStringMap().size(), [&](smithy::schema::MapSerializer& mapSerializer0) {
      const smithy::schema::Schema& valueSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("value").value();
      for (const auto& entry0 : m_obj.GetDenseStringMap()) {
        mapSerializer0.WriteEntry(entry0.first, [&](smithy::schema::ShapeSerializer& valueSerializer0) {
          valueSerializer0.WriteString(valueSchema0, entry0.second);
        });
      }
    });
  }
  if (m_obj.DenseSetMapHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("denseSetMap").value();
    serializer.WriteMap(memberSchema, m_obj.GetDenseSetMap().size(), [&](smithy::schema::MapSerializer& mapSerializer0) {
      const smithy::schema::Schema& valueSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("value").value();
      for (const auto& entry0 : m_obj.GetDenseSetMap()) {
        mapSerializer0.WriteEntry(entry0.first, [&](smithy::schema::ShapeSerializer& valueSerializer0) {
          valueSerializer0.WriteList(valueSchema0, entry0.second.size(), [&](smithy::schema::ShapeSerializer& listSerializer1) {
            const smithy::schema::Schema& itemSchema1 = *valueSchema0.GetMemberTarget().value()->GetMember("member").value();
            for (const auto& item1 : entry0.second) {
              listSerializer1.WriteString(itemSchema1, item1);
            }
          });
        });
      }
    });
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborDenseMapsRequestSerializable::BuildSchema() {
  return smithy::schema::Schema::StructureBuilder("RpcV2CborDenseMapsRequest")
      .PutMember(
          "denseStructMap",
          smithy::schema::Schema::MapBuilder("DenseStructMap")
              .PutMember("key", smithy::schema::Schema::CreateString("key"))
              .PutMember("value", RpcV2CborDenseMapsRequestSchemaCache<RpcV2CborDenseMapsRequest_GreetingStructSchemaSerdeSer>::Get())
              .Build())
      .PutMember("denseNumberMap", smithy::schema::Schema::MapBuilder("DenseNumberMap")
                                       .PutMember("key", smithy::schema::Schema::CreateString("key"))
                                       .PutMember("value", smithy::schema::Schema::CreateInteger("value"))
                                       .Build())
      .PutMember("denseBooleanMap", smithy::schema::Schema::MapBuilder("DenseBooleanMap")
                                        .PutMember("key", smithy::schema::Schema::CreateString("key"))
                                        .PutMember("value", smithy::schema::Schema::CreateBoolean("value"))
                                        .Build())
      .PutMember("denseStringMap", smithy::schema::Schema::MapBuilder("DenseStringMap")
                                       .PutMember("key", smithy::schema::Schema::CreateString("key"))
                                       .PutMember("value", smithy::schema::Schema::CreateString("value"))
                                       .Build())
      .PutMember("denseSetMap", smithy::schema::Schema::MapBuilder("DenseSetMap")
                                    .PutMember("key", smithy::schema::Schema::CreateString("key"))
                                    .PutMember("value", smithy::schema::Schema::ListBuilder("StringSet")
                                                            .PutMember("member", smithy::schema::Schema::CreateString("member"))
                                                            .Build())
                                    .Build())
      .Build();
}

}  // namespace
}  // namespace Model
}  // namespace RpcV2Protocol
}  // namespace Aws

Aws::UniquePtr<smithy::schema::SerializableStruct> RpcV2CborDenseMapsRequest::GetSchemaSerdeInput() const {
  return Aws::MakeUnique<RpcV2CborDenseMapsRequestSerializable>("RpcV2CborDenseMapsRequestSerializable", *this);
}

Aws::String RpcV2CborDenseMapsRequest::SerializePayload() const { return {}; }
smithy::schema::OperationRequestContext RpcV2CborDenseMapsRequest::GetSchemaSerdeContext() const {
  return {"RpcV2CborDenseMaps", "2020-07-14"};
}

Aws::Http::HeaderValueCollection RpcV2CborDenseMapsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
