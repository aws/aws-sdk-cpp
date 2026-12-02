/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/Severity.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace SeverityMapper {

static const int info_HASH = HashingUtils::HashString("info");
static const int low_HASH = HashingUtils::HashString("low");
static const int medium_HASH = HashingUtils::HashString("medium");
static const int high_HASH = HashingUtils::HashString("high");
static const int critical_HASH = HashingUtils::HashString("critical");

Severity GetSeverityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == info_HASH) {
    return Severity::info;
  } else if (hashCode == low_HASH) {
    return Severity::low;
  } else if (hashCode == medium_HASH) {
    return Severity::medium;
  } else if (hashCode == high_HASH) {
    return Severity::high;
  } else if (hashCode == critical_HASH) {
    return Severity::critical;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Severity>(hashCode);
  }

  return Severity::NOT_SET;
}

Aws::String GetNameForSeverity(Severity enumValue) {
  switch (enumValue) {
    case Severity::NOT_SET:
      return {};
    case Severity::info:
      return "info";
    case Severity::low:
      return "low";
    case Severity::medium:
      return "medium";
    case Severity::high:
      return "high";
    case Severity::critical:
      return "critical";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SeverityMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
