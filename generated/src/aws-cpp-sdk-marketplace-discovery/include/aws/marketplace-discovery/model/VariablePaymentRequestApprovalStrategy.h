/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
enum class VariablePaymentRequestApprovalStrategy { NOT_SET, AUTO_APPROVE_ON_CREATION, AUTO_APPROVE_ON_EXPIRATION, WAIT_FOR_APPROVAL };

namespace VariablePaymentRequestApprovalStrategyMapper {
AWS_MARKETPLACEDISCOVERY_API VariablePaymentRequestApprovalStrategy
GetVariablePaymentRequestApprovalStrategyForName(const Aws::String& name);

AWS_MARKETPLACEDISCOVERY_API Aws::String GetNameForVariablePaymentRequestApprovalStrategy(VariablePaymentRequestApprovalStrategy value);
}  // namespace VariablePaymentRequestApprovalStrategyMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
