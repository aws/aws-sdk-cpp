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
#include <aws/rpcv2protocol/model/RpcV2CborSparseMapsRequest.h>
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
class RpcV2CborSparseMapsRequestSchemaCache {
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
        Aws::New<std::shared_ptr<const smithy::schema::Schema>>("RpcV2CborSparseMapsRequestSchemaCache", Adapter::BuildSchema());
    Aws::Utils::ComponentRegistry::RegisterComponent("RpcV2CborSparseMapsRequestSchemaCache", built, &Release);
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
std::atomic<std::shared_ptr<const smithy::schema::Schema>*> RpcV2CborSparseMapsRequestSchemaCache<Adapter>::s_schema{nullptr};
template <typename Adapter>
std::mutex RpcV2CborSparseMapsRequestSchemaCache<Adapter>::s_mutex;

class RpcV2CborSparseMapsRequest_GreetingStructSchemaSerdeSer final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborSparseMapsRequest_GreetingStructSchemaSerdeSer(const GreetingStruct& obj)
      : m_obj(obj), m_schema(RpcV2CborSparseMapsRequestSchemaCache<RpcV2CborSparseMapsRequest_GreetingStructSchemaSerdeSer>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer& serializer) const override;
  void From(const smithy::schema::Schema&, smithy::schema::ShapeDeserializer&) override {}
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  const GreetingStruct& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

class RpcV2CborSparseMapsRequestSerializable final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborSparseMapsRequestSerializable(const RpcV2CborSparseMapsRequest& obj)
      : m_obj(obj), m_schema(RpcV2CborSparseMapsRequestSchemaCache<RpcV2CborSparseMapsRequestSerializable>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer& serializer) const override;
  void From(const smithy::schema::Schema&, smithy::schema::ShapeDeserializer&) override {}
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  const RpcV2CborSparseMapsRequest& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

void RpcV2CborSparseMapsRequest_GreetingStructSchemaSerdeSer::SerializeMembers(smithy::schema::ShapeSerializer& serializer) const {
  if (m_obj.HiHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("hi").value();
    serializer.WriteString(memberSchema, m_obj.GetHi());
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborSparseMapsRequest_GreetingStructSchemaSerdeSer::BuildSchema() {
  return smithy::schema::Schema::StructureBuilder("GreetingStruct").PutMember("hi", smithy::schema::Schema::CreateString("hi")).Build();
}

void RpcV2CborSparseMapsRequestSerializable::SerializeMembers(smithy::schema::ShapeSerializer& serializer) const {
  if (m_obj.SparseStructMapHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("sparseStructMap").value();
    serializer.WriteMap(memberSchema, m_obj.GetSparseStructMap().size(), [&](smithy::schema::MapSerializer& mapSerializer0) {
      const smithy::schema::Schema& valueSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("value").value();
      for (const auto& entry0 : m_obj.GetSparseStructMap()) {
        mapSerializer0.WriteEntry(entry0.first, [&](smithy::schema::ShapeSerializer& valueSerializer0) {
          if (entry0.second.has_value()) {
            RpcV2CborSparseMapsRequest_GreetingStructSchemaSerdeSer nested1((*entry0.second));
            valueSerializer0.WriteStruct(valueSchema0, nested1);
          } else {
            valueSerializer0.WriteNull(valueSchema0);
          }
        });
      }
    });
  }
  if (m_obj.SparseNumberMapHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("sparseNumberMap").value();
    serializer.WriteMap(memberSchema, m_obj.GetSparseNumberMap().size(), [&](smithy::schema::MapSerializer& mapSerializer0) {
      const smithy::schema::Schema& valueSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("value").value();
      for (const auto& entry0 : m_obj.GetSparseNumberMap()) {
        mapSerializer0.WriteEntry(entry0.first, [&](smithy::schema::ShapeSerializer& valueSerializer0) {
          if (entry0.second.has_value()) {
            valueSerializer0.WriteInteger(valueSchema0, (*entry0.second));
          } else {
            valueSerializer0.WriteNull(valueSchema0);
          }
        });
      }
    });
  }
  if (m_obj.SparseBooleanMapHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("sparseBooleanMap").value();
    serializer.WriteMap(memberSchema, m_obj.GetSparseBooleanMap().size(), [&](smithy::schema::MapSerializer& mapSerializer0) {
      const smithy::schema::Schema& valueSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("value").value();
      for (const auto& entry0 : m_obj.GetSparseBooleanMap()) {
        mapSerializer0.WriteEntry(entry0.first, [&](smithy::schema::ShapeSerializer& valueSerializer0) {
          if (entry0.second.has_value()) {
            valueSerializer0.WriteBoolean(valueSchema0, (*entry0.second));
          } else {
            valueSerializer0.WriteNull(valueSchema0);
          }
        });
      }
    });
  }
  if (m_obj.SparseStringMapHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("sparseStringMap").value();
    serializer.WriteMap(memberSchema, m_obj.GetSparseStringMap().size(), [&](smithy::schema::MapSerializer& mapSerializer0) {
      const smithy::schema::Schema& valueSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("value").value();
      for (const auto& entry0 : m_obj.GetSparseStringMap()) {
        mapSerializer0.WriteEntry(entry0.first, [&](smithy::schema::ShapeSerializer& valueSerializer0) {
          if (entry0.second.has_value()) {
            valueSerializer0.WriteString(valueSchema0, (*entry0.second));
          } else {
            valueSerializer0.WriteNull(valueSchema0);
          }
        });
      }
    });
  }
  if (m_obj.SparseSetMapHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("sparseSetMap").value();
    serializer.WriteMap(memberSchema, m_obj.GetSparseSetMap().size(), [&](smithy::schema::MapSerializer& mapSerializer0) {
      const smithy::schema::Schema& valueSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("value").value();
      for (const auto& entry0 : m_obj.GetSparseSetMap()) {
        mapSerializer0.WriteEntry(entry0.first, [&](smithy::schema::ShapeSerializer& valueSerializer0) {
          if (entry0.second.has_value()) {
            valueSerializer0.WriteList(valueSchema0, (*entry0.second).size(), [&](smithy::schema::ShapeSerializer& listSerializer1) {
              const smithy::schema::Schema& itemSchema1 = *valueSchema0.GetMemberTarget().value()->GetMember("member").value();
              for (const auto& item1 : (*entry0.second)) {
                listSerializer1.WriteString(itemSchema1, item1);
              }
            });
          } else {
            valueSerializer0.WriteNull(valueSchema0);
          }
        });
      }
    });
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborSparseMapsRequestSerializable::BuildSchema() {
  return smithy::schema::Schema::StructureBuilder("RpcV2CborSparseMapsRequest")
      .PutMember(
          "sparseStructMap",
          smithy::schema::Schema::MapBuilder("SparseStructMap")
              .PutMember("key", smithy::schema::Schema::CreateString("key"))
              .PutMember("value", RpcV2CborSparseMapsRequestSchemaCache<RpcV2CborSparseMapsRequest_GreetingStructSchemaSerdeSer>::Get())
              .Build(),
          {{smithy::schema::SparseTrait::KEY(), Aws::MakeShared<smithy::schema::SparseTrait>("SchemaSerdeTrait")}})
      .PutMember("sparseNumberMap",
                 smithy::schema::Schema::MapBuilder("SparseNumberMap")
                     .PutMember("key", smithy::schema::Schema::CreateString("key"))
                     .PutMember("value", smithy::schema::Schema::CreateInteger("value"))
                     .Build(),
                 {{smithy::schema::SparseTrait::KEY(), Aws::MakeShared<smithy::schema::SparseTrait>("SchemaSerdeTrait")}})
      .PutMember("sparseBooleanMap",
                 smithy::schema::Schema::MapBuilder("SparseBooleanMap")
                     .PutMember("key", smithy::schema::Schema::CreateString("key"))
                     .PutMember("value", smithy::schema::Schema::CreateBoolean("value"))
                     .Build(),
                 {{smithy::schema::SparseTrait::KEY(), Aws::MakeShared<smithy::schema::SparseTrait>("SchemaSerdeTrait")}})
      .PutMember("sparseStringMap",
                 smithy::schema::Schema::MapBuilder("SparseStringMap")
                     .PutMember("key", smithy::schema::Schema::CreateString("key"))
                     .PutMember("value", smithy::schema::Schema::CreateString("value"))
                     .Build(),
                 {{smithy::schema::SparseTrait::KEY(), Aws::MakeShared<smithy::schema::SparseTrait>("SchemaSerdeTrait")}})
      .PutMember("sparseSetMap",
                 smithy::schema::Schema::MapBuilder("SparseSetMap")
                     .PutMember("key", smithy::schema::Schema::CreateString("key"))
                     .PutMember("value", smithy::schema::Schema::ListBuilder("StringSet")
                                             .PutMember("member", smithy::schema::Schema::CreateString("member"))
                                             .Build())
                     .Build(),
                 {{smithy::schema::SparseTrait::KEY(), Aws::MakeShared<smithy::schema::SparseTrait>("SchemaSerdeTrait")}})
      .Build();
}

}  // namespace
}  // namespace Model
}  // namespace RpcV2Protocol
}  // namespace Aws

Aws::UniquePtr<smithy::schema::SerializableStruct> RpcV2CborSparseMapsRequest::GetSchemaSerdeInput() const {
  return Aws::MakeUnique<RpcV2CborSparseMapsRequestSerializable>("RpcV2CborSparseMapsRequestSerializable", *this);
}

Aws::String RpcV2CborSparseMapsRequest::SerializePayload() const { return {}; }
smithy::schema::OperationRequestContext RpcV2CborSparseMapsRequest::GetSchemaSerdeContext() const {
  return {"RpcV2CborSparseMaps", "2020-07-14"};
}

Aws::Http::HeaderValueCollection RpcV2CborSparseMapsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
