/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PaymentCredentialProviderVendorType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace PaymentCredentialProviderVendorTypeMapper {

static const int CoinbaseCDP_HASH = HashingUtils::HashString("CoinbaseCDP");
static const int StripePrivy_HASH = HashingUtils::HashString("StripePrivy");
static const int Stripe_HASH = HashingUtils::HashString("Stripe");
static const int PayPal_HASH = HashingUtils::HashString("PayPal");
static const int AmazonPay_HASH = HashingUtils::HashString("AmazonPay");

PaymentCredentialProviderVendorType GetPaymentCredentialProviderVendorTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CoinbaseCDP_HASH) {
    return PaymentCredentialProviderVendorType::CoinbaseCDP;
  } else if (hashCode == StripePrivy_HASH) {
    return PaymentCredentialProviderVendorType::StripePrivy;
  } else if (hashCode == Stripe_HASH) {
    return PaymentCredentialProviderVendorType::Stripe;
  } else if (hashCode == PayPal_HASH) {
    return PaymentCredentialProviderVendorType::PayPal;
  } else if (hashCode == AmazonPay_HASH) {
    return PaymentCredentialProviderVendorType::AmazonPay;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PaymentCredentialProviderVendorType>(hashCode);
  }

  return PaymentCredentialProviderVendorType::NOT_SET;
}

Aws::String GetNameForPaymentCredentialProviderVendorType(PaymentCredentialProviderVendorType enumValue) {
  switch (enumValue) {
    case PaymentCredentialProviderVendorType::NOT_SET:
      return {};
    case PaymentCredentialProviderVendorType::CoinbaseCDP:
      return "CoinbaseCDP";
    case PaymentCredentialProviderVendorType::StripePrivy:
      return "StripePrivy";
    case PaymentCredentialProviderVendorType::Stripe:
      return "Stripe";
    case PaymentCredentialProviderVendorType::PayPal:
      return "PayPal";
    case PaymentCredentialProviderVendorType::AmazonPay:
      return "AmazonPay";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PaymentCredentialProviderVendorTypeMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
