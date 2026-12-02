/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
enum class AgentRuntimeArchitecture { NOT_SET, ARM64, X86_64 };

namespace AgentRuntimeArchitectureMapper {
AWS_BEDROCKAGENTCORECONTROL_API AgentRuntimeArchitecture GetAgentRuntimeArchitectureForName(const Aws::String& name);

AWS_BEDROCKAGENTCORECONTROL_API Aws::String GetNameForAgentRuntimeArchitecture(AgentRuntimeArchitecture value);
}  // namespace AgentRuntimeArchitectureMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
