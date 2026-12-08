/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/EnablementStatus.h>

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
 * <p>Defines the settings of the failure mode assessment recency
 * signal.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/FailureModeAssessmentRecencySignal">AWS
 * API Reference</a></p>
 */
class FailureModeAssessmentRecencySignal {
 public:
  AWS_RESILIENCEHUBV2_API FailureModeAssessmentRecencySignal() = default;
  AWS_RESILIENCEHUBV2_API FailureModeAssessmentRecencySignal(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API FailureModeAssessmentRecencySignal& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The enablement status of the signal.</p>
   */
  inline EnablementStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(EnablementStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline FailureModeAssessmentRecencySignal& WithStatus(EnablementStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The weight of the signal in the resilience score.</p>
   */
  inline int GetWeight() const { return m_weight; }
  inline bool WeightHasBeenSet() const { return m_weightHasBeenSet; }
  inline void SetWeight(int value) {
    m_weightHasBeenSet = true;
    m_weight = value;
  }
  inline FailureModeAssessmentRecencySignal& WithWeight(int value) {
    SetWeight(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days after which the latest assessment counts as stale, from 1
   * to 90.</p>
   */
  inline int GetStalenessThresholdDays() const { return m_stalenessThresholdDays; }
  inline bool StalenessThresholdDaysHasBeenSet() const { return m_stalenessThresholdDaysHasBeenSet; }
  inline void SetStalenessThresholdDays(int value) {
    m_stalenessThresholdDaysHasBeenSet = true;
    m_stalenessThresholdDays = value;
  }
  inline FailureModeAssessmentRecencySignal& WithStalenessThresholdDays(int value) {
    SetStalenessThresholdDays(value);
    return *this;
  }
  ///@}
 private:
  EnablementStatus m_status{EnablementStatus::NOT_SET};

  int m_weight{0};

  int m_stalenessThresholdDays{0};
  bool m_statusHasBeenSet = false;
  bool m_weightHasBeenSet = false;
  bool m_stalenessThresholdDaysHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
