/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/ContactAttributeDateExpression.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

ContactAttributeDateExpression::ContactAttributeDateExpression(JsonView jsonValue) { *this = jsonValue; }

ContactAttributeDateExpression& ContactAttributeDateExpression::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AttributeName")) {
    m_attributeName = jsonValue.GetString("AttributeName");
    m_attributeNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Operator")) {
    m_operator = ContactAttributeDateOperatorMapper::GetContactAttributeDateOperatorForName(jsonValue.GetString("Operator"));
    m_operatorHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Value")) {
    m_value = jsonValue.GetDouble("Value");
    m_valueHasBeenSet = true;
  }
  return *this;
}

JsonValue ContactAttributeDateExpression::Jsonize() const {
  JsonValue payload;

  if (m_attributeNameHasBeenSet) {
    payload.WithString("AttributeName", m_attributeName);
  }

  if (m_operatorHasBeenSet) {
    payload.WithString("Operator", ContactAttributeDateOperatorMapper::GetNameForContactAttributeDateOperator(m_operator));
  }

  if (m_valueHasBeenSet) {
    payload.WithDouble("Value", m_value.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
