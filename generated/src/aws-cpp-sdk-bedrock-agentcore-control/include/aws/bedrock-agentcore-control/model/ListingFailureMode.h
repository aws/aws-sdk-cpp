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
enum class ListingFailureMode { NOT_SET, FAIL_FAST, SKIP_FAILED };

namespace ListingFailureModeMapper {
AWS_BEDROCKAGENTCORECONTROL_API ListingFailureMode GetListingFailureModeForName(const Aws::String& name);

AWS_BEDROCKAGENTCORECONTROL_API Aws::String GetNameForListingFailureMode(ListingFailureMode value);
}  // namespace ListingFailureModeMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
