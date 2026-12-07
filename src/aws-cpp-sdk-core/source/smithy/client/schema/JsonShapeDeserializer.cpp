/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/core/utils/numeric/NumericUtils.h>
#include <smithy/client/schema/AbstractDocument.h>
#include <smithy/client/schema/Document.h>
#include <smithy/client/schema/JsonShapeDeserializer.h>
#include <smithy/client/schema/JsonTraits.h>
#include <smithy/client/schema/SerdeTraits.h>
#include <smithy/client/schema/internal/DeserializerState.h>

#include <cmath>
#include <cstring>
#include <limits>
#include <memory>

using namespace smithy::schema;
using namespace Aws::Utils;

class JsonShapeDeserializer::Impl final : public ShapeDeserializer {
 public:
  // A leading byte-order mark is skipped, as cJSON does.
  explicit Impl(Aws::Crt::ByteCursor data, CodecSettings settings)
      : m_bytes(reinterpret_cast<const char*>(data.ptr), data.len),
        m_pos(m_bytes.compare(0, 3, "\xEF\xBB\xBF") == 0 ? 3 : 0),
        m_settings(settings) {}

  void ReadStruct(const Schema& schema, const StructMemberConsumer& consumer) override {
    const bool root = m_state.AtRoot();
    ReadStructBody(schema, consumer);
    if (root && !m_state.HasFailed() && !AtEnd()) {
      m_state.Fail("Malformed JSON: trailing data after root value");
    }
  }

  void ReadList(const Schema& schema, const ListElementConsumer& consumer) override {
    if (m_state.HasFailed()) {
      return;
    }
    const bool sparse = IsSparse(schema);
    if (PeekNonWs() != '[') {
      SkipValue();
      return;
    }
    const DeserializerState::ContainerScope scope(m_state);
    if (!scope.Entered()) {
      return;
    }
    ++m_pos;
    if (PeekNonWs() == ']') {
      ++m_pos;
      return;
    }
    while (!m_state.HasFailed()) {
      PeekNonWs();
      if (IsNull() && !sparse) {
        SkipValue();
      } else {
        ConsumeOne([&] { consumer(*this); });
      }
      if (!NextOrClose(']')) {
        break;
      }
    }
  }

  void ReadMap(const Schema& schema, const MapEntryConsumer& consumer) override {
    if (m_state.HasFailed()) {
      return;
    }
    const bool sparse = IsSparse(schema);
    if (PeekNonWs() != '{') {
      SkipValue();
      return;
    }
    const DeserializerState::ContainerScope scope(m_state);
    if (!scope.Entered()) {
      return;
    }
    ++m_pos;
    if (PeekNonWs() == '}') {
      ++m_pos;
      return;
    }
    while (!m_state.HasFailed()) {
      auto key = ParseString();
      if (!key.has_value()) {
        m_state.Fail("Malformed JSON: expected object key");
        return;
      }
      if (!ExpectColon()) {
        return;
      }
      if (IsNull() && !sparse) {
        SkipValue();
      } else {
        ConsumeOne([&] { consumer(*key, *this); });
      }
      if (!NextOrClose('}')) {
        break;
      }
    }
  }

  Aws::Crt::Optional<bool> ReadBoolean(const Schema&) override {
    if (m_state.HasFailed()) {
      return {};
    }
    if (Match("true")) {
      return true;
    }
    if (Match("false")) {
      return false;
    }
    SkipValue();
    return {};
  }

  Aws::Crt::Optional<int> ReadInteger(const Schema& schema) override {
    auto val = ReadLong(schema);
    if (!val.has_value()) {
      return {};
    }
    return m_state.NarrowToInt(val.value());
  }

