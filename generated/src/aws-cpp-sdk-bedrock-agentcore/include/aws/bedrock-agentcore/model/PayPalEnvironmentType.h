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
enum class PayPalEnvironmentType { NOT_SET, LIVE, SANDBOX };

namespace PayPalEnvironmentTypeMapper {
AWS_BEDROCKAGENTCORE_API PayPalEnvironmentType GetPayPalEnvironmentTypeForName(const Aws::String& name);

AWS_BEDROCKAGENTCORE_API Aws::String GetNameForPayPalEnvironmentType(PayPalEnvironmentType value);
}  // namespace PayPalEnvironmentTypeMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
