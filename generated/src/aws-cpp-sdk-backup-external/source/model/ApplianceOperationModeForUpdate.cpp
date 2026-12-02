/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ApplianceOperationModeForUpdate.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ApplianceOperationModeForUpdateMapper {

static const int RUNNING_HASH = HashingUtils::HashString("RUNNING");
static const int PAUSED_HASH = HashingUtils::HashString("PAUSED");

ApplianceOperationModeForUpdate GetApplianceOperationModeForUpdateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RUNNING_HASH) {
    return ApplianceOperationModeForUpdate::RUNNING;
  } else if (hashCode == PAUSED_HASH) {
    return ApplianceOperationModeForUpdate::PAUSED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApplianceOperationModeForUpdate>(hashCode);
  }

  return ApplianceOperationModeForUpdate::NOT_SET;
}

Aws::String GetNameForApplianceOperationModeForUpdate(ApplianceOperationModeForUpdate enumValue) {
  switch (enumValue) {
    case ApplianceOperationModeForUpdate::NOT_SET:
      return {};
    case ApplianceOperationModeForUpdate::RUNNING:
      return "RUNNING";
    case ApplianceOperationModeForUpdate::PAUSED:
      return "PAUSED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApplianceOperationModeForUpdateMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
