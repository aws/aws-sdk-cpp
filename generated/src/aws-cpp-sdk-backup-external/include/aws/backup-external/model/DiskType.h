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
enum class DiskType { NOT_SET, DATA, METADATA };

namespace DiskTypeMapper {
AWS_BACKUPEXTERNAL_API DiskType GetDiskTypeForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForDiskType(DiskType value);
}  // namespace DiskTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
