/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/DenyWhen.h>
#include <aws/continuum/model/PolicyEnforcementMode.h>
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
 * <p>A single deny rule. The rule matches a package when all of its conditions are
 * true. When several rules match, the strongest enforcement mode
 * wins.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/Rule">AWS API
 * Reference</a></p>
 */
class Rule {
 public:
  AWS_CONTINUUM_API Rule() = default;
  AWS_CONTINUUM_API Rule(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Rule& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identifier of the rule, unique within the policy. Policy exceptions and
   * decision evidence refer to rules by this ID.</p>
   */
  inline const Aws::String& GetRuleId() const { return m_ruleId; }
  inline bool RuleIdHasBeenSet() const { return m_ruleIdHasBeenSet; }
  template <typename RuleIdT = Aws::String>
  void SetRuleId(RuleIdT&& value) {
    m_ruleIdHasBeenSet = true;
    m_ruleId = std::forward<RuleIdT>(value);
  }
  template <typename RuleIdT = Aws::String>
  Rule& WithRuleId(RuleIdT&& value) {
    SetRuleId(std::forward<RuleIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What happens when the rule matches. ENFORCE denies the package. AUDIT records
   * the match and allows the package.</p>
   */
  inline PolicyEnforcementMode GetEnforcementMode() const { return m_enforcementMode; }
  inline bool EnforcementModeHasBeenSet() const { return m_enforcementModeHasBeenSet; }
  inline void SetEnforcementMode(PolicyEnforcementMode value) {
    m_enforcementModeHasBeenSet = true;
    m_enforcementMode = value;
  }
  inline Rule& WithEnforcementMode(PolicyEnforcementMode value) {
    SetEnforcementMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The conditions that must all be true for the rule to match.</p>
   */
  inline const DenyWhen& GetDenyWhen() const { return m_denyWhen; }
  inline bool DenyWhenHasBeenSet() const { return m_denyWhenHasBeenSet; }
  template <typename DenyWhenT = DenyWhen>
  void SetDenyWhen(DenyWhenT&& value) {
    m_denyWhenHasBeenSet = true;
    m_denyWhen = std::forward<DenyWhenT>(value);
  }
  template <typename DenyWhenT = DenyWhen>
  Rule& WithDenyWhen(DenyWhenT&& value) {
    SetDenyWhen(std::forward<DenyWhenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_ruleId;

  PolicyEnforcementMode m_enforcementMode{PolicyEnforcementMode::NOT_SET};

  DenyWhen m_denyWhen;
  bool m_ruleIdHasBeenSet = false;
  bool m_enforcementModeHasBeenSet = false;
  bool m_denyWhenHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
