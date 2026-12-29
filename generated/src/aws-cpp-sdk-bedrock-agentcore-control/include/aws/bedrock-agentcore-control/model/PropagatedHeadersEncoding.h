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
enum class PropagatedHeadersEncoding { NOT_SET, JSON_NESTED, JSON_STRING };

namespace PropagatedHeadersEncodingMapper {
AWS_BEDROCKAGENTCORECONTROL_API PropagatedHeadersEncoding GetPropagatedHeadersEncodingForName(const Aws::String& name);

AWS_BEDROCKAGENTCORECONTROL_API Aws::String GetNameForPropagatedHeadersEncoding(PropagatedHeadersEncoding value);
}  // namespace PropagatedHeadersEncodingMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
