/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/SpendGroup.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {

SpendGroup::SpendGroup(JsonView jsonValue) { *this = jsonValue; }

SpendGroup& SpendGroup::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Keys")) {
    Aws::Utils::Array<JsonView> keysJsonList = jsonValue.GetArray("Keys");
    for (unsigned keysIndex = 0; keysIndex < keysJsonList.GetLength(); ++keysIndex) {
      m_keys.push_back(keysJsonList[keysIndex].AsString());
    }
    m_keysHasBeenSet = true;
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
  return *this;
}

JsonValue SpendGroup::Jsonize() const {
  JsonValue payload;

  if (m_keysHasBeenSet) {
    Aws::Utils::Array<JsonValue> keysJsonList(m_keys.size());
    for (unsigned keysIndex = 0; keysIndex < keysJsonList.GetLength(); ++keysIndex) {
      keysJsonList[keysIndex].AsString(m_keys[keysIndex]);
    }
    payload.WithArray("Keys", std::move(keysJsonList));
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

  return payload;
}

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
