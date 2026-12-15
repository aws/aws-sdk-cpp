/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/rds/model/DBClusterGroupStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {
namespace DBClusterGroupStatusMapper {

static const int creating_HASH = HashingUtils::HashString("creating");
static const int available_HASH = HashingUtils::HashString("available");
static const int deleting_HASH = HashingUtils::HashString("deleting");
static const int modifying_HASH = HashingUtils::HashString("modifying");
static const int incompatible_restore_HASH = HashingUtils::HashString("incompatible-restore");
static const int upgrading_HASH = HashingUtils::HashString("upgrading");

DBClusterGroupStatus GetDBClusterGroupStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == creating_HASH) {
    return DBClusterGroupStatus::creating;
  } else if (hashCode == available_HASH) {
    return DBClusterGroupStatus::available;
  } else if (hashCode == deleting_HASH) {
    return DBClusterGroupStatus::deleting;
  } else if (hashCode == modifying_HASH) {
    return DBClusterGroupStatus::modifying;
  } else if (hashCode == incompatible_restore_HASH) {
    return DBClusterGroupStatus::incompatible_restore;
  } else if (hashCode == upgrading_HASH) {
    return DBClusterGroupStatus::upgrading;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DBClusterGroupStatus>(hashCode);
  }

  return DBClusterGroupStatus::NOT_SET;
}

Aws::String GetNameForDBClusterGroupStatus(DBClusterGroupStatus enumValue) {
  switch (enumValue) {
    case DBClusterGroupStatus::NOT_SET:
      return {};
    case DBClusterGroupStatus::creating:
      return "creating";
    case DBClusterGroupStatus::available:
      return "available";
    case DBClusterGroupStatus::deleting:
      return "deleting";
    case DBClusterGroupStatus::modifying:
      return "modifying";
    case DBClusterGroupStatus::incompatible_restore:
      return "incompatible-restore";
    case DBClusterGroupStatus::upgrading:
      return "upgrading";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DBClusterGroupStatusMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
