/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/EnforcementMode.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>Evidence that a rule in one of your policies matched the
 * package.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/PolicyRuleMatchEvidence">AWS
 * API Reference</a></p>
 */
class PolicyRuleMatchEvidence {
 public:
  AWS_CONTINUUM_API PolicyRuleMatchEvidence() = default;
  AWS_CONTINUUM_API PolicyRuleMatchEvidence(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API PolicyRuleMatchEvidence& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the policy.</p>
   */
  inline const Aws::String& GetPolicyArn() const { return m_policyArn; }
  inline bool PolicyArnHasBeenSet() const { return m_policyArnHasBeenSet; }
  template <typename PolicyArnT = Aws::String>
  void SetPolicyArn(PolicyArnT&& value) {
    m_policyArnHasBeenSet = true;
    m_policyArn = std::forward<PolicyArnT>(value);
  }
  template <typename PolicyArnT = Aws::String>
  PolicyRuleMatchEvidence& WithPolicyArn(PolicyArnT&& value) {
    SetPolicyArn(std::forward<PolicyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the rule that matched.</p>
   */
  inline const Aws::String& GetRuleId() const { return m_ruleId; }
  inline bool RuleIdHasBeenSet() const { return m_ruleIdHasBeenSet; }
  template <typename RuleIdT = Aws::String>
  void SetRuleId(RuleIdT&& value) {
    m_ruleIdHasBeenSet = true;
    m_ruleId = std::forward<RuleIdT>(value);
  }
  template <typename RuleIdT = Aws::String>
  PolicyRuleMatchEvidence& WithRuleId(RuleIdT&& value) {
    SetRuleId(std::forward<RuleIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The enforcement mode of the rule.</p>
   */
  inline EnforcementMode GetEnforcementMode() const { return m_enforcementMode; }
  inline bool EnforcementModeHasBeenSet() const { return m_enforcementModeHasBeenSet; }
  inline void SetEnforcementMode(EnforcementMode value) {
    m_enforcementModeHasBeenSet = true;
    m_enforcementMode = value;
  }
  inline PolicyRuleMatchEvidence& WithEnforcementMode(EnforcementMode value) {
    SetEnforcementMode(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_policyArn;

  Aws::String m_ruleId;

  EnforcementMode m_enforcementMode{EnforcementMode::NOT_SET};
  bool m_policyArnHasBeenSet = false;
  bool m_ruleIdHasBeenSet = false;
  bool m_enforcementModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
