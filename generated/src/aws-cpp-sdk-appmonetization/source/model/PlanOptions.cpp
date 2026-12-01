/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PlanOptions.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

PlanOptions::PlanOptions(JsonView jsonValue) { *this = jsonValue; }

PlanOptions& PlanOptions::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("pricingModelPreference")) {
    m_pricingModelPreference = PricingModelMapper::GetPricingModelForName(jsonValue.GetString("pricingModelPreference"));
    m_pricingModelPreferenceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("freeTierInclusion")) {
    m_freeTierInclusion = PlanInclusionMapper::GetPlanInclusionForName(jsonValue.GetString("freeTierInclusion"));
    m_freeTierInclusionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("maxTierInclusion")) {
    m_maxTierInclusion = PlanInclusionMapper::GetPlanInclusionForName(jsonValue.GetString("maxTierInclusion"));
    m_maxTierInclusionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("annualPlanInclusion")) {
    m_annualPlanInclusion = PlanInclusionMapper::GetPlanInclusionForName(jsonValue.GetString("annualPlanInclusion"));
    m_annualPlanInclusionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("creditPackInclusion")) {
    m_creditPackInclusion = PlanInclusionMapper::GetPlanInclusionForName(jsonValue.GetString("creditPackInclusion"));
    m_creditPackInclusionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("planPrices")) {
    Aws::Utils::Array<JsonView> planPricesJsonList = jsonValue.GetArray("planPrices");
    for (unsigned planPricesIndex = 0; planPricesIndex < planPricesJsonList.GetLength(); ++planPricesIndex) {
      m_planPrices.push_back(planPricesJsonList[planPricesIndex].AsObject());
    }
    m_planPricesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("publishedPrice")) {
    m_publishedPrice = jsonValue.GetObject("publishedPrice");
    m_publishedPriceHasBeenSet = true;
  }
  return *this;
}

JsonValue PlanOptions::Jsonize() const {
  JsonValue payload;

  if (m_pricingModelPreferenceHasBeenSet) {
    payload.WithString("pricingModelPreference", PricingModelMapper::GetNameForPricingModel(m_pricingModelPreference));
  }

  if (m_freeTierInclusionHasBeenSet) {
    payload.WithString("freeTierInclusion", PlanInclusionMapper::GetNameForPlanInclusion(m_freeTierInclusion));
  }

  if (m_maxTierInclusionHasBeenSet) {
    payload.WithString("maxTierInclusion", PlanInclusionMapper::GetNameForPlanInclusion(m_maxTierInclusion));
  }

  if (m_annualPlanInclusionHasBeenSet) {
    payload.WithString("annualPlanInclusion", PlanInclusionMapper::GetNameForPlanInclusion(m_annualPlanInclusion));
  }

  if (m_creditPackInclusionHasBeenSet) {
    payload.WithString("creditPackInclusion", PlanInclusionMapper::GetNameForPlanInclusion(m_creditPackInclusion));
  }

  if (m_planPricesHasBeenSet) {
    Aws::Utils::Array<JsonValue> planPricesJsonList(m_planPrices.size());
    for (unsigned planPricesIndex = 0; planPricesIndex < planPricesJsonList.GetLength(); ++planPricesIndex) {
      planPricesJsonList[planPricesIndex].AsObject(m_planPrices[planPricesIndex].Jsonize());
    }
    payload.WithArray("planPrices", std::move(planPricesJsonList));
  }

  if (m_publishedPriceHasBeenSet) {
    payload.WithObject("publishedPrice", m_publishedPrice.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
