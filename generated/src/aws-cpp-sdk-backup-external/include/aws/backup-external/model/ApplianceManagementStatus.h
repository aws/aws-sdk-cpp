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
enum class ApplianceManagementStatus { NOT_SET, PENDING, AVAILABLE, DELETING, DELETED, UPDATING, DELETE_FAILED, DISCONNECTED, SUSPENDED };

namespace ApplianceManagementStatusMapper {
AWS_BACKUPEXTERNAL_API ApplianceManagementStatus GetApplianceManagementStatusForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForApplianceManagementStatus(ApplianceManagementStatus value);
}  // namespace ApplianceManagementStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
