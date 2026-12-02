/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/rds/model/DBClusterGroupSnapshotStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {
namespace DBClusterGroupSnapshotStatusMapper {

static const int available_HASH = HashingUtils::HashString("available");
static const int creating_HASH = HashingUtils::HashString("creating");
static const int deleting_HASH = HashingUtils::HashString("deleting");
static const int failed_HASH = HashingUtils::HashString("failed");

DBClusterGroupSnapshotStatus GetDBClusterGroupSnapshotStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == available_HASH) {
    return DBClusterGroupSnapshotStatus::available;
  } else if (hashCode == creating_HASH) {
    return DBClusterGroupSnapshotStatus::creating;
  } else if (hashCode == deleting_HASH) {
    return DBClusterGroupSnapshotStatus::deleting;
  } else if (hashCode == failed_HASH) {
    return DBClusterGroupSnapshotStatus::failed;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DBClusterGroupSnapshotStatus>(hashCode);
  }

  return DBClusterGroupSnapshotStatus::NOT_SET;
}

Aws::String GetNameForDBClusterGroupSnapshotStatus(DBClusterGroupSnapshotStatus enumValue) {
  switch (enumValue) {
    case DBClusterGroupSnapshotStatus::NOT_SET:
      return {};
    case DBClusterGroupSnapshotStatus::available:
      return "available";
    case DBClusterGroupSnapshotStatus::creating:
      return "creating";
    case DBClusterGroupSnapshotStatus::deleting:
      return "deleting";
    case DBClusterGroupSnapshotStatus::failed:
      return "failed";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DBClusterGroupSnapshotStatusMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
