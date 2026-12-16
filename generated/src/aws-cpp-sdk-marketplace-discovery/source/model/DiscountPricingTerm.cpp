/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/DiscountPricingTerm.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

DiscountPricingTerm::DiscountPricingTerm(JsonView jsonValue) { *this = jsonValue; }

DiscountPricingTerm& DiscountPricingTerm::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("id")) {
    m_id = jsonValue.GetString("id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("type")) {
    m_type = TermTypeMapper::GetTermTypeForName(jsonValue.GetString("type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("discounts")) {
    Aws::Utils::Array<JsonView> discountsJsonList = jsonValue.GetArray("discounts");
    for (unsigned discountsIndex = 0; discountsIndex < discountsJsonList.GetLength(); ++discountsIndex) {
      m_discounts.push_back(discountsJsonList[discountsIndex].AsObject());
    }
    m_discountsHasBeenSet = true;
  }
  return *this;
}

JsonValue DiscountPricingTerm::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("id", m_id);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("type", TermTypeMapper::GetNameForTermType(m_type));
  }

  if (m_discountsHasBeenSet) {
    Aws::Utils::Array<JsonValue> discountsJsonList(m_discounts.size());
    for (unsigned discountsIndex = 0; discountsIndex < discountsJsonList.GetLength(); ++discountsIndex) {
      discountsJsonList[discountsIndex].AsObject(m_discounts[discountsIndex].Jsonize());
    }
    payload.WithArray("discounts", std::move(discountsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
