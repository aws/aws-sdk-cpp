/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ActivityAggregationLevel.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ActivityAggregationLevelMapper {

static const int ACTION_HASH = HashingUtils::HashString("ACTION");
static const int RESOURCE_HASH = HashingUtils::HashString("RESOURCE");
static const int SESSION_HASH = HashingUtils::HashString("SESSION");

ActivityAggregationLevel GetActivityAggregationLevelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTION_HASH) {
    return ActivityAggregationLevel::ACTION;
  } else if (hashCode == RESOURCE_HASH) {
    return ActivityAggregationLevel::RESOURCE;
  } else if (hashCode == SESSION_HASH) {
    return ActivityAggregationLevel::SESSION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ActivityAggregationLevel>(hashCode);
  }

  return ActivityAggregationLevel::NOT_SET;
}

Aws::String GetNameForActivityAggregationLevel(ActivityAggregationLevel enumValue) {
  switch (enumValue) {
    case ActivityAggregationLevel::NOT_SET:
      return {};
    case ActivityAggregationLevel::ACTION:
      return "ACTION";
    case ActivityAggregationLevel::RESOURCE:
      return "RESOURCE";
    case ActivityAggregationLevel::SESSION:
      return "SESSION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ActivityAggregationLevelMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
