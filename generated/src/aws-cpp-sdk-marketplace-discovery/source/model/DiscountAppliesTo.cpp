/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/DiscountAppliesTo.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

DiscountAppliesTo::DiscountAppliesTo(JsonView jsonValue) { *this = jsonValue; }

DiscountAppliesTo& DiscountAppliesTo::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("products")) {
    Aws::Utils::Array<JsonView> productsJsonList = jsonValue.GetArray("products");
    for (unsigned productsIndex = 0; productsIndex < productsJsonList.GetLength(); ++productsIndex) {
      m_products.push_back(productsJsonList[productsIndex].AsObject());
    }
    m_productsHasBeenSet = true;
  }
  return *this;
}

JsonValue DiscountAppliesTo::Jsonize() const {
  JsonValue payload;

  if (m_productsHasBeenSet) {
    Aws::Utils::Array<JsonValue> productsJsonList(m_products.size());
    for (unsigned productsIndex = 0; productsIndex < productsJsonList.GetLength(); ++productsIndex) {
      productsJsonList[productsIndex].AsObject(m_products[productsIndex].Jsonize());
    }
    payload.WithArray("products", std::move(productsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
