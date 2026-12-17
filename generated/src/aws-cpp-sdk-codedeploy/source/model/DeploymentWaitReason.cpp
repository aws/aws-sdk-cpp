/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/codedeploy/model/DeploymentWaitReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CodeDeploy {
namespace Model {
namespace DeploymentWaitReasonMapper {

static const int TARGET_BUSY_HASH = HashingUtils::HashString("TARGET_BUSY");

DeploymentWaitReason GetDeploymentWaitReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == TARGET_BUSY_HASH) {
    return DeploymentWaitReason::TARGET_BUSY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeploymentWaitReason>(hashCode);
  }

  return DeploymentWaitReason::NOT_SET;
}

Aws::String GetNameForDeploymentWaitReason(DeploymentWaitReason enumValue) {
  switch (enumValue) {
    case DeploymentWaitReason::NOT_SET:
      return {};
    case DeploymentWaitReason::TARGET_BUSY:
      return "TARGET_BUSY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeploymentWaitReasonMapper
}  // namespace Model
}  // namespace CodeDeploy
}  // namespace Aws
