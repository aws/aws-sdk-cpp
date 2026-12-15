/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/devops-agent/model/NotificationFilterPriority.h>

using namespace Aws::Utils;

namespace Aws {
namespace DevOpsAgent {
namespace Model {
namespace NotificationFilterPriorityMapper {

static const int CRITICAL_HASH = HashingUtils::HashString("CRITICAL");
static const int HIGH_HASH = HashingUtils::HashString("HIGH");
static const int MEDIUM_HASH = HashingUtils::HashString("MEDIUM");
static const int LOW_HASH = HashingUtils::HashString("LOW");
static const int MINIMAL_HASH = HashingUtils::HashString("MINIMAL");

NotificationFilterPriority GetNotificationFilterPriorityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CRITICAL_HASH) {
    return NotificationFilterPriority::CRITICAL;
  } else if (hashCode == HIGH_HASH) {
    return NotificationFilterPriority::HIGH;
  } else if (hashCode == MEDIUM_HASH) {
    return NotificationFilterPriority::MEDIUM;
  } else if (hashCode == LOW_HASH) {
    return NotificationFilterPriority::LOW;
  } else if (hashCode == MINIMAL_HASH) {
    return NotificationFilterPriority::MINIMAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NotificationFilterPriority>(hashCode);
  }

  return NotificationFilterPriority::NOT_SET;
}

Aws::String GetNameForNotificationFilterPriority(NotificationFilterPriority enumValue) {
  switch (enumValue) {
    case NotificationFilterPriority::NOT_SET:
      return {};
    case NotificationFilterPriority::CRITICAL:
      return "CRITICAL";
    case NotificationFilterPriority::HIGH:
      return "HIGH";
    case NotificationFilterPriority::MEDIUM:
      return "MEDIUM";
    case NotificationFilterPriority::LOW:
      return "LOW";
    case NotificationFilterPriority::MINIMAL:
      return "MINIMAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NotificationFilterPriorityMapper
}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