  Aws::Crt::Optional<int64_t> ReadLong(const Schema&) override {
    if (m_state.HasFailed()) {
      return {};
    }
    if (!IsNumberStart(PeekNonWs())) {
      SkipValue();
      return {};
    }
    const Aws::String token = ReadNumberToken();
    const auto value = m_state.ParseLong(token);
    if (value.has_value() || m_state.HasFailed()) {
      return value;
    }
    // Fraction/exponent forms are accepted only when they denote an exact int64.
    const auto d = StringUtils::ParseDouble(token);
    if (!d.has_value()) {
      m_state.Fail("Malformed JSON: invalid number");
      return {};
    }
    if (!IsRepresentableAsInt64(*d) || std::trunc(*d) != *d) {
      m_state.FailUnrepresentable("long");
      return {};
    }
    return static_cast<int64_t>(*d);
  }

  Aws::Crt::Optional<float> ReadFloat(const Schema& schema) override {
    auto val = ReadDouble(schema);
    if (!val.has_value()) {
      return {};
    }
    return m_state.NarrowToFloat(val.value());
  }

  Aws::Crt::Optional<double> ReadDouble(const Schema&) override {
    if (m_state.HasFailed()) {
      return {};
    }
    const char c = PeekNonWs();
    if (c == '"') {
      auto token = ParseString();
      if (!token.has_value()) {
        return {};
      }
      if (*token == "NaN") {
        return std::numeric_limits<double>::quiet_NaN();
      }
      if (*token == "Infinity") {
        return std::numeric_limits<double>::infinity();
      }
      if (*token == "-Infinity") {
        return -std::numeric_limits<double>::infinity();
      }
      return {};
    }
    if (!IsNumberStart(c)) {
      SkipValue();
      return {};
    }
    const auto value = StringUtils::ParseDouble(ReadNumberToken());
    if (!value.has_value()) {
      m_state.Fail("Malformed JSON: invalid number");
      return {};
    }
    if (!std::isfinite(*value)) {
      m_state.FailUnrepresentable("double");
      return {};
    }
    return value;
  }

  Aws::Crt::Optional<Aws::String> ReadString(const Schema&) override {
    if (m_state.HasFailed()) {
      return {};
    }
    if (PeekNonWs() != '"') {
      SkipValue();
      return {};
    }
    return ParseString();
  }

  Aws::Crt::Optional<DateTime> ReadTimestamp(const Schema& schema) override {
    if (m_state.HasFailed()) {
      return {};
    }
    const char c = PeekNonWs();
    if (IsNumberStart(c)) {
      const auto seconds = StringUtils::ParseDouble(ReadNumberToken());
      if (!seconds.has_value()) {
        m_state.Fail("Malformed JSON: invalid number");
        return {};
      }
      return m_state.EpochSecondsToTimestamp(*seconds);
    }
    if (c == '"') {
      auto token = ParseString();
      if (!token.has_value()) {
        return {};
      }
      const auto format = ResolveTimestampFormat(schema, m_settings.GetDefaultTimestampFormat());
      const DateFormat df = format == TimestampFormatTrait::Format::HTTP_DATE ? DateFormat::RFC822 : DateFormat::ISO_8601;
      DateTime parsed(*token, df);
      if (!parsed.WasParseSuccessful()) {
        return {};
      }
      return parsed;
    }
    SkipValue();
    return {};
  }

  Aws::Crt::Optional<ByteBuffer> ReadBlob(const Schema&) override {
    if (m_state.HasFailed()) {
      return {};
    }
    if (PeekNonWs() != '"') {
      SkipValue();
      return {};
    }
    auto encoded = ParseString();
    if (!encoded.has_value()) {
      return {};
    }
    return HashingUtils::Base64Decode(*encoded);
  }

  std::shared_ptr<const Document> ReadDocument(const Schema&) override {
    if (m_state.HasFailed()) {
      return nullptr;
    }
    const size_t start = m_pos;
    auto doc = ReadDocumentValue();
    if (!doc && !m_state.HasFailed()) {
      // Rewind past a partly parsed unrecognised literal so siblings stay aligned.
      m_pos = start;
      SkipValue();
    }
    return doc;
  }

