/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/PaymentLineItem.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {

PaymentLineItem::PaymentLineItem(JsonView jsonValue) { *this = jsonValue; }

PaymentLineItem& PaymentLineItem::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("sku")) {
    m_sku = jsonValue.GetString("sku");
    m_skuHasBeenSet = true;
  }
  if (jsonValue.ValueExists("quantity")) {
    m_quantity = jsonValue.GetInteger("quantity");
    m_quantityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("amount")) {
    m_amount = jsonValue.GetObject("amount");
    m_amountHasBeenSet = true;
  }
  return *this;
}

JsonValue PaymentLineItem::Jsonize() const {
  JsonValue payload;

  if (m_skuHasBeenSet) {
    payload.WithString("sku", m_sku);
  }

  if (m_quantityHasBeenSet) {
    payload.WithInteger("quantity", m_quantity);
  }

  if (m_amountHasBeenSet) {
    payload.WithObject("amount", m_amount.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
