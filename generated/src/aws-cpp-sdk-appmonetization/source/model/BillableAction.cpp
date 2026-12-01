/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/BillableAction.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

BillableAction::BillableAction(JsonView jsonValue) { *this = jsonValue; }

BillableAction& BillableAction::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("unit")) {
    m_unit = jsonValue.GetString("unit");
    m_unitHasBeenSet = true;
  }
  if (jsonValue.ValueExists("unitCost")) {
    m_unitCost = jsonValue.GetDouble("unitCost");
    m_unitCostHasBeenSet = true;
  }
  if (jsonValue.ValueExists("typicalMonthlyUsage")) {
    m_typicalMonthlyUsage = jsonValue.GetDouble("typicalMonthlyUsage");
    m_typicalMonthlyUsageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("minutesSaved")) {
    m_minutesSaved = jsonValue.GetDouble("minutesSaved");
    m_minutesSavedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("moneySaved")) {
    m_moneySaved = jsonValue.GetDouble("moneySaved");
    m_moneySavedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("valuePerUse")) {
    m_valuePerUse = jsonValue.GetDouble("valuePerUse");
    m_valuePerUseHasBeenSet = true;
  }
  return *this;
}

JsonValue BillableAction::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_unitHasBeenSet) {
    payload.WithString("unit", m_unit);
  }

  if (m_unitCostHasBeenSet) {
    payload.WithDouble("unitCost", m_unitCost);
  }

  if (m_typicalMonthlyUsageHasBeenSet) {
    payload.WithDouble("typicalMonthlyUsage", m_typicalMonthlyUsage);
  }

  if (m_minutesSavedHasBeenSet) {
    payload.WithDouble("minutesSaved", m_minutesSaved);
  }

  if (m_moneySavedHasBeenSet) {
    payload.WithDouble("moneySaved", m_moneySaved);
  }

  if (m_valuePerUseHasBeenSet) {
    payload.WithDouble("valuePerUse", m_valuePerUse);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
