/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendationEstimatedCost.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendationEstimatedCost::AIRecommendationEstimatedCost(JsonView jsonValue) { *this = jsonValue; }

AIRecommendationEstimatedCost& AIRecommendationEstimatedCost::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("HourlyPrice")) {
    m_hourlyPrice = jsonValue.GetDouble("HourlyPrice");
    m_hourlyPriceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CostPerMillionTokens")) {
    m_costPerMillionTokens = jsonValue.GetDouble("CostPerMillionTokens");
    m_costPerMillionTokensHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Currency")) {
    m_currency = AIRecommendationCurrencyMapper::GetAIRecommendationCurrencyForName(jsonValue.GetString("Currency"));
    m_currencyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PriceSource")) {
    m_priceSource = jsonValue.GetObject("PriceSource");
    m_priceSourceHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendationEstimatedCost::Jsonize() const {
  JsonValue payload;

  if (m_hourlyPriceHasBeenSet) {
    payload.WithDouble("HourlyPrice", m_hourlyPrice);
  }

  if (m_costPerMillionTokensHasBeenSet) {
    payload.WithDouble("CostPerMillionTokens", m_costPerMillionTokens);
  }

  if (m_currencyHasBeenSet) {
    payload.WithString("Currency", AIRecommendationCurrencyMapper::GetNameForAIRecommendationCurrency(m_currency));
  }

  if (m_priceSourceHasBeenSet) {
    payload.WithObject("PriceSource", m_priceSource.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
