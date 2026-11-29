/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SliEvents.h>
#include <aws/cloudwatchomni/model/SliPeriods.h>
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
 * <p>What an SLO measures. Exactly one member is set.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/Sli">AWS
 * API Reference</a></p>
 */
class Sli {
 public:
  AWS_CLOUDWATCHOMNI_API Sli() = default;
  AWS_CLOUDWATCHOMNI_API Sli(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API Sli& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Request-based: the share of events that were good, out of all events.</p>
   */
  inline const SliEvents& GetEvents() const { return m_events; }
  inline bool EventsHasBeenSet() const { return m_eventsHasBeenSet; }
  template <typename EventsT = SliEvents>
  void SetEvents(EventsT&& value) {
    m_eventsHasBeenSet = true;
    m_events = std::forward<EventsT>(value);
  }
  template <typename EventsT = SliEvents>
  Sli& WithEvents(EventsT&& value) {
    SetEvents(std::forward<EventsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Time-slice: the share of periods that were good.</p>
   */
  inline const SliPeriods& GetPeriods() const { return m_periods; }
  inline bool PeriodsHasBeenSet() const { return m_periodsHasBeenSet; }
  template <typename PeriodsT = SliPeriods>
  void SetPeriods(PeriodsT&& value) {
    m_periodsHasBeenSet = true;
    m_periods = std::forward<PeriodsT>(value);
  }
  template <typename PeriodsT = SliPeriods>
  Sli& WithPeriods(PeriodsT&& value) {
    SetPeriods(std::forward<PeriodsT>(value));
    return *this;
  }
  ///@}
 private:
  SliEvents m_events;

  SliPeriods m_periods;
  bool m_eventsHasBeenSet = false;
  bool m_periodsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
