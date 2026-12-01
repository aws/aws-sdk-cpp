/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/FieldConstraint.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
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
    m_constraint = jsonValue.GetObject("constraint");
    m_constraintHasBeenSet = true;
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
    payload.WithObject("constraint", m_constraint.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
