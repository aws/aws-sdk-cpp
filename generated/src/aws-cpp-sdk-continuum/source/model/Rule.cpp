/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/Rule.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

Rule::Rule(JsonView jsonValue) { *this = jsonValue; }

Rule& Rule::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ruleId")) {
    m_ruleId = jsonValue.GetString("ruleId");
    m_ruleIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("enforcementMode")) {
    m_enforcementMode = PolicyEnforcementModeMapper::GetPolicyEnforcementModeForName(jsonValue.GetString("enforcementMode"));
    m_enforcementModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("denyWhen")) {
    m_denyWhen = jsonValue.GetObject("denyWhen");
    m_denyWhenHasBeenSet = true;
  }
  return *this;
}

JsonValue Rule::Jsonize() const {
  JsonValue payload;

  if (m_ruleIdHasBeenSet) {
    payload.WithString("ruleId", m_ruleId);
  }

  if (m_enforcementModeHasBeenSet) {
    payload.WithString("enforcementMode", PolicyEnforcementModeMapper::GetNameForPolicyEnforcementMode(m_enforcementMode));
  }

  if (m_denyWhenHasBeenSet) {
    payload.WithObject("denyWhen", m_denyWhen.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
