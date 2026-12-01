/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/client/CoreErrors.h>
#include <aws/core/utils/StringUtils.h>
#include <smithy/client/schema/SerdeTraits.h>
#include <smithy/client/schema/internal/DeserializerState.h>

#include <cmath>
#include <limits>

using namespace smithy::schema;

namespace {
// Must accept what strtoll does.
bool IsPlainInteger(const Aws::String& text) {
  size_t start = text.find_first_not_of(" \t\n\v\f\r");
  if (start == Aws::String::npos) {
    return false;
  }
  if (text[start] == '-' || text[start] == '+') {
    ++start;
  }
  return text.size() > start && text.find_first_not_of("0123456789", start) == Aws::String::npos;
}
}  // namespace

void DeserializerState::Fail(const Aws::String& message) {
  if (!m_error.has_value()) {
    m_error = DeserializerError(Aws::Client::CoreErrors::INTERNAL_FAILURE, "SerializationException", message, false);
  }
}

void DeserializerState::FailUnrepresentable(const char* type) { Fail(Aws::String("Value out of range for ") + type); }

bool DeserializerState::AdmitMember(const Schema& schema, bool& delivered) {
  if (delivered && schema.GetType() == ShapeType::Union) {
    Fail("Union has more than one member set");
    return false;
  }
  delivered = true;
  return true;
}

Aws::Crt::Optional<int> DeserializerState::NarrowToInt(int64_t value) {
  if (value < (std::numeric_limits<int>::min)() || value > (std::numeric_limits<int>::max)()) {
    FailUnrepresentable("integer");
    return {};
  }
  return static_cast<int>(value);
}

Aws::Crt::Optional<float> DeserializerState::NarrowToFloat(double value) {
  const float floatMax = (std::numeric_limits<float>::max)();
  const double roundsToInfinity = static_cast<double>(floatMax) + std::ldexp(1.0, 103);
  if (std::isfinite(value) && std::fabs(value) > static_cast<double>(floatMax)) {
    if (std::fabs(value) >= roundsToInfinity) {
      FailUnrepresentable("float");
      return {};
    }
    return value < 0 ? -floatMax : floatMax;
  }
  return static_cast<float>(value);
}

Aws::Crt::Optional<int64_t> DeserializerState::ParseLong(const Aws::String& text) {
  const auto value = Aws::Utils::StringUtils::ParseInt64(text);
  if (!value.has_value() && IsPlainInteger(text)) {
    FailUnrepresentable("long");
  }
  return value;
}

Aws::Crt::Optional<Aws::Utils::DateTime> DeserializerState::EpochSecondsToTimestamp(double seconds) {
  auto parsed = EpochSecondsToDateTime(seconds);
  if (!parsed.has_value()) {
    FailUnrepresentable("timestamp");
  }
  return parsed;
}

DeserializerOutcome smithy::schema::ToOutcome(const ShapeDeserializer& deserializer) {
  auto error = deserializer.GetError();
  if (error.has_value()) {
    return std::move(*error);
  }
  return Aws::NoResult();
}

bool DeserializerState::EnterContainer() {
  if (HasFailed()) {
    return false;
  }
  if (m_depth >= MAX_NESTING_DEPTH) {
    Fail("Maximum nesting depth exceeded");
    return false;
  }
  ++m_depth;
  return true;
}
