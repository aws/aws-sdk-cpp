/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/DiscountRule.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

DiscountRule::DiscountRule(JsonView jsonValue) { *this = jsonValue; }

DiscountRule& DiscountRule::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("appliesTo")) {
    m_appliesTo = jsonValue.GetObject("appliesTo");
    m_appliesToHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dimensionDiscounts")) {
    Aws::Utils::Array<JsonView> dimensionDiscountsJsonList = jsonValue.GetArray("dimensionDiscounts");
    for (unsigned dimensionDiscountsIndex = 0; dimensionDiscountsIndex < dimensionDiscountsJsonList.GetLength();
         ++dimensionDiscountsIndex) {
      m_dimensionDiscounts.push_back(dimensionDiscountsJsonList[dimensionDiscountsIndex].AsObject());
    }
    m_dimensionDiscountsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("priceProtection")) {
    m_priceProtection = PriceProtectionMapper::GetPriceProtectionForName(jsonValue.GetString("priceProtection"));
    m_priceProtectionHasBeenSet = true;
  }
  return *this;
}

JsonValue DiscountRule::Jsonize() const {
  JsonValue payload;

  if (m_appliesToHasBeenSet) {
    payload.WithObject("appliesTo", m_appliesTo.Jsonize());
  }

  if (m_dimensionDiscountsHasBeenSet) {
    Aws::Utils::Array<JsonValue> dimensionDiscountsJsonList(m_dimensionDiscounts.size());
    for (unsigned dimensionDiscountsIndex = 0; dimensionDiscountsIndex < dimensionDiscountsJsonList.GetLength();
         ++dimensionDiscountsIndex) {
      dimensionDiscountsJsonList[dimensionDiscountsIndex].AsObject(m_dimensionDiscounts[dimensionDiscountsIndex].Jsonize());
    }
    payload.WithArray("dimensionDiscounts", std::move(dimensionDiscountsJsonList));
  }

  if (m_priceProtectionHasBeenSet) {
    payload.WithString("priceProtection", PriceProtectionMapper::GetNameForPriceProtection(m_priceProtection));
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
