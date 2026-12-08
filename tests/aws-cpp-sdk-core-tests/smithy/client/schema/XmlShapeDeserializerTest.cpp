/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/crt/Optional.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <smithy/client/schema/Document.h>
#include <smithy/client/schema/MapSerializer.h>
#include <smithy/client/schema/Schema.h>
#include <smithy/client/schema/SchemaBuilder.h>
#include <smithy/client/schema/SerdeTraits.h>
#include <smithy/client/schema/XmlShapeDeserializer.h>
#include <smithy/client/schema/XmlShapeSerializer.h>
#include <smithy/client/schema/XmlTraits.h>

#include <cmath>
#include <functional>
#include <limits>
#include <utility>

#include "SchemaSerializerTestHelpers.h"

using namespace smithy::schema;

class XmlShapeDeserializerTest : public Aws::Testing::AwsCppSdkGTestSuite {};

namespace {

SchemaBuilder RootBuilder() {
  return Schema::StructureBuilder("Root", {{XmlNameTrait::KEY(), Aws::MakeShared<XmlNameTrait>("Test", "Root")}});
}

Aws::String Encode(const std::shared_ptr<const Schema>& root, const std::function<void(ShapeSerializer&)>& writeMembers) {
  XmlShapeSerializer s;
  LambdaStruct rootStruct(*root, writeMembers);
  s.WriteStruct(*root, rootStruct);
  return s.GetPayload().GetResult();
}

}  // namespace

TEST_F(XmlShapeDeserializerTest, Boolean) {
  auto root = RootBuilder().PutMember("enabled", Schema::CreateBoolean("B")).Build();
  auto enabled = root->GetMember("enabled").value();
  auto payload = Encode(root, [&](ShapeSerializer& ser) { ser.WriteBoolean(*enabled, true); });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Crt::Optional<bool> got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadBoolean(m); });
  ASSERT_TRUE(got.has_value());
  EXPECT_TRUE(got.value());
}

TEST_F(XmlShapeDeserializerTest, Integer) {
  auto root = RootBuilder().PutMember("n", Schema::CreateInteger("I")).Build();
  auto n = root->GetMember("n").value();
  auto payload = Encode(root, [&](ShapeSerializer& ser) { ser.WriteInteger(*n, -42); });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Crt::Optional<int> got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadInteger(m); });
  ASSERT_TRUE(got.has_value());
  EXPECT_EQ(got.value(), -42);
}

TEST_F(XmlShapeDeserializerTest, Long) {
  auto root = RootBuilder().PutMember("big", Schema::CreateLong("L")).Build();
  auto big = root->GetMember("big").value();
  auto payload = Encode(root, [&](ShapeSerializer& ser) { ser.WriteLong(*big, 9876543210LL); });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Crt::Optional<int64_t> got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadLong(m); });
  ASSERT_TRUE(got.has_value());
  EXPECT_EQ(got.value(), 9876543210LL);
}

TEST_F(XmlShapeDeserializerTest, LongClampsPlainDigitOverflow) {
  auto root = RootBuilder().PutMember("big", Schema::CreateLong("L")).Build();
  const Aws::Vector<std::pair<Aws::String, int64_t>> cases = {
      {"<Root><big>99999999999999999999</big></Root>", (std::numeric_limits<int64_t>::max)()},
      {"<Root><big>-99999999999999999999</big></Root>", (std::numeric_limits<int64_t>::min)()},
      {"<Root><big> 99999999999999999999</big></Root>", (std::numeric_limits<int64_t>::max)()},
  };
  for (const auto& c : cases) {
    XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(c.first.data()), c.first.size()));
    Aws::Crt::Optional<int64_t> got;
    d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadLong(m); });
    ASSERT_TRUE(got.has_value()) << c.first;
    EXPECT_EQ(got.value(), c.second) << c.first;
  }
}

TEST_F(XmlShapeDeserializerTest, LongRejectsMalformed) {
  auto root = RootBuilder().PutMember("big", Schema::CreateLong("L")).Build();
  const Aws::Vector<Aws::String> payloads = {"<Root><big>12abc</big></Root>", "<Root><big>1.5</big></Root>",
                                             "<Root><big>1e30</big></Root>", "<Root><big>Infinity</big></Root>",
                                             "<Root><big>-</big></Root>", "<Root><big>0x1A</big></Root>",
                                             "<Root><big>99999999999999999999 </big></Root>"};
  for (const auto& payload : payloads) {
    XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
    bool present = true;
    d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { present = de.ReadLong(m).has_value(); });
    EXPECT_FALSE(present) << payload;
  }
}

