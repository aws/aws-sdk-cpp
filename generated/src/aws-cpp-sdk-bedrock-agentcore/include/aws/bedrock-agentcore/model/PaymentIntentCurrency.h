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
enum class PaymentIntentCurrency { NOT_SET, USD, EUR };

namespace PaymentIntentCurrencyMapper {
AWS_BEDROCKAGENTCORE_API PaymentIntentCurrency GetPaymentIntentCurrencyForName(const Aws::String& name);

AWS_BEDROCKAGENTCORE_API Aws::String GetNameForPaymentIntentCurrency(PaymentIntentCurrency value);
}  // namespace PaymentIntentCurrencyMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
