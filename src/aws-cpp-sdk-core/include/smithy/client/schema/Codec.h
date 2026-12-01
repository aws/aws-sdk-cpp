#pragma once

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/NoResult.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/Types.h>
#include <smithy/Smithy_EXPORTS.h>
#include <smithy/client/schema/SerdeTraits.h>
#include <smithy/client/schema/SerializableStruct.h>
#include <smithy/client/schema/ShapeDeserializer.h>

namespace smithy {
namespace schema {

class Schema;

// Building this Outcome from an error checks NoResult's converting constructors, which need every
// AmazonWebServiceResult payload type complete; CborValue.h is included for that.
using DeserializerOutcome = Aws::Utils::Outcome<Aws::NoResult, DeserializerError>;

// Per-protocol timestamp default threaded to a codec's serializer and deserializer. The format is the
// fallback used when a member carries no @timestampFormat trait.
class CodecSettings final {
 public:
  explicit CodecSettings(TimestampFormatTrait::Format defaultTimestampFormat) : m_defaultTimestampFormat(defaultTimestampFormat) {}

  // Default payload timestamp format for each protocol.
  static CodecSettings Json() { return CodecSettings{TimestampFormatTrait::Format::EPOCH_SECONDS}; }
  static CodecSettings Xml() { return CodecSettings{TimestampFormatTrait::Format::DATE_TIME}; }
  static CodecSettings Query() { return CodecSettings{TimestampFormatTrait::Format::DATE_TIME}; }

  TimestampFormatTrait::Format GetDefaultTimestampFormat() const { return m_defaultTimestampFormat; }

 private:
  TimestampFormatTrait::Format m_defaultTimestampFormat;
};

class SMITHY_API Codec {
 public:
  using SerializerOutcome = Aws::Utils::Outcome<Aws::String, Aws::Client::AWSError<Aws::Client::CoreErrors>>;

  virtual ~Codec() = default;

  virtual SerializerOutcome Serialize(const Schema& schema, const SerializableStruct& shape) const = 0;

  virtual Aws::UniquePtr<ShapeDeserializer> CreateDeserializer(Aws::Crt::ByteCursor data) const = 0;

  DeserializerOutcome DeserializeShape(Aws::Crt::ByteCursor data, SerializableStruct& shape) const;
};

class SMITHY_API JsonCodec final : public Codec {
 public:
  explicit JsonCodec(CodecSettings settings = CodecSettings::Json()) : m_settings(settings) {}
  SerializerOutcome Serialize(const Schema& schema, const SerializableStruct& shape) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateDeserializer(Aws::Crt::ByteCursor data) const override;

 private:
  CodecSettings m_settings;
};

class SMITHY_API XmlCodec final : public Codec {
 public:
  explicit XmlCodec(CodecSettings settings = CodecSettings::Xml()) : m_settings(settings) {}
  SerializerOutcome Serialize(const Schema& schema, const SerializableStruct& shape) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateDeserializer(Aws::Crt::ByteCursor data) const override;

 private:
  CodecSettings m_settings;
};

class SMITHY_API CborCodec final : public Codec {
 public:
  SerializerOutcome Serialize(const Schema& schema, const SerializableStruct& shape) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateDeserializer(Aws::Crt::ByteCursor data) const override;
};

}  // namespace schema
}  // namespace smithy