  bool IsNull() override {
    size_t p = m_pos;
    while (p < m_bytes.size() && IsWs(m_bytes[p])) {
      ++p;
    }
    return p + 4 <= m_bytes.size() && std::memcmp(m_bytes.c_str() + p, "null", 4) == 0;
  }

  Aws::Crt::Optional<DeserializerError> GetError() const override { return m_state.GetError(); }

 private:
  void ReadStructBody(const Schema& schema, const StructMemberConsumer& consumer) {
    if (m_state.HasFailed()) {
      return;
    }
    if (PeekNonWs() != '{') {
      if (!m_state.AtRoot()) {
        SkipValue();
      } else if (!AtEnd() && !Match("null")) {
        m_state.Fail("Malformed JSON: expected object");
      }
      return;
    }
    const DeserializerState::ContainerScope scope(m_state);
    if (!scope.Entered()) {
      return;
    }
    ++m_pos;
    if (PeekNonWs() == '}') {
      ++m_pos;
      return;
    }
    bool delivered = false;
    while (!m_state.HasFailed()) {
      auto key = ParseString();
      if (!key.has_value()) {
        m_state.Fail("Malformed JSON: expected object key");
        return;
      }
      if (!ExpectColon()) {
        return;
      }
      const auto member = ResolveMember(schema, *key);
      if (member.has_value() && *member && !IsNull()) {
        if (!m_state.AdmitMember(schema, delivered)) {
          return;
        }
        ConsumeOne([&] { consumer(**member, *this); });
      } else {
        SkipValue();
      }
      if (!NextOrClose('}')) {
        break;
      }
    }
  }

  // A @sparse list / map keeps its null elements: they are handed to the consumer, which reads the null.
  static bool IsSparse(const Schema& schema) {
    if (schema.HasTrait(SparseTrait::KEY())) {
      return true;
    }
    const auto target = schema.GetMemberTarget();
    return target && (*target)->HasTrait(SparseTrait::KEY());
  }

  // JSON-flavored document nodes: carries this deserializer's timestamp format so AsBlob/AsTimestamp
  // on the resulting Document apply JSON coercion (base64 strings, epoch/ISO-8601 timestamps).
  std::shared_ptr<AbstractDocument> NewJsonNode() const {
    return NewJsonDocument(m_settings.GetDefaultTimestampFormat());
  }

  std::shared_ptr<const Document> ReadDocumentValue() {
    const char c = PeekNonWs();
    if (c == '{') {
      const DeserializerState::ContainerScope scope(m_state);
      if (!scope.Entered()) {
        return nullptr;
      }
      ++m_pos;
      Aws::Map<Aws::String, std::shared_ptr<const Document>> object;
      if (PeekNonWs() == '}') {
        ++m_pos;
        auto node = NewJsonNode();
        node->SetMap(std::move(object));
        return node;
      }
      while (true) {
        auto key = ParseString();
        if (!key.has_value()) {
          m_state.Fail("Malformed JSON: expected object key");
          return nullptr;
        }
        if (!ExpectColon()) {
          return nullptr;
        }
        auto value = ReadDocumentValue();
        if (!value) {
          return nullptr;
        }
        object.emplace(std::move(*key), std::move(value));
        if (!NextOrClose('}')) {
          if (m_state.HasFailed()) {
            return nullptr;
          }
          break;
        }
      }
      auto node = NewJsonNode();
      node->SetMap(std::move(object));
      return node;
    }
    if (c == '[') {
      const DeserializerState::ContainerScope scope(m_state);
      if (!scope.Entered()) {
        return nullptr;
      }
      ++m_pos;
      Aws::Vector<std::shared_ptr<const Document>> list;
      if (PeekNonWs() == ']') {
        ++m_pos;
        auto node = NewJsonNode();
        node->SetList(std::move(list));
        return node;
      }
      while (true) {
        auto value = ReadDocumentValue();
        if (!value) {
          return nullptr;
        }
        list.push_back(std::move(value));
        if (!NextOrClose(']')) {
          if (m_state.HasFailed()) {
            return nullptr;
          }
          break;
        }
      }
      auto node = NewJsonNode();
      node->SetList(std::move(list));
      return node;
    }
    if (c == '"') {
      auto str = ParseString();
      if (!str.has_value()) {
        return nullptr;
      }
      auto node = NewJsonNode();
      node->SetString(std::move(*str));
      return node;
    }
    if (Match("true")) {
      auto node = NewJsonNode();
      node->SetBoolean(true);
      return node;
    }
    if (Match("false")) {
      auto node = NewJsonNode();
      node->SetBoolean(false);
      return node;
    }
    if (Match("null")) {
      return NewJsonNode();  // ShapeType::Null default
    }
    if (IsNumberStart(c)) {
      const Aws::String token = ReadNumberToken();
      const auto v = StringUtils::ParseInt64(token);
      if (v.has_value()) {
        auto node = NewJsonNode();
        node->SetInteger(*v);
        return node;
      }
      // Fraction/exponent forms, and integers out of int64 range (magnitude preserved rather than clamped).
      const auto d = StringUtils::ParseDouble(token);
      if (!d.has_value()) {
        m_state.Fail("Malformed JSON: invalid number");
        return nullptr;
      }
      if (!std::isfinite(*d)) {
        m_state.FailUnrepresentable("document number");
        return nullptr;
      }
      auto node = NewJsonNode();
      node->SetDouble(*d);
      return node;
    }
    SkipValue();
    return nullptr;
  }

