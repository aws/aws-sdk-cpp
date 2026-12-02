/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/PaymentIntentStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {
namespace PaymentIntentStatusMapper {

static const int CREATED_HASH = HashingUtils::HashString("CREATED");
static const int INITIATED_HASH = HashingUtils::HashString("INITIATED");
static const int AUTHORIZED_HASH = HashingUtils::HashString("AUTHORIZED");
static const int PARTIALLY_CAPTURED_HASH = HashingUtils::HashString("PARTIALLY_CAPTURED");
static const int CAPTURED_HASH = HashingUtils::HashString("CAPTURED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int CANCELLED_HASH = HashingUtils::HashString("CANCELLED");
static const int SAVE_PENDING_HASH = HashingUtils::HashString("SAVE_PENDING");
static const int SAVED_HASH = HashingUtils::HashString("SAVED");
static const int SAVE_FAILED_HASH = HashingUtils::HashString("SAVE_FAILED");
static const int REAUTH_REQUIRED_HASH = HashingUtils::HashString("REAUTH_REQUIRED");
static const int PAYMENT_DECLINED_HASH = HashingUtils::HashString("PAYMENT_DECLINED");

PaymentIntentStatus GetPaymentIntentStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATED_HASH) {
    return PaymentIntentStatus::CREATED;
  } else if (hashCode == INITIATED_HASH) {
    return PaymentIntentStatus::INITIATED;
  } else if (hashCode == AUTHORIZED_HASH) {
    return PaymentIntentStatus::AUTHORIZED;
  } else if (hashCode == PARTIALLY_CAPTURED_HASH) {
    return PaymentIntentStatus::PARTIALLY_CAPTURED;
  } else if (hashCode == CAPTURED_HASH) {
    return PaymentIntentStatus::CAPTURED;
  } else if (hashCode == FAILED_HASH) {
    return PaymentIntentStatus::FAILED;
  } else if (hashCode == CANCELLED_HASH) {
    return PaymentIntentStatus::CANCELLED;
  } else if (hashCode == SAVE_PENDING_HASH) {
    return PaymentIntentStatus::SAVE_PENDING;
  } else if (hashCode == SAVED_HASH) {
    return PaymentIntentStatus::SAVED;
  } else if (hashCode == SAVE_FAILED_HASH) {
    return PaymentIntentStatus::SAVE_FAILED;
  } else if (hashCode == REAUTH_REQUIRED_HASH) {
    return PaymentIntentStatus::REAUTH_REQUIRED;
  } else if (hashCode == PAYMENT_DECLINED_HASH) {
    return PaymentIntentStatus::PAYMENT_DECLINED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PaymentIntentStatus>(hashCode);
  }

  return PaymentIntentStatus::NOT_SET;
}

Aws::String GetNameForPaymentIntentStatus(PaymentIntentStatus enumValue) {
  switch (enumValue) {
    case PaymentIntentStatus::NOT_SET:
      return {};
    case PaymentIntentStatus::CREATED:
      return "CREATED";
    case PaymentIntentStatus::INITIATED:
      return "INITIATED";
    case PaymentIntentStatus::AUTHORIZED:
      return "AUTHORIZED";
    case PaymentIntentStatus::PARTIALLY_CAPTURED:
      return "PARTIALLY_CAPTURED";
    case PaymentIntentStatus::CAPTURED:
      return "CAPTURED";
    case PaymentIntentStatus::FAILED:
      return "FAILED";
    case PaymentIntentStatus::CANCELLED:
      return "CANCELLED";
    case PaymentIntentStatus::SAVE_PENDING:
      return "SAVE_PENDING";
    case PaymentIntentStatus::SAVED:
      return "SAVED";
    case PaymentIntentStatus::SAVE_FAILED:
      return "SAVE_FAILED";
    case PaymentIntentStatus::REAUTH_REQUIRED:
      return "REAUTH_REQUIRED";
    case PaymentIntentStatus::PAYMENT_DECLINED:
      return "PAYMENT_DECLINED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PaymentIntentStatusMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
