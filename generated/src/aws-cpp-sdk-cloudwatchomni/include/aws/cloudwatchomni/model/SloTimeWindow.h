/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SloCalendarWindow.h>
#include <aws/cloudwatchomni/model/SloRollingWindow.h>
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
 * <p>The window an SLO's objective is measured over. Exactly one member is
 * set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloTimeWindow">AWS
 * API Reference</a></p>
 */
class SloTimeWindow {
 public:
  AWS_CLOUDWATCHOMNI_API SloTimeWindow() = default;
  AWS_CLOUDWATCHOMNI_API SloTimeWindow(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloTimeWindow& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A window covering the most recent days, moving with every evaluation.</p>
   */
  inline const SloRollingWindow& GetRolling() const { return m_rolling; }
  inline bool RollingHasBeenSet() const { return m_rollingHasBeenSet; }
  template <typename RollingT = SloRollingWindow>
  void SetRolling(RollingT&& value) {
    m_rollingHasBeenSet = true;
    m_rolling = std::forward<RollingT>(value);
  }
  template <typename RollingT = SloRollingWindow>
  SloTimeWindow& WithRolling(RollingT&& value) {
    SetRolling(std::forward<RollingT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A calendar week or month. The totals restart at each boundary.</p>
   */
  inline const SloCalendarWindow& GetCalendar() const { return m_calendar; }
  inline bool CalendarHasBeenSet() const { return m_calendarHasBeenSet; }
  template <typename CalendarT = SloCalendarWindow>
  void SetCalendar(CalendarT&& value) {
    m_calendarHasBeenSet = true;
    m_calendar = std::forward<CalendarT>(value);
  }
  template <typename CalendarT = SloCalendarWindow>
  SloTimeWindow& WithCalendar(CalendarT&& value) {
    SetCalendar(std::forward<CalendarT>(value));
    return *this;
  }
  ///@}
 private:
  SloRollingWindow m_rolling;

  SloCalendarWindow m_calendar;
  bool m_rollingHasBeenSet = false;
  bool m_calendarHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