  static Aws::String JsonName(const Schema& member) {
    const auto trait = member.GetTrait(JsonNameTrait::KEY());
    return trait ? trait->GetValue() : member.GetMemberName();
  }
  Aws::Crt::Optional<std::shared_ptr<const Schema>> ResolveMember(const Schema& schema, const Aws::String& name) {
    for (uint16_t i = 0; i < schema.GetMemberCount(); ++i) {
      const auto member = schema.GetMember(static_cast<int>(i));
      if (member.has_value() && *member && JsonName(**member) == name) {
        return member;
      }
    }
    return {};
  }

  template <typename Fn>
  void ConsumeOne(const Fn& fn) {
    const size_t before = m_pos;
    fn();
    if (m_pos == before && !m_state.HasFailed()) {
      SkipValue();
    }
  }

  bool NextOrClose(char close) {
    const char c = PeekNonWs();
    if (c == ',') {
      ++m_pos;
      return true;
    }
    if (c != close) {
      m_state.Fail("Malformed JSON: expected ',' or closing bracket");
      return false;
    }
    ++m_pos;
    return false;
  }

  bool ExpectColon() {
    if (PeekNonWs() != ':') {
      m_state.Fail("Malformed JSON: expected ':' after object key");
      return false;
    }
    ++m_pos;
    return true;
  }

  static bool IsWs(char c) { return c == ' ' || c == '\t' || c == '\n' || c == '\r'; }
  static bool IsNumberStart(char c) { return c == '-' || (c >= '0' && c <= '9'); }
  char Peek() const { return m_pos < m_bytes.size() ? m_bytes[m_pos] : '\0'; }
  void SkipWs() {
    while (m_pos < m_bytes.size() && IsWs(m_bytes[m_pos])) {
      ++m_pos;
    }
  }
  char PeekNonWs() {
    SkipWs();
    return Peek();
  }
  bool AtEnd() {
    SkipWs();
    return m_pos >= m_bytes.size();
  }
  bool Match(const char* literal) {
    SkipWs();
    const size_t n = std::strlen(literal);
    if (m_pos + n <= m_bytes.size() && std::memcmp(m_bytes.c_str() + m_pos, literal, n) == 0) {
      m_pos += n;
      return true;
    }
    return false;
  }
  Aws::String ReadNumberToken() {
    SkipWs();
    const size_t start = m_pos;
    while (m_pos < m_bytes.size()) {
      const char c = m_bytes[m_pos];
      if ((c >= '0' && c <= '9') || c == '-' || c == '+' || c == '.' || c == 'e' || c == 'E') {
        ++m_pos;
      } else {
        break;
      }
    }
    return Aws::String(m_bytes.c_str() + start, m_pos - start);
  }

