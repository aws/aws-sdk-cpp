/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SloState.h>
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
 * <p>The current state of an SLO, without the measurement at its last
 * change.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloReportState">AWS
 * API Reference</a></p>
 */
class SloReportState {
 public:
  AWS_CLOUDWATCHOMNI_API SloReportState() = default;
  AWS_CLOUDWATCHOMNI_API SloReportState(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloReportState& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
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
  inline SloReportState& WithValue(SloState value) {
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
  SloReportState& WithNoDataReason(NoDataReasonT&& value) {
    SetNoDataReason(std::forward<NoDataReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the state last changed. Absent when the SLO has not been evaluated
   * yet.</p>
   */
  inline const Aws::Utils::DateTime& GetTransitionedAt() const { return m_transitionedAt; }
  inline bool TransitionedAtHasBeenSet() const { return m_transitionedAtHasBeenSet; }
  template <typename TransitionedAtT = Aws::Utils::DateTime>
  void SetTransitionedAt(TransitionedAtT&& value) {
    m_transitionedAtHasBeenSet = true;
    m_transitionedAt = std::forward<TransitionedAtT>(value);
  }
  template <typename TransitionedAtT = Aws::Utils::DateTime>
  SloReportState& WithTransitionedAt(TransitionedAtT&& value) {
    SetTransitionedAt(std::forward<TransitionedAtT>(value));
    return *this;
  }
  ///@}
 private:
  SloState m_value{SloState::NOT_SET};

  Aws::String m_noDataReason;

  Aws::Utils::DateTime m_transitionedAt{};
  bool m_valueHasBeenSet = false;
  bool m_noDataReasonHasBeenSet = false;
  bool m_transitionedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
