/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ApplianceManagementStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ApplianceManagementStatusMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int DELETED_HASH = HashingUtils::HashString("DELETED");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int DELETE_FAILED_HASH = HashingUtils::HashString("DELETE_FAILED");
static const int DISCONNECTED_HASH = HashingUtils::HashString("DISCONNECTED");
static const int SUSPENDED_HASH = HashingUtils::HashString("SUSPENDED");

ApplianceManagementStatus GetApplianceManagementStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return ApplianceManagementStatus::PENDING;
  } else if (hashCode == AVAILABLE_HASH) {
    return ApplianceManagementStatus::AVAILABLE;
  } else if (hashCode == DELETING_HASH) {
    return ApplianceManagementStatus::DELETING;
  } else if (hashCode == DELETED_HASH) {
    return ApplianceManagementStatus::DELETED;
  } else if (hashCode == UPDATING_HASH) {
    return ApplianceManagementStatus::UPDATING;
  } else if (hashCode == DELETE_FAILED_HASH) {
    return ApplianceManagementStatus::DELETE_FAILED;
  } else if (hashCode == DISCONNECTED_HASH) {
    return ApplianceManagementStatus::DISCONNECTED;
  } else if (hashCode == SUSPENDED_HASH) {
    return ApplianceManagementStatus::SUSPENDED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApplianceManagementStatus>(hashCode);
  }

  return ApplianceManagementStatus::NOT_SET;
}

Aws::String GetNameForApplianceManagementStatus(ApplianceManagementStatus enumValue) {
  switch (enumValue) {
    case ApplianceManagementStatus::NOT_SET:
      return {};
    case ApplianceManagementStatus::PENDING:
      return "PENDING";
    case ApplianceManagementStatus::AVAILABLE:
      return "AVAILABLE";
    case ApplianceManagementStatus::DELETING:
      return "DELETING";
    case ApplianceManagementStatus::DELETED:
      return "DELETED";
    case ApplianceManagementStatus::UPDATING:
      return "UPDATING";
    case ApplianceManagementStatus::DELETE_FAILED:
      return "DELETE_FAILED";
    case ApplianceManagementStatus::DISCONNECTED:
      return "DISCONNECTED";
    case ApplianceManagementStatus::SUSPENDED:
      return "SUSPENDED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApplianceManagementStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
