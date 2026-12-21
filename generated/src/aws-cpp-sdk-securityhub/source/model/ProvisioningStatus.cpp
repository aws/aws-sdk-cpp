/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/securityhub/model/ProvisioningStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SecurityHub {
namespace Model {
namespace ProvisioningStatusMapper {

static const int ACKNOWLEDGED_HASH = HashingUtils::HashString("ACKNOWLEDGED");
static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

ProvisioningStatus GetProvisioningStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACKNOWLEDGED_HASH) {
    return ProvisioningStatus::ACKNOWLEDGED;
  } else if (hashCode == IN_PROGRESS_HASH) {
    return ProvisioningStatus::IN_PROGRESS;
  } else if (hashCode == COMPLETED_HASH) {
    return ProvisioningStatus::COMPLETED;
  } else if (hashCode == FAILED_HASH) {
    return ProvisioningStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ProvisioningStatus>(hashCode);
  }

  return ProvisioningStatus::NOT_SET;
}

Aws::String GetNameForProvisioningStatus(ProvisioningStatus enumValue) {
  switch (enumValue) {
    case ProvisioningStatus::NOT_SET:
      return {};
    case ProvisioningStatus::ACKNOWLEDGED:
      return "ACKNOWLEDGED";
    case ProvisioningStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case ProvisioningStatus::COMPLETED:
      return "COMPLETED";
    case ProvisioningStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ProvisioningStatusMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
