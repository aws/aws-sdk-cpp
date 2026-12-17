/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/codedeploy/CodeDeploy_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CodeDeploy {
namespace Model {
enum class DeploymentQueueStatus { NOT_SET, ENABLED, DISABLED };

namespace DeploymentQueueStatusMapper {
AWS_CODEDEPLOY_API DeploymentQueueStatus GetDeploymentQueueStatusForName(const Aws::String& name);

AWS_CODEDEPLOY_API Aws::String GetNameForDeploymentQueueStatus(DeploymentQueueStatus value);
}  // namespace DeploymentQueueStatusMapper
}  // namespace Model
}  // namespace CodeDeploy
}  // namespace Aws
