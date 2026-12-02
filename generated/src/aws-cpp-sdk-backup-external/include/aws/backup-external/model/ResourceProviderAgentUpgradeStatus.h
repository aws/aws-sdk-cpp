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
enum class ResourceProviderAgentUpgradeStatus { NOT_SET, PENDING, RUNNING, COMPLETED, FAILED };

namespace ResourceProviderAgentUpgradeStatusMapper {
AWS_BACKUPEXTERNAL_API ResourceProviderAgentUpgradeStatus GetResourceProviderAgentUpgradeStatusForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForResourceProviderAgentUpgradeStatus(ResourceProviderAgentUpgradeStatus value);
}  // namespace ResourceProviderAgentUpgradeStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
