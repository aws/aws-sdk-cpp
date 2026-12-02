/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/rds/model/DBClusterGroupEngine.h>

using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {
namespace DBClusterGroupEngineMapper {

static const int aurora_postgresql_HASH = HashingUtils::HashString("aurora-postgresql");
static const int aurora_mysql_HASH = HashingUtils::HashString("aurora-mysql");

DBClusterGroupEngine GetDBClusterGroupEngineForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == aurora_postgresql_HASH) {
    return DBClusterGroupEngine::aurora_postgresql;
  } else if (hashCode == aurora_mysql_HASH) {
    return DBClusterGroupEngine::aurora_mysql;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DBClusterGroupEngine>(hashCode);
  }

  return DBClusterGroupEngine::NOT_SET;
}

Aws::String GetNameForDBClusterGroupEngine(DBClusterGroupEngine enumValue) {
  switch (enumValue) {
    case DBClusterGroupEngine::NOT_SET:
      return {};
    case DBClusterGroupEngine::aurora_postgresql:
      return "aurora-postgresql";
    case DBClusterGroupEngine::aurora_mysql:
      return "aurora-mysql";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DBClusterGroupEngineMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
