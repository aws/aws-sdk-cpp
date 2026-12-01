/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/AlternativesOutcome.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

AlternativesOutcome::AlternativesOutcome(JsonView jsonValue) { *this = jsonValue; }

AlternativesOutcome& AlternativesOutcome::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("comparablesUsed")) {
    Aws::Utils::Array<JsonView> comparablesUsedJsonList = jsonValue.GetArray("comparablesUsed");
    for (unsigned comparablesUsedIndex = 0; comparablesUsedIndex < comparablesUsedJsonList.GetLength(); ++comparablesUsedIndex) {
      m_comparablesUsed.push_back(comparablesUsedJsonList[comparablesUsedIndex].AsString());
    }
    m_comparablesUsedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("comparablesDropped")) {
    Aws::Utils::Array<JsonView> comparablesDroppedJsonList = jsonValue.GetArray("comparablesDropped");
    for (unsigned comparablesDroppedIndex = 0; comparablesDroppedIndex < comparablesDroppedJsonList.GetLength();
         ++comparablesDroppedIndex) {
      m_comparablesDropped.push_back(comparablesDroppedJsonList[comparablesDroppedIndex].AsObject());
    }
    m_comparablesDroppedHasBeenSet = true;
  }
  return *this;
}

JsonValue AlternativesOutcome::Jsonize() const {
  JsonValue payload;

  if (m_comparablesUsedHasBeenSet) {
    Aws::Utils::Array<JsonValue> comparablesUsedJsonList(m_comparablesUsed.size());
    for (unsigned comparablesUsedIndex = 0; comparablesUsedIndex < comparablesUsedJsonList.GetLength(); ++comparablesUsedIndex) {
      comparablesUsedJsonList[comparablesUsedIndex].AsString(m_comparablesUsed[comparablesUsedIndex]);
    }
    payload.WithArray("comparablesUsed", std::move(comparablesUsedJsonList));
  }

  if (m_comparablesDroppedHasBeenSet) {
    Aws::Utils::Array<JsonValue> comparablesDroppedJsonList(m_comparablesDropped.size());
    for (unsigned comparablesDroppedIndex = 0; comparablesDroppedIndex < comparablesDroppedJsonList.GetLength();
         ++comparablesDroppedIndex) {
      comparablesDroppedJsonList[comparablesDroppedIndex].AsObject(m_comparablesDropped[comparablesDroppedIndex].Jsonize());
    }
    payload.WithArray("comparablesDropped", std::move(comparablesDroppedJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
