/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/ContactAttributeExistenceExpression.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

ContactAttributeExistenceExpression::ContactAttributeExistenceExpression(JsonView jsonValue) { *this = jsonValue; }

ContactAttributeExistenceExpression& ContactAttributeExistenceExpression::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AttributeName")) {
    m_attributeName = jsonValue.GetString("AttributeName");
    m_attributeNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Operator")) {
    m_operator = ContactAttributeExistenceOperatorMapper::GetContactAttributeExistenceOperatorForName(jsonValue.GetString("Operator"));
    m_operatorHasBeenSet = true;
  }
  return *this;
}

JsonValue ContactAttributeExistenceExpression::Jsonize() const {
  JsonValue payload;

  if (m_attributeNameHasBeenSet) {
    payload.WithString("AttributeName", m_attributeName);
  }

  if (m_operatorHasBeenSet) {
    payload.WithString("Operator", ContactAttributeExistenceOperatorMapper::GetNameForContactAttributeExistenceOperator(m_operator));
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
