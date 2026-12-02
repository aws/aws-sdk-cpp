/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/customer-profiles/model/IntentFilterCondition.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {

IntentFilterCondition::IntentFilterCondition(JsonView jsonValue) { *this = jsonValue; }

IntentFilterCondition& IntentFilterCondition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Intent")) {
    m_intent = jsonValue.GetObject("Intent");
    m_intentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ComparisonOperator")) {
    m_comparisonOperator =
        IntentFilterComparisonOperatorMapper::GetIntentFilterComparisonOperatorForName(jsonValue.GetString("ComparisonOperator"));
    m_comparisonOperatorHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Values")) {
    Aws::Utils::Array<JsonView> valuesJsonList = jsonValue.GetArray("Values");
    for (unsigned valuesIndex = 0; valuesIndex < valuesJsonList.GetLength(); ++valuesIndex) {
      m_values.push_back(valuesJsonList[valuesIndex].AsString());
    }
    m_valuesHasBeenSet = true;
  }
  return *this;
}

JsonValue IntentFilterCondition::Jsonize() const {
  JsonValue payload;

  if (m_intentHasBeenSet) {
    payload.WithObject("Intent", m_intent.Jsonize());
  }

  if (m_comparisonOperatorHasBeenSet) {
    payload.WithString("ComparisonOperator",
                       IntentFilterComparisonOperatorMapper::GetNameForIntentFilterComparisonOperator(m_comparisonOperator));
  }

  if (m_valuesHasBeenSet) {
    Aws::Utils::Array<JsonValue> valuesJsonList(m_values.size());
    for (unsigned valuesIndex = 0; valuesIndex < valuesJsonList.GetLength(); ++valuesIndex) {
      valuesJsonList[valuesIndex].AsString(m_values[valuesIndex]);
    }
    payload.WithArray("Values", std::move(valuesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
