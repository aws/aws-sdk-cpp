/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ApplianceHealthStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ApplianceHealthStatusMapper {

static const int UNKNOWN_HASH = HashingUtils::HashString("UNKNOWN");
static const int HEALTHY_HASH = HashingUtils::HashString("HEALTHY");
static const int WARNING_HASH = HashingUtils::HashString("WARNING");
static const int CRITICAL_HASH = HashingUtils::HashString("CRITICAL");

ApplianceHealthStatus GetApplianceHealthStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == UNKNOWN_HASH) {
    return ApplianceHealthStatus::UNKNOWN;
  } else if (hashCode == HEALTHY_HASH) {
    return ApplianceHealthStatus::HEALTHY;
  } else if (hashCode == WARNING_HASH) {
    return ApplianceHealthStatus::WARNING;
  } else if (hashCode == CRITICAL_HASH) {
    return ApplianceHealthStatus::CRITICAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApplianceHealthStatus>(hashCode);
  }

  return ApplianceHealthStatus::NOT_SET;
}

Aws::String GetNameForApplianceHealthStatus(ApplianceHealthStatus enumValue) {
  switch (enumValue) {
    case ApplianceHealthStatus::NOT_SET:
      return {};
    case ApplianceHealthStatus::UNKNOWN:
      return "UNKNOWN";
    case ApplianceHealthStatus::HEALTHY:
      return "HEALTHY";
    case ApplianceHealthStatus::WARNING:
      return "WARNING";
    case ApplianceHealthStatus::CRITICAL:
      return "CRITICAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApplianceHealthStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
