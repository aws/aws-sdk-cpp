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
enum class NodeHealthStatus { NOT_SET, UNKNOWN, HEALTHY, WARNING, CRITICAL };

namespace NodeHealthStatusMapper {
AWS_BACKUPEXTERNAL_API NodeHealthStatus GetNodeHealthStatusForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForNodeHealthStatus(NodeHealthStatus value);
}  // namespace NodeHealthStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
