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
enum class DiskStatus { NOT_SET, AVAILABLE, ASSOCIATED };

namespace DiskStatusMapper {
AWS_BACKUPEXTERNAL_API DiskStatus GetDiskStatusForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForDiskStatus(DiskStatus value);
}  // namespace DiskStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
