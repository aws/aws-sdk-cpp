/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/RelatedEventSourceAttributeCondition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

RelatedEventSourceAttributeCondition::RelatedEventSourceAttributeCondition(JsonView jsonValue) { *this = jsonValue; }

RelatedEventSourceAttributeCondition& RelatedEventSourceAttributeCondition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("NumberCondition")) {
    m_numberCondition = jsonValue.GetObject("NumberCondition");
    m_numberConditionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StringCondition")) {
    m_stringCondition = jsonValue.GetObject("StringCondition");
    m_stringConditionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BooleanCondition")) {
    m_booleanCondition = jsonValue.GetObject("BooleanCondition");
    m_booleanConditionHasBeenSet = true;
  }
  return *this;
}

JsonValue RelatedEventSourceAttributeCondition::Jsonize() const {
  JsonValue payload;

  if (m_numberConditionHasBeenSet) {
    payload.WithObject("NumberCondition", m_numberCondition.Jsonize());
  }

  if (m_stringConditionHasBeenSet) {
    payload.WithObject("StringCondition", m_stringCondition.Jsonize());
  }

  if (m_booleanConditionHasBeenSet) {
    payload.WithObject("BooleanCondition", m_booleanCondition.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
