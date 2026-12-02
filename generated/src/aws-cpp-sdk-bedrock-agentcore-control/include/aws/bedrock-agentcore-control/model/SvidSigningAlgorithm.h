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
enum class SvidSigningAlgorithm { NOT_SET, RS256, ES384 };

namespace SvidSigningAlgorithmMapper {
AWS_BEDROCKAGENTCORECONTROL_API SvidSigningAlgorithm GetSvidSigningAlgorithmForName(const Aws::String& name);

AWS_BEDROCKAGENTCORECONTROL_API Aws::String GetNameForSvidSigningAlgorithm(SvidSigningAlgorithm value);
}  // namespace SvidSigningAlgorithmMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