  Aws::Crt::Optional<Aws::String> ParseString() {
    if (PeekNonWs() != '"') {
      return {};
    }
    ++m_pos;
    Aws::String out;
    while (m_pos < m_bytes.size()) {
      const char ch = m_bytes[m_pos++];
      if (ch == '"') {
        return out;
      }
      if (ch != '\\') {
        out += ch;
        continue;
      }
      if (m_pos >= m_bytes.size()) {
        break;
      }
      const char esc = m_bytes[m_pos++];
      switch (esc) {
        case '"':
          out += '"';
          break;
        case '\\':
          out += '\\';
          break;
        case '/':
          out += '/';
          break;
        case 'b':
          out += '\b';
          break;
        case 'f':
          out += '\f';
          break;
        case 'n':
          out += '\n';
          break;
        case 'r':
          out += '\r';
          break;
        case 't':
          out += '\t';
          break;
        case 'u':
          if (!AppendUnicodeEscape(out)) {
            m_state.Fail("Malformed JSON: invalid \\u escape");
            return {};
          }
          break;
        default:
          m_state.Fail("Malformed JSON: invalid escape");
          return {};
      }
    }
    m_state.Fail("Malformed JSON: unterminated string");
    return {};
  }

  // Held to the same grammar as a value that is read, but numbers are never out of range.
  void SkipValue() {
    const char c = PeekNonWs();
    if (c == '"') {
      ParseString();
    } else if (c == '{' || c == '[') {
      SkipContainer(c == '{' ? '}' : ']');
    } else if (IsNumberStart(c)) {
      if (!StringUtils::ParseDouble(ReadNumberToken()).has_value()) {
        m_state.Fail("Malformed JSON: invalid number");
      }
    } else if (!Match("true") && !Match("false") && !Match("null")) {
      m_state.Fail("Malformed JSON: unexpected token");
    }
  }

  void SkipContainer(char close) {
    const DeserializerState::ContainerScope scope(m_state);
    if (!scope.Entered()) {
      return;
    }
    ++m_pos;
    if (PeekNonWs() == close) {
      ++m_pos;
      return;
    }
    bool more = true;
    while (more && !m_state.HasFailed()) {
      if (close == '}') {
        if (PeekNonWs() != '"') {
          m_state.Fail("Malformed JSON: expected object key");
          return;
        }
        if (!ParseString().has_value() || !ExpectColon()) {
          return;
        }
      }
      SkipValue();
      more = !m_state.HasFailed() && NextOrClose(close);
    }
  }

