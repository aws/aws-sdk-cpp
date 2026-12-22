/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsStringFilterCondition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsStringFilterCondition::AnalyticsStringFilterCondition(JsonView jsonValue) { *this = jsonValue; }

AnalyticsStringFilterCondition& AnalyticsStringFilterCondition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Key")) {
    m_key = jsonValue.GetString("Key");
    m_keyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Comparison")) {
    m_comparison =
        AnalyticsStringConditionComparisonMapper::GetAnalyticsStringConditionComparisonForName(jsonValue.GetString("Comparison"));
    m_comparisonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Values")) {
    Aws::Utils::Array<JsonView> valuesJsonList = jsonValue.GetArray("Values");
    for (unsigned valuesIndex = 0; valuesIndex < valuesJsonList.GetLength(); ++valuesIndex) {
      m_values.push_back(valuesJsonList[valuesIndex].AsString());
    }
    m_valuesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FilterKeyType")) {
    m_filterKeyType = jsonValue.GetString("FilterKeyType");
    m_filterKeyTypeHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsStringFilterCondition::Jsonize() const {
  JsonValue payload;

  if (m_keyHasBeenSet) {
    payload.WithString("Key", m_key);
  }

  if (m_comparisonHasBeenSet) {
    payload.WithString("Comparison", AnalyticsStringConditionComparisonMapper::GetNameForAnalyticsStringConditionComparison(m_comparison));
  }

  if (m_valuesHasBeenSet) {
    Aws::Utils::Array<JsonValue> valuesJsonList(m_values.size());
    for (unsigned valuesIndex = 0; valuesIndex < valuesJsonList.GetLength(); ++valuesIndex) {
      valuesJsonList[valuesIndex].AsString(m_values[valuesIndex]);
    }
    payload.WithArray("Values", std::move(valuesJsonList));
  }

  if (m_filterKeyTypeHasBeenSet) {
    payload.WithString("FilterKeyType", m_filterKeyType);
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
