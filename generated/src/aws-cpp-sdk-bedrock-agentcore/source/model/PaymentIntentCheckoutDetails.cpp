/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/PaymentIntentCheckoutDetails.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {

PaymentIntentCheckoutDetails::PaymentIntentCheckoutDetails(JsonView jsonValue) { *this = jsonValue; }

PaymentIntentCheckoutDetails& PaymentIntentCheckoutDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("lineItems")) {
    Aws::Utils::Array<JsonView> lineItemsJsonList = jsonValue.GetArray("lineItems");
    for (unsigned lineItemsIndex = 0; lineItemsIndex < lineItemsJsonList.GetLength(); ++lineItemsIndex) {
      m_lineItems.push_back(lineItemsJsonList[lineItemsIndex].AsObject());
    }
    m_lineItemsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("totalAmount")) {
    m_totalAmount = jsonValue.GetObject("totalAmount");
    m_totalAmountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("amountBreakdown")) {
    m_amountBreakdown = jsonValue.GetObject("amountBreakdown");
    m_amountBreakdownHasBeenSet = true;
  }
  if (jsonValue.ValueExists("amountMode")) {
    m_amountMode = AmountModeMapper::GetAmountModeForName(jsonValue.GetString("amountMode"));
    m_amountModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("returnUrl")) {
    m_returnUrl = jsonValue.GetString("returnUrl");
    m_returnUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("referenceId")) {
    m_referenceId = jsonValue.GetString("referenceId");
    m_referenceIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("merchant")) {
    m_merchant = jsonValue.GetObject("merchant");
    m_merchantHasBeenSet = true;
  }
  return *this;
}

JsonValue PaymentIntentCheckoutDetails::Jsonize() const {
  JsonValue payload;

  if (m_lineItemsHasBeenSet) {
    Aws::Utils::Array<JsonValue> lineItemsJsonList(m_lineItems.size());
    for (unsigned lineItemsIndex = 0; lineItemsIndex < lineItemsJsonList.GetLength(); ++lineItemsIndex) {
      lineItemsJsonList[lineItemsIndex].AsObject(m_lineItems[lineItemsIndex].Jsonize());
    }
    payload.WithArray("lineItems", std::move(lineItemsJsonList));
  }

  if (m_totalAmountHasBeenSet) {
    payload.WithObject("totalAmount", m_totalAmount.Jsonize());
  }

  if (m_amountBreakdownHasBeenSet) {
    payload.WithObject("amountBreakdown", m_amountBreakdown.Jsonize());
  }

  if (m_amountModeHasBeenSet) {
    payload.WithString("amountMode", AmountModeMapper::GetNameForAmountMode(m_amountMode));
  }

  if (m_returnUrlHasBeenSet) {
    payload.WithString("returnUrl", m_returnUrl);
  }

  if (m_referenceIdHasBeenSet) {
    payload.WithString("referenceId", m_referenceId);
  }

  if (m_merchantHasBeenSet) {
    payload.WithObject("merchant", m_merchant.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
