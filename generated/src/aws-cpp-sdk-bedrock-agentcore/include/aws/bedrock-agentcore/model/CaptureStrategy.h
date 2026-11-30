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
enum class CaptureStrategy { NOT_SET, INSTANT, FUTURE, SETUP };

namespace CaptureStrategyMapper {
AWS_BEDROCKAGENTCORE_API CaptureStrategy GetCaptureStrategyForName(const Aws::String& name);

AWS_BEDROCKAGENTCORE_API Aws::String GetNameForCaptureStrategy(CaptureStrategy value);
}  // namespace CaptureStrategyMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
