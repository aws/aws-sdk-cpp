/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/ContactAttributeExpression.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

ContactAttributeExpression::ContactAttributeExpression(JsonView jsonValue) { *this = jsonValue; }

ContactAttributeExpression& ContactAttributeExpression::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("StringExpression")) {
    m_stringExpression = jsonValue.GetObject("StringExpression");
    m_stringExpressionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NumberExpression")) {
    m_numberExpression = jsonValue.GetObject("NumberExpression");
    m_numberExpressionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BooleanExpression")) {
    m_booleanExpression = jsonValue.GetObject("BooleanExpression");
    m_booleanExpressionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DateExpression")) {
    m_dateExpression = jsonValue.GetObject("DateExpression");
    m_dateExpressionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExistenceExpression")) {
    m_existenceExpression = jsonValue.GetObject("ExistenceExpression");
    m_existenceExpressionHasBeenSet = true;
  }
  return *this;
}

JsonValue ContactAttributeExpression::Jsonize() const {
  JsonValue payload;

  if (m_stringExpressionHasBeenSet) {
    payload.WithObject("StringExpression", m_stringExpression.Jsonize());
  }

  if (m_numberExpressionHasBeenSet) {
    payload.WithObject("NumberExpression", m_numberExpression.Jsonize());
  }

  if (m_booleanExpressionHasBeenSet) {
    payload.WithObject("BooleanExpression", m_booleanExpression.Jsonize());
  }

  if (m_dateExpressionHasBeenSet) {
    payload.WithObject("DateExpression", m_dateExpression.Jsonize());
  }

  if (m_existenceExpressionHasBeenSet) {
    payload.WithObject("ExistenceExpression", m_existenceExpression.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
