/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PlanPrice.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

PlanPrice::PlanPrice(JsonView jsonValue) { *this = jsonValue; }

PlanPrice& PlanPrice::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("planCode")) {
    m_planCode = jsonValue.GetString("planCode");
    m_planCodeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("actionName")) {
    m_actionName = jsonValue.GetString("actionName");
    m_actionNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("price")) {
    m_price = jsonValue.GetObject("price");
    m_priceHasBeenSet = true;
  }
  return *this;
}

JsonValue PlanPrice::Jsonize() const {
  JsonValue payload;

  if (m_planCodeHasBeenSet) {
    payload.WithString("planCode", m_planCode);
  }

  if (m_actionNameHasBeenSet) {
    payload.WithString("actionName", m_actionName);
  }

  if (m_priceHasBeenSet) {
    payload.WithObject("price", m_price.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
