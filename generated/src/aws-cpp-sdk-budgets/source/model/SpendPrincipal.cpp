/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/SpendPrincipal.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {

SpendPrincipal::SpendPrincipal(JsonView jsonValue) { *this = jsonValue; }

SpendPrincipal& SpendPrincipal::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Type")) {
    m_type = SpendPrincipalTypeMapper::GetSpendPrincipalTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Id")) {
    m_id = jsonValue.GetString("Id");
    m_idHasBeenSet = true;
  }
  return *this;
}

JsonValue SpendPrincipal::Jsonize() const {
  JsonValue payload;

  if (m_typeHasBeenSet) {
    payload.WithString("Type", SpendPrincipalTypeMapper::GetNameForSpendPrincipalType(m_type));
  }

  if (m_idHasBeenSet) {
    payload.WithString("Id", m_id);
  }

  return payload;
}

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
