/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CheckoutItem.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

CheckoutItem::CheckoutItem(JsonView jsonValue) { *this = jsonValue; }

CheckoutItem& CheckoutItem::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("oneTimePriceId")) {
    m_oneTimePriceId = jsonValue.GetString("oneTimePriceId");
    m_oneTimePriceIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("quantity")) {
    m_quantity = jsonValue.GetInteger("quantity");
    m_quantityHasBeenSet = true;
  }
  return *this;
}

JsonValue CheckoutItem::Jsonize() const {
  JsonValue payload;

  if (m_oneTimePriceIdHasBeenSet) {
    payload.WithString("oneTimePriceId", m_oneTimePriceId);
  }

  if (m_quantityHasBeenSet) {
    payload.WithInteger("quantity", m_quantity);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
