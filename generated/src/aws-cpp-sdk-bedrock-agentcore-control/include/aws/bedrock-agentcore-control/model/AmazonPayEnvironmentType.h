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
enum class AmazonPayEnvironmentType { NOT_SET, LIVE, SANDBOX };

namespace AmazonPayEnvironmentTypeMapper {
AWS_BEDROCKAGENTCORECONTROL_API AmazonPayEnvironmentType GetAmazonPayEnvironmentTypeForName(const Aws::String& name);

AWS_BEDROCKAGENTCORECONTROL_API Aws::String GetNameForAmazonPayEnvironmentType(AmazonPayEnvironmentType value);
}  // namespace AmazonPayEnvironmentTypeMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
