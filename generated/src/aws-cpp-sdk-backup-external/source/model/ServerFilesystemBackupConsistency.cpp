/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ServerFilesystemBackupConsistency.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ServerFilesystemBackupConsistencyMapper {

static const int NON_CONSISTENT_HASH = HashingUtils::HashString("NON_CONSISTENT");
static const int CRASH_CONSISTENT_HASH = HashingUtils::HashString("CRASH_CONSISTENT");
static const int CRASH_CONSISTENT_FALLBACK_TO_NON_CONSISTENT_HASH = HashingUtils::HashString("CRASH_CONSISTENT_FALLBACK_TO_NON_CONSISTENT");

ServerFilesystemBackupConsistency GetServerFilesystemBackupConsistencyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NON_CONSISTENT_HASH) {
    return ServerFilesystemBackupConsistency::NON_CONSISTENT;
  } else if (hashCode == CRASH_CONSISTENT_HASH) {
    return ServerFilesystemBackupConsistency::CRASH_CONSISTENT;
  } else if (hashCode == CRASH_CONSISTENT_FALLBACK_TO_NON_CONSISTENT_HASH) {
    return ServerFilesystemBackupConsistency::CRASH_CONSISTENT_FALLBACK_TO_NON_CONSISTENT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ServerFilesystemBackupConsistency>(hashCode);
  }

  return ServerFilesystemBackupConsistency::NOT_SET;
}

Aws::String GetNameForServerFilesystemBackupConsistency(ServerFilesystemBackupConsistency enumValue) {
  switch (enumValue) {
    case ServerFilesystemBackupConsistency::NOT_SET:
      return {};
    case ServerFilesystemBackupConsistency::NON_CONSISTENT:
      return "NON_CONSISTENT";
    case ServerFilesystemBackupConsistency::CRASH_CONSISTENT:
      return "CRASH_CONSISTENT";
    case ServerFilesystemBackupConsistency::CRASH_CONSISTENT_FALLBACK_TO_NON_CONSISTENT:
      return "CRASH_CONSISTENT_FALLBACK_TO_NON_CONSISTENT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ServerFilesystemBackupConsistencyMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
