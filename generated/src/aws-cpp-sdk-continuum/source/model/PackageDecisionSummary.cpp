/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/PackageDecisionSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

PackageDecisionSummary::PackageDecisionSummary(JsonView jsonValue) { *this = jsonValue; }

PackageDecisionSummary& PackageDecisionSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("decisionId")) {
    m_decisionId = jsonValue.GetString("decisionId");
    m_decisionIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("evaluatedAt")) {
    m_evaluatedAt = jsonValue.GetString("evaluatedAt");
    m_evaluatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("completedAt")) {
    m_completedAt = jsonValue.GetString("completedAt");
    m_completedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("canonicalPurl")) {
    m_canonicalPurl = jsonValue.GetString("canonicalPurl");
    m_canonicalPurlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("evaluatedAction")) {
    m_evaluatedAction = PackageActionMapper::GetPackageActionForName(jsonValue.GetString("evaluatedAction"));
    m_evaluatedActionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("enforcementAction")) {
    m_enforcementAction = PackageActionMapper::GetPackageActionForName(jsonValue.GetString("enforcementAction"));
    m_enforcementActionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("enforcementMode")) {
    m_enforcementMode = EnforcementModeMapper::GetEnforcementModeForName(jsonValue.GetString("enforcementMode"));
    m_enforcementModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("reason")) {
    m_reason = DecisionReasonMapper::GetDecisionReasonForName(jsonValue.GetString("reason"));
    m_reasonHasBeenSet = true;
  }
  return *this;
}

JsonValue PackageDecisionSummary::Jsonize() const {
  JsonValue payload;

  if (m_decisionIdHasBeenSet) {
    payload.WithString("decisionId", m_decisionId);
  }

  if (m_evaluatedAtHasBeenSet) {
    payload.WithString("evaluatedAt", m_evaluatedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_completedAtHasBeenSet) {
    payload.WithString("completedAt", m_completedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_canonicalPurlHasBeenSet) {
    payload.WithString("canonicalPurl", m_canonicalPurl);
  }

  if (m_evaluatedActionHasBeenSet) {
    payload.WithString("evaluatedAction", PackageActionMapper::GetNameForPackageAction(m_evaluatedAction));
  }

  if (m_enforcementActionHasBeenSet) {
    payload.WithString("enforcementAction", PackageActionMapper::GetNameForPackageAction(m_enforcementAction));
  }

  if (m_enforcementModeHasBeenSet) {
    payload.WithString("enforcementMode", EnforcementModeMapper::GetNameForEnforcementMode(m_enforcementMode));
  }

  if (m_reasonHasBeenSet) {
    payload.WithString("reason", DecisionReasonMapper::GetNameForDecisionReason(m_reason));
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
