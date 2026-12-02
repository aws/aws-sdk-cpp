/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SloTimeWindow.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>The reliability target of an SLO.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloObjective">AWS
 * API Reference</a></p>
 */
class SloObjective {
 public:
  AWS_CLOUDWATCHOMNI_API SloObjective() = default;
  AWS_CLOUDWATCHOMNI_API SloObjective(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloObjective& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The target attainment as a percentage, greater than 0 and less than 100, with
   * at most three decimal places. For example, 99.9.</p>
   */
  inline double GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  inline void SetTarget(double value) {
    m_targetHasBeenSet = true;
    m_target = value;
  }
  inline SloObjective& WithTarget(double value) {
    SetTarget(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The share of the error budget consumed at which the SLO enters the WARNING
   * state, greater than 0 and less than 1. There is no default: when absent, the SLO
   * is never WARNING.</p>
   */
  inline double GetWarningBudgetConsumedRatio() const { return m_warningBudgetConsumedRatio; }
  inline bool WarningBudgetConsumedRatioHasBeenSet() const { return m_warningBudgetConsumedRatioHasBeenSet; }
  inline void SetWarningBudgetConsumedRatio(double value) {
    m_warningBudgetConsumedRatioHasBeenSet = true;
    m_warningBudgetConsumedRatio = value;
  }
  inline SloObjective& WithWarningBudgetConsumedRatio(double value) {
    SetWarningBudgetConsumedRatio(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The window the target is measured over. Together with the target it defines
   * the error budget.</p>
   */
  inline const SloTimeWindow& GetTimeWindow() const { return m_timeWindow; }
  inline bool TimeWindowHasBeenSet() const { return m_timeWindowHasBeenSet; }
  template <typename TimeWindowT = SloTimeWindow>
  void SetTimeWindow(TimeWindowT&& value) {
    m_timeWindowHasBeenSet = true;
    m_timeWindow = std::forward<TimeWindowT>(value);
  }
  template <typename TimeWindowT = SloTimeWindow>
  SloObjective& WithTimeWindow(TimeWindowT&& value) {
    SetTimeWindow(std::forward<TimeWindowT>(value));
    return *this;
  }
  ///@}
 private:
  double m_target{0.0};

  double m_warningBudgetConsumedRatio{0.0};

  SloTimeWindow m_timeWindow;
  bool m_targetHasBeenSet = false;
  bool m_warningBudgetConsumedRatioHasBeenSet = false;
  bool m_timeWindowHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
