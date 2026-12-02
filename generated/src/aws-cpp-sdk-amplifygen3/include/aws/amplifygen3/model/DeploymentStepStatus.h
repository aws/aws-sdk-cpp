/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class DeploymentStepStatus { NOT_SET, NOT_STARTED, IN_PROGRESS, SUCCEEDED, FAILED };

namespace DeploymentStepStatusMapper {
AWS_AMPLIFYGEN3_API DeploymentStepStatus GetDeploymentStepStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForDeploymentStepStatus(DeploymentStepStatus value);
}  // namespace DeploymentStepStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
