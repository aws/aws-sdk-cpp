/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/MssqlDatabaseRecoveryModel.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace MssqlDatabaseRecoveryModelMapper {

static const int SIMPLE_HASH = HashingUtils::HashString("SIMPLE");
static const int FULL_HASH = HashingUtils::HashString("FULL");
static const int BULK_LOGGED_HASH = HashingUtils::HashString("BULK_LOGGED");

MssqlDatabaseRecoveryModel GetMssqlDatabaseRecoveryModelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SIMPLE_HASH) {
    return MssqlDatabaseRecoveryModel::SIMPLE;
  } else if (hashCode == FULL_HASH) {
    return MssqlDatabaseRecoveryModel::FULL;
  } else if (hashCode == BULK_LOGGED_HASH) {
    return MssqlDatabaseRecoveryModel::BULK_LOGGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MssqlDatabaseRecoveryModel>(hashCode);
  }

  return MssqlDatabaseRecoveryModel::NOT_SET;
}

Aws::String GetNameForMssqlDatabaseRecoveryModel(MssqlDatabaseRecoveryModel enumValue) {
  switch (enumValue) {
    case MssqlDatabaseRecoveryModel::NOT_SET:
      return {};
    case MssqlDatabaseRecoveryModel::SIMPLE:
      return "SIMPLE";
    case MssqlDatabaseRecoveryModel::FULL:
      return "FULL";
    case MssqlDatabaseRecoveryModel::BULK_LOGGED:
      return "BULK_LOGGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MssqlDatabaseRecoveryModelMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
