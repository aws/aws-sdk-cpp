/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DeploymentStatusMapper {

static const int QUEUED_HASH = HashingUtils::HashString("QUEUED");
static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int SUCCEEDED_HASH = HashingUtils::HashString("SUCCEEDED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int EXPIRED_HASH = HashingUtils::HashString("EXPIRED");
static const int CANCELLED_HASH = HashingUtils::HashString("CANCELLED");

DeploymentStatus GetDeploymentStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == QUEUED_HASH) {
    return DeploymentStatus::QUEUED;
  } else if (hashCode == IN_PROGRESS_HASH) {
    return DeploymentStatus::IN_PROGRESS;
  } else if (hashCode == SUCCEEDED_HASH) {
    return DeploymentStatus::SUCCEEDED;
  } else if (hashCode == FAILED_HASH) {
    return DeploymentStatus::FAILED;
  } else if (hashCode == EXPIRED_HASH) {
    return DeploymentStatus::EXPIRED;
  } else if (hashCode == CANCELLED_HASH) {
    return DeploymentStatus::CANCELLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeploymentStatus>(hashCode);
  }

  return DeploymentStatus::NOT_SET;
}

Aws::String GetNameForDeploymentStatus(DeploymentStatus enumValue) {
  switch (enumValue) {
    case DeploymentStatus::NOT_SET:
      return {};
    case DeploymentStatus::QUEUED:
      return "QUEUED";
    case DeploymentStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case DeploymentStatus::SUCCEEDED:
      return "SUCCEEDED";
    case DeploymentStatus::FAILED:
      return "FAILED";
    case DeploymentStatus::EXPIRED:
      return "EXPIRED";
    case DeploymentStatus::CANCELLED:
      return "CANCELLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeploymentStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
