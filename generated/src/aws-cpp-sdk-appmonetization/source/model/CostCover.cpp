/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CostCover.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

CostCover::CostCover(JsonView jsonValue) { *this = jsonValue; }

CostCover& CostCover::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("margin")) {
    m_margin = jsonValue.GetDouble("margin");
    m_marginHasBeenSet = true;
  }
  if (jsonValue.ValueExists("price")) {
    m_price = jsonValue.GetObject("price");
    m_priceHasBeenSet = true;
  }
  return *this;
}

JsonValue CostCover::Jsonize() const {
  JsonValue payload;

  if (m_marginHasBeenSet) {
    payload.WithDouble("margin", m_margin);
  }

  if (m_priceHasBeenSet) {
    payload.WithObject("price", m_price.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
