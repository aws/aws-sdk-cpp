/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/utils/DateTime.h>
#include <aws/crt/Optional.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <smithy/client/schema/ClientProtocol.h>
#include <smithy/client/schema/Codec.h>
#include <smithy/client/schema/JsonShapeDeserializer.h>
#include <smithy/client/schema/JsonShapeSerializer.h>
#include <smithy/client/schema/Schema.h>
#include <smithy/client/schema/SchemaBuilder.h>
#include <smithy/client/schema/SerdeTraits.h>

#include "SchemaSerializerTestHelpers.h"

using namespace smithy::schema;

class RpcV2JsonProtocolTest : public Aws::Testing::AwsCppSdkGTestSuite {};

namespace {

Aws::Crt::ByteCursor CursorOf(const Aws::String& payload) {
  return Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size());
}

std::shared_ptr<const Schema> ValueStructure(std::shared_ptr<const Schema> target) {
  return Schema::StructureBuilder("BigNumberStructure").PutMember("value", std::move(target)).Build();
}

Aws::String SerializeValue(const std::shared_ptr<const Schema>& root, const std::function<void(ShapeSerializer&, const Schema&)>& write) {
  const auto member = root->GetMember("value").value();
  LambdaStruct shape(*root, [&](ShapeSerializer& ser) { write(ser, *member); });
  auto payload = RpcV2JsonProtocol().SerializeInput(*root, shape);
  EXPECT_TRUE(payload.IsSuccess());
  return payload.IsSuccess() ? payload.GetResult() : Aws::String();
}

// Reads the "value" member of a {"value": ...} body with the rpcv2Json protocol.
template <typename T>
Aws::Crt::Optional<T> DeserializeValue(const std::shared_ptr<const Schema>& root, const Aws::String& body,
                                       const std::function<Aws::Crt::Optional<T>(ShapeDeserializer&, const Schema&)>& read) {
  Aws::Crt::Optional<T> value;
  auto deserializer = RpcV2JsonProtocol().CreateOutputDeserializer(CursorOf(body));
  deserializer->ReadStruct(*root, [&](const Schema& member, ShapeDeserializer& de) { value = read(de, member); });
  return value;
}

Aws::Crt::Optional<Aws::Crt::BigDecimal> ReadBigDecimal(const Aws::String& body) {
  return DeserializeValue<Aws::Crt::BigDecimal>(ValueStructure(Schema::CreateBigDecimal("smithy.api#BigDecimal")), body,
                                                [](ShapeDeserializer& de, const Schema& m) { return de.ReadBigDecimal(m); });
}

Aws::Crt::Optional<Aws::Crt::BigInteger> ReadBigInteger(const Aws::String& body) {
  return DeserializeValue<Aws::Crt::BigInteger>(ValueStructure(Schema::CreateBigInteger("smithy.api#BigInteger")), body,
                                                [](ShapeDeserializer& de, const Schema& m) { return de.ReadBigInteger(m); });
}

std::shared_ptr<const Schema> TimestampMember(TimestampFormatTrait::Format format) {
  return Schema::CreateTimestamp("Timestamp", {{TimestampFormatTrait::KEY(), Aws::MakeShared<TimestampFormatTrait>("Test", format)}});
}

}  // namespace

TEST_F(RpcV2JsonProtocolTest, IdAndContentType) {
  EXPECT_EQ(RpcV2JsonProtocol().GetProtocolId(), "smithy.protocols#rpcv2Json");
  EXPECT_EQ(RpcV2JsonProtocol().GetContentType(), "application/json");
}

TEST_F(RpcV2JsonProtocolTest, CodecSettings) {
  const auto settings = CodecSettings::RpcV2Json();
  EXPECT_EQ(settings.GetDefaultTimestampFormat(), TimestampFormatTrait::Format::EPOCH_SECONDS);
  EXPECT_TRUE(settings.IgnoresTimestampFormatTrait());
  EXPECT_TRUE(settings.UsesStringsForBigNumbers());
  EXPECT_FALSE(CodecSettings::Json().IgnoresTimestampFormatTrait());
  EXPECT_FALSE(CodecSettings::Json().UsesStringsForBigNumbers());
}

// Cases from the RpcV2JsonRequestBigDecimal* and RpcV2JsonResponseBigDecimal* protocol tests.
TEST_F(RpcV2JsonProtocolTest, BigDecimalProtocolTests) {
  const auto root = ValueStructure(Schema::CreateBigDecimal("smithy.api#BigDecimal"));
  const char* const values[] = {"1.5", "0.100000000000000000000001", "-0.100000000000000000000001", "100000000000000000000001.0"};
  for (const char* value : values) {
    SCOPED_TRACE(value);
    const Aws::String body = Aws::String("{\"value\":\"") + value + "\"}";
    EXPECT_EQ(SerializeValue(root, [&](ShapeSerializer& ser, const Schema& m) { ser.WriteBigDecimal(m, MakeBigDecimal(value)); }), body);
    const auto read = ReadBigDecimal(body);
    ASSERT_TRUE(read.has_value());
    EXPECT_TRUE(read.value() == MakeBigDecimal(value));
  }
}

