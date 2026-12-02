/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/crt/cbor/Cbor.h>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>An error-budget condition on the share of the error budget consumed over the
 * SLO's window, from 0 to 1. At least one threshold is required; each is breached
 * at or above its value. A criticalThreshold of 1 fires when the SLO itself misses
 * its target.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloErrorBudgetCondition">AWS
 * API Reference</a></p>
 */
class SloErrorBudgetCondition {
 public:
  AWS_CLOUDWATCHOMNI_API SloErrorBudgetCondition() = default;
  AWS_CLOUDWATCHOMNI_API SloErrorBudgetCondition(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloErrorBudgetCondition& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The alert is WARNING when the consumed ratio reaches or exceeds this value.
   * Greater than 0 and at most 1.</p>
   */
  inline double GetWarningThreshold() const { return m_warningThreshold; }
  inline bool WarningThresholdHasBeenSet() const { return m_warningThresholdHasBeenSet; }
  inline void SetWarningThreshold(double value) {
    m_warningThresholdHasBeenSet = true;
    m_warningThreshold = value;
  }
  inline SloErrorBudgetCondition& WithWarningThreshold(double value) {
    SetWarningThreshold(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The alert is CRITICAL when the consumed ratio reaches or exceeds this value.
   * Greater than 0 and at most 1, and greater than warningThreshold when both are
   * set.</p>
   */
  inline double GetCriticalThreshold() const { return m_criticalThreshold; }
  inline bool CriticalThresholdHasBeenSet() const { return m_criticalThresholdHasBeenSet; }
  inline void SetCriticalThreshold(double value) {
    m_criticalThresholdHasBeenSet = true;
    m_criticalThreshold = value;
  }
  inline SloErrorBudgetCondition& WithCriticalThreshold(double value) {
    SetCriticalThreshold(value);
    return *this;
  }
  ///@}
 private:
  double m_warningThreshold{0.0};

  double m_criticalThreshold{0.0};
  bool m_warningThresholdHasBeenSet = false;
  bool m_criticalThresholdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
