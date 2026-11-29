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
enum class ResourceProviderStatus { NOT_SET, DELETING, DELETION_FAILED, MIGRATING, MIGRATION_FAILED, SYNCING, SYNC_COMPLETED, SYNC_FAILED };

namespace ResourceProviderStatusMapper {
AWS_BACKUPEXTERNAL_API ResourceProviderStatus GetResourceProviderStatusForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForResourceProviderStatus(ResourceProviderStatus value);
}  // namespace ResourceProviderStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
