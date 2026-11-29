/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SloCalendarUnit.h>
#include <aws/cloudwatchomni/model/SloWeekDay.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>A calendar window that restarts at each week or month boundary.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloCalendarWindow">AWS
 * API Reference</a></p>
 */
class SloCalendarWindow {
 public:
  AWS_CLOUDWATCHOMNI_API SloCalendarWindow() = default;
  AWS_CLOUDWATCHOMNI_API SloCalendarWindow(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloCalendarWindow& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The calendar unit of the window.</p>
   */
  inline SloCalendarUnit GetUnit() const { return m_unit; }
  inline bool UnitHasBeenSet() const { return m_unitHasBeenSet; }
  inline void SetUnit(SloCalendarUnit value) {
    m_unitHasBeenSet = true;
    m_unit = value;
  }
  inline SloCalendarWindow& WithUnit(SloCalendarUnit value) {
    SetUnit(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The day a week starts on. Allowed only when the unit is WEEK. Defaults to
   * MONDAY.</p>
   */
  inline SloWeekDay GetWeekStartDay() const { return m_weekStartDay; }
  inline bool WeekStartDayHasBeenSet() const { return m_weekStartDayHasBeenSet; }
  inline void SetWeekStartDay(SloWeekDay value) {
    m_weekStartDayHasBeenSet = true;
    m_weekStartDay = value;
  }
  inline SloCalendarWindow& WithWeekStartDay(SloWeekDay value) {
    SetWeekStartDay(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IANA time zone that defines the period boundaries, such as Europe/London.
   * Defaults to UTC.</p>
   */
  inline const Aws::String& GetTimeZone() const { return m_timeZone; }
  inline bool TimeZoneHasBeenSet() const { return m_timeZoneHasBeenSet; }
  template <typename TimeZoneT = Aws::String>
  void SetTimeZone(TimeZoneT&& value) {
    m_timeZoneHasBeenSet = true;
    m_timeZone = std::forward<TimeZoneT>(value);
  }
  template <typename TimeZoneT = Aws::String>
  SloCalendarWindow& WithTimeZone(TimeZoneT&& value) {
    SetTimeZone(std::forward<TimeZoneT>(value));
    return *this;
  }
  ///@}
 private:
  SloCalendarUnit m_unit{SloCalendarUnit::NOT_SET};

  SloWeekDay m_weekStartDay{SloWeekDay::NOT_SET};

  Aws::String m_timeZone;
  bool m_unitHasBeenSet = false;
  bool m_weekStartDayHasBeenSet = false;
  bool m_timeZoneHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
