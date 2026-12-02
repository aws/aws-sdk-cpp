/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderAgentUpgradeStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ResourceProviderAgentUpgradeStatusMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int RUNNING_HASH = HashingUtils::HashString("RUNNING");
static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

ResourceProviderAgentUpgradeStatus GetResourceProviderAgentUpgradeStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return ResourceProviderAgentUpgradeStatus::PENDING;
  } else if (hashCode == RUNNING_HASH) {
    return ResourceProviderAgentUpgradeStatus::RUNNING;
  } else if (hashCode == COMPLETED_HASH) {
    return ResourceProviderAgentUpgradeStatus::COMPLETED;
  } else if (hashCode == FAILED_HASH) {
    return ResourceProviderAgentUpgradeStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceProviderAgentUpgradeStatus>(hashCode);
  }

  return ResourceProviderAgentUpgradeStatus::NOT_SET;
}

Aws::String GetNameForResourceProviderAgentUpgradeStatus(ResourceProviderAgentUpgradeStatus enumValue) {
  switch (enumValue) {
    case ResourceProviderAgentUpgradeStatus::NOT_SET:
      return {};
    case ResourceProviderAgentUpgradeStatus::PENDING:
      return "PENDING";
    case ResourceProviderAgentUpgradeStatus::RUNNING:
      return "RUNNING";
    case ResourceProviderAgentUpgradeStatus::COMPLETED:
      return "COMPLETED";
    case ResourceProviderAgentUpgradeStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceProviderAgentUpgradeStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
