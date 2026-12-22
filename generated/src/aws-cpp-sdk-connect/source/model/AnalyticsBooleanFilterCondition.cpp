/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsBooleanFilterCondition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsBooleanFilterCondition::AnalyticsBooleanFilterCondition(JsonView jsonValue) { *this = jsonValue; }

AnalyticsBooleanFilterCondition& AnalyticsBooleanFilterCondition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Key")) {
    m_key = jsonValue.GetString("Key");
    m_keyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Comparison")) {
    m_comparison =
        AnalyticsBooleanConditionComparisonMapper::GetAnalyticsBooleanConditionComparisonForName(jsonValue.GetString("Comparison"));
    m_comparisonHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsBooleanFilterCondition::Jsonize() const {
  JsonValue payload;

  if (m_keyHasBeenSet) {
    payload.WithString("Key", m_key);
  }

  if (m_comparisonHasBeenSet) {
    payload.WithString("Comparison",
                       AnalyticsBooleanConditionComparisonMapper::GetNameForAnalyticsBooleanConditionComparison(m_comparison));
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
