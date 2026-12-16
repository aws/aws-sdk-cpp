/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/VariablePaymentRequestApprovalStrategy.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace VariablePaymentRequestApprovalStrategyMapper {

static const int AUTO_APPROVE_ON_CREATION_HASH = HashingUtils::HashString("AUTO_APPROVE_ON_CREATION");
static const int AUTO_APPROVE_ON_EXPIRATION_HASH = HashingUtils::HashString("AUTO_APPROVE_ON_EXPIRATION");
static const int WAIT_FOR_APPROVAL_HASH = HashingUtils::HashString("WAIT_FOR_APPROVAL");

VariablePaymentRequestApprovalStrategy GetVariablePaymentRequestApprovalStrategyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTO_APPROVE_ON_CREATION_HASH) {
    return VariablePaymentRequestApprovalStrategy::AUTO_APPROVE_ON_CREATION;
  } else if (hashCode == AUTO_APPROVE_ON_EXPIRATION_HASH) {
    return VariablePaymentRequestApprovalStrategy::AUTO_APPROVE_ON_EXPIRATION;
  } else if (hashCode == WAIT_FOR_APPROVAL_HASH) {
    return VariablePaymentRequestApprovalStrategy::WAIT_FOR_APPROVAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VariablePaymentRequestApprovalStrategy>(hashCode);
  }

  return VariablePaymentRequestApprovalStrategy::NOT_SET;
}

Aws::String GetNameForVariablePaymentRequestApprovalStrategy(VariablePaymentRequestApprovalStrategy enumValue) {
  switch (enumValue) {
    case VariablePaymentRequestApprovalStrategy::NOT_SET:
      return {};
    case VariablePaymentRequestApprovalStrategy::AUTO_APPROVE_ON_CREATION:
      return "AUTO_APPROVE_ON_CREATION";
    case VariablePaymentRequestApprovalStrategy::AUTO_APPROVE_ON_EXPIRATION:
      return "AUTO_APPROVE_ON_EXPIRATION";
    case VariablePaymentRequestApprovalStrategy::WAIT_FOR_APPROVAL:
      return "WAIT_FOR_APPROVAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VariablePaymentRequestApprovalStrategyMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
