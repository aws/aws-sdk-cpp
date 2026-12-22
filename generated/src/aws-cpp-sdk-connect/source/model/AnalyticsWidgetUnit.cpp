/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsWidgetUnit.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AnalyticsWidgetUnitMapper {

static const int SECONDS_HASH = HashingUtils::HashString("SECONDS");
static const int MINUTES_HASH = HashingUtils::HashString("MINUTES");
static const int HOURS_HASH = HashingUtils::HashString("HOURS");
static const int DAYS_HASH = HashingUtils::HashString("DAYS");

AnalyticsWidgetUnit GetAnalyticsWidgetUnitForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SECONDS_HASH) {
    return AnalyticsWidgetUnit::SECONDS;
  } else if (hashCode == MINUTES_HASH) {
    return AnalyticsWidgetUnit::MINUTES;
  } else if (hashCode == HOURS_HASH) {
    return AnalyticsWidgetUnit::HOURS;
  } else if (hashCode == DAYS_HASH) {
    return AnalyticsWidgetUnit::DAYS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AnalyticsWidgetUnit>(hashCode);
  }

  return AnalyticsWidgetUnit::NOT_SET;
}

Aws::String GetNameForAnalyticsWidgetUnit(AnalyticsWidgetUnit enumValue) {
  switch (enumValue) {
    case AnalyticsWidgetUnit::NOT_SET:
      return {};
    case AnalyticsWidgetUnit::SECONDS:
      return "SECONDS";
    case AnalyticsWidgetUnit::MINUTES:
      return "MINUTES";
    case AnalyticsWidgetUnit::HOURS:
      return "HOURS";
    case AnalyticsWidgetUnit::DAYS:
      return "DAYS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AnalyticsWidgetUnitMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