// Cases from the RpcV2JsonRequestBigInteger* and RpcV2JsonResponseBigInteger* protocol tests.
TEST_F(RpcV2JsonProtocolTest, BigIntegerProtocolTests) {
  const auto root = ValueStructure(Schema::CreateBigInteger("smithy.api#BigInteger"));
  const char* const values[] = {"42", "9223372036854775808", "-9223372036854775809"};
  for (const char* value : values) {
    SCOPED_TRACE(value);
    const Aws::String body = Aws::String("{\"value\":\"") + value + "\"}";
    EXPECT_EQ(SerializeValue(root, [&](ShapeSerializer& ser, const Schema& m) { ser.WriteBigInteger(m, MakeBigInteger(value)); }), body);
    const auto read = ReadBigInteger(body);
    ASSERT_TRUE(read.has_value());
    EXPECT_EQ(read.value().ToString(), value);
  }
}

TEST_F(RpcV2JsonProtocolTest, BigDecimalTextKeepsScale) {
  const auto root = ValueStructure(Schema::CreateBigDecimal("smithy.api#BigDecimal"));
  struct Case {
    const char* value;
    const char* text;
  };
  const Case cases[] = {
      {"0", "0"},         {"1.50", "1.50"},      {"-25e-2", "-0.25"},        {"1e-6", "0.000001"},
      {"1e-7", "1E-7"},   {"123e-9", "1.23E-7"}, {"0e-2", "0.00"},           {"1500", "1500"},
      {"15e2", "1.5E+3"}, {"1e12", "1E+12"},     {"-12e5000", "-1.2E+5001"}, {"12e9223372036854775807", "12E+9223372036854775807"},
  };
  for (const auto& c : cases) {
    SCOPED_TRACE(c.value);
    const Aws::String body = Aws::String("{\"value\":\"") + c.text + "\"}";
    EXPECT_EQ(SerializeValue(root, [&](ShapeSerializer& ser, const Schema& m) { ser.WriteBigDecimal(m, MakeBigDecimal(c.value)); }), body);
    const auto read = ReadBigDecimal(body);
    ASSERT_TRUE(read.has_value());
    EXPECT_TRUE(read.value() == MakeBigDecimal(c.value)) << read.value().ToString();
  }
}

TEST_F(RpcV2JsonProtocolTest, BigNumbersAreReadFromJsonNumbersToo) {
  const auto decimal = ReadBigDecimal("{\"value\":1.5}");
  ASSERT_TRUE(decimal.has_value());
  EXPECT_TRUE(decimal.value() == MakeBigDecimal("1.5"));
  const auto integer = ReadBigInteger("{\"value\":9223372036854775808}");
  ASSERT_TRUE(integer.has_value());
  EXPECT_EQ(integer.value().ToString(), "9223372036854775808");
}

TEST_F(RpcV2JsonProtocolTest, BigIntegerStringMustMatchGrammar) {
  const char* const accepted[] = {"0", "-0", "7", "-7", "123456789012345678901234567890"};
  for (const char* text : accepted) {
    SCOPED_TRACE(text);
    EXPECT_TRUE(ReadBigInteger(Aws::String("{\"value\":\"") + text + "\"}").has_value());
  }
  const char* const rejected[] = {"", "-", "+7", "07", "-07", "1.0", "1e3", " 1", "1 ", "0x1", "abc"};
  for (const char* text : rejected) {
    SCOPED_TRACE(text);
    EXPECT_FALSE(ReadBigInteger(Aws::String("{\"value\":\"") + text + "\"}").has_value());
  }
}

TEST_F(RpcV2JsonProtocolTest, BigDecimalStringMustMatchGrammar) {
  const char* const accepted[] = {"0", "-0.5", "1.50", "1e3", "1E3", "1.5e+3", "1.5E-3", "0.0001"};
  for (const char* text : accepted) {
    SCOPED_TRACE(text);
    EXPECT_TRUE(ReadBigDecimal(Aws::String("{\"value\":\"") + text + "\"}").has_value());
  }
  const char* const rejected[] = {"", "-", "+1.5", "01.5", ".5", "1.", "1.e3", "1e", "1e+", "1.5.5", " 1.5", "NaN", "Infinity"};
  for (const char* text : rejected) {
    SCOPED_TRACE(text);
    EXPECT_FALSE(ReadBigDecimal(Aws::String("{\"value\":\"") + text + "\"}").has_value());
  }
}

