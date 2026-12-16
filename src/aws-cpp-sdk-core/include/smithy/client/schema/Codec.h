#pragma once

#include <aws/core/client/AWSError.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/utils/Outcome.h>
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

// Per-protocol serde settings threaded to a codec's serializer and deserializer. The timestamp format is the
// fallback used when a member carries no @timestampFormat trait.
class CodecSettings final {
 public:
  explicit CodecSettings(TimestampFormatTrait::Format defaultTimestampFormat) : m_defaultTimestampFormat(defaultTimestampFormat) {}

  // Default payload timestamp format for each protocol.
  static CodecSettings Json() { return CodecSettings{TimestampFormatTrait::Format::EPOCH_SECONDS}; }
  static CodecSettings Xml() { return CodecSettings{TimestampFormatTrait::Format::DATE_TIME}; }
  static CodecSettings Query() { return CodecSettings{TimestampFormatTrait::Format::DATE_TIME}; }

  // smithy.protocols#rpcv2Json: epoch-seconds regardless of @timestampFormat, and bigInteger/bigDecimal as strings.
  static CodecSettings RpcV2Json() {
    CodecSettings settings{TimestampFormatTrait::Format::EPOCH_SECONDS};
    settings.m_ignoreTimestampFormatTrait = true;
    settings.m_bigNumbersAsStrings = true;
    return settings;
  }

  TimestampFormatTrait::Format GetDefaultTimestampFormat() const { return m_defaultTimestampFormat; }

  // When set, every timestamp uses the default format and the @timestampFormat trait is ignored.
  bool IgnoresTimestampFormatTrait() const { return m_ignoreTimestampFormatTrait; }

  // When set, bigInteger and bigDecimal are written as strings, so a peer that reads JSON numbers into a double
  // cannot lose precision. Readers then also accept a string, which must match the rpcv2Json grammar for the type.
  bool UsesStringsForBigNumbers() const { return m_bigNumbersAsStrings; }

  TimestampFormatTrait::Format ResolveTimestampFormat(const Schema& schema) const {
    return m_ignoreTimestampFormatTrait ? m_defaultTimestampFormat
                                        : ::smithy::schema::ResolveTimestampFormat(schema, m_defaultTimestampFormat);
  }

 private:
  TimestampFormatTrait::Format m_defaultTimestampFormat;
  bool m_ignoreTimestampFormatTrait = false;
  bool m_bigNumbersAsStrings = false;
};

class SMITHY_API Codec {
 public:
  using SerializerOutcome = Aws::Utils::Outcome<Aws::String, Aws::Client::AWSError<Aws::Client::CoreErrors>>;

  virtual ~Codec() = default;

  virtual SerializerOutcome Serialize(const Schema& schema, const SerializableStruct& shape) const = 0;

  virtual Aws::UniquePtr<ShapeDeserializer> CreateDeserializer(Aws::Crt::ByteCursor data) const = 0;

  void DeserializeShape(Aws::Crt::ByteCursor data, SerializableStruct& shape) const {
    shape.Deserialize(*CreateDeserializer(data));
  }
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
