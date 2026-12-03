/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DatabaseCloudWatchLogsDeliveryStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DatabaseCloudWatchLogsDeliveryStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

DatabaseCloudWatchLogsDeliveryStatus GetDatabaseCloudWatchLogsDeliveryStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return DatabaseCloudWatchLogsDeliveryStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return DatabaseCloudWatchLogsDeliveryStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DatabaseCloudWatchLogsDeliveryStatus>(hashCode);
  }

  return DatabaseCloudWatchLogsDeliveryStatus::NOT_SET;
}

Aws::String GetNameForDatabaseCloudWatchLogsDeliveryStatus(DatabaseCloudWatchLogsDeliveryStatus enumValue) {
  switch (enumValue) {
    case DatabaseCloudWatchLogsDeliveryStatus::NOT_SET:
      return {};
    case DatabaseCloudWatchLogsDeliveryStatus::ENABLED:
      return "ENABLED";
    case DatabaseCloudWatchLogsDeliveryStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DatabaseCloudWatchLogsDeliveryStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