TEST_F(XmlShapeDeserializerTest, DoubleRejectsTrailingCharacters) {
  auto root = RootBuilder().PutMember("d", Schema::CreateDouble("D")).Build();
  const Aws::String payload = "<Root><d>1.2.3</d></Root>";
  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  bool present = true;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { present = de.ReadDouble(m).has_value(); });
  EXPECT_FALSE(present);
}

TEST_F(XmlShapeDeserializerTest, Double) {
  auto root = RootBuilder().PutMember("d", Schema::CreateDouble("D")).Build();
  auto member = root->GetMember("d").value();
  auto payload = Encode(root, [&](ShapeSerializer& ser) { ser.WriteDouble(*member, 3.25); });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Crt::Optional<double> got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadDouble(m); });
  ASSERT_TRUE(got.has_value());
  EXPECT_DOUBLE_EQ(got.value(), 3.25);
}

TEST_F(XmlShapeDeserializerTest, NonFiniteDoubles) {
  auto root = RootBuilder()
                  .PutMember("nan", Schema::CreateDouble("D1"))
                  .PutMember("inf", Schema::CreateDouble("D2"))
                  .PutMember("ninf", Schema::CreateDouble("D3"))
                  .Build();
  auto nan = root->GetMember("nan").value();
  auto inf = root->GetMember("inf").value();
  auto ninf = root->GetMember("ninf").value();
  auto payload = Encode(root, [&](ShapeSerializer& ser) {
    ser.WriteDouble(*nan, std::numeric_limits<double>::quiet_NaN());
    ser.WriteDouble(*inf, std::numeric_limits<double>::infinity());
    ser.WriteDouble(*ninf, -std::numeric_limits<double>::infinity());
  });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  bool sawNan = false, sawInf = false, sawNinf = false;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    auto v = de.ReadDouble(m);
    ASSERT_TRUE(v.has_value());
    if (m.GetMemberName() == "nan") {
      sawNan = std::isnan(v.value());
    } else if (m.GetMemberName() == "inf") {
      sawInf = std::isinf(v.value()) && v.value() > 0;
    } else if (m.GetMemberName() == "ninf") {
      sawNinf = std::isinf(v.value()) && v.value() < 0;
    }
  });
  EXPECT_TRUE(sawNan);
  EXPECT_TRUE(sawInf);
  EXPECT_TRUE(sawNinf);
}

TEST_F(XmlShapeDeserializerTest, StringWithEscapes) {
  auto root = RootBuilder().PutMember("msg", Schema::CreateString("S")).Build();
  auto member = root->GetMember("msg").value();
  auto payload = Encode(root, [&](ShapeSerializer& ser) { ser.WriteString(*member, "x < 5 & y > 3"); });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Crt::Optional<Aws::String> got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadString(m); });
  ASSERT_TRUE(got.has_value());
  EXPECT_EQ(got.value(), "x < 5 & y > 3");
}

TEST_F(XmlShapeDeserializerTest, Blob) {
  auto root = RootBuilder().PutMember("data", Schema::CreateBlob("Bl")).Build();
  auto member = root->GetMember("data").value();
  Aws::Utils::ByteBuffer blob(3);
  blob[0] = 0x66;
  blob[1] = 0x6f;
  blob[2] = 0x6f;
  auto payload = Encode(root, [&](ShapeSerializer& ser) { ser.WriteBlob(*member, blob); });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Crt::Optional<Aws::Utils::ByteBuffer> got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadBlob(m); });
  ASSERT_TRUE(got.has_value());
  ASSERT_EQ(got.value().GetLength(), 3u);
  EXPECT_EQ(got.value()[0], 0x66);
  EXPECT_EQ(got.value()[1], 0x6f);
  EXPECT_EQ(got.value()[2], 0x6f);
}

TEST_F(XmlShapeDeserializerTest, Timestamp) {
  auto root = RootBuilder().PutMember("ts", Schema::CreateTimestamp("T")).Build();
  auto member = root->GetMember("ts").value();
  Aws::Utils::DateTime dt(1234567890.0);
  auto payload = Encode(root, [&](ShapeSerializer& ser) { ser.WriteTimestamp(*member, dt); });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Crt::Optional<Aws::Utils::DateTime> got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadTimestamp(m); });
  ASSERT_TRUE(got.has_value());
  EXPECT_EQ(got.value().Seconds(), 1234567890);
}

TEST_F(XmlShapeDeserializerTest, TimestampHonorsCodecSettingsDefault) {
  // XML's default is date-time (see the Timestamp test above); a numeric wire value only parses
  // under an EPOCH_SECONDS setting for a member with no @timestampFormat trait -- proving the
  // setting reached ReadTimestamp rather than a hard-coded default.
  auto root = RootBuilder().PutMember("ts", Schema::CreateTimestamp("T")).Build();
  const Aws::String payload = "<Root><ts>1234567890</ts></Root>";

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()),
                         CodecSettings{TimestampFormatTrait::Format::EPOCH_SECONDS});
  Aws::Crt::Optional<Aws::Utils::DateTime> got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadTimestamp(m); });
  ASSERT_TRUE(got.has_value());
  EXPECT_EQ(got.value().Seconds(), 1234567890);
}

