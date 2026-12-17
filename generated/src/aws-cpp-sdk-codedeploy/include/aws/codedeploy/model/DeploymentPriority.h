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
enum class DeploymentPriority { NOT_SET, NORMAL, EXPEDITED };

namespace DeploymentPriorityMapper {
AWS_CODEDEPLOY_API DeploymentPriority GetDeploymentPriorityForName(const Aws::String& name);

AWS_CODEDEPLOY_API Aws::String GetNameForDeploymentPriority(DeploymentPriority value);
}  // namespace DeploymentPriorityMapper
}  // namespace Model
}  // namespace CodeDeploy
}  // namespace Aws
