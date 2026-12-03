/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/utils/DateTime.h>
#include <gtest/gtest.h>
#include <harness/CodecFuzzTargets.h>
#include <harness/FuzzDomains.h>
#include <harness/FuzzSchemas.h>
#include <harness/FuzzValue.h>
#include <smithy/client/schema/Codec.h>

#include <clocale>
#include <cstdint>
#include <limits>
#include <string>
#include <tuple>
#include <utility>

using namespace smithy::schema;
using namespace smithy::schema::fuzz;

namespace {

void RoundTripSeedsUnderNumericLocale(const char* name) {
  const std::string previous = std::setlocale(LC_NUMERIC, nullptr);
  if (std::setlocale(LC_NUMERIC, name) == nullptr) {
    GTEST_SKIP() << name << " is not installed";
  }
  for (const auto& tape : TapeSeeds()) {
    RoundTripsTypedValues(JsonCodec(), CodecTolerance::Json(), std::get<0>(tape), std::get<1>(tape));
    RoundTripsTypedValues(CborCodec(), CodecTolerance::Cbor(), std::get<0>(tape), std::get<1>(tape));
    RoundTripsTypedValues(XmlCodec(), CodecTolerance::Xml(), std::get<0>(tape), std::get<1>(tape));
  }
  std::setlocale(LC_NUMERIC, previous.c_str());
}

FuzzValue SingleEntryMap(const Aws::String& key, FuzzValue entry) {
  Aws::Map<Aws::String, FuzzValue> entries;
  entries.emplace(key, std::move(entry));
  FuzzValue value = FuzzValue::Struct();
  value.SetMember(0, FuzzValue::Map(std::move(entries)));
  return value;
}

FuzzValue FloatMaxEntry() { return SingleEntryMap("", FuzzValue::Double(static_cast<double>((std::numeric_limits<float>::max)()))); }

FuzzValue NegativeMillisEntry() { return SingleEntryMap("", FuzzValue::Timestamp(Aws::Utils::DateTime(static_cast<int64_t>(-4307758798296LL)))); }

FuzzValue OddNegIntDoubleEntry() { return SingleEntryMap("trail ", FuzzValue::Double(-11943773121102238.0)); }

}  // namespace

TEST(CodecRegression, RoundTripsUnderCommaDecimalLocale) { RoundTripSeedsUnderNumericLocale("de_DE.UTF-8"); }

// Written with 6 significant digits, FLT_MAX parsed back above FLT_MAX.
TEST(CodecRegression, JsonFloatMaxRoundTrips) {
  ExpectRoundTrip(JsonCodec(), CodecTolerance::Json(), FindFuzzSchema("StringFloatMapValue"), FloatMaxEntry());
}

// Epoch seconds before 1970 with a millisecond fraction decode as DateTime(double) truncates them.
TEST(CodecRegression, JsonNegativeEpochMillisRoundTrip) {
  ExpectRoundTrip(JsonCodec(), CodecTolerance::Json(), FindFuzzSchema("StringTimestampMapValue"), NegativeMillisEntry());
}

// A NegInt above 2^53 read as a double was computed as -1.0 - n, rounding twice.
TEST(CodecRegression, CborLargeNegativeIntegerDoubleRoundTrips) {
  ExpectRoundTrip(CborCodec(), CodecTolerance::Cbor(), FindFuzzSchema("StringDoubleMapValue"), OddNegIntDoubleEntry());
}

// An attribute member missing from the element was delivered as an empty string.
TEST(CodecRegression, XmlAbsentAttributesStayAbsent) {
  ExpectRoundTrip(XmlCodec(), CodecTolerance::Xml(), FindFuzzSchema("XmlTraits"), FuzzValue::Struct());
}
