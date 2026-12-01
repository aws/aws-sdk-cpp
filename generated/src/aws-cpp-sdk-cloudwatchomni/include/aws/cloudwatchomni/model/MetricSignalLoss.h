/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>This data type is part of Observations, which is in preview release for
 * Amazon CloudWatch Omni and is subject to change.</p> <p>A metric that stopped
 * reporting.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/MetricSignalLoss">AWS
 * API Reference</a></p>
 */
class MetricSignalLoss {
 public:
  AWS_CLOUDWATCHOMNI_API MetricSignalLoss() = default;
  AWS_CLOUDWATCHOMNI_API MetricSignalLoss(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API MetricSignalLoss& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>When the metric last reported a value.</p>
   */
  inline const Aws::Utils::DateTime& GetLastReportedAt() const { return m_lastReportedAt; }
  inline bool LastReportedAtHasBeenSet() const { return m_lastReportedAtHasBeenSet; }
  template <typename LastReportedAtT = Aws::Utils::DateTime>
  void SetLastReportedAt(LastReportedAtT&& value) {
    m_lastReportedAtHasBeenSet = true;
    m_lastReportedAt = std::forward<LastReportedAtT>(value);
  }
  template <typename LastReportedAtT = Aws::Utils::DateTime>
  MetricSignalLoss& WithLastReportedAt(LastReportedAtT&& value) {
    SetLastReportedAt(std::forward<LastReportedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Minutes with no data as of this occurrence.</p>
   */
  inline int64_t GetMissingMinutes() const { return m_missingMinutes; }
  inline bool MissingMinutesHasBeenSet() const { return m_missingMinutesHasBeenSet; }
  inline void SetMissingMinutes(int64_t value) {
    m_missingMinutesHasBeenSet = true;
    m_missingMinutes = value;
  }
  inline MetricSignalLoss& WithMissingMinutes(int64_t value) {
    SetMissingMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The last value reported before the gap.</p>
   */
  inline double GetLastValue() const { return m_lastValue; }
  inline bool LastValueHasBeenSet() const { return m_lastValueHasBeenSet; }
  inline void SetLastValue(double value) {
    m_lastValueHasBeenSet = true;
    m_lastValue = value;
  }
  inline MetricSignalLoss& WithLastValue(double value) {
    SetLastValue(value);
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_lastReportedAt{};

  int64_t m_missingMinutes{0};

  double m_lastValue{0.0};
  bool m_lastReportedAtHasBeenSet = false;
  bool m_missingMinutesHasBeenSet = false;
  bool m_lastValueHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
