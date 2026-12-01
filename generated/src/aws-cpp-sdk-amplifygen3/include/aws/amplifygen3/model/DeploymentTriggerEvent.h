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
enum class DeploymentTriggerEvent { NOT_SET, PUSH, PULL_REQUEST, FORK_PULL_REQUEST };

namespace DeploymentTriggerEventMapper {
AWS_AMPLIFYGEN3_API DeploymentTriggerEvent GetDeploymentTriggerEventForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForDeploymentTriggerEvent(DeploymentTriggerEvent value);
}  // namespace DeploymentTriggerEventMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
