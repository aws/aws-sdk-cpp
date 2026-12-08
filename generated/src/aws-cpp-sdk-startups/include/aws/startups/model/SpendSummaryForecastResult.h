/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/startups/Startups_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Startups {
namespace Model {

/**
 * <p>The successfully generated summary of forecasted costs for your
 * account</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/startups-2026-05-15/SpendSummaryForecastResult">AWS
 * API Reference</a></p>
 */
class SpendSummaryForecastResult {
 public:
  AWS_STARTUPS_API SpendSummaryForecastResult() = default;
  AWS_STARTUPS_API SpendSummaryForecastResult(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_STARTUPS_API SpendSummaryForecastResult& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_STARTUPS_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The total amount expected to be spent through the end of the current
   * month</p>
   */
  inline const Aws::String& GetCurrentMonth() const { return m_currentMonth; }
  inline bool CurrentMonthHasBeenSet() const { return m_currentMonthHasBeenSet; }
  template <typename CurrentMonthT = Aws::String>
  void SetCurrentMonth(CurrentMonthT&& value) {
    m_currentMonthHasBeenSet = true;
    m_currentMonth = std::forward<CurrentMonthT>(value);
  }
  template <typename CurrentMonthT = Aws::String>
  SpendSummaryForecastResult& WithCurrentMonth(CurrentMonthT&& value) {
    SetCurrentMonth(std::forward<CurrentMonthT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total amount expected to be spent next month</p>
   */
  inline const Aws::String& GetNextMonth() const { return m_nextMonth; }
  inline bool NextMonthHasBeenSet() const { return m_nextMonthHasBeenSet; }
  template <typename NextMonthT = Aws::String>
  void SetNextMonth(NextMonthT&& value) {
    m_nextMonthHasBeenSet = true;
    m_nextMonth = std::forward<NextMonthT>(value);
  }
  template <typename NextMonthT = Aws::String>
  SpendSummaryForecastResult& WithNextMonth(NextMonthT&& value) {
    SetNextMonth(std::forward<NextMonthT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_currentMonth;

  Aws::String m_nextMonth;
  bool m_currentMonthHasBeenSet = false;
  bool m_nextMonthHasBeenSet = false;
};

}  // namespace Model
}  // namespace Startups
}  // namespace Aws
