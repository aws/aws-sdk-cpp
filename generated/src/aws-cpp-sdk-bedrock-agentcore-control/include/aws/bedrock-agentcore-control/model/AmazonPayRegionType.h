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
enum class AmazonPayRegionType { NOT_SET, NA, EU };

namespace AmazonPayRegionTypeMapper {
AWS_BEDROCKAGENTCORECONTROL_API AmazonPayRegionType GetAmazonPayRegionTypeForName(const Aws::String& name);

AWS_BEDROCKAGENTCORECONTROL_API Aws::String GetNameForAmazonPayRegionType(AmazonPayRegionType value);
}  // namespace AmazonPayRegionTypeMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
