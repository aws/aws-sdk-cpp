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
enum class ResourceProviderAgentComplianceStatus { NOT_SET, NON_COMPLIANT, UP_TO_DATE, UPGRADE_AVAILABLE };

namespace ResourceProviderAgentComplianceStatusMapper {
AWS_BACKUPEXTERNAL_API ResourceProviderAgentComplianceStatus GetResourceProviderAgentComplianceStatusForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForResourceProviderAgentComplianceStatus(ResourceProviderAgentComplianceStatus value);
}  // namespace ResourceProviderAgentComplianceStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
