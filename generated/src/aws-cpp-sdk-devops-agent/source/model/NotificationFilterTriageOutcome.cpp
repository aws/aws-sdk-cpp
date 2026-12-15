/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/devops-agent/model/NotificationFilterTriageOutcome.h>

using namespace Aws::Utils;

namespace Aws {
namespace DevOpsAgent {
namespace Model {
namespace NotificationFilterTriageOutcomeMapper {

static const int LINKED_HASH = HashingUtils::HashString("LINKED");
static const int SKIPPED_HASH = HashingUtils::HashString("SKIPPED");

NotificationFilterTriageOutcome GetNotificationFilterTriageOutcomeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LINKED_HASH) {
    return NotificationFilterTriageOutcome::LINKED;
  } else if (hashCode == SKIPPED_HASH) {
    return NotificationFilterTriageOutcome::SKIPPED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NotificationFilterTriageOutcome>(hashCode);
  }

  return NotificationFilterTriageOutcome::NOT_SET;
}

Aws::String GetNameForNotificationFilterTriageOutcome(NotificationFilterTriageOutcome enumValue) {
  switch (enumValue) {
    case NotificationFilterTriageOutcome::NOT_SET:
      return {};
    case NotificationFilterTriageOutcome::LINKED:
      return "LINKED";
    case NotificationFilterTriageOutcome::SKIPPED:
      return "SKIPPED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NotificationFilterTriageOutcomeMapper
}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
