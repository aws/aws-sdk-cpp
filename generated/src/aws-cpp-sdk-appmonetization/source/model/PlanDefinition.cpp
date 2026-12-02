/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PlanDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

PlanDefinition::PlanDefinition(JsonView jsonValue) { *this = jsonValue; }

PlanDefinition& PlanDefinition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("billingCycle")) {
    m_billingCycle = BillingCycleMapper::GetBillingCycleForName(jsonValue.GetString("billingCycle"));
    m_billingCycleHasBeenSet = true;
  }
  if (jsonValue.ValueExists("subscriptionPrice")) {
    m_subscriptionPrice = jsonValue.GetObject("subscriptionPrice");
    m_subscriptionPriceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("includedQuotas")) {
    Aws::Map<Aws::String, JsonView> includedQuotasJsonMap = jsonValue.GetObject("includedQuotas").GetAllObjects();
    for (auto& includedQuotasItem : includedQuotasJsonMap) {
      m_includedQuotas[includedQuotasItem.first] = includedQuotasItem.second.AsObject();
    }
    m_includedQuotasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("taxCode")) {
    m_taxCode = jsonValue.GetString("taxCode");
    m_taxCodeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paymentFailurePolicy")) {
    m_paymentFailurePolicy = jsonValue.GetObject("paymentFailurePolicy");
    m_paymentFailurePolicyHasBeenSet = true;
  }
  return *this;
}

JsonValue PlanDefinition::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_billingCycleHasBeenSet) {
    payload.WithString("billingCycle", BillingCycleMapper::GetNameForBillingCycle(m_billingCycle));
  }

  if (m_subscriptionPriceHasBeenSet) {
    payload.WithObject("subscriptionPrice", m_subscriptionPrice.Jsonize());
  }

  if (m_includedQuotasHasBeenSet) {
    JsonValue includedQuotasJsonMap;
    for (auto& includedQuotasItem : m_includedQuotas) {
      includedQuotasJsonMap.WithObject(includedQuotasItem.first, includedQuotasItem.second.Jsonize());
    }
    payload.WithObject("includedQuotas", std::move(includedQuotasJsonMap));
  }

  if (m_taxCodeHasBeenSet) {
    payload.WithString("taxCode", m_taxCode);
  }

  if (m_paymentFailurePolicyHasBeenSet) {
    payload.WithObject("paymentFailurePolicy", m_paymentFailurePolicy.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
