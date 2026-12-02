/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/rds/model/DBClusterGroupSnapshotType.h>

using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {
namespace DBClusterGroupSnapshotTypeMapper {

static const int manual_HASH = HashingUtils::HashString("manual");
static const int automated_HASH = HashingUtils::HashString("automated");
static const int awsbackup_HASH = HashingUtils::HashString("awsbackup");

DBClusterGroupSnapshotType GetDBClusterGroupSnapshotTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == manual_HASH) {
    return DBClusterGroupSnapshotType::manual;
  } else if (hashCode == automated_HASH) {
    return DBClusterGroupSnapshotType::automated;
  } else if (hashCode == awsbackup_HASH) {
    return DBClusterGroupSnapshotType::awsbackup;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DBClusterGroupSnapshotType>(hashCode);
  }

  return DBClusterGroupSnapshotType::NOT_SET;
}

Aws::String GetNameForDBClusterGroupSnapshotType(DBClusterGroupSnapshotType enumValue) {
  switch (enumValue) {
    case DBClusterGroupSnapshotType::NOT_SET:
      return {};
    case DBClusterGroupSnapshotType::manual:
      return "manual";
    case DBClusterGroupSnapshotType::automated:
      return "automated";
    case DBClusterGroupSnapshotType::awsbackup:
      return "awsbackup";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DBClusterGroupSnapshotTypeMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
