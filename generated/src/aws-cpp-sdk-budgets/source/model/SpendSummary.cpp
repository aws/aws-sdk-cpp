/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/SpendSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {

SpendSummary::SpendSummary(JsonView jsonValue) { *this = jsonValue; }

SpendSummary& SpendSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("PrincipalsWithSpend")) {
    m_principalsWithSpend = jsonValue.GetInteger("PrincipalsWithSpend");
    m_principalsWithSpendHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LimitsReached")) {
    m_limitsReached = jsonValue.GetInteger("LimitsReached");
    m_limitsReachedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TotalSpend")) {
    m_totalSpend = jsonValue.GetObject("TotalSpend");
    m_totalSpendHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastUpdatedTime")) {
    m_lastUpdatedTime = jsonValue.GetDouble("LastUpdatedTime");
    m_lastUpdatedTimeHasBeenSet = true;
  }
  return *this;
}

JsonValue SpendSummary::Jsonize() const {
  JsonValue payload;

  if (m_principalsWithSpendHasBeenSet) {
    payload.WithInteger("PrincipalsWithSpend", m_principalsWithSpend);
  }

  if (m_limitsReachedHasBeenSet) {
    payload.WithInteger("LimitsReached", m_limitsReached);
  }

  if (m_totalSpendHasBeenSet) {
    payload.WithObject("TotalSpend", m_totalSpend.Jsonize());
  }

  if (m_lastUpdatedTimeHasBeenSet) {
    payload.WithDouble("LastUpdatedTime", m_lastUpdatedTime.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
