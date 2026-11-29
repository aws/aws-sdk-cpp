/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/VmwareVmBackupConsistency.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace VmwareVmBackupConsistencyMapper {

static const int APP_CONSISTENT_FALLBACK_TO_CRASH_CONSISTENT_HASH = HashingUtils::HashString("APP_CONSISTENT_FALLBACK_TO_CRASH_CONSISTENT");
static const int APP_CONSISTENT_HASH = HashingUtils::HashString("APP_CONSISTENT");
static const int CRASH_CONSISTENT_HASH = HashingUtils::HashString("CRASH_CONSISTENT");

VmwareVmBackupConsistency GetVmwareVmBackupConsistencyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == APP_CONSISTENT_FALLBACK_TO_CRASH_CONSISTENT_HASH) {
    return VmwareVmBackupConsistency::APP_CONSISTENT_FALLBACK_TO_CRASH_CONSISTENT;
  } else if (hashCode == APP_CONSISTENT_HASH) {
    return VmwareVmBackupConsistency::APP_CONSISTENT;
  } else if (hashCode == CRASH_CONSISTENT_HASH) {
    return VmwareVmBackupConsistency::CRASH_CONSISTENT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VmwareVmBackupConsistency>(hashCode);
  }

  return VmwareVmBackupConsistency::NOT_SET;
}

Aws::String GetNameForVmwareVmBackupConsistency(VmwareVmBackupConsistency enumValue) {
  switch (enumValue) {
    case VmwareVmBackupConsistency::NOT_SET:
      return {};
    case VmwareVmBackupConsistency::APP_CONSISTENT_FALLBACK_TO_CRASH_CONSISTENT:
      return "APP_CONSISTENT_FALLBACK_TO_CRASH_CONSISTENT";
    case VmwareVmBackupConsistency::APP_CONSISTENT:
      return "APP_CONSISTENT";
    case VmwareVmBackupConsistency::CRASH_CONSISTENT:
      return "CRASH_CONSISTENT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VmwareVmBackupConsistencyMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
