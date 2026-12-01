/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/WafCloudWatchLogsDeliveryStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace WafCloudWatchLogsDeliveryStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

WafCloudWatchLogsDeliveryStatus GetWafCloudWatchLogsDeliveryStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return WafCloudWatchLogsDeliveryStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return WafCloudWatchLogsDeliveryStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WafCloudWatchLogsDeliveryStatus>(hashCode);
  }

  return WafCloudWatchLogsDeliveryStatus::NOT_SET;
}

Aws::String GetNameForWafCloudWatchLogsDeliveryStatus(WafCloudWatchLogsDeliveryStatus enumValue) {
  switch (enumValue) {
    case WafCloudWatchLogsDeliveryStatus::NOT_SET:
      return {};
    case WafCloudWatchLogsDeliveryStatus::ENABLED:
      return "ENABLED";
    case WafCloudWatchLogsDeliveryStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WafCloudWatchLogsDeliveryStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
