/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/ContactAttributeFilterGroup.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

ContactAttributeFilterGroup::ContactAttributeFilterGroup(JsonView jsonValue) { *this = jsonValue; }

ContactAttributeFilterGroup& ContactAttributeFilterGroup::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("LogicalOperator")) {
    m_logicalOperator =
        ContactAttributeLogicalOperatorMapper::GetContactAttributeLogicalOperatorForName(jsonValue.GetString("LogicalOperator"));
    m_logicalOperatorHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Expressions")) {
    Aws::Utils::Array<JsonView> expressionsJsonList = jsonValue.GetArray("Expressions");
    for (unsigned expressionsIndex = 0; expressionsIndex < expressionsJsonList.GetLength(); ++expressionsIndex) {
      m_expressions.push_back(expressionsJsonList[expressionsIndex].AsObject());
    }
    m_expressionsHasBeenSet = true;
  }
  return *this;
}

JsonValue ContactAttributeFilterGroup::Jsonize() const {
  JsonValue payload;

  if (m_logicalOperatorHasBeenSet) {
    payload.WithString("LogicalOperator",
                       ContactAttributeLogicalOperatorMapper::GetNameForContactAttributeLogicalOperator(m_logicalOperator));
  }

  if (m_expressionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> expressionsJsonList(m_expressions.size());
    for (unsigned expressionsIndex = 0; expressionsIndex < expressionsJsonList.GetLength(); ++expressionsIndex) {
      expressionsJsonList[expressionsIndex].AsObject(m_expressions[expressionsIndex].Jsonize());
    }
    payload.WithArray("Expressions", std::move(expressionsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
