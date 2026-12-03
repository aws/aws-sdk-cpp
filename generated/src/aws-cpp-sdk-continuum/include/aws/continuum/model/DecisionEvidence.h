/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/MandatoryBaselineEvidence.h>
#include <aws/continuum/model/PolicyExceptionEvidence.h>
#include <aws/continuum/model/PolicyRuleMatchEvidence.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>One item of evidence recorded for a decision. Exactly one member is
 * set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/DecisionEvidence">AWS
 * API Reference</a></p>
 */
class DecisionEvidence {
 public:
  AWS_CONTINUUM_API DecisionEvidence() = default;
  AWS_CONTINUUM_API DecisionEvidence(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API DecisionEvidence& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The service-managed malicious-package baseline matched the package.</p>
   */
  inline const MandatoryBaselineEvidence& GetMandatoryBaseline() const { return m_mandatoryBaseline; }
  inline bool MandatoryBaselineHasBeenSet() const { return m_mandatoryBaselineHasBeenSet; }
  template <typename MandatoryBaselineT = MandatoryBaselineEvidence>
  void SetMandatoryBaseline(MandatoryBaselineT&& value) {
    m_mandatoryBaselineHasBeenSet = true;
    m_mandatoryBaseline = std::forward<MandatoryBaselineT>(value);
  }
  template <typename MandatoryBaselineT = MandatoryBaselineEvidence>
  DecisionEvidence& WithMandatoryBaseline(MandatoryBaselineT&& value) {
    SetMandatoryBaseline(std::forward<MandatoryBaselineT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A rule in one of your policies matched the package.</p>
   */
  inline const PolicyRuleMatchEvidence& GetPolicyRuleMatch() const { return m_policyRuleMatch; }
  inline bool PolicyRuleMatchHasBeenSet() const { return m_policyRuleMatchHasBeenSet; }
  template <typename PolicyRuleMatchT = PolicyRuleMatchEvidence>
  void SetPolicyRuleMatch(PolicyRuleMatchT&& value) {
    m_policyRuleMatchHasBeenSet = true;
    m_policyRuleMatch = std::forward<PolicyRuleMatchT>(value);
  }
  template <typename PolicyRuleMatchT = PolicyRuleMatchEvidence>
  DecisionEvidence& WithPolicyRuleMatch(PolicyRuleMatchT&& value) {
    SetPolicyRuleMatch(std::forward<PolicyRuleMatchT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A policy exception suppressed one or more matching rules.</p>
   */
  inline const PolicyExceptionEvidence& GetPolicyException() const { return m_policyException; }
  inline bool PolicyExceptionHasBeenSet() const { return m_policyExceptionHasBeenSet; }
  template <typename PolicyExceptionT = PolicyExceptionEvidence>
  void SetPolicyException(PolicyExceptionT&& value) {
    m_policyExceptionHasBeenSet = true;
    m_policyException = std::forward<PolicyExceptionT>(value);
  }
  template <typename PolicyExceptionT = PolicyExceptionEvidence>
  DecisionEvidence& WithPolicyException(PolicyExceptionT&& value) {
    SetPolicyException(std::forward<PolicyExceptionT>(value));
    return *this;
  }
  ///@}
 private:
  MandatoryBaselineEvidence m_mandatoryBaseline;

  PolicyRuleMatchEvidence m_policyRuleMatch;

  PolicyExceptionEvidence m_policyException;
  bool m_mandatoryBaselineHasBeenSet = false;
  bool m_policyRuleMatchHasBeenSet = false;
  bool m_policyExceptionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