TEST_F(XmlShapeDeserializerTest, XmlNameOverride) {
  auto root = RootBuilder()
                  .PutMember("internalName", Schema::CreateString("S"),
                             {{XmlNameTrait::KEY(), Aws::MakeShared<XmlNameTrait>("Test", "ExternalName")}})
                  .Build();
  auto member = root->GetMember("internalName").value();
  auto payload = Encode(root, [&](ShapeSerializer& ser) { ser.WriteString(*member, "hello"); });
  EXPECT_NE(payload.find("<ExternalName>"), Aws::String::npos);

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Crt::Optional<Aws::String> got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadString(m); });
  ASSERT_TRUE(got.has_value());
  EXPECT_EQ(got.value(), "hello");
}

TEST_F(XmlShapeDeserializerTest, Attribute) {
  auto root = RootBuilder()
                  .PutMember("id", Schema::CreateString("S"), {{XmlAttributeTrait::KEY(), Aws::MakeShared<XmlAttributeTrait>("Test")}})
                  .Build();
  auto member = root->GetMember("id").value();
  auto payload = Encode(root, [&](ShapeSerializer& ser) { ser.WriteString(*member, "abc"); });
  EXPECT_NE(payload.find("id=\"abc\""), Aws::String::npos);

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Crt::Optional<Aws::String> got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadString(m); });
  ASSERT_TRUE(got.has_value());
  EXPECT_EQ(got.value(), "abc");
}

TEST_F(XmlShapeDeserializerTest, NestedStructure) {
  auto metaBuilder = Schema::StructureBuilder("Meta");
  metaBuilder.PutMember("key", Schema::CreateString("S"));
  auto root = RootBuilder().PutMember("meta", metaBuilder).Build();
  auto meta = root->GetMember("meta").value();
  auto inner = meta->GetMemberTarget().value()->GetMember("key").value();
  auto payload = Encode(root, [&](ShapeSerializer& ser) {
    ser.WriteStruct(*meta, LambdaStruct(*meta, [&](ShapeSerializer& ser2) { ser2.WriteString(*inner, "val"); }));
  });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::String got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "meta") {
      de.ReadStruct(*m.GetMemberTarget().value(), [&](const Schema& im, ShapeDeserializer& ide) {
        if (im.GetMemberName() == "key") {
          auto v = ide.ReadString(im);
          if (v.has_value()) {
            got = v.value();
          }
        }
      });
    }
  });
  EXPECT_EQ(got, "val");
}

TEST_F(XmlShapeDeserializerTest, WrappedListOfStrings) {
  auto listBuilder = Schema::ListBuilder("Tags");
  auto root = RootBuilder().PutMember("tags", listBuilder).Build();
  auto tags = root->GetMember("tags").value();
  auto elem = Schema::CreateMember("member", ShapeType::String);
  auto payload = Encode(root, [&](ShapeSerializer& ser) {
    ser.WriteList(*tags, 3, [&](ShapeSerializer& lser) {
      lser.WriteString(*elem, "a");
      lser.WriteString(*elem, "b");
      lser.WriteString(*elem, "c");
    });
  });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Vector<Aws::String> values;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "tags") {
      de.ReadList(m, [&](ShapeDeserializer& ede) {
        auto v = ede.ReadString(*elem);
        if (v.has_value()) {
          values.push_back(v.value());
        }
      });
    }
  });
  ASSERT_EQ(values.size(), 3u);
  EXPECT_EQ(values[0], "a");
  EXPECT_EQ(values[1], "b");
  EXPECT_EQ(values[2], "c");
}

TEST_F(XmlShapeDeserializerTest, FlattenedList) {
  auto listBuilder = Schema::ListBuilder("Tags");
  auto root =
      RootBuilder().PutMember("tags", listBuilder, {{XmlFlattenedTrait::KEY(), Aws::MakeShared<XmlFlattenedTrait>("Test")}}).Build();
  auto tags = root->GetMember("tags").value();
  auto elem = Schema::CreateMember("member", ShapeType::String);
  auto payload = Encode(root, [&](ShapeSerializer& ser) {
    ser.WriteList(*tags, 2, [&](ShapeSerializer& lser) {
      lser.WriteString(*elem, "a");
      lser.WriteString(*elem, "b");
    });
  });

  EXPECT_NE(payload.find("<tags>a</tags><tags>b</tags>"), Aws::String::npos);

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Vector<Aws::String> values;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "tags") {
      de.ReadList(m, [&](ShapeDeserializer& ede) {
        auto v = ede.ReadString(*elem);
        if (v.has_value()) {
          values.push_back(v.value());
        }
      });
    }
  });
  ASSERT_EQ(values.size(), 2u);
  EXPECT_EQ(values[0], "a");
  EXPECT_EQ(values[1], "b");
}

