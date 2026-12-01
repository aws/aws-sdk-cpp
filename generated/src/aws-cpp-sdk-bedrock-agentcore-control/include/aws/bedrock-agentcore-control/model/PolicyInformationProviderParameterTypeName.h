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
enum class PolicyInformationProviderParameterTypeName { NOT_SET, string, integer, long_, bool_, decimal, set, record };

namespace PolicyInformationProviderParameterTypeNameMapper {
AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderParameterTypeName
GetPolicyInformationProviderParameterTypeNameForName(const Aws::String& name);

AWS_BEDROCKAGENTCORECONTROL_API Aws::String GetNameForPolicyInformationProviderParameterTypeName(
    PolicyInformationProviderParameterTypeName value);
}  // namespace PolicyInformationProviderParameterTypeNameMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
