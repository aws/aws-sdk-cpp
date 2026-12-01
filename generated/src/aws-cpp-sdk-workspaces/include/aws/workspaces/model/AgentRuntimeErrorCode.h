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
enum class AgentRuntimeErrorCode { NOT_SET, NOT_FOUND };

namespace AgentRuntimeErrorCodeMapper {
AWS_WORKSPACES_API AgentRuntimeErrorCode GetAgentRuntimeErrorCodeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgentRuntimeErrorCode(AgentRuntimeErrorCode value);
}  // namespace AgentRuntimeErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