TEST_F(XmlShapeDeserializerTest, ListOfStructures) {
  auto listBuilder = Schema::ListBuilder("Items");
  auto root = RootBuilder().PutMember("items", listBuilder).Build();
  auto items = root->GetMember("items").value();
  auto structElem = Schema::CreateMember("member", ShapeType::Structure);
  auto field = Schema::CreateMember("id", ShapeType::Integer);
  auto payload = Encode(root, [&](ShapeSerializer& ser) {
    ser.WriteList(*items, 2, [&](ShapeSerializer& lser) {
      lser.WriteStruct(*structElem, LambdaStruct(*structElem, [&](ShapeSerializer& es) { es.WriteInteger(*field, 1); }));
      lser.WriteStruct(*structElem, LambdaStruct(*structElem, [&](ShapeSerializer& es) { es.WriteInteger(*field, 2); }));
    });
  });

  auto elemStruct = Schema::StructureBuilder("Item");
  elemStruct.PutMember("id", Schema::CreateInteger("I"));
  auto elemSchema = elemStruct.Build();

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Vector<int> ids;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "items") {
      de.ReadList(m, [&](ShapeDeserializer& ede) {
        ede.ReadStruct(*elemSchema, [&](const Schema& im, ShapeDeserializer& ide) {
          if (im.GetMemberName() == "id") {
            auto v = ide.ReadInteger(im);
            if (v.has_value()) {
              ids.push_back(v.value());
            }
          }
        });
      });
    }
  });
  ASSERT_EQ(ids.size(), 2u);
  EXPECT_EQ(ids[0], 1);
  EXPECT_EQ(ids[1], 2);
}

TEST_F(XmlShapeDeserializerTest, WrappedMapOfStrings) {
  auto mapBuilder = Schema::MapBuilder("Headers");
  auto root = RootBuilder().PutMember("headers", mapBuilder).Build();
  auto headers = root->GetMember("headers").value();
  auto valSchema = Schema::CreateMember("value", ShapeType::String);
  auto payload = Encode(root, [&](ShapeSerializer& ser) {
    ser.WriteMap(*headers, 2, [&](MapSerializer& mapSer) {
      mapSer.WriteEntry("foo", [&](ShapeSerializer& vser) { vser.WriteString(*valSchema, "bar"); });
      mapSer.WriteEntry("baz", [&](ShapeSerializer& vser) { vser.WriteString(*valSchema, "qux"); });
    });
  });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Map<Aws::String, Aws::String> entries;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "headers") {
      de.ReadMap(m, [&](const Aws::String& key, ShapeDeserializer& vde) {
        auto v = vde.ReadString(*valSchema);
        if (v.has_value()) {
          entries[key] = v.value();
        }
      });
    }
  });
  ASSERT_EQ(entries.size(), 2u);
  EXPECT_EQ(entries["foo"], "bar");
  EXPECT_EQ(entries["baz"], "qux");
}

TEST_F(XmlShapeDeserializerTest, CustomMapNames) {
  auto mapBuilder = Schema::MapBuilder("Tags");
  auto root = RootBuilder()
                  .PutMember("tags", mapBuilder,
                             {{XmlMapEntryNameTrait::KEY(), Aws::MakeShared<XmlMapEntryNameTrait>("Test", "item")},
                              {XmlMapKeyNameTrait::KEY(), Aws::MakeShared<XmlMapKeyNameTrait>("Test", "tagKey")},
                              {XmlMapValueNameTrait::KEY(), Aws::MakeShared<XmlMapValueNameTrait>("Test", "tagValue")}})
                  .Build();
  auto tags = root->GetMember("tags").value();
  auto valSchema = Schema::CreateMember("value", ShapeType::String);
  auto payload = Encode(root, [&](ShapeSerializer& ser) {
    ser.WriteMap(*tags, 1, [&](MapSerializer& mapSer) {
      mapSer.WriteEntry("color", [&](ShapeSerializer& vser) { vser.WriteString(*valSchema, "red"); });
    });
  });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Map<Aws::String, Aws::String> entries;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "tags") {
      de.ReadMap(m, [&](const Aws::String& key, ShapeDeserializer& vde) {
        auto v = vde.ReadString(*valSchema);
        if (v.has_value()) {
          entries[key] = v.value();
        }
      });
    }
  });
  ASSERT_EQ(entries.size(), 1u);
  EXPECT_EQ(entries["color"], "red");
}

