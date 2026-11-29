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
enum class ApplianceEnvironmentType { NOT_SET, EC2, VMWARE };

namespace ApplianceEnvironmentTypeMapper {
AWS_BACKUPEXTERNAL_API ApplianceEnvironmentType GetApplianceEnvironmentTypeForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForApplianceEnvironmentType(ApplianceEnvironmentType value);
}  // namespace ApplianceEnvironmentTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
