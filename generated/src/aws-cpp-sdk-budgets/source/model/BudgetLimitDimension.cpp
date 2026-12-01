/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/BudgetLimitDimension.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {

BudgetLimitDimension::BudgetLimitDimension(JsonView jsonValue) { *this = jsonValue; }

BudgetLimitDimension& BudgetLimitDimension::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Type")) {
    m_type = BudgetLimitDimensionTypeMapper::GetBudgetLimitDimensionTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Key")) {
    m_key = jsonValue.GetString("Key");
    m_keyHasBeenSet = true;
  }
  return *this;
}

JsonValue BudgetLimitDimension::Jsonize() const {
  JsonValue payload;

  if (m_typeHasBeenSet) {
    payload.WithString("Type", BudgetLimitDimensionTypeMapper::GetNameForBudgetLimitDimensionType(m_type));
  }

  if (m_keyHasBeenSet) {
    payload.WithString("Key", m_key);
  }

  return payload;
}

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
