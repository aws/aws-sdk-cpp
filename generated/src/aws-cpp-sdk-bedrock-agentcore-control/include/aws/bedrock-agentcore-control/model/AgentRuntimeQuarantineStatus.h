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
enum class AgentRuntimeQuarantineStatus { NOT_SET, QUARANTINING, QUARANTINED, UNQUARANTINING };

namespace AgentRuntimeQuarantineStatusMapper {
AWS_BEDROCKAGENTCORECONTROL_API AgentRuntimeQuarantineStatus GetAgentRuntimeQuarantineStatusForName(const Aws::String& name);

AWS_BEDROCKAGENTCORECONTROL_API Aws::String GetNameForAgentRuntimeQuarantineStatus(AgentRuntimeQuarantineStatus value);
}  // namespace AgentRuntimeQuarantineStatusMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
