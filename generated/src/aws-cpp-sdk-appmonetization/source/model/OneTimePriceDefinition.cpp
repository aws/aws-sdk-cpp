/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/OneTimePriceDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

OneTimePriceDefinition::OneTimePriceDefinition(JsonView jsonValue) { *this = jsonValue; }

OneTimePriceDefinition& OneTimePriceDefinition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("price")) {
    m_price = jsonValue.GetObject("price");
    m_priceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("metricId")) {
    m_metricId = jsonValue.GetString("metricId");
    m_metricIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("capacity")) {
    m_capacity = jsonValue.GetInt64("capacity");
    m_capacityHasBeenSet = true;
  }
  return *this;
}

JsonValue OneTimePriceDefinition::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_priceHasBeenSet) {
    payload.WithObject("price", m_price.Jsonize());
  }

  if (m_metricIdHasBeenSet) {
    payload.WithString("metricId", m_metricId);
  }

  if (m_capacityHasBeenSet) {
    payload.WithInt64("capacity", m_capacity);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
