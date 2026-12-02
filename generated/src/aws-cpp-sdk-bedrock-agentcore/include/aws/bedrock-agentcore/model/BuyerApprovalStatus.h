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
enum class BuyerApprovalStatus {
  NOT_SET,
  BUYER_APPROVAL_REQUIRED,
  BUYER_APPROVAL_IN_PROGRESS,
  BUYER_APPROVAL_CONFIRMED,
  BUYER_APPROVAL_REJECTED,
  BUYER_APPROVAL_EXPIRED
};

namespace BuyerApprovalStatusMapper {
AWS_BEDROCKAGENTCORE_API BuyerApprovalStatus GetBuyerApprovalStatusForName(const Aws::String& name);

AWS_BEDROCKAGENTCORE_API Aws::String GetNameForBuyerApprovalStatus(BuyerApprovalStatus value);
}  // namespace BuyerApprovalStatusMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
