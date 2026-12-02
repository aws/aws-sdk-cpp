/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderAgentComplianceStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ResourceProviderAgentComplianceStatusMapper {

static const int NON_COMPLIANT_HASH = HashingUtils::HashString("NON_COMPLIANT");
static const int UP_TO_DATE_HASH = HashingUtils::HashString("UP_TO_DATE");
static const int UPGRADE_AVAILABLE_HASH = HashingUtils::HashString("UPGRADE_AVAILABLE");

ResourceProviderAgentComplianceStatus GetResourceProviderAgentComplianceStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NON_COMPLIANT_HASH) {
    return ResourceProviderAgentComplianceStatus::NON_COMPLIANT;
  } else if (hashCode == UP_TO_DATE_HASH) {
    return ResourceProviderAgentComplianceStatus::UP_TO_DATE;
  } else if (hashCode == UPGRADE_AVAILABLE_HASH) {
    return ResourceProviderAgentComplianceStatus::UPGRADE_AVAILABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceProviderAgentComplianceStatus>(hashCode);
  }

  return ResourceProviderAgentComplianceStatus::NOT_SET;
}

Aws::String GetNameForResourceProviderAgentComplianceStatus(ResourceProviderAgentComplianceStatus enumValue) {
  switch (enumValue) {
    case ResourceProviderAgentComplianceStatus::NOT_SET:
      return {};
    case ResourceProviderAgentComplianceStatus::NON_COMPLIANT:
      return "NON_COMPLIANT";
    case ResourceProviderAgentComplianceStatus::UP_TO_DATE:
      return "UP_TO_DATE";
    case ResourceProviderAgentComplianceStatus::UPGRADE_AVAILABLE:
      return "UPGRADE_AVAILABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceProviderAgentComplianceStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
