/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agent/BedrockAgent_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace BedrockAgent {
namespace Model {
enum class UserContextModeForRetrieval { NOT_SET, API_INPUT_ONLY, IDENTITY_ENHANCED_SESSION_ELSE_API_INPUT, IDENTITY_ENHANCED_SESSION };

namespace UserContextModeForRetrievalMapper {
AWS_BEDROCKAGENT_API UserContextModeForRetrieval GetUserContextModeForRetrievalForName(const Aws::String& name);

AWS_BEDROCKAGENT_API Aws::String GetNameForUserContextModeForRetrieval(UserContextModeForRetrieval value);
}  // namespace UserContextModeForRetrievalMapper
}  // namespace Model
}  // namespace BedrockAgent
}  // namespace Aws
