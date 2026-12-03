/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DatabaseS3DeliveryStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DatabaseS3DeliveryStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

DatabaseS3DeliveryStatus GetDatabaseS3DeliveryStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return DatabaseS3DeliveryStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return DatabaseS3DeliveryStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DatabaseS3DeliveryStatus>(hashCode);
  }

  return DatabaseS3DeliveryStatus::NOT_SET;
}

Aws::String GetNameForDatabaseS3DeliveryStatus(DatabaseS3DeliveryStatus enumValue) {
  switch (enumValue) {
    case DatabaseS3DeliveryStatus::NOT_SET:
      return {};
    case DatabaseS3DeliveryStatus::ENABLED:
      return "ENABLED";
    case DatabaseS3DeliveryStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DatabaseS3DeliveryStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
