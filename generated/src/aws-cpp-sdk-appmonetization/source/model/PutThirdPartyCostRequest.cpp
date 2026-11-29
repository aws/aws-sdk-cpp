/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PutThirdPartyCostRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AppMonetization::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutThirdPartyCostRequest::SerializePayload() const {
  JsonValue payload;

  if (m_costIdHasBeenSet) {
    payload.WithString("costId", m_costId);
  }

  if (m_labelHasBeenSet) {
    payload.WithString("label", m_label);
  }

  if (m_amountHasBeenSet) {
    payload.WithString("amount", m_amount);
  }

  if (m_frequencyHasBeenSet) {
    payload.WithString("frequency", ThirdPartyCostFrequencyMapper::GetNameForThirdPartyCostFrequency(m_frequency));
  }

  if (m_currencyHasBeenSet) {
    payload.WithString("currency", CurrencyMapper::GetNameForCurrency(m_currency));
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_effectiveFromHasBeenSet) {
    payload.WithString("effectiveFrom", m_effectiveFrom);
  }

  if (m_effectiveToHasBeenSet) {
    payload.WithString("effectiveTo", m_effectiveTo);
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("clientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}
