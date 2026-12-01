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
#include <aws/rpcv2protocol/model/RpcV2CborListsRequest.h>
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
class RpcV2CborListsRequestSchemaCache {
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
        Aws::New<std::shared_ptr<const smithy::schema::Schema>>("RpcV2CborListsRequestSchemaCache", Adapter::BuildSchema());
    Aws::Utils::ComponentRegistry::RegisterComponent("RpcV2CborListsRequestSchemaCache", built, &Release);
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
std::atomic<std::shared_ptr<const smithy::schema::Schema>*> RpcV2CborListsRequestSchemaCache<Adapter>::s_schema{nullptr};
template <typename Adapter>
std::mutex RpcV2CborListsRequestSchemaCache<Adapter>::s_mutex;

class RpcV2CborListsRequest_StructureListMemberSchemaSerdeSer final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborListsRequest_StructureListMemberSchemaSerdeSer(const StructureListMember& obj)
      : m_obj(obj), m_schema(RpcV2CborListsRequestSchemaCache<RpcV2CborListsRequest_StructureListMemberSchemaSerdeSer>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer& serializer) const override;
  void From(const smithy::schema::Schema&, smithy::schema::ShapeDeserializer&) override {}
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  const StructureListMember& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

class RpcV2CborListsRequestSerializable final : public smithy::schema::SerializableStruct {
 public:
  explicit RpcV2CborListsRequestSerializable(const RpcV2CborListsRequest& obj)
      : m_obj(obj), m_schema(RpcV2CborListsRequestSchemaCache<RpcV2CborListsRequestSerializable>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer& serializer) const override;
  void From(const smithy::schema::Schema&, smithy::schema::ShapeDeserializer&) override {}
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  const RpcV2CborListsRequest& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

void RpcV2CborListsRequest_StructureListMemberSchemaSerdeSer::SerializeMembers(smithy::schema::ShapeSerializer& serializer) const {
  if (m_obj.AHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("a").value();
    serializer.WriteString(memberSchema, m_obj.GetA());
  }
  if (m_obj.BHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("b").value();
    serializer.WriteString(memberSchema, m_obj.GetB());
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborListsRequest_StructureListMemberSchemaSerdeSer::BuildSchema() {
  return smithy::schema::Schema::StructureBuilder("StructureListMember")
      .PutMember("a", smithy::schema::Schema::CreateString("a"))
      .PutMember("b", smithy::schema::Schema::CreateString("b"))
      .Build();
}

void RpcV2CborListsRequestSerializable::SerializeMembers(smithy::schema::ShapeSerializer& serializer) const {
  if (m_obj.StringListHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("stringList").value();
    serializer.WriteList(memberSchema, m_obj.GetStringList().size(), [&](smithy::schema::ShapeSerializer& listSerializer0) {
      const smithy::schema::Schema& itemSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("member").value();
      for (const auto& item0 : m_obj.GetStringList()) {
        listSerializer0.WriteString(itemSchema0, item0);
      }
    });
  }
  if (m_obj.StringSetHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("stringSet").value();
    serializer.WriteList(memberSchema, m_obj.GetStringSet().size(), [&](smithy::schema::ShapeSerializer& listSerializer0) {
      const smithy::schema::Schema& itemSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("member").value();
      for (const auto& item0 : m_obj.GetStringSet()) {
        listSerializer0.WriteString(itemSchema0, item0);
      }
    });
  }
  if (m_obj.IntegerListHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("integerList").value();
    serializer.WriteList(memberSchema, m_obj.GetIntegerList().size(), [&](smithy::schema::ShapeSerializer& listSerializer0) {
      const smithy::schema::Schema& itemSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("member").value();
      for (const auto& item0 : m_obj.GetIntegerList()) {
        listSerializer0.WriteInteger(itemSchema0, item0);
      }
    });
  }
  if (m_obj.BooleanListHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("booleanList").value();
    serializer.WriteList(memberSchema, m_obj.GetBooleanList().size(), [&](smithy::schema::ShapeSerializer& listSerializer0) {
      const smithy::schema::Schema& itemSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("member").value();
      for (const auto& item0 : m_obj.GetBooleanList()) {
        listSerializer0.WriteBoolean(itemSchema0, item0);
      }
    });
  }
  if (m_obj.TimestampListHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("timestampList").value();
    serializer.WriteList(memberSchema, m_obj.GetTimestampList().size(), [&](smithy::schema::ShapeSerializer& listSerializer0) {
      const smithy::schema::Schema& itemSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("member").value();
      for (const auto& item0 : m_obj.GetTimestampList()) {
        listSerializer0.WriteTimestamp(itemSchema0, item0);
      }
    });
  }
  if (m_obj.EnumListHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("enumList").value();
    serializer.WriteList(memberSchema, m_obj.GetEnumList().size(), [&](smithy::schema::ShapeSerializer& listSerializer0) {
      const smithy::schema::Schema& itemSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("member").value();
      for (const auto& item0 : m_obj.GetEnumList()) {
        listSerializer0.WriteString(itemSchema0, FooEnumMapper::GetNameForFooEnum(item0));
      }
    });
  }
  if (m_obj.IntEnumListHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("intEnumList").value();
    serializer.WriteList(memberSchema, m_obj.GetIntEnumList().size(), [&](smithy::schema::ShapeSerializer& listSerializer0) {
      const smithy::schema::Schema& itemSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("member").value();
      for (const auto& item0 : m_obj.GetIntEnumList()) {
        listSerializer0.WriteInteger(itemSchema0, item0);
      }
    });
  }
  if (m_obj.NestedStringListHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("nestedStringList").value();
    serializer.WriteList(memberSchema, m_obj.GetNestedStringList().size(), [&](smithy::schema::ShapeSerializer& listSerializer0) {
      const smithy::schema::Schema& itemSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("member").value();
      for (const auto& item0 : m_obj.GetNestedStringList()) {
        listSerializer0.WriteList(itemSchema0, item0.size(), [&](smithy::schema::ShapeSerializer& listSerializer1) {
          const smithy::schema::Schema& itemSchema1 = *itemSchema0.GetMemberTarget().value()->GetMember("member").value();
          for (const auto& item1 : item0) {
            listSerializer1.WriteString(itemSchema1, item1);
          }
        });
      }
    });
  }
  if (m_obj.StructureListHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("structureList").value();
    serializer.WriteList(memberSchema, m_obj.GetStructureList().size(), [&](smithy::schema::ShapeSerializer& listSerializer0) {
      const smithy::schema::Schema& itemSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("member").value();
      for (const auto& item0 : m_obj.GetStructureList()) {
        RpcV2CborListsRequest_StructureListMemberSchemaSerdeSer nested1(item0);
        listSerializer0.WriteStruct(itemSchema0, nested1);
      }
    });
  }
  if (m_obj.BlobListHasBeenSet()) {
    const smithy::schema::Schema& memberSchema = *m_schema->GetMember("blobList").value();
    serializer.WriteList(memberSchema, m_obj.GetBlobList().size(), [&](smithy::schema::ShapeSerializer& listSerializer0) {
      const smithy::schema::Schema& itemSchema0 = *memberSchema.GetMemberTarget().value()->GetMember("member").value();
      for (const auto& item0 : m_obj.GetBlobList()) {
        listSerializer0.WriteBlob(itemSchema0, item0);
      }
    });
  }
}

std::shared_ptr<const smithy::schema::Schema> RpcV2CborListsRequestSerializable::BuildSchema() {
  return smithy::schema::Schema::StructureBuilder("RpcV2CborListsRequest")
      .PutMember(
          "stringList",
          smithy::schema::Schema::ListBuilder("StringList").PutMember("member", smithy::schema::Schema::CreateString("member")).Build())
      .PutMember(
          "stringSet",
          smithy::schema::Schema::ListBuilder("StringSet").PutMember("member", smithy::schema::Schema::CreateString("member")).Build())
      .PutMember(
          "integerList",
          smithy::schema::Schema::ListBuilder("IntegerList").PutMember("member", smithy::schema::Schema::CreateInteger("member")).Build())
      .PutMember(
          "booleanList",
          smithy::schema::Schema::ListBuilder("BooleanList").PutMember("member", smithy::schema::Schema::CreateBoolean("member")).Build())
      .PutMember("timestampList", smithy::schema::Schema::ListBuilder("TimestampList")
                                      .PutMember("member", smithy::schema::Schema::CreateTimestamp("member"))
                                      .Build())
      .PutMember(
          "enumList",
          smithy::schema::Schema::ListBuilder("FooEnumList").PutMember("member", smithy::schema::Schema::CreateEnum("member")).Build())
      .PutMember("intEnumList", smithy::schema::Schema::ListBuilder("IntegerEnumList")
                                    .PutMember("member", smithy::schema::Schema::CreateIntEnum("member"))
                                    .Build())
      .PutMember("nestedStringList", smithy::schema::Schema::ListBuilder("NestedStringList")
                                         .PutMember("member", smithy::schema::Schema::ListBuilder("StringList")
                                                                  .PutMember("member", smithy::schema::Schema::CreateString("member"))
                                                                  .Build())
                                         .Build())
      .PutMember("structureList",
                 smithy::schema::Schema::ListBuilder("StructureList")
                     .PutMember("member", RpcV2CborListsRequestSchemaCache<RpcV2CborListsRequest_StructureListMemberSchemaSerdeSer>::Get())
                     .Build())
      .PutMember("blobList",
                 smithy::schema::Schema::ListBuilder("BlobList").PutMember("member", smithy::schema::Schema::CreateBlob("member")).Build())
      .Build();
}

}  // namespace
}  // namespace Model
}  // namespace RpcV2Protocol
}  // namespace Aws

Aws::UniquePtr<smithy::schema::SerializableStruct> RpcV2CborListsRequest::GetSchemaSerdeInput() const {
  return Aws::MakeUnique<RpcV2CborListsRequestSerializable>("RpcV2CborListsRequestSerializable", *this);
}

Aws::String RpcV2CborListsRequest::SerializePayload() const { return {}; }
smithy::schema::OperationRequestContext RpcV2CborListsRequest::GetSchemaSerdeContext() const { return {"RpcV2CborLists", "2020-07-14"}; }

Aws::Http::HeaderValueCollection RpcV2CborListsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
