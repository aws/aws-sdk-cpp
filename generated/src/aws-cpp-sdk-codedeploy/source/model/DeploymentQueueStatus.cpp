/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/codedeploy/model/DeploymentQueueStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CodeDeploy {
namespace Model {
namespace DeploymentQueueStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

DeploymentQueueStatus GetDeploymentQueueStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return DeploymentQueueStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return DeploymentQueueStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeploymentQueueStatus>(hashCode);
  }

  return DeploymentQueueStatus::NOT_SET;
}

Aws::String GetNameForDeploymentQueueStatus(DeploymentQueueStatus enumValue) {
  switch (enumValue) {
    case DeploymentQueueStatus::NOT_SET:
      return {};
    case DeploymentQueueStatus::ENABLED:
      return "ENABLED";
    case DeploymentQueueStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeploymentQueueStatusMapper
}  // namespace Model
}  // namespace CodeDeploy
}  // namespace Aws
