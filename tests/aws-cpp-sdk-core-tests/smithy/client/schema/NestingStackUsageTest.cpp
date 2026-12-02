/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/crt/Types.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <smithy/client/schema/CborShapeDeserializer.h>
#include <smithy/client/schema/CborShapeSerializer.h>
#include <smithy/client/schema/JsonShapeDeserializer.h>
#include <smithy/client/schema/JsonShapeSerializer.h>
#include <smithy/client/schema/QueryShapeSerializer.h>
#include <smithy/client/schema/Schema.h>
#include <smithy/client/schema/XmlShapeDeserializer.h>
#include <smithy/client/schema/XmlShapeSerializer.h>
#include <smithy/client/schema/XmlTraits.h>
#include <smithy/client/schema/internal/NestingDepth.h>

#include <algorithm>
#include <cstdint>
#include <iostream>

#include "SchemaSerializerTestHelpers.h"

using namespace smithy::schema;

#if defined(__SANITIZE_ADDRESS__)
#define NESTING_STACK_TEST_UNDER_ASAN
#elif defined(__has_feature)
#if __has_feature(address_sanitizer)
#define NESTING_STACK_TEST_UNDER_ASAN
#endif
#endif

namespace {

// Leaves a quarter of a 1 MiB thread stack, the Windows default, for the SDK call stack above the codec.
constexpr uintptr_t STACK_BUDGET_BYTES = 768 * 1024;

// Assumes the stack grows downward, as it does on every supported platform.
class StackGauge final {
 public:
  StackGauge() {
    volatile char marker = 0;
    m_top = reinterpret_cast<uintptr_t>(&marker);
    m_lowest = m_top;
  }
  void Sample() {
    volatile char marker = 0;
    m_lowest = (std::min)(m_lowest, reinterpret_cast<uintptr_t>(&marker));
  }
  uintptr_t Used() const { return m_top - m_lowest; }

 private:
  uintptr_t m_top = 0;
  uintptr_t m_lowest = 0;
};

int ReadNested(ShapeDeserializer& de, const Schema& node, StackGauge& gauge) {
  int deepest = 1;
  de.ReadStruct(node, [&](const Schema& member, ShapeDeserializer& d) {
    gauge.Sample();
    deepest = (std::max)(deepest, ReadNested(d, *member.GetMemberTarget().value(), gauge) + 1);
  });
  return deepest;
}

void WriteNested(ShapeSerializer& ser, const Schema& schema, const Schema& child, int remaining, StackGauge& gauge) {
  ser.WriteStruct(schema, LambdaStruct(schema, [&](ShapeSerializer& inner) {
                    gauge.Sample();
                    if (remaining > 1) {
                      WriteNested(inner, child, child, remaining - 1, gauge);
                    }
                  }));
}

void ExpectWithinBudget(const Aws::String& path, uintptr_t used) {
  ASSERT_GT(used, 0u);
  const uintptr_t perLevel = used / MAX_NESTING_DEPTH;
  std::cout << path << ": " << used / 1024 << " KiB at depth " << MAX_NESTING_DEPTH << ", " << perLevel << " bytes per level\n";
  EXPECT_LE(used, STACK_BUDGET_BYTES) << path << " fits the stack budget only up to depth " << STACK_BUDGET_BYTES / perLevel;
}

template <typename Deserializer>
void ExpectReadWithinBudget(const Aws::String& path, const Aws::String& payload) {
  RecursiveNodeSchema node;
  Deserializer de(Aws::Crt::ByteCursorFromArray(reinterpret_cast<const uint8_t*>(payload.data()), payload.size()));
  StackGauge gauge;
  ASSERT_EQ(ReadNested(de, node.Get(), gauge), MAX_NESTING_DEPTH);
  ASSERT_FALSE(de.GetError().has_value()) << de.GetError()->GetMessage();
  ExpectWithinBudget(path, gauge.Used());
}

template <typename Serializer>
void ExpectWriteWithinBudget(const Aws::String& path, const Schema& root) {
  Serializer ser;
  const auto child = Schema::CreateMember("n", ShapeType::Structure);
  StackGauge gauge;
  WriteNested(ser, root, *child, MAX_NESTING_DEPTH, gauge);
  const auto payload = ser.GetPayload();
  ASSERT_TRUE(payload.IsSuccess()) << payload.GetError().GetMessage();
  ExpectWithinBudget(path, gauge.Used());
}

}  // namespace

class NestingStackUsageTest : public Aws::Testing::AwsCppSdkGTestSuite {
 protected:
  void SetUp() override {
#ifdef NESTING_STACK_TEST_UNDER_ASAN
    GTEST_SKIP() << "AddressSanitizer enlarges stack frames";
#endif
  }
};

TEST_F(NestingStackUsageTest, JsonReadAtMaxDepthFitsBudget) {
  ExpectReadWithinBudget<JsonShapeDeserializer>("JSON read", NestedJsonNodes(MAX_NESTING_DEPTH));
}

TEST_F(NestingStackUsageTest, CborReadAtMaxDepthFitsBudget) {
  ExpectReadWithinBudget<CborShapeDeserializer>("CBOR read", NestedCborNodes(MAX_NESTING_DEPTH));
}

TEST_F(NestingStackUsageTest, XmlReadAtMaxDepthFitsBudget) {
  ExpectReadWithinBudget<XmlShapeDeserializer>("XML read", NestedXmlNodes(MAX_NESTING_DEPTH));
}

TEST_F(NestingStackUsageTest, JsonWriteAtMaxDepthFitsBudget) {
  ExpectWriteWithinBudget<JsonShapeSerializer>("JSON write", *Schema::StructureBuilder("Root").Build());
}

TEST_F(NestingStackUsageTest, CborWriteAtMaxDepthFitsBudget) {
  ExpectWriteWithinBudget<CborShapeSerializer>("CBOR write", *Schema::StructureBuilder("Root").Build());
}

TEST_F(NestingStackUsageTest, XmlWriteAtMaxDepthFitsBudget) {
  ExpectWriteWithinBudget<XmlShapeSerializer>(
      "XML write", *Schema::StructureBuilder("Root", {{XmlNameTrait::KEY(), Aws::MakeShared<XmlNameTrait>("Schema", "Root")}}).Build());
}

TEST_F(NestingStackUsageTest, QueryWriteAtMaxDepthFitsBudget) {
  ExpectWriteWithinBudget<QueryShapeSerializer>("Query write", *Schema::StructureBuilder("Root").Build());
}
