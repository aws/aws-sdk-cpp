/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/InspectorSeverity.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace InspectorSeverityMapper {

static const int LOW_HASH = HashingUtils::HashString("LOW");
static const int MEDIUM_HASH = HashingUtils::HashString("MEDIUM");
static const int HIGH_HASH = HashingUtils::HashString("HIGH");
static const int CRITICAL_HASH = HashingUtils::HashString("CRITICAL");
static const int UNTRIAGED_HASH = HashingUtils::HashString("UNTRIAGED");

InspectorSeverity GetInspectorSeverityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LOW_HASH) {
    return InspectorSeverity::LOW;
  } else if (hashCode == MEDIUM_HASH) {
    return InspectorSeverity::MEDIUM;
  } else if (hashCode == HIGH_HASH) {
    return InspectorSeverity::HIGH;
  } else if (hashCode == CRITICAL_HASH) {
    return InspectorSeverity::CRITICAL;
  } else if (hashCode == UNTRIAGED_HASH) {
    return InspectorSeverity::UNTRIAGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InspectorSeverity>(hashCode);
  }

  return InspectorSeverity::NOT_SET;
}

Aws::String GetNameForInspectorSeverity(InspectorSeverity enumValue) {
  switch (enumValue) {
    case InspectorSeverity::NOT_SET:
      return {};
    case InspectorSeverity::LOW:
      return "LOW";
    case InspectorSeverity::MEDIUM:
      return "MEDIUM";
    case InspectorSeverity::HIGH:
      return "HIGH";
    case InspectorSeverity::CRITICAL:
      return "CRITICAL";
    case InspectorSeverity::UNTRIAGED:
      return "UNTRIAGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InspectorSeverityMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
