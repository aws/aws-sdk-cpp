/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PlanOptionsOutcome.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

PlanOptionsOutcome::PlanOptionsOutcome(JsonView jsonValue) { *this = jsonValue; }

PlanOptionsOutcome& PlanOptionsOutcome::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("preferenceOutcome")) {
    m_preferenceOutcome = PricingPreferenceOutcomeMapper::GetPricingPreferenceOutcomeForName(jsonValue.GetString("preferenceOutcome"));
    m_preferenceOutcomeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("freeTier")) {
    m_freeTier = jsonValue.GetObject("freeTier");
    m_freeTierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("maxTier")) {
    m_maxTier = jsonValue.GetObject("maxTier");
    m_maxTierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("evaluatedPlanPrices")) {
    Aws::Utils::Array<JsonView> evaluatedPlanPricesJsonList = jsonValue.GetArray("evaluatedPlanPrices");
    for (unsigned evaluatedPlanPricesIndex = 0; evaluatedPlanPricesIndex < evaluatedPlanPricesJsonList.GetLength();
         ++evaluatedPlanPricesIndex) {
      m_evaluatedPlanPrices.push_back(evaluatedPlanPricesJsonList[evaluatedPlanPricesIndex].AsObject());
    }
    m_evaluatedPlanPricesHasBeenSet = true;
  }
  return *this;
}

JsonValue PlanOptionsOutcome::Jsonize() const {
  JsonValue payload;

  if (m_preferenceOutcomeHasBeenSet) {
    payload.WithString("preferenceOutcome", PricingPreferenceOutcomeMapper::GetNameForPricingPreferenceOutcome(m_preferenceOutcome));
  }

  if (m_freeTierHasBeenSet) {
    payload.WithObject("freeTier", m_freeTier.Jsonize());
  }

  if (m_maxTierHasBeenSet) {
    payload.WithObject("maxTier", m_maxTier.Jsonize());
  }

  if (m_evaluatedPlanPricesHasBeenSet) {
    Aws::Utils::Array<JsonValue> evaluatedPlanPricesJsonList(m_evaluatedPlanPrices.size());
    for (unsigned evaluatedPlanPricesIndex = 0; evaluatedPlanPricesIndex < evaluatedPlanPricesJsonList.GetLength();
         ++evaluatedPlanPricesIndex) {
      evaluatedPlanPricesJsonList[evaluatedPlanPricesIndex].AsObject(m_evaluatedPlanPrices[evaluatedPlanPricesIndex].Jsonize());
    }
    payload.WithArray("evaluatedPlanPrices", std::move(evaluatedPlanPricesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
