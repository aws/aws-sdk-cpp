/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ApplianceOperationMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ApplianceOperationModeMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int RUNNING_HASH = HashingUtils::HashString("RUNNING");
static const int PAUSED_HASH = HashingUtils::HashString("PAUSED");

ApplianceOperationMode GetApplianceOperationModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return ApplianceOperationMode::PENDING;
  } else if (hashCode == RUNNING_HASH) {
    return ApplianceOperationMode::RUNNING;
  } else if (hashCode == PAUSED_HASH) {
    return ApplianceOperationMode::PAUSED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApplianceOperationMode>(hashCode);
  }

  return ApplianceOperationMode::NOT_SET;
}

Aws::String GetNameForApplianceOperationMode(ApplianceOperationMode enumValue) {
  switch (enumValue) {
    case ApplianceOperationMode::NOT_SET:
      return {};
    case ApplianceOperationMode::PENDING:
      return "PENDING";
    case ApplianceOperationMode::RUNNING:
      return "RUNNING";
    case ApplianceOperationMode::PAUSED:
      return "PAUSED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApplianceOperationModeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