TEST_F(XmlShapeDeserializerTest, CustomListItemName) {
  auto listBuilder = Schema::ListBuilder("Things");
  auto root = RootBuilder()
                  .PutMember("things", listBuilder, {{XmlListItemNameTrait::KEY(), Aws::MakeShared<XmlListItemNameTrait>("Test", "item")}})
                  .Build();
  auto things = root->GetMember("things").value();
  auto elem = Schema::CreateMember("member", ShapeType::String);
  auto payload = Encode(root, [&](ShapeSerializer& ser) {
    ser.WriteList(*things, 2, [&](ShapeSerializer& lser) {
      lser.WriteString(*elem, "a");
      lser.WriteString(*elem, "b");
    });
  });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Vector<Aws::String> values;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "things") {
      de.ReadList(m, [&](ShapeDeserializer& ede) {
        auto v = ede.ReadString(*elem);
        if (v.has_value()) {
          values.push_back(v.value());
        }
      });
    }
  });
  ASSERT_EQ(values.size(), 2u);
  EXPECT_EQ(values[0], "a");
  EXPECT_EQ(values[1], "b");
}

TEST_F(XmlShapeDeserializerTest, AbsentMemberSkipped) {
  auto root = RootBuilder().PutMember("present", Schema::CreateString("S")).PutMember("absent", Schema::CreateString("S2")).Build();
  auto present = root->GetMember("present").value();
  auto payload = Encode(root, [&](ShapeSerializer& ser) { ser.WriteString(*present, "here"); });

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  Aws::Map<Aws::String, Aws::String> got;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    auto v = de.ReadString(m);
    if (v.has_value()) {
      got[m.GetMemberName()] = v.value();
    }
  });
  ASSERT_EQ(got.size(), 1u);
  EXPECT_EQ(got["present"], "here");
  EXPECT_EQ(got.find("absent"), got.end());
}

TEST_F(XmlShapeDeserializerTest, DeserializesLiteralPayload) {
  auto nested = Schema::StructureBuilder("Nested");
  nested.PutMember("id", Schema::CreateInteger("NI"));
  auto tags = Schema::ListBuilder("Tags");
  auto meta = Schema::MapBuilder("Meta");
  auto root = Schema::StructureBuilder("Root")
                  .PutMember("name", Schema::CreateString("S"))
                  .PutMember("count", Schema::CreateInteger("I"))
                  .PutMember("ratio", Schema::CreateDouble("D"))
                  .PutMember("active", Schema::CreateBoolean("B"))
                  .PutMember("tags", tags)
                  .PutMember("meta", meta)
                  .PutMember("nested", nested)
                  .Build();
  auto elem = Schema::CreateMember("member", ShapeType::String);
  auto mapVal = Schema::CreateMember("value", ShapeType::String);

  const Aws::String payload =
      "<Root><name>Alice</name><count>3</count><ratio>2.5</ratio><active>true</active>"
      "<tags><member>x</member><member>y</member></tags>"
      "<meta><entry><key>k1</key><value>v1</value></entry></meta>"
      "<nested><id>7</id></nested></Root>";
  SCOPED_TRACE(Aws::String("input XML: ") + payload);

  Aws::String name;
  int count = 0;
  double ratio = 0.0;
  bool active = false;
  Aws::Vector<Aws::String> tagValues;
  Aws::Map<Aws::String, Aws::String> metaValues;
  int nestedId = -1;

  XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    const Aws::String n = m.GetMemberName();
    if (n == "name") {
      name = de.ReadString(m).value();
    } else if (n == "count") {
      count = de.ReadInteger(m).value();
    } else if (n == "ratio") {
      ratio = de.ReadDouble(m).value();
    } else if (n == "active") {
      active = de.ReadBoolean(m).value();
    } else if (n == "tags") {
      de.ReadList(m, [&](ShapeDeserializer& e) { tagValues.push_back(e.ReadString(*elem).value()); });
    } else if (n == "meta") {
      de.ReadMap(m, [&](const Aws::String& k, ShapeDeserializer& v) { metaValues[k] = v.ReadString(*mapVal).value(); });
    } else if (n == "nested") {
      de.ReadStruct(*m.GetMemberTarget().value(), [&](const Schema& im, ShapeDeserializer& ide) {
        if (im.GetMemberName() == "id") {
          nestedId = ide.ReadInteger(im).value();
        }
      });
    }
  });

  EXPECT_EQ(name, "Alice");
  EXPECT_EQ(count, 3);
  EXPECT_DOUBLE_EQ(ratio, 2.5);
  EXPECT_TRUE(active);
  ASSERT_EQ(tagValues.size(), 2u);
  EXPECT_EQ(tagValues[0], "x");
  EXPECT_EQ(tagValues[1], "y");
  ASSERT_EQ(metaValues.size(), 1u);
  EXPECT_EQ(metaValues["k1"], "v1");
  EXPECT_EQ(nestedId, 7);
}