TEST_F(RpcV2JsonProtocolTest, RejectedBigNumberDoesNotDerailFollowingMembers) {
  const auto root = Schema::StructureBuilder("Root")
                        .PutMember("bad", Schema::CreateBigInteger("BI"))
                        .PutMember("good", Schema::CreateBigDecimal("BD"))
                        .Build();
  Aws::Crt::Optional<Aws::Crt::BigInteger> bad;
  Aws::Crt::Optional<Aws::Crt::BigDecimal> good;
  auto deserializer = RpcV2JsonProtocol().CreateOutputDeserializer(CursorOf("{\"bad\":\"1.5\",\"good\":\"2.5\"}"));
  deserializer->ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "bad") {
      bad = de.ReadBigInteger(m);
    } else {
      good = de.ReadBigDecimal(m);
    }
  });
  EXPECT_FALSE(bad.has_value());
  ASSERT_TRUE(good.has_value());
  EXPECT_TRUE(good.value() == MakeBigDecimal("2.5"));
}

// Cases from the RpcV2JsonRequestTimestampFormatIgnored and RpcV2JsonResponseTimestampFormatIgnored protocol tests.
TEST_F(RpcV2JsonProtocolTest, TimestampFormatTraitIsIgnored) {
  const auto root = Schema::StructureBuilder("TimestampFormatIgnoredIO")
                        .PutMember("dateTime", TimestampMember(TimestampFormatTrait::Format::DATE_TIME))
                        .PutMember("httpDate", TimestampMember(TimestampFormatTrait::Format::HTTP_DATE))
                        .PutMember("epochSeconds", TimestampMember(TimestampFormatTrait::Format::EPOCH_SECONDS))
                        .PutMember("normal", Schema::CreateTimestamp("smithy.api#Timestamp"))
                        .Build();
  const Aws::Utils::DateTime value(static_cast<int64_t>(946845296000));
  LambdaStruct shape(*root, [&](ShapeSerializer& ser) {
    for (const char* name : {"dateTime", "httpDate", "epochSeconds", "normal"}) {
      ser.WriteTimestamp(*root->GetMember(name).value(), value);
    }
  });
  const Aws::String body = R"({"dateTime":946845296,"httpDate":946845296,"epochSeconds":946845296,"normal":946845296})";
  auto payload = RpcV2JsonProtocol().SerializeInput(*root, shape);
  ASSERT_TRUE(payload.IsSuccess());
  EXPECT_EQ(payload.GetResult(), body);

  int read = 0;
  auto deserializer = RpcV2JsonProtocol().CreateOutputDeserializer(CursorOf(body));
  deserializer->ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    const auto timestamp = de.ReadTimestamp(m);
    ASSERT_TRUE(timestamp.has_value()) << m.GetMemberName();
    EXPECT_EQ(timestamp.value().Millis(), value.Millis()) << m.GetMemberName();
    ++read;
  });
  EXPECT_EQ(read, 4);
}

// Case from the RpcV2JsonResponseDateTimeWithFractionalSeconds protocol test.
TEST_F(RpcV2JsonProtocolTest, FractionalSeconds) {
  const auto root =
      Schema::StructureBuilder("FractionalSecondsOutput").PutMember("datetime", Schema::CreateTimestamp("smithy.api#Timestamp")).Build();
  Aws::Crt::Optional<Aws::Utils::DateTime> timestamp;
  auto deserializer = RpcV2JsonProtocol().CreateOutputDeserializer(CursorOf(R"({"datetime":946845296.123})"));
  deserializer->ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { timestamp = de.ReadTimestamp(m); });
  ASSERT_TRUE(timestamp.has_value());
  // DateTime keeps milliseconds and truncates, and 946845296.123 has no exact double.
  EXPECT_NEAR(static_cast<double>(timestamp.value().Millis()), 946845296123.0, 1.0);
}

TEST_F(RpcV2JsonProtocolTest, OtherJsonProtocolsKeepBigNumbersAsNumbers) {
  const auto root = ValueStructure(Schema::CreateBigDecimal("smithy.api#BigDecimal"));
  const auto member = root->GetMember("value").value();
  LambdaStruct shape(*root, [&](ShapeSerializer& ser) { ser.WriteBigDecimal(*member, MakeBigDecimal("1.5")); });
  auto payload = AwsJson10Protocol().SerializeInput(*root, shape);
  ASSERT_TRUE(payload.IsSuccess());
  EXPECT_EQ(payload.GetResult(), "{\"value\":15e-1}");
}
