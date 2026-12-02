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
enum class DeploymentStatus { NOT_SET, QUEUED, IN_PROGRESS, SUCCEEDED, FAILED, EXPIRED, CANCELLED };

namespace DeploymentStatusMapper {
AWS_AMPLIFYGEN3_API DeploymentStatus GetDeploymentStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForDeploymentStatus(DeploymentStatus value);
}  // namespace DeploymentStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
