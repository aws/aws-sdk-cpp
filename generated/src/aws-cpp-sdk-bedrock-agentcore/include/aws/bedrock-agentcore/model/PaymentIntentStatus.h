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
enum class PaymentIntentStatus {
  NOT_SET,
  CREATED,
  INITIATED,
  AUTHORIZED,
  PARTIALLY_CAPTURED,
  CAPTURED,
  FAILED,
  CANCELLED,
  SAVE_PENDING,
  SAVED,
  SAVE_FAILED,
  REAUTH_REQUIRED,
  PAYMENT_DECLINED
};

namespace PaymentIntentStatusMapper {
AWS_BEDROCKAGENTCORE_API PaymentIntentStatus GetPaymentIntentStatusForName(const Aws::String& name);

AWS_BEDROCKAGENTCORE_API Aws::String GetNameForPaymentIntentStatus(PaymentIntentStatus value);
}  // namespace PaymentIntentStatusMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
