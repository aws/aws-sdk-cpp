/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/component-registry/ComponentRegistry.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2-protocol/model/XmlEmptyBlobsResponse.h>
#include <smithy/client/schema/DocumentConversion.h>
#include <smithy/client/schema/HttpTraits.h>
#include <smithy/client/schema/Schema.h>
#include <smithy/client/schema/SchemaBuilder.h>
#include <smithy/client/schema/SerdeTraits.h>
#include <smithy/client/schema/SerializableStruct.h>
#include <smithy/client/schema/ShapeDeserializer.h>
#include <smithy/client/schema/XmlTraits.h>

#include <atomic>
#include <mutex>
#include <utility>

using namespace Aws::EC2Protocol::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

XmlEmptyBlobsResponse::XmlEmptyBlobsResponse(const Aws::AmazonWebServiceResult<Aws::String>& result) { *this = result; }

XmlEmptyBlobsResponse& XmlEmptyBlobsResponse::operator=(const Aws::AmazonWebServiceResult<Aws::String>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const auto& headers = result.GetHeaderValueCollection();
  const auto requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_responseMetadata.SetRequestId(requestIdIter->second);
    m_responseMetadataHasBeenSet = true;
  } else if (!result.GetPayload().empty()) {
    const XmlDocument xmlDocument = XmlDocument::CreateFromXmlString(result.GetPayload());
    XmlNode rootNode = xmlDocument.GetRootElement();
    XmlNode requestIdNode = rootNode.IsNull() ? rootNode : rootNode.FirstChild("requestId");
    if (!requestIdNode.IsNull()) {
      m_responseMetadata.SetRequestId(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(requestIdNode.GetText()).c_str()));
      m_responseMetadataHasBeenSet = true;
    }
  }
  AWS_LOGSTREAM_DEBUG("Aws::EC2Protocol::Model::XmlEmptyBlobsResponse", "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  return *this;
}

namespace Aws {
namespace EC2Protocol {
namespace Model {
namespace {
template <typename Adapter>
class XmlEmptyBlobsResponseSchemaCache {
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
        Aws::New<std::shared_ptr<const smithy::schema::Schema>>("XmlEmptyBlobsResponseSchemaCache", Adapter::BuildSchema());
    Aws::Utils::ComponentRegistry::RegisterComponent("XmlEmptyBlobsResponseSchemaCache", built, &Release);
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
std::atomic<std::shared_ptr<const smithy::schema::Schema>*> XmlEmptyBlobsResponseSchemaCache<Adapter>::s_schema{nullptr};
template <typename Adapter>
std::mutex XmlEmptyBlobsResponseSchemaCache<Adapter>::s_mutex;

class XmlEmptyBlobsResponseDeserializable final : public smithy::schema::SerializableStruct {
 public:
  explicit XmlEmptyBlobsResponseDeserializable(XmlEmptyBlobsResponse& obj)
      : m_obj(obj), m_schema(XmlEmptyBlobsResponseSchemaCache<XmlEmptyBlobsResponseDeserializable>::Get()) {}
  const smithy::schema::Schema& GetSchema() const override { return *m_schema; }
  void SerializeMembers(smithy::schema::ShapeSerializer&) const override {}
  void From(const smithy::schema::Schema& memberSchema, smithy::schema::ShapeDeserializer& deserializer) override;
  static std::shared_ptr<const smithy::schema::Schema> BuildSchema();

 private:
  XmlEmptyBlobsResponse& m_obj;
  const std::shared_ptr<const smithy::schema::Schema> m_schema;
};

void XmlEmptyBlobsResponseDeserializable::From(const smithy::schema::Schema& memberSchema,
                                               smithy::schema::ShapeDeserializer& deserializer) {
  const Aws::String memberName = memberSchema.GetMemberName();
  if (memberName == "data") {
    auto value0 = deserializer.ReadBlob(memberSchema);
    if (value0.has_value()) {
      m_obj.SetData(*value0);
    }
    return;
  }
}

std::shared_ptr<const smithy::schema::Schema> XmlEmptyBlobsResponseDeserializable::BuildSchema() {
  return smithy::schema::Schema::StructureBuilder("XmlEmptyBlobsResponse")
      .PutMember("data", smithy::schema::Schema::CreateBlob("data"))
      .Build();
}

}  // namespace
}  // namespace Model
}  // namespace EC2Protocol
}  // namespace Aws

Aws::UniquePtr<smithy::schema::SerializableStruct> XmlEmptyBlobsResponse::GetSchemaSerdeOutput() {
  return Aws::MakeUnique<XmlEmptyBlobsResponseDeserializable>("XmlEmptyBlobsResponseDeserializable", *this);
}
