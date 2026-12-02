/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>Evidence that a policy exception applied to the decision.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/PolicyExceptionEvidence">AWS
 * API Reference</a></p>
 */
class PolicyExceptionEvidence {
 public:
  AWS_CONTINUUM_API PolicyExceptionEvidence() = default;
  AWS_CONTINUUM_API PolicyExceptionEvidence(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API PolicyExceptionEvidence& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the policy exception.</p>
   */
  inline const Aws::String& GetExceptionArn() const { return m_exceptionArn; }
  inline bool ExceptionArnHasBeenSet() const { return m_exceptionArnHasBeenSet; }
  template <typename ExceptionArnT = Aws::String>
  void SetExceptionArn(ExceptionArnT&& value) {
    m_exceptionArnHasBeenSet = true;
    m_exceptionArn = std::forward<ExceptionArnT>(value);
  }
  template <typename ExceptionArnT = Aws::String>
  PolicyExceptionEvidence& WithExceptionArn(ExceptionArnT&& value) {
    SetExceptionArn(std::forward<ExceptionArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the policy that the exception applies to.</p>
   */
  inline const Aws::String& GetPolicyArn() const { return m_policyArn; }
  inline bool PolicyArnHasBeenSet() const { return m_policyArnHasBeenSet; }
  template <typename PolicyArnT = Aws::String>
  void SetPolicyArn(PolicyArnT&& value) {
    m_policyArnHasBeenSet = true;
    m_policyArn = std::forward<PolicyArnT>(value);
  }
  template <typename PolicyArnT = Aws::String>
  PolicyExceptionEvidence& WithPolicyArn(PolicyArnT&& value) {
    SetPolicyArn(std::forward<PolicyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of the rules that the exception suppressed.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRuleIds() const { return m_ruleIds; }
  inline bool RuleIdsHasBeenSet() const { return m_ruleIdsHasBeenSet; }
  template <typename RuleIdsT = Aws::Vector<Aws::String>>
  void SetRuleIds(RuleIdsT&& value) {
    m_ruleIdsHasBeenSet = true;
    m_ruleIds = std::forward<RuleIdsT>(value);
  }
  template <typename RuleIdsT = Aws::Vector<Aws::String>>
  PolicyExceptionEvidence& WithRuleIds(RuleIdsT&& value) {
    SetRuleIds(std::forward<RuleIdsT>(value));
    return *this;
  }
  template <typename RuleIdsT = Aws::String>
  PolicyExceptionEvidence& AddRuleIds(RuleIdsT&& value) {
    m_ruleIdsHasBeenSet = true;
    m_ruleIds.emplace_back(std::forward<RuleIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_exceptionArn;

  Aws::String m_policyArn;

  Aws::Vector<Aws::String> m_ruleIds;
  bool m_exceptionArnHasBeenSet = false;
  bool m_policyArnHasBeenSet = false;
  bool m_ruleIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
