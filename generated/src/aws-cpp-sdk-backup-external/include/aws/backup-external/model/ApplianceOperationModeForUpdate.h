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
enum class ApplianceOperationModeForUpdate { NOT_SET, RUNNING, PAUSED };

namespace ApplianceOperationModeForUpdateMapper {
AWS_BACKUPEXTERNAL_API ApplianceOperationModeForUpdate GetApplianceOperationModeForUpdateForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForApplianceOperationModeForUpdate(ApplianceOperationModeForUpdate value);
}  // namespace ApplianceOperationModeForUpdateMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
