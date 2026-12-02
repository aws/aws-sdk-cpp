/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/EvaluatedPlanPrice.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

EvaluatedPlanPrice::EvaluatedPlanPrice(JsonView jsonValue) { *this = jsonValue; }

EvaluatedPlanPrice& EvaluatedPlanPrice::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("planCode")) {
    m_planCode = jsonValue.GetString("planCode");
    m_planCodeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("price")) {
    m_price = jsonValue.GetObject("price");
    m_priceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("monthlyProfit")) {
    m_monthlyProfit = jsonValue.GetString("monthlyProfit");
    m_monthlyProfitHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paidShare")) {
    m_paidShare = jsonValue.GetDouble("paidShare");
    m_paidShareHasBeenSet = true;
  }
  if (jsonValue.ValueExists("verdict")) {
    m_verdict = RecommendationVerdictMapper::GetRecommendationVerdictForName(jsonValue.GetString("verdict"));
    m_verdictHasBeenSet = true;
  }
  if (jsonValue.ValueExists("plans")) {
    Aws::Utils::Array<JsonView> plansJsonList = jsonValue.GetArray("plans");
    for (unsigned plansIndex = 0; plansIndex < plansJsonList.GetLength(); ++plansIndex) {
      m_plans.push_back(plansJsonList[plansIndex].AsObject());
    }
    m_plansHasBeenSet = true;
  }
  if (jsonValue.ValueExists("creditPacks")) {
    Aws::Utils::Array<JsonView> creditPacksJsonList = jsonValue.GetArray("creditPacks");
    for (unsigned creditPacksIndex = 0; creditPacksIndex < creditPacksJsonList.GetLength(); ++creditPacksIndex) {
      m_creditPacks.push_back(creditPacksJsonList[creditPacksIndex].AsObject());
    }
    m_creditPacksHasBeenSet = true;
  }
  return *this;
}

JsonValue EvaluatedPlanPrice::Jsonize() const {
  JsonValue payload;

  if (m_planCodeHasBeenSet) {
    payload.WithString("planCode", m_planCode);
  }

  if (m_priceHasBeenSet) {
    payload.WithObject("price", m_price.Jsonize());
  }

  if (m_monthlyProfitHasBeenSet) {
    payload.WithString("monthlyProfit", m_monthlyProfit);
  }

  if (m_paidShareHasBeenSet) {
    payload.WithDouble("paidShare", m_paidShare);
  }

  if (m_verdictHasBeenSet) {
    payload.WithString("verdict", RecommendationVerdictMapper::GetNameForRecommendationVerdict(m_verdict));
  }

  if (m_plansHasBeenSet) {
    Aws::Utils::Array<JsonValue> plansJsonList(m_plans.size());
    for (unsigned plansIndex = 0; plansIndex < plansJsonList.GetLength(); ++plansIndex) {
      plansJsonList[plansIndex].AsObject(m_plans[plansIndex].Jsonize());
    }
    payload.WithArray("plans", std::move(plansJsonList));
  }

  if (m_creditPacksHasBeenSet) {
    Aws::Utils::Array<JsonValue> creditPacksJsonList(m_creditPacks.size());
    for (unsigned creditPacksIndex = 0; creditPacksIndex < creditPacksJsonList.GetLength(); ++creditPacksIndex) {
      creditPacksJsonList[creditPacksIndex].AsObject(m_creditPacks[creditPacksIndex].Jsonize());
    }
    payload.WithArray("creditPacks", std::move(creditPacksJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
