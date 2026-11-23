/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <aws/core/utils/memory/stl/AWSString.h>

namespace smithy {
namespace schema {

// Container nesting limit, root included, shared by every serializer and deserializer.
constexpr int MAX_NESTING_DEPTH = 1000;

class NestingDepth final {
 public:
  bool Enter(Aws::String& errorMessage) {
    if (!errorMessage.empty()) {
      return false;
    }
    if (m_depth >= MAX_NESTING_DEPTH) {
      errorMessage = "Maximum nesting depth exceeded";
      return false;
    }
    ++m_depth;
    return true;
  }
  void Exit() { --m_depth; }
  int Get() const { return m_depth; }

 private:
  int m_depth = 0;
};

}  // namespace schema
}  // namespace smithy
