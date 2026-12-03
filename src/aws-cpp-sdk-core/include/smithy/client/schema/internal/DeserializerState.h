/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/Optional.h>
#include <smithy/client/schema/Codec.h>
#include <smithy/client/schema/Schema.h>
#include <smithy/client/schema/ShapeDeserializer.h>
#include <smithy/client/schema/internal/NestingDepth.h>

#include <cstdint>

namespace smithy {
namespace schema {

// Error and nesting state of one deserialization. The first failure wins; once set, reads return empty.
class DeserializerState final {
 public:
  const Aws::Crt::Optional<DeserializerError>& GetError() const { return m_error; }
  bool HasFailed() const { return m_error.has_value(); }
  bool AtRoot() const { return m_depth == 0; }

  void Fail(const Aws::String& message);
  void FailUnrepresentable(const char* type);

  // Call before delivering each non-null modeled member; a second member of a union fails the read.
  bool AdmitMember(const Schema& schema, bool& delivered);

  Aws::Crt::Optional<int> NarrowToInt(int64_t value);
  // Float text printed to 9 digits can parse just above FLT_MAX, so values below the rounding point to infinity clamp.
  Aws::Crt::Optional<float> NarrowToFloat(double value);
  // Out-of-range integer text fails the read; other non-integer text just returns empty.
  Aws::Crt::Optional<int64_t> ParseLong(const Aws::String& text);
  Aws::Crt::Optional<Aws::Utils::DateTime> EpochSecondsToTimestamp(double seconds);

  class ContainerScope final {
   public:
    explicit ContainerScope(DeserializerState& state) : m_state(state), m_entered(state.EnterContainer()) {}
    ~ContainerScope() {
      if (m_entered) {
        --m_state.m_depth;
      }
    }
    ContainerScope(const ContainerScope&) = delete;
    ContainerScope& operator=(const ContainerScope&) = delete;
    bool Entered() const { return m_entered; }

   private:
    DeserializerState& m_state;
    bool m_entered;
  };

 private:
  bool EnterContainer();

  Aws::Crt::Optional<DeserializerError> m_error;
  int m_depth = 0;
};

// Success, or the deserializer's first error.
DeserializerOutcome ToOutcome(const ShapeDeserializer& deserializer);

}  // namespace schema
}  // namespace smithy