namespace {

class XmlNestedBar final : public SerializableStruct {
 public:
  const Schema& GetSchema() const override { return *m_schema; }
  const std::shared_ptr<const Schema>& SchemaPtr() const { return m_schema; }

  void SerializeMembers(ShapeSerializer& serializer) const override {
    serializer.WriteString(*GetSchema().GetMember("buzz").value(), buzz);
  }

  void From(const Schema& memberSchema, ShapeDeserializer& deserializer) override {
    if (memberSchema.GetMemberIndex() == 0) {
      auto v = deserializer.ReadString(memberSchema);
      if (v.has_value()) {
        buzz = v.value();
      }
    }
  }

  Aws::String buzz;

 private:
  static std::shared_ptr<const Schema> BuildSchema() {
    return Schema::StructureBuilder("Bar", {{XmlNameTrait::KEY(), Aws::MakeShared<XmlNameTrait>("Test", "Bar")}})
        .PutMember("buzz", Schema::CreateString("S"))
        .Build();
  }
  std::shared_ptr<const Schema> m_schema{BuildSchema()};
};

class XmlNestedFoo final : public SerializableStruct {
 public:
  const Schema& GetSchema() const override { return *m_schema; }

  void SerializeMembers(ShapeSerializer& serializer) const override {
    serializer.WriteStruct(*GetSchema().GetMember("fizz").value(), fizz);
  }

  void From(const Schema& memberSchema, ShapeDeserializer& deserializer) override {
    if (memberSchema.GetMemberIndex() == 0) {
      deserializer.ReadStruct(*memberSchema.GetMemberTarget().value(),
                              [this](const Schema& im, ShapeDeserializer& ide) { fizz.From(im, ide); });
    }
  }

  XmlNestedBar fizz;

 private:
  static std::shared_ptr<const Schema> BuildSchema(const XmlNestedBar& fizz) {
    return Schema::StructureBuilder("Foo", {{XmlNameTrait::KEY(), Aws::MakeShared<XmlNameTrait>("Test", "Foo")}})
        .PutMember("fizz", fizz.SchemaPtr())
        .Build();
  }
  std::shared_ptr<const Schema> m_schema{BuildSchema(fizz)};
};

}  // namespace

TEST_F(XmlShapeDeserializerTest, DeserializesNestedIntoClass) {
  XmlNestedFoo source;
  source.fizz.buzz = "value";
  XmlShapeSerializer s;
  s.WriteStruct(source.GetSchema(), source);
  const Aws::String encoded = s.GetPayload().GetResult();
  SCOPED_TRACE(Aws::String("encoded XML: ") + encoded);

  XmlNestedFoo f;
  XmlShapeDeserializer d(
      Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(encoded.data()), encoded.size()));
  f.Deserialize(d);

  EXPECT_EQ(f.fizz.buzz, "value");
}

TEST_F(XmlShapeDeserializerTest, TimestampFormatTraitControlsParsing) {
  const Aws::Utils::DateTime dt(1234567890.0);
  for (auto fmt : {TimestampFormatTrait::Format::EPOCH_SECONDS, TimestampFormatTrait::Format::HTTP_DATE}) {
    auto root = RootBuilder()
                    .PutMember("ts", Schema::CreateTimestamp("T"),
                               {{TimestampFormatTrait::KEY(), Aws::MakeShared<TimestampFormatTrait>("Test", fmt)}})
                    .Build();
    auto member = root->GetMember("ts").value();
    auto payload = Encode(root, [&](ShapeSerializer& ser) { ser.WriteTimestamp(*member, dt); });

    XmlShapeDeserializer d(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
    Aws::Crt::Optional<Aws::Utils::DateTime> got;
    d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadTimestamp(m); });
    ASSERT_TRUE(got.has_value());
    EXPECT_EQ(got.value().Seconds(), 1234567890);
  }
}

TEST_F(XmlShapeDeserializerTest, ReadDocumentIsUnsupported) {
  Aws::String xml = "<x/>";
  XmlShapeDeserializer deser(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(xml.c_str()), xml.size()));
  auto schema = Schema::CreateDocument("smithy.api#Document");
  EXPECT_EQ(deser.ReadDocument(*schema), nullptr);
}

namespace {

Aws::Crt::ByteCursor CursorOf(const Aws::String& payload) {
  return Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size());
}

}  // namespace

