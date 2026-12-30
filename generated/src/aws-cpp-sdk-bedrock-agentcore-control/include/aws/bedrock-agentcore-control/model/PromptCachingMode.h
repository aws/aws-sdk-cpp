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
enum class PromptCachingMode { NOT_SET, MODEL_DEFAULT, SERVICE_MANAGED, DISABLED };

namespace PromptCachingModeMapper {
AWS_BEDROCKAGENTCORECONTROL_API PromptCachingMode GetPromptCachingModeForName(const Aws::String& name);

AWS_BEDROCKAGENTCORECONTROL_API Aws::String GetNameForPromptCachingMode(PromptCachingMode value);
}  // namespace PromptCachingModeMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
