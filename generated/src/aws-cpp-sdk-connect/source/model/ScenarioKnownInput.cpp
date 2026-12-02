/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/ScenarioKnownInput.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

ScenarioKnownInput::ScenarioKnownInput(JsonView jsonValue) { *this = jsonValue; }

ScenarioKnownInput& ScenarioKnownInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("InputName")) {
    m_inputName = jsonValue.GetString("InputName");
    m_inputNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InputValue")) {
    m_inputValue = jsonValue.GetString("InputValue");
    m_inputValueHasBeenSet = true;
  }
  return *this;
}

JsonValue ScenarioKnownInput::Jsonize() const {
  JsonValue payload;

  if (m_inputNameHasBeenSet) {
    payload.WithString("InputName", m_inputName);
  }

  if (m_inputValueHasBeenSet) {
    payload.WithString("InputValue", m_inputValue);
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
