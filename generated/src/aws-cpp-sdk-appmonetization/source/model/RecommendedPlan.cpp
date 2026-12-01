/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/RecommendedPlan.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

RecommendedPlan::RecommendedPlan(JsonView jsonValue) { *this = jsonValue; }

RecommendedPlan& RecommendedPlan::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("planCode")) {
    m_planCode = jsonValue.GetString("planCode");
    m_planCodeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("billingCycle")) {
    m_billingCycle = BillingCycleMapper::GetBillingCycleForName(jsonValue.GetString("billingCycle"));
    m_billingCycleHasBeenSet = true;
  }
  if (jsonValue.ValueExists("price")) {
    m_price = jsonValue.GetObject("price");
    m_priceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("includedQuotas")) {
    Aws::Utils::Array<JsonView> includedQuotasJsonList = jsonValue.GetArray("includedQuotas");
    for (unsigned includedQuotasIndex = 0; includedQuotasIndex < includedQuotasJsonList.GetLength(); ++includedQuotasIndex) {
      m_includedQuotas.push_back(includedQuotasJsonList[includedQuotasIndex].AsObject());
    }
    m_includedQuotasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("upgradePlanCodes")) {
    Aws::Utils::Array<JsonView> upgradePlanCodesJsonList = jsonValue.GetArray("upgradePlanCodes");
    for (unsigned upgradePlanCodesIndex = 0; upgradePlanCodesIndex < upgradePlanCodesJsonList.GetLength(); ++upgradePlanCodesIndex) {
      m_upgradePlanCodes.push_back(upgradePlanCodesJsonList[upgradePlanCodesIndex].AsString());
    }
    m_upgradePlanCodesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("downgradePlanCodes")) {
    Aws::Utils::Array<JsonView> downgradePlanCodesJsonList = jsonValue.GetArray("downgradePlanCodes");
    for (unsigned downgradePlanCodesIndex = 0; downgradePlanCodesIndex < downgradePlanCodesJsonList.GetLength();
         ++downgradePlanCodesIndex) {
      m_downgradePlanCodes.push_back(downgradePlanCodesJsonList[downgradePlanCodesIndex].AsString());
    }
    m_downgradePlanCodesHasBeenSet = true;
  }
  return *this;
}

JsonValue RecommendedPlan::Jsonize() const {
  JsonValue payload;

  if (m_planCodeHasBeenSet) {
    payload.WithString("planCode", m_planCode);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_billingCycleHasBeenSet) {
    payload.WithString("billingCycle", BillingCycleMapper::GetNameForBillingCycle(m_billingCycle));
  }

  if (m_priceHasBeenSet) {
    payload.WithObject("price", m_price.Jsonize());
  }

  if (m_includedQuotasHasBeenSet) {
    Aws::Utils::Array<JsonValue> includedQuotasJsonList(m_includedQuotas.size());
    for (unsigned includedQuotasIndex = 0; includedQuotasIndex < includedQuotasJsonList.GetLength(); ++includedQuotasIndex) {
      includedQuotasJsonList[includedQuotasIndex].AsObject(m_includedQuotas[includedQuotasIndex].Jsonize());
    }
    payload.WithArray("includedQuotas", std::move(includedQuotasJsonList));
  }

  if (m_upgradePlanCodesHasBeenSet) {
    Aws::Utils::Array<JsonValue> upgradePlanCodesJsonList(m_upgradePlanCodes.size());
    for (unsigned upgradePlanCodesIndex = 0; upgradePlanCodesIndex < upgradePlanCodesJsonList.GetLength(); ++upgradePlanCodesIndex) {
      upgradePlanCodesJsonList[upgradePlanCodesIndex].AsString(m_upgradePlanCodes[upgradePlanCodesIndex]);
    }
    payload.WithArray("upgradePlanCodes", std::move(upgradePlanCodesJsonList));
  }

  if (m_downgradePlanCodesHasBeenSet) {
    Aws::Utils::Array<JsonValue> downgradePlanCodesJsonList(m_downgradePlanCodes.size());
    for (unsigned downgradePlanCodesIndex = 0; downgradePlanCodesIndex < downgradePlanCodesJsonList.GetLength();
         ++downgradePlanCodesIndex) {
      downgradePlanCodesJsonList[downgradePlanCodesIndex].AsString(m_downgradePlanCodes[downgradePlanCodesIndex]);
    }
    payload.WithArray("downgradePlanCodes", std::move(downgradePlanCodesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