TEST_F(XmlShapeDeserializerTest, BigIntegerValues) {
  auto root = RootBuilder().PutMember("big", Schema::CreateBigInteger("BI")).Build();
  struct Case {
    const char* text;
    const char* expected;
  };
  const Case cases[] = {
      {"0", "0"},
      {"42", "42"},
      {"-42", "-42"},
      {"18446744073709551616", "18446744073709551616"},
      {"123456789012345678901234567890", "123456789012345678901234567890"},
      {"\n  42\n", "42"},
      {" -7 ", "-7"},
  };
  for (const auto& c : cases) {
    SCOPED_TRACE(c.text);
    const Aws::String payload = Aws::String("<Root><big>") + c.text + "</big></Root>";
    XmlShapeDeserializer d(CursorOf(payload));
    Aws::Crt::Optional<Aws::Crt::BigInteger> got;
    d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadBigInteger(m); });
    ASSERT_TRUE(got.has_value());
    EXPECT_EQ(got.value().ToString(), c.expected);
  }
}

TEST_F(XmlShapeDeserializerTest, BigDecimalValues) {
  auto root = RootBuilder().PutMember("dec", Schema::CreateBigDecimal("BD")).Build();
  struct Case {
    const char* text;
    const char* expected;
  };
  const Case cases[] = {
      {"1.5", "15e-1"},         {"15e-1", "15e-1"},
      {"-0.25", "-25e-2"},      {"123456789012345678901234567890.5", "1234567890123456789012345678905e-1"},
      {"\n  1.50\n", "150e-2"}, {" -0.25 ", "-25e-2"},
  };
  for (const auto& c : cases) {
    SCOPED_TRACE(c.text);
    const Aws::String payload = Aws::String("<Root><dec>") + c.text + "</dec></Root>";
    XmlShapeDeserializer d(CursorOf(payload));
    Aws::Crt::Optional<Aws::Crt::BigDecimal> got;
    d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) { got = de.ReadBigDecimal(m); });
    ASSERT_TRUE(got.has_value());
    EXPECT_EQ(got.value().ToString(), c.expected);
  }
}

TEST_F(XmlShapeDeserializerTest, BigNumberAttributes) {
  auto root =
      RootBuilder()
          .PutMember("id", Schema::CreateBigInteger("BI"), {{XmlAttributeTrait::KEY(), Aws::MakeShared<XmlAttributeTrait>("Test")}})
          .PutMember("scale", Schema::CreateBigDecimal("BD"), {{XmlAttributeTrait::KEY(), Aws::MakeShared<XmlAttributeTrait>("Test")}})
          .Build();
  auto id = root->GetMember("id").value();
  auto scale = root->GetMember("scale").value();
  auto payload = Encode(root, [&](ShapeSerializer& ser) {
    ser.WriteBigInteger(*id, MakeBigInteger("123456789012345678901234567890"));
    ser.WriteBigDecimal(*scale, MakeBigDecimal("-0.25"));
  });
  EXPECT_NE(payload.find("id=\"123456789012345678901234567890\""), Aws::String::npos);

  XmlShapeDeserializer d(CursorOf(payload));
  Aws::String gotId, gotScale;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "id") {
      auto v = de.ReadBigInteger(m);
      ASSERT_TRUE(v.has_value());
      gotId = v.value().ToString().c_str();
    } else {
      auto v = de.ReadBigDecimal(m);
      ASSERT_TRUE(v.has_value());
      gotScale = v.value().ToString().c_str();
    }
  });
  EXPECT_EQ(gotId, "123456789012345678901234567890");
  EXPECT_EQ(gotScale, "-25e-2");
}

TEST_F(XmlShapeDeserializerTest, BigNumbersInListAndMap) {
  auto intsBuilder = Schema::ListBuilder("Ints");
  auto decsBuilder = Schema::MapBuilder("Decs");
  auto root = RootBuilder().PutMember("ints", intsBuilder).PutMember("decs", decsBuilder).Build();
  auto ints = root->GetMember("ints").value();
  auto decs = root->GetMember("decs").value();
  auto intElem = Schema::CreateMember("member", ShapeType::BigInteger);
  auto decVal = Schema::CreateMember("value", ShapeType::BigDecimal);
  auto payload = Encode(root, [&](ShapeSerializer& ser) {
    ser.WriteList(*ints, 2, [&](ShapeSerializer& lser) {
      lser.WriteBigInteger(*intElem, MakeBigInteger("123456789012345678901234567890"));
      lser.WriteBigInteger(*intElem, MakeBigInteger("-7"));
    });
    ser.WriteMap(*decs, 1, [&](MapSerializer& mapSer) {
      mapSer.WriteEntry("k",
                        [&](ShapeSerializer& vser) { vser.WriteBigDecimal(*decVal, MakeBigDecimal("-12345678901234567890.123456789")); });
    });
  });

  XmlShapeDeserializer d(CursorOf(payload));
  Aws::Vector<Aws::String> intValues;
  Aws::Map<Aws::String, Aws::String> decValues;
  d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
    if (m.GetMemberName() == "ints") {
      de.ReadList(m, [&](ShapeDeserializer& ede) {
        auto v = ede.ReadBigInteger(*intElem);
        ASSERT_TRUE(v.has_value());
        intValues.emplace_back(v.value().ToString().c_str());
      });
    } else if (m.GetMemberName() == "decs") {
      de.ReadMap(m, [&](const Aws::String& key, ShapeDeserializer& vde) {
        auto v = vde.ReadBigDecimal(*decVal);
        ASSERT_TRUE(v.has_value());
        decValues[key] = v.value().ToString().c_str();
      });
    }
  });
  ASSERT_EQ(intValues.size(), 2u);
  EXPECT_EQ(intValues[0], "123456789012345678901234567890");
  EXPECT_EQ(intValues[1], "-7");
  ASSERT_EQ(decValues.size(), 1u);
  EXPECT_EQ(decValues["k"], "-12345678901234567890123456789e-9");
}

