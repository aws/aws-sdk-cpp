/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SloErrorBudget.h>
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
 * <p>The attainment and error budget of an SLO at the time its state last
 * changed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloStateTransitionMeasurement">AWS
 * API Reference</a></p>
 */
class SloStateTransitionMeasurement {
 public:
  AWS_CLOUDWATCHOMNI_API SloStateTransitionMeasurement() = default;
  AWS_CLOUDWATCHOMNI_API SloStateTransitionMeasurement(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloStateTransitionMeasurement& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The percentage of good events or good periods over the window, from 0 to
   * 100.</p>
   */
  inline double GetAttainment() const { return m_attainment; }
  inline bool AttainmentHasBeenSet() const { return m_attainmentHasBeenSet; }
  inline void SetAttainment(double value) {
    m_attainmentHasBeenSet = true;
    m_attainment = value;
  }
  inline SloStateTransitionMeasurement& WithAttainment(double value) {
    SetAttainment(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The share of the error budget consumed. Greater than 1 when the state is
   * CRITICAL.</p>
   */
  inline double GetErrorBudgetConsumedRatio() const { return m_errorBudgetConsumedRatio; }
  inline bool ErrorBudgetConsumedRatioHasBeenSet() const { return m_errorBudgetConsumedRatioHasBeenSet; }
  inline void SetErrorBudgetConsumedRatio(double value) {
    m_errorBudgetConsumedRatioHasBeenSet = true;
    m_errorBudgetConsumedRatio = value;
  }
  inline SloStateTransitionMeasurement& WithErrorBudgetConsumedRatio(double value) {
    SetErrorBudgetConsumedRatio(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The error budget allowed and consumed over the window so far.</p>
   */
  inline const SloErrorBudget& GetErrorBudget() const { return m_errorBudget; }
  inline bool ErrorBudgetHasBeenSet() const { return m_errorBudgetHasBeenSet; }
  template <typename ErrorBudgetT = SloErrorBudget>
  void SetErrorBudget(ErrorBudgetT&& value) {
    m_errorBudgetHasBeenSet = true;
    m_errorBudget = std::forward<ErrorBudgetT>(value);
  }
  template <typename ErrorBudgetT = SloErrorBudget>
  SloStateTransitionMeasurement& WithErrorBudget(ErrorBudgetT&& value) {
    SetErrorBudget(std::forward<ErrorBudgetT>(value));
    return *this;
  }
  ///@}
 private:
  double m_attainment{0.0};

  double m_errorBudgetConsumedRatio{0.0};

  SloErrorBudget m_errorBudget;
  bool m_attainmentHasBeenSet = false;
  bool m_errorBudgetConsumedRatioHasBeenSet = false;
  bool m_errorBudgetHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
