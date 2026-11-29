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
enum class ResourceTargetType { NOT_SET, MSSQL_DATABASE, NAS_FILESYSTEM, ORACLEDB_DATABASE, SERVER_FILESYSTEM, VMWARE_VM };

namespace ResourceTargetTypeMapper {
AWS_BACKUPEXTERNAL_API ResourceTargetType GetResourceTargetTypeForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForResourceTargetType(ResourceTargetType value);
}  // namespace ResourceTargetTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
