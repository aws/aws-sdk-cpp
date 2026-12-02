/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryFinding.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryFinding::InventoryFinding(JsonView jsonValue) { *this = jsonValue; }

InventoryFinding& InventoryFinding::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("FindingId")) {
    m_findingId = jsonValue.GetString("FindingId");
    m_findingIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CertificateIdentifier")) {
    m_certificateIdentifier = jsonValue.GetString("CertificateIdentifier");
    m_certificateIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RuleId")) {
    m_ruleId = FindingRuleIdMapper::GetFindingRuleIdForName(jsonValue.GetString("RuleId"));
    m_ruleIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Severity")) {
    m_severity = FindingSeverityMapper::GetFindingSeverityForName(jsonValue.GetString("Severity"));
    m_severityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Scope")) {
    m_scope = jsonValue.GetObject("Scope");
    m_scopeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Reason")) {
    m_reason = FindingReasonMapper::GetFindingReasonForName(jsonValue.GetString("Reason"));
    m_reasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Expected")) {
    m_expected = jsonValue.GetString("Expected");
    m_expectedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Actual")) {
    m_actual = jsonValue.GetString("Actual");
    m_actualHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Remediation")) {
    m_remediation = jsonValue.GetString("Remediation");
    m_remediationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EvaluatedAt")) {
    m_evaluatedAt = jsonValue.GetDouble("EvaluatedAt");
    m_evaluatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryFinding::Jsonize() const {
  JsonValue payload;

  if (m_findingIdHasBeenSet) {
    payload.WithString("FindingId", m_findingId);
  }

  if (m_certificateIdentifierHasBeenSet) {
    payload.WithString("CertificateIdentifier", m_certificateIdentifier);
  }

  if (m_ruleIdHasBeenSet) {
    payload.WithString("RuleId", FindingRuleIdMapper::GetNameForFindingRuleId(m_ruleId));
  }

  if (m_severityHasBeenSet) {
    payload.WithString("Severity", FindingSeverityMapper::GetNameForFindingSeverity(m_severity));
  }

  if (m_scopeHasBeenSet) {
    payload.WithObject("Scope", m_scope.Jsonize());
  }

  if (m_reasonHasBeenSet) {
    payload.WithString("Reason", FindingReasonMapper::GetNameForFindingReason(m_reason));
  }

  if (m_expectedHasBeenSet) {
    payload.WithString("Expected", m_expected);
  }

  if (m_actualHasBeenSet) {
    payload.WithString("Actual", m_actual);
  }

  if (m_remediationHasBeenSet) {
    payload.WithString("Remediation", m_remediation);
  }

  if (m_evaluatedAtHasBeenSet) {
    payload.WithDouble("EvaluatedAt", m_evaluatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
