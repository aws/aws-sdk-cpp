/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>

namespace Aws {
namespace SecurityHub {
namespace Model {
enum class DeploymentStatus {
  NOT_SET,
  CAPABILITY_PROVISIONING_IN_PROGRESS,
  CAPABILITY_PROVISIONING_COMPLETED,
  CAPABILITY_PROVISIONING_FAILED,
  PENDING_DEPLOYMENT,
  DEPLOYING,
  DEPLOY_FAILED,
  DEPLOYED,
  DELETING,
  DELETE_FAILED,
  DELETED
};

namespace DeploymentStatusMapper {
AWS_SECURITYHUB_API DeploymentStatus GetDeploymentStatusForName(const Aws::String& name);

AWS_SECURITYHUB_API Aws::String GetNameForDeploymentStatus(DeploymentStatus value);
}  // namespace DeploymentStatusMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
