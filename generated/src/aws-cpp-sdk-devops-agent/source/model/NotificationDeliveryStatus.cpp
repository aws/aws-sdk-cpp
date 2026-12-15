/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/devops-agent/model/NotificationDeliveryStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace DevOpsAgent {
namespace Model {
namespace NotificationDeliveryStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

NotificationDeliveryStatus GetNotificationDeliveryStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return NotificationDeliveryStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return NotificationDeliveryStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NotificationDeliveryStatus>(hashCode);
  }

  return NotificationDeliveryStatus::NOT_SET;
}

Aws::String GetNameForNotificationDeliveryStatus(NotificationDeliveryStatus enumValue) {
  switch (enumValue) {
    case NotificationDeliveryStatus::NOT_SET:
      return {};
    case NotificationDeliveryStatus::ENABLED:
      return "ENABLED";
    case NotificationDeliveryStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NotificationDeliveryStatusMapper
}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
