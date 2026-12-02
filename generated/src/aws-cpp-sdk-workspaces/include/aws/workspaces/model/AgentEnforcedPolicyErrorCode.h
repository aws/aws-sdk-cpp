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
enum class AgentEnforcedPolicyErrorCode { NOT_SET, NOT_FOUND };

namespace AgentEnforcedPolicyErrorCodeMapper {
AWS_WORKSPACES_API AgentEnforcedPolicyErrorCode GetAgentEnforcedPolicyErrorCodeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgentEnforcedPolicyErrorCode(AgentEnforcedPolicyErrorCode value);
}  // namespace AgentEnforcedPolicyErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
