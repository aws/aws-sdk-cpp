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
enum class ResourceTargetConfigurationSource { NOT_SET, PROVIDER, TARGET };

namespace ResourceTargetConfigurationSourceMapper {
AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationSource GetResourceTargetConfigurationSourceForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForResourceTargetConfigurationSource(ResourceTargetConfigurationSource value);
}  // namespace ResourceTargetConfigurationSourceMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
