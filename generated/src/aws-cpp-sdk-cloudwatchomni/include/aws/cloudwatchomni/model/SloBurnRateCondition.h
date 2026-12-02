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
 * <p>A burn-rate condition. With a single window, the burn rate over windowMinutes
 * is compared with the thresholds. With a short window as well, the lower of the
 * two burn rates is compared, so the alert fires only when both windows breach. At
 * least one threshold is required; each is breached at or above its value.
 * CRITICAL takes precedence over WARNING.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloBurnRateCondition">AWS
 * API Reference</a></p>
 */
class SloBurnRateCondition {
 public:
  AWS_CLOUDWATCHOMNI_API SloBurnRateCondition() = default;
  AWS_CLOUDWATCHOMNI_API SloBurnRateCondition(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloBurnRateCondition& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The burn-rate window in multiples of 5 minutes, from 5 through 10080 (7
   * days).</p>
   */
  inline int64_t GetWindowMinutes() const { return m_windowMinutes; }
  inline bool WindowMinutesHasBeenSet() const { return m_windowMinutesHasBeenSet; }
  inline void SetWindowMinutes(int64_t value) {
    m_windowMinutesHasBeenSet = true;
    m_windowMinutes = value;
  }
  inline SloBurnRateCondition& WithWindowMinutes(int64_t value) {
    SetWindowMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The short window of a pair, in multiples of 5 minutes from 5 through 10080
   * and shorter than windowMinutes. Omit for a single window. Recommended pairs are
   * 60/5, 360/30, 1440/60 and 4320/360.</p>
   */
  inline int64_t GetShortWindowMinutes() const { return m_shortWindowMinutes; }
  inline bool ShortWindowMinutesHasBeenSet() const { return m_shortWindowMinutesHasBeenSet; }
  inline void SetShortWindowMinutes(int64_t value) {
    m_shortWindowMinutesHasBeenSet = true;
    m_shortWindowMinutes = value;
  }
  inline SloBurnRateCondition& WithShortWindowMinutes(int64_t value) {
    SetShortWindowMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The alert is WARNING when the burn rate reaches or exceeds this multiple of
   * the sustainable rate. Greater than 0.</p>
   */
  inline double GetWarningThreshold() const { return m_warningThreshold; }
  inline bool WarningThresholdHasBeenSet() const { return m_warningThresholdHasBeenSet; }
  inline void SetWarningThreshold(double value) {
    m_warningThresholdHasBeenSet = true;
    m_warningThreshold = value;
  }
  inline SloBurnRateCondition& WithWarningThreshold(double value) {
    SetWarningThreshold(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The alert is CRITICAL when the burn rate reaches or exceeds this multiple of
   * the sustainable rate. Greater than 0, and greater than warningThreshold when
   * both are set.</p>
   */
  inline double GetCriticalThreshold() const { return m_criticalThreshold; }
  inline bool CriticalThresholdHasBeenSet() const { return m_criticalThresholdHasBeenSet; }
  inline void SetCriticalThreshold(double value) {
    m_criticalThresholdHasBeenSet = true;
    m_criticalThreshold = value;
  }
  inline SloBurnRateCondition& WithCriticalThreshold(double value) {
    SetCriticalThreshold(value);
    return *this;
  }
  ///@}
 private:
  int64_t m_windowMinutes{0};

  int64_t m_shortWindowMinutes{0};

  double m_warningThreshold{0.0};

  double m_criticalThreshold{0.0};
  bool m_windowMinutesHasBeenSet = false;
  bool m_shortWindowMinutesHasBeenSet = false;
  bool m_warningThresholdHasBeenSet = false;
  bool m_criticalThresholdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
