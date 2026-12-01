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
enum class ServerFilesystemBackupConsistency { NOT_SET, NON_CONSISTENT, CRASH_CONSISTENT, CRASH_CONSISTENT_FALLBACK_TO_NON_CONSISTENT };

namespace ServerFilesystemBackupConsistencyMapper {
AWS_BACKUPEXTERNAL_API ServerFilesystemBackupConsistency GetServerFilesystemBackupConsistencyForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForServerFilesystemBackupConsistency(ServerFilesystemBackupConsistency value);
}  // namespace ServerFilesystemBackupConsistencyMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
