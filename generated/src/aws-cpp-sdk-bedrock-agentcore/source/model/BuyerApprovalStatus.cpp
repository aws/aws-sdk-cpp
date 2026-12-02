/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/BuyerApprovalStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {
namespace BuyerApprovalStatusMapper {

static const int BUYER_APPROVAL_REQUIRED_HASH = HashingUtils::HashString("BUYER_APPROVAL_REQUIRED");
static const int BUYER_APPROVAL_IN_PROGRESS_HASH = HashingUtils::HashString("BUYER_APPROVAL_IN_PROGRESS");
static const int BUYER_APPROVAL_CONFIRMED_HASH = HashingUtils::HashString("BUYER_APPROVAL_CONFIRMED");
static const int BUYER_APPROVAL_REJECTED_HASH = HashingUtils::HashString("BUYER_APPROVAL_REJECTED");
static const int BUYER_APPROVAL_EXPIRED_HASH = HashingUtils::HashString("BUYER_APPROVAL_EXPIRED");

BuyerApprovalStatus GetBuyerApprovalStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BUYER_APPROVAL_REQUIRED_HASH) {
    return BuyerApprovalStatus::BUYER_APPROVAL_REQUIRED;
  } else if (hashCode == BUYER_APPROVAL_IN_PROGRESS_HASH) {
    return BuyerApprovalStatus::BUYER_APPROVAL_IN_PROGRESS;
  } else if (hashCode == BUYER_APPROVAL_CONFIRMED_HASH) {
    return BuyerApprovalStatus::BUYER_APPROVAL_CONFIRMED;
  } else if (hashCode == BUYER_APPROVAL_REJECTED_HASH) {
    return BuyerApprovalStatus::BUYER_APPROVAL_REJECTED;
  } else if (hashCode == BUYER_APPROVAL_EXPIRED_HASH) {
    return BuyerApprovalStatus::BUYER_APPROVAL_EXPIRED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BuyerApprovalStatus>(hashCode);
  }

  return BuyerApprovalStatus::NOT_SET;
}

Aws::String GetNameForBuyerApprovalStatus(BuyerApprovalStatus enumValue) {
  switch (enumValue) {
    case BuyerApprovalStatus::NOT_SET:
      return {};
    case BuyerApprovalStatus::BUYER_APPROVAL_REQUIRED:
      return "BUYER_APPROVAL_REQUIRED";
    case BuyerApprovalStatus::BUYER_APPROVAL_IN_PROGRESS:
      return "BUYER_APPROVAL_IN_PROGRESS";
    case BuyerApprovalStatus::BUYER_APPROVAL_CONFIRMED:
      return "BUYER_APPROVAL_CONFIRMED";
    case BuyerApprovalStatus::BUYER_APPROVAL_REJECTED:
      return "BUYER_APPROVAL_REJECTED";
    case BuyerApprovalStatus::BUYER_APPROVAL_EXPIRED:
      return "BUYER_APPROVAL_EXPIRED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BuyerApprovalStatusMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
