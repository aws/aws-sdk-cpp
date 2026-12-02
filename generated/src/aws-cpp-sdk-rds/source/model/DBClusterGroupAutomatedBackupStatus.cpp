/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/rds/model/DBClusterGroupAutomatedBackupStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {
namespace DBClusterGroupAutomatedBackupStatusMapper {

static const int active_HASH = HashingUtils::HashString("active");
static const int retained_HASH = HashingUtils::HashString("retained");
static const int deleting_HASH = HashingUtils::HashString("deleting");
static const int creating_HASH = HashingUtils::HashString("creating");

DBClusterGroupAutomatedBackupStatus GetDBClusterGroupAutomatedBackupStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == active_HASH) {
    return DBClusterGroupAutomatedBackupStatus::active;
  } else if (hashCode == retained_HASH) {
    return DBClusterGroupAutomatedBackupStatus::retained;
  } else if (hashCode == deleting_HASH) {
    return DBClusterGroupAutomatedBackupStatus::deleting;
  } else if (hashCode == creating_HASH) {
    return DBClusterGroupAutomatedBackupStatus::creating;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DBClusterGroupAutomatedBackupStatus>(hashCode);
  }

  return DBClusterGroupAutomatedBackupStatus::NOT_SET;
}

Aws::String GetNameForDBClusterGroupAutomatedBackupStatus(DBClusterGroupAutomatedBackupStatus enumValue) {
  switch (enumValue) {
    case DBClusterGroupAutomatedBackupStatus::NOT_SET:
      return {};
    case DBClusterGroupAutomatedBackupStatus::active:
      return "active";
    case DBClusterGroupAutomatedBackupStatus::retained:
      return "retained";
    case DBClusterGroupAutomatedBackupStatus::deleting:
      return "deleting";
    case DBClusterGroupAutomatedBackupStatus::creating:
      return "creating";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DBClusterGroupAutomatedBackupStatusMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
