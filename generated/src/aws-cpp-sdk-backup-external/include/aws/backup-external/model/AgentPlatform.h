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
enum class AgentPlatform { NOT_SET, WINDOWS, LINUX_RPM, LINUX_SUSE_RPM, LINUX_DEB, LINUX_SCRIPT };

namespace AgentPlatformMapper {
AWS_BACKUPEXTERNAL_API AgentPlatform GetAgentPlatformForName(const Aws::String& name);

AWS_BACKUPEXTERNAL_API Aws::String GetNameForAgentPlatform(AgentPlatform value);
}  // namespace AgentPlatformMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
