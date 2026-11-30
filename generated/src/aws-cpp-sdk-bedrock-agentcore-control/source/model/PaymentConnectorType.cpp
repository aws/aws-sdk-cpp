/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PaymentConnectorType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace PaymentConnectorTypeMapper {

static const int CoinbaseCDP_HASH = HashingUtils::HashString("CoinbaseCDP");
static const int StripePrivy_HASH = HashingUtils::HashString("StripePrivy");
static const int Stripe_HASH = HashingUtils::HashString("Stripe");
static const int PayPal_HASH = HashingUtils::HashString("PayPal");
static const int AmazonPay_HASH = HashingUtils::HashString("AmazonPay");
static const int AwsBilling_HASH = HashingUtils::HashString("AwsBilling");

PaymentConnectorType GetPaymentConnectorTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CoinbaseCDP_HASH) {
    return PaymentConnectorType::CoinbaseCDP;
  } else if (hashCode == StripePrivy_HASH) {
    return PaymentConnectorType::StripePrivy;
  } else if (hashCode == Stripe_HASH) {
    return PaymentConnectorType::Stripe;
  } else if (hashCode == PayPal_HASH) {
    return PaymentConnectorType::PayPal;
  } else if (hashCode == AmazonPay_HASH) {
    return PaymentConnectorType::AmazonPay;
  } else if (hashCode == AwsBilling_HASH) {
    return PaymentConnectorType::AwsBilling;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PaymentConnectorType>(hashCode);
  }

  return PaymentConnectorType::NOT_SET;
}

Aws::String GetNameForPaymentConnectorType(PaymentConnectorType enumValue) {
  switch (enumValue) {
    case PaymentConnectorType::NOT_SET:
      return {};
    case PaymentConnectorType::CoinbaseCDP:
      return "CoinbaseCDP";
    case PaymentConnectorType::StripePrivy:
      return "StripePrivy";
    case PaymentConnectorType::Stripe:
      return "Stripe";
    case PaymentConnectorType::PayPal:
      return "PayPal";
    case PaymentConnectorType::AmazonPay:
      return "AmazonPay";
    case PaymentConnectorType::AwsBilling:
      return "AwsBilling";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PaymentConnectorTypeMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
