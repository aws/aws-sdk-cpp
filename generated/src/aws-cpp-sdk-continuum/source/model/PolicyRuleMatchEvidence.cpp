/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/PolicyRuleMatchEvidence.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

PolicyRuleMatchEvidence::PolicyRuleMatchEvidence(JsonView jsonValue) { *this = jsonValue; }

PolicyRuleMatchEvidence& PolicyRuleMatchEvidence::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("policyArn")) {
    m_policyArn = jsonValue.GetString("policyArn");
    m_policyArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ruleId")) {
    m_ruleId = jsonValue.GetString("ruleId");
    m_ruleIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("enforcementMode")) {
    m_enforcementMode = EnforcementModeMapper::GetEnforcementModeForName(jsonValue.GetString("enforcementMode"));
    m_enforcementModeHasBeenSet = true;
  }
  return *this;
}

JsonValue PolicyRuleMatchEvidence::Jsonize() const {
  JsonValue payload;

  if (m_policyArnHasBeenSet) {
    payload.WithString("policyArn", m_policyArn);
  }

  if (m_ruleIdHasBeenSet) {
    payload.WithString("ruleId", m_ruleId);
  }

  if (m_enforcementModeHasBeenSet) {
    payload.WithString("enforcementMode", EnforcementModeMapper::GetNameForEnforcementMode(m_enforcementMode));
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
