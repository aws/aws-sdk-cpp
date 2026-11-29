/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/ThirdPartyCostItem.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

ThirdPartyCostItem::ThirdPartyCostItem(JsonView jsonValue) { *this = jsonValue; }

ThirdPartyCostItem& ThirdPartyCostItem::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("appId")) {
    m_appId = jsonValue.GetString("appId");
    m_appIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("costId")) {
    m_costId = jsonValue.GetString("costId");
    m_costIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("label")) {
    m_label = jsonValue.GetString("label");
    m_labelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("amount")) {
    m_amount = jsonValue.GetString("amount");
    m_amountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("frequency")) {
    m_frequency = ThirdPartyCostFrequencyMapper::GetThirdPartyCostFrequencyForName(jsonValue.GetString("frequency"));
    m_frequencyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("currency")) {
    m_currency = CurrencyMapper::GetCurrencyForName(jsonValue.GetString("currency"));
    m_currencyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("effectiveFrom")) {
    m_effectiveFrom = jsonValue.GetString("effectiveFrom");
    m_effectiveFromHasBeenSet = true;
  }
  if (jsonValue.ValueExists("effectiveTo")) {
    m_effectiveTo = jsonValue.GetString("effectiveTo");
    m_effectiveToHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetDouble("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetDouble("updatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue ThirdPartyCostItem::Jsonize() const {
  JsonValue payload;

  if (m_appIdHasBeenSet) {
    payload.WithString("appId", m_appId);
  }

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

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("createdAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("updatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
