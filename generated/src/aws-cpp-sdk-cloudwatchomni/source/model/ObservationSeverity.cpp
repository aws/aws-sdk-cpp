/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/ObservationSeverity.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace ObservationSeverityMapper {

static const int LOW_HASH = HashingUtils::HashString("LOW");
static const int MEDIUM_HASH = HashingUtils::HashString("MEDIUM");
static const int HIGH_HASH = HashingUtils::HashString("HIGH");

ObservationSeverity GetObservationSeverityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LOW_HASH) {
    return ObservationSeverity::LOW;
  } else if (hashCode == MEDIUM_HASH) {
    return ObservationSeverity::MEDIUM;
  } else if (hashCode == HIGH_HASH) {
    return ObservationSeverity::HIGH;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ObservationSeverity>(hashCode);
  }

  return ObservationSeverity::NOT_SET;
}

Aws::String GetNameForObservationSeverity(ObservationSeverity enumValue) {
  switch (enumValue) {
    case ObservationSeverity::NOT_SET:
      return {};
    case ObservationSeverity::LOW:
      return "LOW";
    case ObservationSeverity::MEDIUM:
      return "MEDIUM";
    case ObservationSeverity::HIGH:
      return "HIGH";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ObservationSeverityMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
