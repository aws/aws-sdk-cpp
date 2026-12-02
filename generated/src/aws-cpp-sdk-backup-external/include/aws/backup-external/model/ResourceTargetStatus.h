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
enum class ResourceTargetStatus { NOT_SET, AVAILABLE, UNAVAILABLE, NOT_FOUND, DELETING, MIGRATING };

namespace ResourceTargetStatusMapper {
AWS_BACKUPEXTERNAL_API ResourceTargetStatus GetResourceTargetStatusForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForResourceTargetStatus(ResourceTargetStatus value);
}  // namespace ResourceTargetStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
