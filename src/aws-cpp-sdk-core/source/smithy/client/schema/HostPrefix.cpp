/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <smithy/client/schema/HostPrefix.h>
#include <smithy/client/schema/HttpTraits.h>
#include <smithy/client/schema/Schema.h>
#include <smithy/client/schema/SerializableStruct.h>
#include <smithy/client/schema/SpecificShapeSerializer.h>

namespace smithy {
namespace schema {

namespace {
/** Collects the input's top-level {@code @hostLabel} string members. */
class HostLabelCollector final : public SpecificShapeSerializer {
 public:
  void WriteString(const Schema& schema, const Aws::String& value) override {
    if (schema.HasTrait(HostLabelTrait::KEY())) {
      m_labels[schema.GetMemberName()] = value;
    }
  }

  const Aws::Map<Aws::String, Aws::String>& Labels() const { return m_labels; }

 private:
  Aws::Map<Aws::String, Aws::String> m_labels;
};
}  // namespace

HostPrefixOutcome ExpandHostPrefix(const Aws::String& hostPrefix, const SerializableStruct& input) {
  if (hostPrefix.empty()) {
    return Aws::String();
  }
  HostLabelCollector collector;
  input.SerializeMembers(collector);
  Aws::String expanded;
  for (size_t i = 0; i < hostPrefix.size(); ++i) {
    if (hostPrefix[i] != '{') {
      expanded += hostPrefix[i];
      continue;
    }
    const size_t close = hostPrefix.find('}', i);
    if (close == Aws::String::npos) {
      expanded += hostPrefix.substr(i);
      break;
    }
    const Aws::String name = hostPrefix.substr(i + 1, close - i - 1);
    const auto label = collector.Labels().find(name);
    if (label == collector.Labels().end() || label->second.empty()) {
      return Aws::Client::AWSError<Aws::Client::CoreErrors>(Aws::Client::CoreErrors::INVALID_PARAMETER_VALUE, "SerializationException",
                                                            "Missing or empty value for host label '" + name + "'", false);
    }
    expanded += label->second;
    i = close;
  }
  return expanded;
}

}  // namespace schema
}  // namespace smithy
