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
enum class WorkspaceCategory { NOT_SET, PERSONAL, AGENTIC };

namespace WorkspaceCategoryMapper {
AWS_WORKSPACES_API WorkspaceCategory GetWorkspaceCategoryForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForWorkspaceCategory(WorkspaceCategory value);
}  // namespace WorkspaceCategoryMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
