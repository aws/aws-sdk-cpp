/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloBudgetUnit.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace SloBudgetUnitMapper {

static const int EVENTS_HASH = HashingUtils::HashString("EVENTS");
static const int PERIODS_HASH = HashingUtils::HashString("PERIODS");

SloBudgetUnit GetSloBudgetUnitForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EVENTS_HASH) {
    return SloBudgetUnit::EVENTS;
  } else if (hashCode == PERIODS_HASH) {
    return SloBudgetUnit::PERIODS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SloBudgetUnit>(hashCode);
  }

  return SloBudgetUnit::NOT_SET;
}

Aws::String GetNameForSloBudgetUnit(SloBudgetUnit enumValue) {
  switch (enumValue) {
    case SloBudgetUnit::NOT_SET:
      return {};
    case SloBudgetUnit::EVENTS:
      return "EVENTS";
    case SloBudgetUnit::PERIODS:
      return "PERIODS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SloBudgetUnitMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
