/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace BackupExternal {
namespace Model {
enum class VmwareVmBackupConsistency { NOT_SET, APP_CONSISTENT_FALLBACK_TO_CRASH_CONSISTENT, APP_CONSISTENT, CRASH_CONSISTENT };

namespace VmwareVmBackupConsistencyMapper {
AWS_BACKUPEXTERNAL_API VmwareVmBackupConsistency GetVmwareVmBackupConsistencyForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForVmwareVmBackupConsistency(VmwareVmBackupConsistency value);
}  // namespace VmwareVmBackupConsistencyMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
