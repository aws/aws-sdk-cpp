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
enum class NodeManagementStatus { NOT_SET, PENDING_VERIFICATION, PENDING_NODE_ADDITION, AVAILABLE, FAILED, UPDATING, DELETING, DELETED };

namespace NodeManagementStatusMapper {
AWS_BACKUPEXTERNAL_API NodeManagementStatus GetNodeManagementStatusForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForNodeManagementStatus(NodeManagementStatus value);
}  // namespace NodeManagementStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
