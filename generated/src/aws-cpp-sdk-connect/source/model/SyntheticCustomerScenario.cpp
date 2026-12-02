/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/SyntheticCustomerScenario.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

SyntheticCustomerScenario::SyntheticCustomerScenario(JsonView jsonValue) { *this = jsonValue; }

SyntheticCustomerScenario& SyntheticCustomerScenario::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Goal")) {
    m_goal = jsonValue.GetString("Goal");
    m_goalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExpectedOutcome")) {
    m_expectedOutcome = jsonValue.GetString("ExpectedOutcome");
    m_expectedOutcomeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InitialQuery")) {
    m_initialQuery = jsonValue.GetString("InitialQuery");
    m_initialQueryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StopConditions")) {
    m_stopConditions = jsonValue.GetObject("StopConditions");
    m_stopConditionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KnownInputs")) {
    Aws::Utils::Array<JsonView> knownInputsJsonList = jsonValue.GetArray("KnownInputs");
    for (unsigned knownInputsIndex = 0; knownInputsIndex < knownInputsJsonList.GetLength(); ++knownInputsIndex) {
      m_knownInputs.push_back(knownInputsJsonList[knownInputsIndex].AsObject());
    }
    m_knownInputsHasBeenSet = true;
  }
  return *this;
}

JsonValue SyntheticCustomerScenario::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_goalHasBeenSet) {
    payload.WithString("Goal", m_goal);
  }

  if (m_expectedOutcomeHasBeenSet) {
    payload.WithString("ExpectedOutcome", m_expectedOutcome);
  }

  if (m_initialQueryHasBeenSet) {
    payload.WithString("InitialQuery", m_initialQuery);
  }

  if (m_stopConditionsHasBeenSet) {
    payload.WithObject("StopConditions", m_stopConditions.Jsonize());
  }

  if (m_knownInputsHasBeenSet) {
    Aws::Utils::Array<JsonValue> knownInputsJsonList(m_knownInputs.size());
    for (unsigned knownInputsIndex = 0; knownInputsIndex < knownInputsJsonList.GetLength(); ++knownInputsIndex) {
      knownInputsJsonList[knownInputsIndex].AsObject(m_knownInputs[knownInputsIndex].Jsonize());
    }
    payload.WithArray("KnownInputs", std::move(knownInputsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
