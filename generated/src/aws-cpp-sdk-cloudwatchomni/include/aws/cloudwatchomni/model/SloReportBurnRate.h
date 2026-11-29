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
 * <p>The rate at which an SLO is spending its error budget over a recent
 * window.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloReportBurnRate">AWS
 * API Reference</a></p>
 */
class SloReportBurnRate {
 public:
  AWS_CLOUDWATCHOMNI_API SloReportBurnRate() = default;
  AWS_CLOUDWATCHOMNI_API SloReportBurnRate(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloReportBurnRate& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The window actually used, in minutes: the requested window, shortened to the
   * time the SLO's current SLI took effect when it reaches back before it.</p>
   */
  inline int64_t GetWindowMinutes() const { return m_windowMinutes; }
  inline bool WindowMinutesHasBeenSet() const { return m_windowMinutesHasBeenSet; }
  inline void SetWindowMinutes(int64_t value) {
    m_windowMinutesHasBeenSet = true;
    m_windowMinutes = value;
  }
  inline SloReportBurnRate& WithWindowMinutes(int64_t value) {
    SetWindowMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rate of budget spend over the window. 1 means on pace to use exactly the
   * budget over the SLO's window. Absent when there was no traffic in it.</p>
   */
  inline double GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  inline void SetValue(double value) {
    m_valueHasBeenSet = true;
    m_value = value;
  }
  inline SloReportBurnRate& WithValue(double value) {
    SetValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the error budget runs out if this burn rate continues. A projection, not
   * a guarantee. Absent when the budget is used up or the rate does not exhaust it
   * before the window ends.</p>
   */
  inline const Aws::Utils::DateTime& GetEstimatedExhaustionTime() const { return m_estimatedExhaustionTime; }
  inline bool EstimatedExhaustionTimeHasBeenSet() const { return m_estimatedExhaustionTimeHasBeenSet; }
  template <typename EstimatedExhaustionTimeT = Aws::Utils::DateTime>
  void SetEstimatedExhaustionTime(EstimatedExhaustionTimeT&& value) {
    m_estimatedExhaustionTimeHasBeenSet = true;
    m_estimatedExhaustionTime = std::forward<EstimatedExhaustionTimeT>(value);
  }
  template <typename EstimatedExhaustionTimeT = Aws::Utils::DateTime>
  SloReportBurnRate& WithEstimatedExhaustionTime(EstimatedExhaustionTimeT&& value) {
    SetEstimatedExhaustionTime(std::forward<EstimatedExhaustionTimeT>(value));
    return *this;
  }
  ///@}
 private:
  int64_t m_windowMinutes{0};

  double m_value{0.0};

  Aws::Utils::DateTime m_estimatedExhaustionTime{};
  bool m_windowMinutesHasBeenSet = false;
  bool m_valueHasBeenSet = false;
  bool m_estimatedExhaustionTimeHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
