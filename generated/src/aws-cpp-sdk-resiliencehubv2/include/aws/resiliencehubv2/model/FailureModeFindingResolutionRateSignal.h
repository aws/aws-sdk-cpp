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
 * <p>Defines the settings of the failure mode finding resolution rate
 * signal.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/FailureModeFindingResolutionRateSignal">AWS
 * API Reference</a></p>
 */
class FailureModeFindingResolutionRateSignal {
 public:
  AWS_RESILIENCEHUBV2_API FailureModeFindingResolutionRateSignal() = default;
  AWS_RESILIENCEHUBV2_API FailureModeFindingResolutionRateSignal(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API FailureModeFindingResolutionRateSignal& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  inline FailureModeFindingResolutionRateSignal& WithStatus(EnablementStatus value) {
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
  inline FailureModeFindingResolutionRateSignal& WithWeight(int value) {
    SetWeight(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The target average number of days to resolve a finding, from 1 to 90.</p>
   */
  inline int GetResolutionTargetDays() const { return m_resolutionTargetDays; }
  inline bool ResolutionTargetDaysHasBeenSet() const { return m_resolutionTargetDaysHasBeenSet; }
  inline void SetResolutionTargetDays(int value) {
    m_resolutionTargetDaysHasBeenSet = true;
    m_resolutionTargetDays = value;
  }
  inline FailureModeFindingResolutionRateSignal& WithResolutionTargetDays(int value) {
    SetResolutionTargetDays(value);
    return *this;
  }
  ///@}
 private:
  EnablementStatus m_status{EnablementStatus::NOT_SET};

  int m_weight{0};

  int m_resolutionTargetDays{0};
  bool m_statusHasBeenSet = false;
  bool m_weightHasBeenSet = false;
  bool m_resolutionTargetDaysHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
