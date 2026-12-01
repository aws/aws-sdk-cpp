/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/CloudWatchLogsDeliveryStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace CloudWatchLogsDeliveryStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

CloudWatchLogsDeliveryStatus GetCloudWatchLogsDeliveryStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return CloudWatchLogsDeliveryStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return CloudWatchLogsDeliveryStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CloudWatchLogsDeliveryStatus>(hashCode);
  }

  return CloudWatchLogsDeliveryStatus::NOT_SET;
}

Aws::String GetNameForCloudWatchLogsDeliveryStatus(CloudWatchLogsDeliveryStatus enumValue) {
  switch (enumValue) {
    case CloudWatchLogsDeliveryStatus::NOT_SET:
      return {};
    case CloudWatchLogsDeliveryStatus::ENABLED:
      return "ENABLED";
    case CloudWatchLogsDeliveryStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CloudWatchLogsDeliveryStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
