/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/ValidationProofSetting.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

ValidationProofSetting::ValidationProofSetting(JsonView jsonValue) { *this = jsonValue; }

ValidationProofSetting& ValidationProofSetting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("testBoundary")) {
    m_testBoundary = jsonValue.GetString("testBoundary");
    m_testBoundaryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("conditions")) {
    Aws::Utils::Array<JsonView> conditionsJsonList = jsonValue.GetArray("conditions");
    for (unsigned conditionsIndex = 0; conditionsIndex < conditionsJsonList.GetLength(); ++conditionsIndex) {
      m_conditions.push_back(conditionsJsonList[conditionsIndex].AsString());
    }
    m_conditionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("substitutions")) {
    Aws::Utils::Array<JsonView> substitutionsJsonList = jsonValue.GetArray("substitutions");
    for (unsigned substitutionsIndex = 0; substitutionsIndex < substitutionsJsonList.GetLength(); ++substitutionsIndex) {
      m_substitutions.push_back(substitutionsJsonList[substitutionsIndex].AsString());
    }
    m_substitutionsHasBeenSet = true;
  }
  return *this;
}

JsonValue ValidationProofSetting::Jsonize() const {
  JsonValue payload;

  if (m_testBoundaryHasBeenSet) {
    payload.WithString("testBoundary", m_testBoundary);
  }

  if (m_conditionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> conditionsJsonList(m_conditions.size());
    for (unsigned conditionsIndex = 0; conditionsIndex < conditionsJsonList.GetLength(); ++conditionsIndex) {
      conditionsJsonList[conditionsIndex].AsString(m_conditions[conditionsIndex]);
    }
    payload.WithArray("conditions", std::move(conditionsJsonList));
  }

  if (m_substitutionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> substitutionsJsonList(m_substitutions.size());
    for (unsigned substitutionsIndex = 0; substitutionsIndex < substitutionsJsonList.GetLength(); ++substitutionsIndex) {
      substitutionsJsonList[substitutionsIndex].AsString(m_substitutions[substitutionsIndex]);
    }
    payload.WithArray("substitutions", std::move(substitutionsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
