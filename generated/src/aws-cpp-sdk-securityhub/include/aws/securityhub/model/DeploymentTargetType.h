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
enum class DeploymentTargetType { NOT_SET, ALL_ACCOUNTS, ORGANIZATIONAL_UNITS };

namespace DeploymentTargetTypeMapper {
AWS_SECURITYHUB_API DeploymentTargetType GetDeploymentTargetTypeForName(const Aws::String& name);

AWS_SECURITYHUB_API Aws::String GetNameForDeploymentTargetType(DeploymentTargetType value);
}  // namespace DeploymentTargetTypeMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
