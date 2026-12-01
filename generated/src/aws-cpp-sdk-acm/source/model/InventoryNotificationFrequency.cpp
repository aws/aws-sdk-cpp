/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryNotificationFrequency.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventoryNotificationFrequencyMapper {

static const int ONCE_HASH = HashingUtils::HashString("ONCE");
static const int DAILY_HASH = HashingUtils::HashString("DAILY");
static const int WEEKLY_HASH = HashingUtils::HashString("WEEKLY");

InventoryNotificationFrequency GetInventoryNotificationFrequencyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ONCE_HASH) {
    return InventoryNotificationFrequency::ONCE;
  } else if (hashCode == DAILY_HASH) {
    return InventoryNotificationFrequency::DAILY;
  } else if (hashCode == WEEKLY_HASH) {
    return InventoryNotificationFrequency::WEEKLY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventoryNotificationFrequency>(hashCode);
  }

  return InventoryNotificationFrequency::NOT_SET;
}

Aws::String GetNameForInventoryNotificationFrequency(InventoryNotificationFrequency enumValue) {
  switch (enumValue) {
    case InventoryNotificationFrequency::NOT_SET:
      return {};
    case InventoryNotificationFrequency::ONCE:
      return "ONCE";
    case InventoryNotificationFrequency::DAILY:
      return "DAILY";
    case InventoryNotificationFrequency::WEEKLY:
      return "WEEKLY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventoryNotificationFrequencyMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
