/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryAggregateGroup.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryAggregateGroup::InventoryAggregateGroup(JsonView jsonValue) { *this = jsonValue; }

InventoryAggregateGroup& InventoryAggregateGroup::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Value")) {
    m_value = jsonValue.GetString("Value");
    m_valueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Count")) {
    m_count = jsonValue.GetInt64("Count");
    m_countHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MinDays")) {
    m_minDays = jsonValue.GetInteger("MinDays");
    m_minDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MaxDays")) {
    m_maxDays = jsonValue.GetInteger("MaxDays");
    m_maxDaysHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryAggregateGroup::Jsonize() const {
  JsonValue payload;

  if (m_valueHasBeenSet) {
    payload.WithString("Value", m_value);
  }

  if (m_countHasBeenSet) {
    payload.WithInt64("Count", m_count);
  }

  if (m_minDaysHasBeenSet) {
    payload.WithInteger("MinDays", m_minDays);
  }

  if (m_maxDaysHasBeenSet) {
    payload.WithInteger("MaxDays", m_maxDays);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
