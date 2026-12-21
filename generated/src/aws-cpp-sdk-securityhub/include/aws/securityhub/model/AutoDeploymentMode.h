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
enum class AutoDeploymentMode { NOT_SET, ENABLED, DISABLED };

namespace AutoDeploymentModeMapper {
AWS_SECURITYHUB_API AutoDeploymentMode GetAutoDeploymentModeForName(const Aws::String& name);

AWS_SECURITYHUB_API Aws::String GetNameForAutoDeploymentMode(AutoDeploymentMode value);
}  // namespace AutoDeploymentModeMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
