/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentTriggerEvent.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DeploymentTriggerEventMapper {

static const int PUSH_HASH = HashingUtils::HashString("PUSH");
static const int PULL_REQUEST_HASH = HashingUtils::HashString("PULL_REQUEST");
static const int FORK_PULL_REQUEST_HASH = HashingUtils::HashString("FORK_PULL_REQUEST");

DeploymentTriggerEvent GetDeploymentTriggerEventForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PUSH_HASH) {
    return DeploymentTriggerEvent::PUSH;
  } else if (hashCode == PULL_REQUEST_HASH) {
    return DeploymentTriggerEvent::PULL_REQUEST;
  } else if (hashCode == FORK_PULL_REQUEST_HASH) {
    return DeploymentTriggerEvent::FORK_PULL_REQUEST;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeploymentTriggerEvent>(hashCode);
  }

  return DeploymentTriggerEvent::NOT_SET;
}

Aws::String GetNameForDeploymentTriggerEvent(DeploymentTriggerEvent enumValue) {
  switch (enumValue) {
    case DeploymentTriggerEvent::NOT_SET:
      return {};
    case DeploymentTriggerEvent::PUSH:
      return "PUSH";
    case DeploymentTriggerEvent::PULL_REQUEST:
      return "PULL_REQUEST";
    case DeploymentTriggerEvent::FORK_PULL_REQUEST:
      return "FORK_PULL_REQUEST";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeploymentTriggerEventMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
