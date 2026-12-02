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
enum class WorkspaceEnforcedPolicyErrorCode { NOT_SET, NOT_FOUND };

namespace WorkspaceEnforcedPolicyErrorCodeMapper {
AWS_WORKSPACES_API WorkspaceEnforcedPolicyErrorCode GetWorkspaceEnforcedPolicyErrorCodeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForWorkspaceEnforcedPolicyErrorCode(WorkspaceEnforcedPolicyErrorCode value);
}  // namespace WorkspaceEnforcedPolicyErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
