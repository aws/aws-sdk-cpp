/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/PaymentIntentAmountBreakdown.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {

PaymentIntentAmountBreakdown::PaymentIntentAmountBreakdown(JsonView jsonValue) { *this = jsonValue; }

PaymentIntentAmountBreakdown& PaymentIntentAmountBreakdown::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("shipping")) {
    m_shipping = jsonValue.GetObject("shipping");
    m_shippingHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tax")) {
    m_tax = jsonValue.GetObject("tax");
    m_taxHasBeenSet = true;
  }
  if (jsonValue.ValueExists("discount")) {
    m_discount = jsonValue.GetObject("discount");
    m_discountHasBeenSet = true;
  }
  return *this;
}

JsonValue PaymentIntentAmountBreakdown::Jsonize() const {
  JsonValue payload;

  if (m_shippingHasBeenSet) {
    payload.WithObject("shipping", m_shipping.Jsonize());
  }

  if (m_taxHasBeenSet) {
    payload.WithObject("tax", m_tax.Jsonize());
  }

  if (m_discountHasBeenSet) {
    payload.WithObject("discount", m_discount.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