TEST_F(XmlShapeDeserializerTest, BigIntegerRejectsMalformedText) {
  auto root = RootBuilder().PutMember("big", Schema::CreateBigInteger("BI")).Build();
  const char* const inputs[] = {"12x", "abc", "1.5", "", " ", "1e3", "--1", "0x10"};
  for (const char* input : inputs) {
    SCOPED_TRACE(input);
    const Aws::String payload = Aws::String("<Root><big>") + input + "</big></Root>";
    XmlShapeDeserializer d(CursorOf(payload));
    bool delivered = false;
    Aws::Crt::Optional<Aws::Crt::BigInteger> got;
    d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
      delivered = true;
      got = de.ReadBigInteger(m);
    });
    EXPECT_TRUE(delivered);
    EXPECT_FALSE(got.has_value());
  }
}

TEST_F(XmlShapeDeserializerTest, BigDecimalRejectsMalformedText) {
  auto root = RootBuilder().PutMember("dec", Schema::CreateBigDecimal("BD")).Build();
  const char* const inputs[] = {"12x", "abc", "", " ", "1.", "1e", "1.5.5", "NaN"};
  for (const char* input : inputs) {
    SCOPED_TRACE(input);
    const Aws::String payload = Aws::String("<Root><dec>") + input + "</dec></Root>";
    XmlShapeDeserializer d(CursorOf(payload));
    bool delivered = false;
    Aws::Crt::Optional<Aws::Crt::BigDecimal> got;
    d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
      delivered = true;
      got = de.ReadBigDecimal(m);
    });
    EXPECT_TRUE(delivered);
    EXPECT_FALSE(got.has_value());
  }
}

TEST_F(XmlShapeDeserializerTest, ByteAndShortRanges) {
  auto root = RootBuilder()
                  .PutMember("b", Schema::CreateByte("B"))
                  .PutMember("s", Schema::CreateShort("S"))
                  .PutMember("after", Schema::CreateInteger("I"))
                  .Build();
  struct Case {
    const char* xml;
    bool byteOk;
    int byteValue;
    bool shortOk;
    int shortValue;
  };
  const Case cases[] = {
      {"<Root><b>-128</b><s>-32768</s><after>1</after></Root>", true, -128, true, -32768},
      {"<Root><b>127</b><s>32767</s><after>1</after></Root>", true, 127, true, 32767},
      {"<Root><b>128</b><s>32768</s><after>1</after></Root>", false, 0, false, 0},
      {"<Root><b>-129</b><s>-32769</s><after>1</after></Root>", false, 0, false, 0},
  };
  for (const auto& c : cases) {
    SCOPED_TRACE(c.xml);
    XmlShapeDeserializer d(CursorOf(c.xml));
    Aws::Crt::Optional<int8_t> b;
    Aws::Crt::Optional<int16_t> s;
    Aws::Crt::Optional<int> after;
    d.ReadStruct(*root, [&](const Schema& m, ShapeDeserializer& de) {
      if (m.GetMemberName() == "b") {
        b = de.ReadByte(m);
      } else if (m.GetMemberName() == "s") {
        s = de.ReadShort(m);
      } else {
        after = de.ReadInteger(m);
      }
    });
    ASSERT_EQ(b.has_value(), c.byteOk);
    ASSERT_EQ(s.has_value(), c.shortOk);
    if (c.byteOk) {
      EXPECT_EQ(b.value(), c.byteValue);
    }
    if (c.shortOk) {
      EXPECT_EQ(s.value(), c.shortValue);
    }
    ASSERT_TRUE(after.has_value());
    EXPECT_EQ(after.value(), 1);
  }
}
