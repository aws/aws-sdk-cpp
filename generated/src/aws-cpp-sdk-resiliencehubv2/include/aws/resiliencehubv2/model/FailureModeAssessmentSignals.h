/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/FailureModeAssessmentRecencySignal.h>
#include <aws/resiliencehubv2/model/FailureModeFindingResolutionRateSignal.h>
#include <aws/resiliencehubv2/model/FailureModeFindingSeveritySignal.h>
#include <aws/resiliencehubv2/model/PolicyAchievabilitySignal.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace resiliencehubv2 {
namespace Model {

/**
 * <p>Contains the settings of the signals that use failure mode assessment
 * results.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/FailureModeAssessmentSignals">AWS
 * API Reference</a></p>
 */
class FailureModeAssessmentSignals {
 public:
  AWS_RESILIENCEHUBV2_API FailureModeAssessmentSignals() = default;
  AWS_RESILIENCEHUBV2_API FailureModeAssessmentSignals(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API FailureModeAssessmentSignals& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The settings of the failure mode finding severity signal.</p>
   */
  inline const FailureModeFindingSeveritySignal& GetFailureModeFindingSeverity() const { return m_failureModeFindingSeverity; }
  inline bool FailureModeFindingSeverityHasBeenSet() const { return m_failureModeFindingSeverityHasBeenSet; }
  template <typename FailureModeFindingSeverityT = FailureModeFindingSeveritySignal>
  void SetFailureModeFindingSeverity(FailureModeFindingSeverityT&& value) {
    m_failureModeFindingSeverityHasBeenSet = true;
    m_failureModeFindingSeverity = std::forward<FailureModeFindingSeverityT>(value);
  }
  template <typename FailureModeFindingSeverityT = FailureModeFindingSeveritySignal>
  FailureModeAssessmentSignals& WithFailureModeFindingSeverity(FailureModeFindingSeverityT&& value) {
    SetFailureModeFindingSeverity(std::forward<FailureModeFindingSeverityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The settings of the failure mode finding resolution rate signal.</p>
   */
  inline const FailureModeFindingResolutionRateSignal& GetFailureModeFindingResolutionRate() const {
    return m_failureModeFindingResolutionRate;
  }
  inline bool FailureModeFindingResolutionRateHasBeenSet() const { return m_failureModeFindingResolutionRateHasBeenSet; }
  template <typename FailureModeFindingResolutionRateT = FailureModeFindingResolutionRateSignal>
  void SetFailureModeFindingResolutionRate(FailureModeFindingResolutionRateT&& value) {
    m_failureModeFindingResolutionRateHasBeenSet = true;
    m_failureModeFindingResolutionRate = std::forward<FailureModeFindingResolutionRateT>(value);
  }
  template <typename FailureModeFindingResolutionRateT = FailureModeFindingResolutionRateSignal>
  FailureModeAssessmentSignals& WithFailureModeFindingResolutionRate(FailureModeFindingResolutionRateT&& value) {
    SetFailureModeFindingResolutionRate(std::forward<FailureModeFindingResolutionRateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The settings of the policy achievability signal.</p>
   */
  inline const PolicyAchievabilitySignal& GetPolicyAchievability() const { return m_policyAchievability; }
  inline bool PolicyAchievabilityHasBeenSet() const { return m_policyAchievabilityHasBeenSet; }
  template <typename PolicyAchievabilityT = PolicyAchievabilitySignal>
  void SetPolicyAchievability(PolicyAchievabilityT&& value) {
    m_policyAchievabilityHasBeenSet = true;
    m_policyAchievability = std::forward<PolicyAchievabilityT>(value);
  }
  template <typename PolicyAchievabilityT = PolicyAchievabilitySignal>
  FailureModeAssessmentSignals& WithPolicyAchievability(PolicyAchievabilityT&& value) {
    SetPolicyAchievability(std::forward<PolicyAchievabilityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The settings of the failure mode assessment recency signal.</p>
   */
  inline const FailureModeAssessmentRecencySignal& GetFailureModeAssessmentRecency() const { return m_failureModeAssessmentRecency; }
  inline bool FailureModeAssessmentRecencyHasBeenSet() const { return m_failureModeAssessmentRecencyHasBeenSet; }
  template <typename FailureModeAssessmentRecencyT = FailureModeAssessmentRecencySignal>
  void SetFailureModeAssessmentRecency(FailureModeAssessmentRecencyT&& value) {
    m_failureModeAssessmentRecencyHasBeenSet = true;
    m_failureModeAssessmentRecency = std::forward<FailureModeAssessmentRecencyT>(value);
  }
  template <typename FailureModeAssessmentRecencyT = FailureModeAssessmentRecencySignal>
  FailureModeAssessmentSignals& WithFailureModeAssessmentRecency(FailureModeAssessmentRecencyT&& value) {
    SetFailureModeAssessmentRecency(std::forward<FailureModeAssessmentRecencyT>(value));
    return *this;
  }
  ///@}
 private:
  FailureModeFindingSeveritySignal m_failureModeFindingSeverity;

  FailureModeFindingResolutionRateSignal m_failureModeFindingResolutionRate;

  PolicyAchievabilitySignal m_policyAchievability;

  FailureModeAssessmentRecencySignal m_failureModeAssessmentRecency;
  bool m_failureModeFindingSeverityHasBeenSet = false;
  bool m_failureModeFindingResolutionRateHasBeenSet = false;
  bool m_policyAchievabilityHasBeenSet = false;
  bool m_failureModeAssessmentRecencyHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
