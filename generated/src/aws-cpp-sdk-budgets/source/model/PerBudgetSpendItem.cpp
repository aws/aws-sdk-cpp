/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/PerBudgetSpendItem.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {

PerBudgetSpendItem::PerBudgetSpendItem(JsonView jsonValue) { *this = jsonValue; }

PerBudgetSpendItem& PerBudgetSpendItem::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BudgetName")) {
    m_budgetName = jsonValue.GetString("BudgetName");
    m_budgetNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BudgetLimit")) {
    m_budgetLimit = jsonValue.GetObject("BudgetLimit");
    m_budgetLimitHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TimePeriod")) {
    m_timePeriod = jsonValue.GetObject("TimePeriod");
    m_timePeriodHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Spend")) {
    m_spend = jsonValue.GetObject("Spend");
    m_spendHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LimitStatus")) {
    m_limitStatus = LimitStatusMapper::GetLimitStatusForName(jsonValue.GetString("LimitStatus"));
    m_limitStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastUsageTime")) {
    m_lastUsageTime = jsonValue.GetDouble("LastUsageTime");
    m_lastUsageTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BudgetLimitDimensions")) {
    Aws::Utils::Array<JsonView> budgetLimitDimensionsJsonList = jsonValue.GetArray("BudgetLimitDimensions");
    for (unsigned budgetLimitDimensionsIndex = 0; budgetLimitDimensionsIndex < budgetLimitDimensionsJsonList.GetLength();
         ++budgetLimitDimensionsIndex) {
      m_budgetLimitDimensions.push_back(budgetLimitDimensionsJsonList[budgetLimitDimensionsIndex].AsObject());
    }
    m_budgetLimitDimensionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastUpdatedTime")) {
    m_lastUpdatedTime = jsonValue.GetDouble("LastUpdatedTime");
    m_lastUpdatedTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Keys")) {
    Aws::Utils::Array<JsonView> keysJsonList = jsonValue.GetArray("Keys");
    for (unsigned keysIndex = 0; keysIndex < keysJsonList.GetLength(); ++keysIndex) {
      m_keys.push_back(keysJsonList[keysIndex].AsString());
    }
    m_keysHasBeenSet = true;
  }
  return *this;
}

JsonValue PerBudgetSpendItem::Jsonize() const {
  JsonValue payload;

  if (m_budgetNameHasBeenSet) {
    payload.WithString("BudgetName", m_budgetName);
  }

  if (m_budgetLimitHasBeenSet) {
    payload.WithObject("BudgetLimit", m_budgetLimit.Jsonize());
  }

  if (m_timePeriodHasBeenSet) {
    payload.WithObject("TimePeriod", m_timePeriod.Jsonize());
  }

  if (m_spendHasBeenSet) {
    payload.WithObject("Spend", m_spend.Jsonize());
  }

  if (m_limitStatusHasBeenSet) {
    payload.WithString("LimitStatus", LimitStatusMapper::GetNameForLimitStatus(m_limitStatus));
  }

  if (m_lastUsageTimeHasBeenSet) {
    payload.WithDouble("LastUsageTime", m_lastUsageTime.SecondsWithMSPrecision());
  }

  if (m_budgetLimitDimensionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> budgetLimitDimensionsJsonList(m_budgetLimitDimensions.size());
    for (unsigned budgetLimitDimensionsIndex = 0; budgetLimitDimensionsIndex < budgetLimitDimensionsJsonList.GetLength();
         ++budgetLimitDimensionsIndex) {
      budgetLimitDimensionsJsonList[budgetLimitDimensionsIndex].AsObject(m_budgetLimitDimensions[budgetLimitDimensionsIndex].Jsonize());
    }
    payload.WithArray("BudgetLimitDimensions", std::move(budgetLimitDimensionsJsonList));
  }

  if (m_lastUpdatedTimeHasBeenSet) {
    payload.WithDouble("LastUpdatedTime", m_lastUpdatedTime.SecondsWithMSPrecision());
  }

  if (m_keysHasBeenSet) {
    Aws::Utils::Array<JsonValue> keysJsonList(m_keys.size());
    for (unsigned keysIndex = 0; keysIndex < keysJsonList.GetLength(); ++keysIndex) {
      keysJsonList[keysIndex].AsString(m_keys[keysIndex]);
    }
    payload.WithArray("Keys", std::move(keysJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
