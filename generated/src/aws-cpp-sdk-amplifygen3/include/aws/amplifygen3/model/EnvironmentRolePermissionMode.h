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
enum class EnvironmentRolePermissionMode { NOT_SET, SCOPED, FULL };

namespace EnvironmentRolePermissionModeMapper {
AWS_AMPLIFYGEN3_API EnvironmentRolePermissionMode GetEnvironmentRolePermissionModeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForEnvironmentRolePermissionMode(EnvironmentRolePermissionMode value);
}  // namespace EnvironmentRolePermissionModeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
