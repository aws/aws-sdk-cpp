/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/FailureModeAssessmentSignals.h>
#include <aws/resiliencehubv2/model/ResilienceTestingSignals.h>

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
 * <p>Contains the settings of the signals that contribute to the resilience
 * score.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ScoringSignals">AWS
 * API Reference</a></p>
 */
class ScoringSignals {
 public:
  AWS_RESILIENCEHUBV2_API ScoringSignals() = default;
  AWS_RESILIENCEHUBV2_API ScoringSignals(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API ScoringSignals& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The settings of the signals that use failure mode assessment results.</p>
   */
  inline const FailureModeAssessmentSignals& GetFailureModeAssessment() const { return m_failureModeAssessment; }
  inline bool FailureModeAssessmentHasBeenSet() const { return m_failureModeAssessmentHasBeenSet; }
  template <typename FailureModeAssessmentT = FailureModeAssessmentSignals>
  void SetFailureModeAssessment(FailureModeAssessmentT&& value) {
    m_failureModeAssessmentHasBeenSet = true;
    m_failureModeAssessment = std::forward<FailureModeAssessmentT>(value);
  }
  template <typename FailureModeAssessmentT = FailureModeAssessmentSignals>
  ScoringSignals& WithFailureModeAssessment(FailureModeAssessmentT&& value) {
    SetFailureModeAssessment(std::forward<FailureModeAssessmentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The settings of the signals that use resilience test results.</p>
   */
  inline const ResilienceTestingSignals& GetResilienceTesting() const { return m_resilienceTesting; }
  inline bool ResilienceTestingHasBeenSet() const { return m_resilienceTestingHasBeenSet; }
  template <typename ResilienceTestingT = ResilienceTestingSignals>
  void SetResilienceTesting(ResilienceTestingT&& value) {
    m_resilienceTestingHasBeenSet = true;
    m_resilienceTesting = std::forward<ResilienceTestingT>(value);
  }
  template <typename ResilienceTestingT = ResilienceTestingSignals>
  ScoringSignals& WithResilienceTesting(ResilienceTestingT&& value) {
    SetResilienceTesting(std::forward<ResilienceTestingT>(value));
    return *this;
  }
  ///@}
 private:
  FailureModeAssessmentSignals m_failureModeAssessment;

  ResilienceTestingSignals m_resilienceTesting;
  bool m_failureModeAssessmentHasBeenSet = false;
  bool m_resilienceTestingHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
