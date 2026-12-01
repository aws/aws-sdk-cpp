/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloWeekDay.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace SloWeekDayMapper {

static const int MONDAY_HASH = HashingUtils::HashString("MONDAY");
static const int TUESDAY_HASH = HashingUtils::HashString("TUESDAY");
static const int WEDNESDAY_HASH = HashingUtils::HashString("WEDNESDAY");
static const int THURSDAY_HASH = HashingUtils::HashString("THURSDAY");
static const int FRIDAY_HASH = HashingUtils::HashString("FRIDAY");
static const int SATURDAY_HASH = HashingUtils::HashString("SATURDAY");
static const int SUNDAY_HASH = HashingUtils::HashString("SUNDAY");

SloWeekDay GetSloWeekDayForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MONDAY_HASH) {
    return SloWeekDay::MONDAY;
  } else if (hashCode == TUESDAY_HASH) {
    return SloWeekDay::TUESDAY;
  } else if (hashCode == WEDNESDAY_HASH) {
    return SloWeekDay::WEDNESDAY;
  } else if (hashCode == THURSDAY_HASH) {
    return SloWeekDay::THURSDAY;
  } else if (hashCode == FRIDAY_HASH) {
    return SloWeekDay::FRIDAY;
  } else if (hashCode == SATURDAY_HASH) {
    return SloWeekDay::SATURDAY;
  } else if (hashCode == SUNDAY_HASH) {
    return SloWeekDay::SUNDAY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SloWeekDay>(hashCode);
  }

  return SloWeekDay::NOT_SET;
}

Aws::String GetNameForSloWeekDay(SloWeekDay enumValue) {
  switch (enumValue) {
    case SloWeekDay::NOT_SET:
      return {};
    case SloWeekDay::MONDAY:
      return "MONDAY";
    case SloWeekDay::TUESDAY:
      return "TUESDAY";
    case SloWeekDay::WEDNESDAY:
      return "WEDNESDAY";
    case SloWeekDay::THURSDAY:
      return "THURSDAY";
    case SloWeekDay::FRIDAY:
      return "FRIDAY";
    case SloWeekDay::SATURDAY:
      return "SATURDAY";
    case SloWeekDay::SUNDAY:
      return "SUNDAY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SloWeekDayMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
