/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CostOutcome.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

CostOutcome::CostOutcome(JsonView jsonValue) { *this = jsonValue; }

CostOutcome& CostOutcome::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("status")) {
    m_status = PlanRecommendationCostStatusMapper::GetPlanRecommendationCostStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("coverStatus")) {
    m_coverStatus = CostCoverStatusMapper::GetCostCoverStatusForName(jsonValue.GetString("coverStatus"));
    m_coverStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("coverPrices")) {
    Aws::Utils::Array<JsonView> coverPricesJsonList = jsonValue.GetArray("coverPrices");
    for (unsigned coverPricesIndex = 0; coverPricesIndex < coverPricesJsonList.GetLength(); ++coverPricesIndex) {
      m_coverPrices.push_back(coverPricesJsonList[coverPricesIndex].AsObject());
    }
    m_coverPricesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("breakEven")) {
    m_breakEven = jsonValue.GetObject("breakEven");
    m_breakEvenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("impliedMargin")) {
    m_impliedMargin = jsonValue.GetDouble("impliedMargin");
    m_impliedMarginHasBeenSet = true;
  }
  return *this;
}

JsonValue CostOutcome::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("status", PlanRecommendationCostStatusMapper::GetNameForPlanRecommendationCostStatus(m_status));
  }

  if (m_coverStatusHasBeenSet) {
    payload.WithString("coverStatus", CostCoverStatusMapper::GetNameForCostCoverStatus(m_coverStatus));
  }

  if (m_coverPricesHasBeenSet) {
    Aws::Utils::Array<JsonValue> coverPricesJsonList(m_coverPrices.size());
    for (unsigned coverPricesIndex = 0; coverPricesIndex < coverPricesJsonList.GetLength(); ++coverPricesIndex) {
      coverPricesJsonList[coverPricesIndex].AsObject(m_coverPrices[coverPricesIndex].Jsonize());
    }
    payload.WithArray("coverPrices", std::move(coverPricesJsonList));
  }

  if (m_breakEvenHasBeenSet) {
    payload.WithObject("breakEven", m_breakEven.Jsonize());
  }

  if (m_impliedMarginHasBeenSet) {
    payload.WithDouble("impliedMargin", m_impliedMargin);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
