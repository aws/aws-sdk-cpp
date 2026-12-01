/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/AppQuota.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

AppQuota::AppQuota(JsonView jsonValue) { *this = jsonValue; }

AppQuota& AppQuota::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("includedQuantity")) {
    m_includedQuantity = jsonValue.GetInt64("includedQuantity");
    m_includedQuantityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("overagePolicy")) {
    m_overagePolicy = OveragePolicyMapper::GetOveragePolicyForName(jsonValue.GetString("overagePolicy"));
    m_overagePolicyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("overagePrice")) {
    m_overagePrice = jsonValue.GetObject("overagePrice");
    m_overagePriceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tieredOverage")) {
    m_tieredOverage = jsonValue.GetObject("tieredOverage");
    m_tieredOverageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("maxQuantity")) {
    m_maxQuantity = jsonValue.GetInt64("maxQuantity");
    m_maxQuantityHasBeenSet = true;
  }
  return *this;
}

JsonValue AppQuota::Jsonize() const {
  JsonValue payload;

  if (m_includedQuantityHasBeenSet) {
    payload.WithInt64("includedQuantity", m_includedQuantity);
  }

  if (m_overagePolicyHasBeenSet) {
    payload.WithString("overagePolicy", OveragePolicyMapper::GetNameForOveragePolicy(m_overagePolicy));
  }

  if (m_overagePriceHasBeenSet) {
    payload.WithObject("overagePrice", m_overagePrice.Jsonize());
  }

  if (m_tieredOverageHasBeenSet) {
    payload.WithObject("tieredOverage", m_tieredOverage.Jsonize());
  }

  if (m_maxQuantityHasBeenSet) {
    payload.WithInt64("maxQuantity", m_maxQuantity);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
