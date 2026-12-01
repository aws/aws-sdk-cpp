/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/AlertRuleQuery.h>
#include <aws/cloudwatchomni/model/SliPeriodCondition.h>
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
 * <p>A time-slice SLI. The query produces one value per period, and each period is
 * judged good or bad against a threshold. Provide exactly one of good or bad. A
 * period whose query returns no data is held for up to an hour in case its data
 * arrives late. If it is still empty after that, it counts as good and is added to
 * the total. Periods that are never evaluated, because evaluation stopped for
 * longer than the catch-up limit, count as neither good nor bad.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SliPeriods">AWS
 * API Reference</a></p>
 */
class SliPeriods {
 public:
  AWS_CLOUDWATCHOMNI_API SliPeriods() = default;
  AWS_CLOUDWATCHOMNI_API SliPeriods(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SliPeriods& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The length of each period in minutes, aligned to the clock: 1 or 5. Defaults
   * to 1. The error budget is counted in periods.</p>
   */
  inline int64_t GetPeriodMinutes() const { return m_periodMinutes; }
  inline bool PeriodMinutesHasBeenSet() const { return m_periodMinutesHasBeenSet; }
  inline void SetPeriodMinutes(int64_t value) {
    m_periodMinutesHasBeenSet = true;
    m_periodMinutes = value;
  }
  inline SliPeriods& WithPeriodMinutes(int64_t value) {
    SetPeriodMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Query for the per-period value, such as a p99 latency or a success ratio,
   * evaluated once per period over that period's data only.</p>
   */
  inline const AlertRuleQuery& GetQuery() const { return m_query; }
  inline bool QueryHasBeenSet() const { return m_queryHasBeenSet; }
  template <typename QueryT = AlertRuleQuery>
  void SetQuery(QueryT&& value) {
    m_queryHasBeenSet = true;
    m_query = std::forward<QueryT>(value);
  }
  template <typename QueryT = AlertRuleQuery>
  SliPeriods& WithQuery(QueryT&& value) {
    SetQuery(std::forward<QueryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A period is good when its value meets this condition.</p>
   */
  inline const SliPeriodCondition& GetGood() const { return m_good; }
  inline bool GoodHasBeenSet() const { return m_goodHasBeenSet; }
  template <typename GoodT = SliPeriodCondition>
  void SetGood(GoodT&& value) {
    m_goodHasBeenSet = true;
    m_good = std::forward<GoodT>(value);
  }
  template <typename GoodT = SliPeriodCondition>
  SliPeriods& WithGood(GoodT&& value) {
    SetGood(std::forward<GoodT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A period is bad when its value meets this condition.</p>
   */
  inline const SliPeriodCondition& GetBad() const { return m_bad; }
  inline bool BadHasBeenSet() const { return m_badHasBeenSet; }
  template <typename BadT = SliPeriodCondition>
  void SetBad(BadT&& value) {
    m_badHasBeenSet = true;
    m_bad = std::forward<BadT>(value);
  }
  template <typename BadT = SliPeriodCondition>
  SliPeriods& WithBad(BadT&& value) {
    SetBad(std::forward<BadT>(value));
    return *this;
  }
  ///@}
 private:
  int64_t m_periodMinutes{0};

  AlertRuleQuery m_query;

  SliPeriodCondition m_good;

  SliPeriodCondition m_bad;
  bool m_periodMinutesHasBeenSet = false;
  bool m_queryHasBeenSet = false;
  bool m_goodHasBeenSet = false;
  bool m_badHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
