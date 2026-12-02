/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PricingAnalysis.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

PricingAnalysis::PricingAnalysis(JsonView jsonValue) { *this = jsonValue; }

PricingAnalysis& PricingAnalysis::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("modelComparison")) {
    Aws::Utils::Array<JsonView> modelComparisonJsonList = jsonValue.GetArray("modelComparison");
    for (unsigned modelComparisonIndex = 0; modelComparisonIndex < modelComparisonJsonList.GetLength(); ++modelComparisonIndex) {
      m_modelComparison.push_back(modelComparisonJsonList[modelComparisonIndex].AsObject());
    }
    m_modelComparisonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("pricingModelCaveats")) {
    Aws::Utils::Array<JsonView> pricingModelCaveatsJsonList = jsonValue.GetArray("pricingModelCaveats");
    for (unsigned pricingModelCaveatsIndex = 0; pricingModelCaveatsIndex < pricingModelCaveatsJsonList.GetLength();
         ++pricingModelCaveatsIndex) {
      m_pricingModelCaveats.push_back(
          PricingModelCaveatMapper::GetPricingModelCaveatForName(pricingModelCaveatsJsonList[pricingModelCaveatsIndex].AsString()));
    }
    m_pricingModelCaveatsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("frictionAlternative")) {
    m_frictionAlternative = PricingModelMapper::GetPricingModelForName(jsonValue.GetString("frictionAlternative"));
    m_frictionAlternativeHasBeenSet = true;
  }
  return *this;
}

JsonValue PricingAnalysis::Jsonize() const {
  JsonValue payload;

  if (m_modelComparisonHasBeenSet) {
    Aws::Utils::Array<JsonValue> modelComparisonJsonList(m_modelComparison.size());
    for (unsigned modelComparisonIndex = 0; modelComparisonIndex < modelComparisonJsonList.GetLength(); ++modelComparisonIndex) {
      modelComparisonJsonList[modelComparisonIndex].AsObject(m_modelComparison[modelComparisonIndex].Jsonize());
    }
    payload.WithArray("modelComparison", std::move(modelComparisonJsonList));
  }

  if (m_pricingModelCaveatsHasBeenSet) {
    Aws::Utils::Array<JsonValue> pricingModelCaveatsJsonList(m_pricingModelCaveats.size());
    for (unsigned pricingModelCaveatsIndex = 0; pricingModelCaveatsIndex < pricingModelCaveatsJsonList.GetLength();
         ++pricingModelCaveatsIndex) {
      pricingModelCaveatsJsonList[pricingModelCaveatsIndex].AsString(
          PricingModelCaveatMapper::GetNameForPricingModelCaveat(m_pricingModelCaveats[pricingModelCaveatsIndex]));
    }
    payload.WithArray("pricingModelCaveats", std::move(pricingModelCaveatsJsonList));
  }

  if (m_frictionAlternativeHasBeenSet) {
    payload.WithString("frictionAlternative", PricingModelMapper::GetNameForPricingModel(m_frictionAlternative));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
