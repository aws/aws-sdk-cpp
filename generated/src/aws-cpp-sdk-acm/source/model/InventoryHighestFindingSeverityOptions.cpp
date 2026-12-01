/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryHighestFindingSeverityOptions.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryHighestFindingSeverityOptions::InventoryHighestFindingSeverityOptions(JsonView jsonValue) { *this = jsonValue; }

InventoryHighestFindingSeverityOptions& InventoryHighestFindingSeverityOptions::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("GroupBy")) {
    m_groupBy =
        InventoryHighestFindingSeverityGroupByMapper::GetInventoryHighestFindingSeverityGroupByForName(jsonValue.GetString("GroupBy"));
    m_groupByHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryHighestFindingSeverityOptions::Jsonize() const {
  JsonValue payload;

  if (m_groupByHasBeenSet) {
    payload.WithString("GroupBy",
                       InventoryHighestFindingSeverityGroupByMapper::GetNameForInventoryHighestFindingSeverityGroupBy(m_groupBy));
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
