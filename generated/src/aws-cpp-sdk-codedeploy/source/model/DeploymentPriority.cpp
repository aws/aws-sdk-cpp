/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/codedeploy/model/DeploymentPriority.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CodeDeploy {
namespace Model {
namespace DeploymentPriorityMapper {

static const int NORMAL_HASH = HashingUtils::HashString("NORMAL");
static const int EXPEDITED_HASH = HashingUtils::HashString("EXPEDITED");

DeploymentPriority GetDeploymentPriorityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NORMAL_HASH) {
    return DeploymentPriority::NORMAL;
  } else if (hashCode == EXPEDITED_HASH) {
    return DeploymentPriority::EXPEDITED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeploymentPriority>(hashCode);
  }

  return DeploymentPriority::NOT_SET;
}

Aws::String GetNameForDeploymentPriority(DeploymentPriority enumValue) {
  switch (enumValue) {
    case DeploymentPriority::NOT_SET:
      return {};
    case DeploymentPriority::NORMAL:
      return "NORMAL";
    case DeploymentPriority::EXPEDITED:
      return "EXPEDITED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeploymentPriorityMapper
}  // namespace Model
}  // namespace CodeDeploy
}  // namespace Aws
