/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/PaymentIntentCurrency.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {
namespace PaymentIntentCurrencyMapper {

static const int USD_HASH = HashingUtils::HashString("USD");
static const int EUR_HASH = HashingUtils::HashString("EUR");

PaymentIntentCurrency GetPaymentIntentCurrencyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == USD_HASH) {
    return PaymentIntentCurrency::USD;
  } else if (hashCode == EUR_HASH) {
    return PaymentIntentCurrency::EUR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PaymentIntentCurrency>(hashCode);
  }

  return PaymentIntentCurrency::NOT_SET;
}

Aws::String GetNameForPaymentIntentCurrency(PaymentIntentCurrency enumValue) {
  switch (enumValue) {
    case PaymentIntentCurrency::NOT_SET:
      return {};
    case PaymentIntentCurrency::USD:
      return "USD";
    case PaymentIntentCurrency::EUR:
      return "EUR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PaymentIntentCurrencyMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
