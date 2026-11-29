/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/RecommendedQuota.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

RecommendedQuota::RecommendedQuota(JsonView jsonValue) { *this = jsonValue; }

RecommendedQuota& RecommendedQuota::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("actionName")) {
    m_actionName = jsonValue.GetString("actionName");
    m_actionNameHasBeenSet = true;
  }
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
  return *this;
}

JsonValue RecommendedQuota::Jsonize() const {
  JsonValue payload;

  if (m_actionNameHasBeenSet) {
    payload.WithString("actionName", m_actionName);
  }

  if (m_includedQuantityHasBeenSet) {
    payload.WithInt64("includedQuantity", m_includedQuantity);
  }

  if (m_overagePolicyHasBeenSet) {
    payload.WithString("overagePolicy", OveragePolicyMapper::GetNameForOveragePolicy(m_overagePolicy));
  }

  if (m_overagePriceHasBeenSet) {
    payload.WithObject("overagePrice", m_overagePrice.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
