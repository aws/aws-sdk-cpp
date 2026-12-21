/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/securityhub/model/DeploymentStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SecurityHub {
namespace Model {
namespace DeploymentStatusMapper {

static const int CAPABILITY_PROVISIONING_IN_PROGRESS_HASH = HashingUtils::HashString("CAPABILITY_PROVISIONING_IN_PROGRESS");
static const int CAPABILITY_PROVISIONING_COMPLETED_HASH = HashingUtils::HashString("CAPABILITY_PROVISIONING_COMPLETED");
static const int CAPABILITY_PROVISIONING_FAILED_HASH = HashingUtils::HashString("CAPABILITY_PROVISIONING_FAILED");
static const int PENDING_DEPLOYMENT_HASH = HashingUtils::HashString("PENDING_DEPLOYMENT");
static const int DEPLOYING_HASH = HashingUtils::HashString("DEPLOYING");
static const int DEPLOY_FAILED_HASH = HashingUtils::HashString("DEPLOY_FAILED");
static const int DEPLOYED_HASH = HashingUtils::HashString("DEPLOYED");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int DELETE_FAILED_HASH = HashingUtils::HashString("DELETE_FAILED");
static const int DELETED_HASH = HashingUtils::HashString("DELETED");

DeploymentStatus GetDeploymentStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CAPABILITY_PROVISIONING_IN_PROGRESS_HASH) {
    return DeploymentStatus::CAPABILITY_PROVISIONING_IN_PROGRESS;
  } else if (hashCode == CAPABILITY_PROVISIONING_COMPLETED_HASH) {
    return DeploymentStatus::CAPABILITY_PROVISIONING_COMPLETED;
  } else if (hashCode == CAPABILITY_PROVISIONING_FAILED_HASH) {
    return DeploymentStatus::CAPABILITY_PROVISIONING_FAILED;
  } else if (hashCode == PENDING_DEPLOYMENT_HASH) {
    return DeploymentStatus::PENDING_DEPLOYMENT;
  } else if (hashCode == DEPLOYING_HASH) {
    return DeploymentStatus::DEPLOYING;
  } else if (hashCode == DEPLOY_FAILED_HASH) {
    return DeploymentStatus::DEPLOY_FAILED;
  } else if (hashCode == DEPLOYED_HASH) {
    return DeploymentStatus::DEPLOYED;
  } else if (hashCode == DELETING_HASH) {
    return DeploymentStatus::DELETING;
  } else if (hashCode == DELETE_FAILED_HASH) {
    return DeploymentStatus::DELETE_FAILED;
  } else if (hashCode == DELETED_HASH) {
    return DeploymentStatus::DELETED;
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
    case DeploymentStatus::CAPABILITY_PROVISIONING_IN_PROGRESS:
      return "CAPABILITY_PROVISIONING_IN_PROGRESS";
    case DeploymentStatus::CAPABILITY_PROVISIONING_COMPLETED:
      return "CAPABILITY_PROVISIONING_COMPLETED";
    case DeploymentStatus::CAPABILITY_PROVISIONING_FAILED:
      return "CAPABILITY_PROVISIONING_FAILED";
    case DeploymentStatus::PENDING_DEPLOYMENT:
      return "PENDING_DEPLOYMENT";
    case DeploymentStatus::DEPLOYING:
      return "DEPLOYING";
    case DeploymentStatus::DEPLOY_FAILED:
      return "DEPLOY_FAILED";
    case DeploymentStatus::DEPLOYED:
      return "DEPLOYED";
    case DeploymentStatus::DELETING:
      return "DELETING";
    case DeploymentStatus::DELETE_FAILED:
      return "DELETE_FAILED";
    case DeploymentStatus::DELETED:
      return "DELETED";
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
}  // namespace SecurityHub
}  // namespace Aws
