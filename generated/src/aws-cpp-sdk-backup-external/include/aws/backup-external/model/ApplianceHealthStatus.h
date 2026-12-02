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
enum class ApplianceHealthStatus { NOT_SET, UNKNOWN, HEALTHY, WARNING, CRITICAL };

namespace ApplianceHealthStatusMapper {
AWS_BACKUPEXTERNAL_API ApplianceHealthStatus GetApplianceHealthStatusForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForApplianceHealthStatus(ApplianceHealthStatus value);
}  // namespace ApplianceHealthStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
