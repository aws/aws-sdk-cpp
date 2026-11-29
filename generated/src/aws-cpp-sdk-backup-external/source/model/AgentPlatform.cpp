/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/AgentPlatform.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace AgentPlatformMapper {

static const int WINDOWS_HASH = HashingUtils::HashString("WINDOWS");
static const int LINUX_RPM_HASH = HashingUtils::HashString("LINUX_RPM");
static const int LINUX_SUSE_RPM_HASH = HashingUtils::HashString("LINUX_SUSE_RPM");
static const int LINUX_DEB_HASH = HashingUtils::HashString("LINUX_DEB");
static const int LINUX_SCRIPT_HASH = HashingUtils::HashString("LINUX_SCRIPT");

AgentPlatform GetAgentPlatformForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == WINDOWS_HASH) {
    return AgentPlatform::WINDOWS;
  } else if (hashCode == LINUX_RPM_HASH) {
    return AgentPlatform::LINUX_RPM;
  } else if (hashCode == LINUX_SUSE_RPM_HASH) {
    return AgentPlatform::LINUX_SUSE_RPM;
  } else if (hashCode == LINUX_DEB_HASH) {
    return AgentPlatform::LINUX_DEB;
  } else if (hashCode == LINUX_SCRIPT_HASH) {
    return AgentPlatform::LINUX_SCRIPT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgentPlatform>(hashCode);
  }

  return AgentPlatform::NOT_SET;
}

Aws::String GetNameForAgentPlatform(AgentPlatform enumValue) {
  switch (enumValue) {
    case AgentPlatform::NOT_SET:
      return {};
    case AgentPlatform::WINDOWS:
      return "WINDOWS";
    case AgentPlatform::LINUX_RPM:
      return "LINUX_RPM";
    case AgentPlatform::LINUX_SUSE_RPM:
      return "LINUX_SUSE_RPM";
    case AgentPlatform::LINUX_DEB:
      return "LINUX_DEB";
    case AgentPlatform::LINUX_SCRIPT:
      return "LINUX_SCRIPT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgentPlatformMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
