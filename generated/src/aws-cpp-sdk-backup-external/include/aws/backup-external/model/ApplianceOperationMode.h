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
enum class ApplianceOperationMode { NOT_SET, PENDING, RUNNING, PAUSED };

namespace ApplianceOperationModeMapper {
AWS_BACKUPEXTERNAL_API ApplianceOperationMode GetApplianceOperationModeForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForApplianceOperationMode(ApplianceOperationMode value);
}  // namespace ApplianceOperationModeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
