/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace BedrockAgentCore {
namespace Model {
enum class AmountMode { NOT_SET, EXACT, UPTO };

namespace AmountModeMapper {
AWS_BEDROCKAGENTCORE_API AmountMode GetAmountModeForName(const Aws::String& name);

AWS_BEDROCKAGENTCORE_API Aws::String GetNameForAmountMode(AmountMode value);
}  // namespace AmountModeMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
