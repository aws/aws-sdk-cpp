/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/startups/Startups_EXPORTS.h>
#include <aws/startups/model/SpendSummaryCostBreakdownEntry.h>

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
 * <p>The successfully generated summary of costs incurred for your
 * account</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/startups-2026-05-15/SpendSummaryCostResult">AWS
 * API Reference</a></p>
 */
class SpendSummaryCostResult {
 public:
  AWS_STARTUPS_API SpendSummaryCostResult() = default;
  AWS_STARTUPS_API SpendSummaryCostResult(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_STARTUPS_API SpendSummaryCostResult& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_STARTUPS_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The total amount spent last month</p>
   */
  inline const Aws::String& GetLastMonth() const { return m_lastMonth; }
  inline bool LastMonthHasBeenSet() const { return m_lastMonthHasBeenSet; }
  template <typename LastMonthT = Aws::String>
  void SetLastMonth(LastMonthT&& value) {
    m_lastMonthHasBeenSet = true;
    m_lastMonth = std::forward<LastMonthT>(value);
  }
  template <typename LastMonthT = Aws::String>
  SpendSummaryCostResult& WithLastMonth(LastMonthT&& value) {
    SetLastMonth(std::forward<LastMonthT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Average daily amount for the last 30 days</p>
   */
  inline const Aws::String& GetLastThirtyDayAverage() const { return m_lastThirtyDayAverage; }
  inline bool LastThirtyDayAverageHasBeenSet() const { return m_lastThirtyDayAverageHasBeenSet; }
  template <typename LastThirtyDayAverageT = Aws::String>
  void SetLastThirtyDayAverage(LastThirtyDayAverageT&& value) {
    m_lastThirtyDayAverageHasBeenSet = true;
    m_lastThirtyDayAverage = std::forward<LastThirtyDayAverageT>(value);
  }
  template <typename LastThirtyDayAverageT = Aws::String>
  SpendSummaryCostResult& WithLastThirtyDayAverage(LastThirtyDayAverageT&& value) {
    SetLastThirtyDayAverage(std::forward<LastThirtyDayAverageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Breakdown of the last 30 days of cost by service</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetLastThirtyDayServiceBreakdown() const { return m_lastThirtyDayServiceBreakdown; }
  inline bool LastThirtyDayServiceBreakdownHasBeenSet() const { return m_lastThirtyDayServiceBreakdownHasBeenSet; }
  template <typename LastThirtyDayServiceBreakdownT = Aws::Map<Aws::String, Aws::String>>
  void SetLastThirtyDayServiceBreakdown(LastThirtyDayServiceBreakdownT&& value) {
    m_lastThirtyDayServiceBreakdownHasBeenSet = true;
    m_lastThirtyDayServiceBreakdown = std::forward<LastThirtyDayServiceBreakdownT>(value);
  }
  template <typename LastThirtyDayServiceBreakdownT = Aws::Map<Aws::String, Aws::String>>
  SpendSummaryCostResult& WithLastThirtyDayServiceBreakdown(LastThirtyDayServiceBreakdownT&& value) {
    SetLastThirtyDayServiceBreakdown(std::forward<LastThirtyDayServiceBreakdownT>(value));
    return *this;
  }
  template <typename LastThirtyDayServiceBreakdownKeyT = Aws::String, typename LastThirtyDayServiceBreakdownValueT = Aws::String>
  SpendSummaryCostResult& AddLastThirtyDayServiceBreakdown(LastThirtyDayServiceBreakdownKeyT&& key,
                                                           LastThirtyDayServiceBreakdownValueT&& value) {
    m_lastThirtyDayServiceBreakdownHasBeenSet = true;
    m_lastThirtyDayServiceBreakdown.emplace(std::forward<LastThirtyDayServiceBreakdownKeyT>(key),
                                            std::forward<LastThirtyDayServiceBreakdownValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total amount spent so far this month</p>
   */
  inline const Aws::String& GetMonthToDate() const { return m_monthToDate; }
  inline bool MonthToDateHasBeenSet() const { return m_monthToDateHasBeenSet; }
  template <typename MonthToDateT = Aws::String>
  void SetMonthToDate(MonthToDateT&& value) {
    m_monthToDateHasBeenSet = true;
    m_monthToDate = std::forward<MonthToDateT>(value);
  }
  template <typename MonthToDateT = Aws::String>
  SpendSummaryCostResult& WithMonthToDate(MonthToDateT&& value) {
    SetMonthToDate(std::forward<MonthToDateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Breakdown of the last 4 weeks of cost</p>
   */
  inline const Aws::Vector<SpendSummaryCostBreakdownEntry>& GetWeeklyBreakdown() const { return m_weeklyBreakdown; }
  inline bool WeeklyBreakdownHasBeenSet() const { return m_weeklyBreakdownHasBeenSet; }
  template <typename WeeklyBreakdownT = Aws::Vector<SpendSummaryCostBreakdownEntry>>
  void SetWeeklyBreakdown(WeeklyBreakdownT&& value) {
    m_weeklyBreakdownHasBeenSet = true;
    m_weeklyBreakdown = std::forward<WeeklyBreakdownT>(value);
  }
  template <typename WeeklyBreakdownT = Aws::Vector<SpendSummaryCostBreakdownEntry>>
  SpendSummaryCostResult& WithWeeklyBreakdown(WeeklyBreakdownT&& value) {
    SetWeeklyBreakdown(std::forward<WeeklyBreakdownT>(value));
    return *this;
  }
  template <typename WeeklyBreakdownT = SpendSummaryCostBreakdownEntry>
  SpendSummaryCostResult& AddWeeklyBreakdown(WeeklyBreakdownT&& value) {
    m_weeklyBreakdownHasBeenSet = true;
    m_weeklyBreakdown.emplace_back(std::forward<WeeklyBreakdownT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_lastMonth;

  Aws::String m_lastThirtyDayAverage;

  Aws::Map<Aws::String, Aws::String> m_lastThirtyDayServiceBreakdown;

  Aws::String m_monthToDate;

  Aws::Vector<SpendSummaryCostBreakdownEntry> m_weeklyBreakdown;
  bool m_lastMonthHasBeenSet = false;
  bool m_lastThirtyDayAverageHasBeenSet = false;
  bool m_lastThirtyDayServiceBreakdownHasBeenSet = false;
  bool m_monthToDateHasBeenSet = false;
  bool m_weeklyBreakdownHasBeenSet = false;
};

}  // namespace Model
}  // namespace Startups
}  // namespace Aws
