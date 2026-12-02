/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/ScenarioStopConditions.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

ScenarioStopConditions::ScenarioStopConditions(JsonView jsonValue) { *this = jsonValue; }

ScenarioStopConditions& ScenarioStopConditions::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MaxTurns")) {
    m_maxTurns = jsonValue.GetInteger("MaxTurns");
    m_maxTurnsHasBeenSet = true;
  }
  return *this;
}

JsonValue ScenarioStopConditions::Jsonize() const {
  JsonValue payload;

  if (m_maxTurnsHasBeenSet) {
    payload.WithInteger("MaxTurns", m_maxTurns);
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
