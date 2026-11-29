/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/FindingReason.h>
#include <aws/acm/model/FindingRuleId.h>
#include <aws/acm/model/FindingScope.h>
#include <aws/acm/model/FindingSeverity.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>One open finding: a problem a rule found in what it evaluated. Only open
 * findings are returned, so a finding has no status.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryFinding">AWS
 * API Reference</a></p>
 */
class InventoryFinding {
 public:
  AWS_ACM_API InventoryFinding() = default;
  AWS_ACM_API InventoryFinding(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryFinding& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Identifies the finding. It stays the same for the same rule and the same
   * evaluated subject, across evaluations and pages. Use it to recognize a finding
   * that is returned again. It is opaque: do not parse it or build one.</p>
   */
  inline const Aws::String& GetFindingId() const { return m_findingId; }
  inline bool FindingIdHasBeenSet() const { return m_findingIdHasBeenSet; }
  template <typename FindingIdT = Aws::String>
  void SetFindingId(FindingIdT&& value) {
    m_findingIdHasBeenSet = true;
    m_findingId = std::forward<FindingIdT>(value);
  }
  template <typename FindingIdT = Aws::String>
  InventoryFinding& WithFindingId(FindingIdT&& value) {
    SetFindingId(std::forward<FindingIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the certificate whose findings were requested.</p>
   */
  inline const Aws::String& GetCertificateIdentifier() const { return m_certificateIdentifier; }
  inline bool CertificateIdentifierHasBeenSet() const { return m_certificateIdentifierHasBeenSet; }
  template <typename CertificateIdentifierT = Aws::String>
  void SetCertificateIdentifier(CertificateIdentifierT&& value) {
    m_certificateIdentifierHasBeenSet = true;
    m_certificateIdentifier = std::forward<CertificateIdentifierT>(value);
  }
  template <typename CertificateIdentifierT = Aws::String>
  InventoryFinding& WithCertificateIdentifier(CertificateIdentifierT&& value) {
    SetCertificateIdentifier(std::forward<CertificateIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rule that produced the finding.</p>
   */
  inline FindingRuleId GetRuleId() const { return m_ruleId; }
  inline bool RuleIdHasBeenSet() const { return m_ruleIdHasBeenSet; }
  inline void SetRuleId(FindingRuleId value) {
    m_ruleIdHasBeenSet = true;
    m_ruleId = value;
  }
  inline InventoryFinding& WithRuleId(FindingRuleId value) {
    SetRuleId(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How severe the finding is.</p>
   */
  inline FindingSeverity GetSeverity() const { return m_severity; }
  inline bool SeverityHasBeenSet() const { return m_severityHasBeenSet; }
  inline void SetSeverity(FindingSeverity value) {
    m_severityHasBeenSet = true;
    m_severity = value;
  }
  inline InventoryFinding& WithSeverity(FindingSeverity value) {
    SetSeverity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the rule evaluated.</p>
   */
  inline const FindingScope& GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  template <typename ScopeT = FindingScope>
  void SetScope(ScopeT&& value) {
    m_scopeHasBeenSet = true;
    m_scope = std::forward<ScopeT>(value);
  }
  template <typename ScopeT = FindingScope>
  InventoryFinding& WithScope(ScopeT&& value) {
    SetScope(std::forward<ScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why the rule fired, for a rule with more than one cause. FindingReason lists
   * which rules return which reasons. Absent for a rule with one cause.</p>
   */
  inline FindingReason GetReason() const { return m_reason; }
  inline bool ReasonHasBeenSet() const { return m_reasonHasBeenSet; }
  inline void SetReason(FindingReason value) {
    m_reasonHasBeenSet = true;
    m_reason = value;
  }
  inline InventoryFinding& WithReason(FindingReason value) {
    SetReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the rule requires, up to 1,024 characters. Absent when the rule does not
   * describe it.</p>
   */
  inline const Aws::String& GetExpected() const { return m_expected; }
  inline bool ExpectedHasBeenSet() const { return m_expectedHasBeenSet; }
  template <typename ExpectedT = Aws::String>
  void SetExpected(ExpectedT&& value) {
    m_expectedHasBeenSet = true;
    m_expected = std::forward<ExpectedT>(value);
  }
  template <typename ExpectedT = Aws::String>
  InventoryFinding& WithExpected(ExpectedT&& value) {
    SetExpected(std::forward<ExpectedT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the rule found, up to 1,024 characters. Absent when the rule does not
   * describe it.</p>
   */
  inline const Aws::String& GetActual() const { return m_actual; }
  inline bool ActualHasBeenSet() const { return m_actualHasBeenSet; }
  template <typename ActualT = Aws::String>
  void SetActual(ActualT&& value) {
    m_actualHasBeenSet = true;
    m_actual = std::forward<ActualT>(value);
  }
  template <typename ActualT = Aws::String>
  InventoryFinding& WithActual(ActualT&& value) {
    SetActual(std::forward<ActualT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How to resolve the finding, up to 1,024 characters. Absent when the rule does
   * not describe it.</p>
   */
  inline const Aws::String& GetRemediation() const { return m_remediation; }
  inline bool RemediationHasBeenSet() const { return m_remediationHasBeenSet; }
  template <typename RemediationT = Aws::String>
  void SetRemediation(RemediationT&& value) {
    m_remediationHasBeenSet = true;
    m_remediation = std::forward<RemediationT>(value);
  }
  template <typename RemediationT = Aws::String>
  InventoryFinding& WithRemediation(RemediationT&& value) {
    SetRemediation(std::forward<RemediationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the finding was opened or its content last changed, to the second. A
   * change in severity counts as a change in content. Evaluating an unchanged
   * finding again does not change this time.</p>
   */
  inline const Aws::Utils::DateTime& GetEvaluatedAt() const { return m_evaluatedAt; }
  inline bool EvaluatedAtHasBeenSet() const { return m_evaluatedAtHasBeenSet; }
  template <typename EvaluatedAtT = Aws::Utils::DateTime>
  void SetEvaluatedAt(EvaluatedAtT&& value) {
    m_evaluatedAtHasBeenSet = true;
    m_evaluatedAt = std::forward<EvaluatedAtT>(value);
  }
  template <typename EvaluatedAtT = Aws::Utils::DateTime>
  InventoryFinding& WithEvaluatedAt(EvaluatedAtT&& value) {
    SetEvaluatedAt(std::forward<EvaluatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_findingId;

  Aws::String m_certificateIdentifier;

  FindingRuleId m_ruleId{FindingRuleId::NOT_SET};

  FindingSeverity m_severity{FindingSeverity::NOT_SET};

  FindingScope m_scope;

  FindingReason m_reason{FindingReason::NOT_SET};

  Aws::String m_expected;

  Aws::String m_actual;

  Aws::String m_remediation;

  Aws::Utils::DateTime m_evaluatedAt{};
  bool m_findingIdHasBeenSet = false;
  bool m_certificateIdentifierHasBeenSet = false;
  bool m_ruleIdHasBeenSet = false;
  bool m_severityHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
  bool m_expectedHasBeenSet = false;
  bool m_actualHasBeenSet = false;
  bool m_remediationHasBeenSet = false;
  bool m_evaluatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
