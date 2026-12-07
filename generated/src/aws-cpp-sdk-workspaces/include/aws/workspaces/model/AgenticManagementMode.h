/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

namespace Aws {
namespace WorkSpaces {
namespace Model {
enum class AgenticManagementMode { NOT_SET, SELF_MANAGED, AMAZON_MANAGED };

namespace AgenticManagementModeMapper {
AWS_WORKSPACES_API AgenticManagementMode GetAgenticManagementModeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticManagementMode(AgenticManagementMode value);
}  // namespace AgenticManagementModeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