  bool AppendUnicodeEscape(Aws::String& out) {
    uint32_t cp = 0;
    if (!ReadHex4(cp) || (cp >= 0xDC00 && cp <= 0xDFFF)) {
      return false;
    }
    if (cp >= 0xD800 && cp <= 0xDBFF) {
      uint32_t low = 0;
      const bool escape = m_pos + 1 < m_bytes.size() && m_bytes[m_pos] == '\\' && m_bytes[m_pos + 1] == 'u';
      m_pos += escape ? 2 : 0;
      if (!escape || !ReadHex4(low) || low < 0xDC00 || low > 0xDFFF) {
        return false;
      }
      cp = 0x10000 + ((cp - 0xD800) << 10) + (low - 0xDC00);
    }
    AppendUtf8(out, cp);
    return true;
  }
  bool ReadHex4(uint32_t& out) {
    if (m_pos + 4 > m_bytes.size()) {
      return false;
    }
    uint32_t value = 0;
    for (int i = 0; i < 4; ++i) {
      const char c = m_bytes[m_pos++];
      value <<= 4;
      if (c >= '0' && c <= '9') {
        value |= static_cast<uint32_t>(c - '0');
      } else if (c >= 'a' && c <= 'f') {
        value |= static_cast<uint32_t>(c - 'a' + 10);
      } else if (c >= 'A' && c <= 'F') {
        value |= static_cast<uint32_t>(c - 'A' + 10);
      } else {
        return false;
      }
    }
    out = value;
    return true;
  }
  static void AppendUtf8(Aws::String& out, uint32_t cp) {
    if (cp <= 0x7F) {
      out += static_cast<char>(cp);
    } else if (cp <= 0x7FF) {
      out += static_cast<char>(0xC0 | (cp >> 6));
      out += static_cast<char>(0x80 | (cp & 0x3F));
    } else if (cp <= 0xFFFF) {
      out += static_cast<char>(0xE0 | (cp >> 12));
      out += static_cast<char>(0x80 | ((cp >> 6) & 0x3F));
      out += static_cast<char>(0x80 | (cp & 0x3F));
    } else {
      out += static_cast<char>(0xF0 | (cp >> 18));
      out += static_cast<char>(0x80 | ((cp >> 12) & 0x3F));
      out += static_cast<char>(0x80 | ((cp >> 6) & 0x3F));
      out += static_cast<char>(0x80 | (cp & 0x3F));
    }
  }

  Aws::String m_bytes;
  size_t m_pos;
  CodecSettings m_settings;
  DeserializerState m_state;
};

JsonShapeDeserializer::JsonShapeDeserializer(Aws::Crt::ByteCursor data, CodecSettings settings)
    : m_impl(Aws::MakeUnique<Impl>("JsonShapeDeserializer", data, settings)) {}
JsonShapeDeserializer::~JsonShapeDeserializer() = default;

void JsonShapeDeserializer::ReadStruct(const Schema& schema, const StructMemberConsumer& consumer) { m_impl->ReadStruct(schema, consumer); }
void JsonShapeDeserializer::ReadList(const Schema& schema, const ListElementConsumer& consumer) { m_impl->ReadList(schema, consumer); }
void JsonShapeDeserializer::ReadMap(const Schema& schema, const MapEntryConsumer& consumer) { m_impl->ReadMap(schema, consumer); }
Aws::Crt::Optional<bool> JsonShapeDeserializer::ReadBoolean(const Schema& schema) { return m_impl->ReadBoolean(schema); }
Aws::Crt::Optional<int> JsonShapeDeserializer::ReadInteger(const Schema& schema) { return m_impl->ReadInteger(schema); }
Aws::Crt::Optional<int64_t> JsonShapeDeserializer::ReadLong(const Schema& schema) { return m_impl->ReadLong(schema); }
Aws::Crt::Optional<float> JsonShapeDeserializer::ReadFloat(const Schema& schema) { return m_impl->ReadFloat(schema); }
Aws::Crt::Optional<double> JsonShapeDeserializer::ReadDouble(const Schema& schema) { return m_impl->ReadDouble(schema); }
Aws::Crt::Optional<Aws::String> JsonShapeDeserializer::ReadString(const Schema& schema) { return m_impl->ReadString(schema); }
Aws::Crt::Optional<DateTime> JsonShapeDeserializer::ReadTimestamp(const Schema& schema) { return m_impl->ReadTimestamp(schema); }
Aws::Crt::Optional<ByteBuffer> JsonShapeDeserializer::ReadBlob(const Schema& schema) { return m_impl->ReadBlob(schema); }
std::shared_ptr<const smithy::schema::Document> JsonShapeDeserializer::ReadDocument(const Schema& schema) {
  return m_impl->ReadDocument(schema);
}
bool JsonShapeDeserializer::IsNull() { return m_impl->IsNull(); }
Aws::Crt::Optional<smithy::schema::DeserializerError> JsonShapeDeserializer::GetError() const { return m_impl->GetError(); }
