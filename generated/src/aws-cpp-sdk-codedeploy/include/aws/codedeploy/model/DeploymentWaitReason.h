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
enum class DeploymentWaitReason { NOT_SET, TARGET_BUSY };

namespace DeploymentWaitReasonMapper {
AWS_CODEDEPLOY_API DeploymentWaitReason GetDeploymentWaitReasonForName(const Aws::String& name);

AWS_CODEDEPLOY_API Aws::String GetNameForDeploymentWaitReason(DeploymentWaitReason value);
}  // namespace DeploymentWaitReasonMapper
}  // namespace Model
}  // namespace CodeDeploy
}  // namespace Aws
