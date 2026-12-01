/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/IntelligenceNotificationTargetType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace IntelligenceNotificationTargetTypeMapper {

static const int sns_HASH = HashingUtils::HashString("sns");
static const int slack_HASH = HashingUtils::HashString("slack");
static const int pagerduty_HASH = HashingUtils::HashString("pagerduty");

IntelligenceNotificationTargetType GetIntelligenceNotificationTargetTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == sns_HASH) {
    return IntelligenceNotificationTargetType::sns;
  } else if (hashCode == slack_HASH) {
    return IntelligenceNotificationTargetType::slack;
  } else if (hashCode == pagerduty_HASH) {
    return IntelligenceNotificationTargetType::pagerduty;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IntelligenceNotificationTargetType>(hashCode);
  }

  return IntelligenceNotificationTargetType::NOT_SET;
}

Aws::String GetNameForIntelligenceNotificationTargetType(IntelligenceNotificationTargetType enumValue) {
  switch (enumValue) {
    case IntelligenceNotificationTargetType::NOT_SET:
      return {};
    case IntelligenceNotificationTargetType::sns:
      return "sns";
    case IntelligenceNotificationTargetType::slack:
      return "slack";
    case IntelligenceNotificationTargetType::pagerduty:
      return "pagerduty";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IntelligenceNotificationTargetTypeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
