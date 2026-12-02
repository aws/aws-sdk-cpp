/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloCalendarUnit.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace SloCalendarUnitMapper {

static const int WEEK_HASH = HashingUtils::HashString("WEEK");
static const int MONTH_HASH = HashingUtils::HashString("MONTH");

SloCalendarUnit GetSloCalendarUnitForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == WEEK_HASH) {
    return SloCalendarUnit::WEEK;
  } else if (hashCode == MONTH_HASH) {
    return SloCalendarUnit::MONTH;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SloCalendarUnit>(hashCode);
  }

  return SloCalendarUnit::NOT_SET;
}

Aws::String GetNameForSloCalendarUnit(SloCalendarUnit enumValue) {
  switch (enumValue) {
    case SloCalendarUnit::NOT_SET:
      return {};
    case SloCalendarUnit::WEEK:
      return "WEEK";
    case SloCalendarUnit::MONTH:
      return "MONTH";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SloCalendarUnitMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
