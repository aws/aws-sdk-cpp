/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/FieldConstraint.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

FieldConstraint::FieldConstraint(JsonView jsonValue) { *this = jsonValue; }

FieldConstraint& FieldConstraint::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("field")) {
    m_field = jsonValue.GetString("field");
    m_fieldHasBeenSet = true;
  }
  if (jsonValue.ValueExists("value")) {
    m_value = jsonValue.GetString("value");
    m_valueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("constraint")) {
    m_constraint = jsonValue.GetString("constraint");
    m_constraintHasBeenSet = true;
  }
  if (jsonValue.ValueExists("constraintValuesFrom")) {
    Aws::Utils::Array<JsonView> constraintValuesFromJsonList = jsonValue.GetArray("constraintValuesFrom");
    for (unsigned constraintValuesFromIndex = 0; constraintValuesFromIndex < constraintValuesFromJsonList.GetLength();
         ++constraintValuesFromIndex) {
      m_constraintValuesFrom.push_back(constraintValuesFromJsonList[constraintValuesFromIndex].AsString());
    }
    m_constraintValuesFromHasBeenSet = true;
  }
  return *this;
}

JsonValue FieldConstraint::Jsonize() const {
  JsonValue payload;

  if (m_fieldHasBeenSet) {
    payload.WithString("field", m_field);
  }

  if (m_valueHasBeenSet) {
    payload.WithString("value", m_value);
  }

  if (m_constraintHasBeenSet) {
    payload.WithString("constraint", m_constraint);
  }

  if (m_constraintValuesFromHasBeenSet) {
    Aws::Utils::Array<JsonValue> constraintValuesFromJsonList(m_constraintValuesFrom.size());
    for (unsigned constraintValuesFromIndex = 0; constraintValuesFromIndex < constraintValuesFromJsonList.GetLength();
         ++constraintValuesFromIndex) {
      constraintValuesFromJsonList[constraintValuesFromIndex].AsString(m_constraintValuesFrom[constraintValuesFromIndex]);
    }
    payload.WithArray("constraintValuesFrom", std::move(constraintValuesFromJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
