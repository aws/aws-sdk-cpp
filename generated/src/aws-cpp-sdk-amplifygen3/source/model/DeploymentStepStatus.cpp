/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentStepStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DeploymentStepStatusMapper {

static const int NOT_STARTED_HASH = HashingUtils::HashString("NOT_STARTED");
static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int SUCCEEDED_HASH = HashingUtils::HashString("SUCCEEDED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

DeploymentStepStatus GetDeploymentStepStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NOT_STARTED_HASH) {
    return DeploymentStepStatus::NOT_STARTED;
  } else if (hashCode == IN_PROGRESS_HASH) {
    return DeploymentStepStatus::IN_PROGRESS;
  } else if (hashCode == SUCCEEDED_HASH) {
    return DeploymentStepStatus::SUCCEEDED;
  } else if (hashCode == FAILED_HASH) {
    return DeploymentStepStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeploymentStepStatus>(hashCode);
  }

  return DeploymentStepStatus::NOT_SET;
}

Aws::String GetNameForDeploymentStepStatus(DeploymentStepStatus enumValue) {
  switch (enumValue) {
    case DeploymentStepStatus::NOT_SET:
      return {};
    case DeploymentStepStatus::NOT_STARTED:
      return "NOT_STARTED";
    case DeploymentStepStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case DeploymentStepStatus::SUCCEEDED:
      return "SUCCEEDED";
    case DeploymentStepStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeploymentStepStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
