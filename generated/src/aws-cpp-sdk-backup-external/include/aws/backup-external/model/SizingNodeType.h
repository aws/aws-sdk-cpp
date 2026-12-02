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
enum class SizingNodeType { NOT_SET, EC2, VMWARE };

namespace SizingNodeTypeMapper {
AWS_BACKUPEXTERNAL_API SizingNodeType GetSizingNodeTypeForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForSizingNodeType(SizingNodeType value);
}  // namespace SizingNodeTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
