/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/DecisionEvidence.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

DecisionEvidence::DecisionEvidence(JsonView jsonValue) { *this = jsonValue; }

DecisionEvidence& DecisionEvidence::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("mandatoryBaseline")) {
    m_mandatoryBaseline = jsonValue.GetObject("mandatoryBaseline");
    m_mandatoryBaselineHasBeenSet = true;
  }
  if (jsonValue.ValueExists("policyRuleMatch")) {
    m_policyRuleMatch = jsonValue.GetObject("policyRuleMatch");
    m_policyRuleMatchHasBeenSet = true;
  }
  if (jsonValue.ValueExists("policyException")) {
    m_policyException = jsonValue.GetObject("policyException");
    m_policyExceptionHasBeenSet = true;
  }
  return *this;
}

JsonValue DecisionEvidence::Jsonize() const {
  JsonValue payload;

  if (m_mandatoryBaselineHasBeenSet) {
    payload.WithObject("mandatoryBaseline", m_mandatoryBaseline.Jsonize());
  }

  if (m_policyRuleMatchHasBeenSet) {
    payload.WithObject("policyRuleMatch", m_policyRuleMatch.Jsonize());
  }

  if (m_policyExceptionHasBeenSet) {
    payload.WithObject("policyException", m_policyException.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
