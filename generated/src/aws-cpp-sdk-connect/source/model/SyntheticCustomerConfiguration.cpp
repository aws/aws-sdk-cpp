/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/SyntheticCustomerConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

SyntheticCustomerConfiguration::SyntheticCustomerConfiguration(JsonView jsonValue) { *this = jsonValue; }

SyntheticCustomerConfiguration& SyntheticCustomerConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Enabled")) {
    m_enabled = jsonValue.GetBool("Enabled");
    m_enabledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Persona")) {
    m_persona = jsonValue.GetObject("Persona");
    m_personaHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Scenario")) {
    m_scenario = jsonValue.GetObject("Scenario");
    m_scenarioHasBeenSet = true;
  }
  return *this;
}

JsonValue SyntheticCustomerConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_enabledHasBeenSet) {
    payload.WithBool("Enabled", m_enabled);
  }

  if (m_personaHasBeenSet) {
    payload.WithObject("Persona", m_persona.Jsonize());
  }

  if (m_scenarioHasBeenSet) {
    payload.WithObject("Scenario", m_scenario.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
