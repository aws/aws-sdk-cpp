/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SloState.h>
#include <aws/cloudwatchomni/model/SloStateTransitionMeasurement.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>The current state of an SLO, with the measurement taken when the state last
 * changed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloStateInfo">AWS
 * API Reference</a></p>
 */
class SloStateInfo {
 public:
  AWS_CLOUDWATCHOMNI_API SloStateInfo() = default;
  AWS_CLOUDWATCHOMNI_API SloStateInfo(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloStateInfo& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The current state of the SLO.</p>
   */
  inline SloState GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  inline void SetValue(SloState value) {
    m_valueHasBeenSet = true;
    m_value = value;
  }
  inline SloStateInfo& WithValue(SloState value) {
    SetValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why the SLO cannot be measured. Set only when the state is NODATA.</p>
   */
  inline const Aws::String& GetNoDataReason() const { return m_noDataReason; }
  inline bool NoDataReasonHasBeenSet() const { return m_noDataReasonHasBeenSet; }
  template <typename NoDataReasonT = Aws::String>
  void SetNoDataReason(NoDataReasonT&& value) {
    m_noDataReasonHasBeenSet = true;
    m_noDataReason = std::forward<NoDataReasonT>(value);
  }
  template <typename NoDataReasonT = Aws::String>
  SloStateInfo& WithNoDataReason(NoDataReasonT&& value) {
    SetNoDataReason(std::forward<NoDataReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the state last changed.</p>
   */
  inline const Aws::Utils::DateTime& GetTransitionedAt() const { return m_transitionedAt; }
  inline bool TransitionedAtHasBeenSet() const { return m_transitionedAtHasBeenSet; }
  template <typename TransitionedAtT = Aws::Utils::DateTime>
  void SetTransitionedAt(TransitionedAtT&& value) {
    m_transitionedAtHasBeenSet = true;
    m_transitionedAt = std::forward<TransitionedAtT>(value);
  }
  template <typename TransitionedAtT = Aws::Utils::DateTime>
  SloStateInfo& WithTransitionedAt(TransitionedAtT&& value) {
    SetTransitionedAt(std::forward<TransitionedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The measurement at the time the state last changed. Not a live figure.</p>
   */
  inline const SloStateTransitionMeasurement& GetStateTransitionMeasurement() const { return m_stateTransitionMeasurement; }
  inline bool StateTransitionMeasurementHasBeenSet() const { return m_stateTransitionMeasurementHasBeenSet; }
  template <typename StateTransitionMeasurementT = SloStateTransitionMeasurement>
  void SetStateTransitionMeasurement(StateTransitionMeasurementT&& value) {
    m_stateTransitionMeasurementHasBeenSet = true;
    m_stateTransitionMeasurement = std::forward<StateTransitionMeasurementT>(value);
  }
  template <typename StateTransitionMeasurementT = SloStateTransitionMeasurement>
  SloStateInfo& WithStateTransitionMeasurement(StateTransitionMeasurementT&& value) {
    SetStateTransitionMeasurement(std::forward<StateTransitionMeasurementT>(value));
    return *this;
  }
  ///@}
 private:
  SloState m_value{SloState::NOT_SET};

  Aws::String m_noDataReason;

  Aws::Utils::DateTime m_transitionedAt{};

  SloStateTransitionMeasurement m_stateTransitionMeasurement;
  bool m_valueHasBeenSet = false;
  bool m_noDataReasonHasBeenSet = false;
  bool m_transitionedAtHasBeenSet = false;
  bool m_stateTransitionMeasurementHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
