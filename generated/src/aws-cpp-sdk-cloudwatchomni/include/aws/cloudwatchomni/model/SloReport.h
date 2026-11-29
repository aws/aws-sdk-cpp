/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SloReportBurnRate.h>
#include <aws/cloudwatchomni/model/SloReportState.h>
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
 * <p>The current measurements of one SLO. The figures are absent when the SLO is
 * in the NODATA state, when nothing was counted in its window, or when its figures
 * are not fresh; the state and measuredAt are always present.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloReport">AWS
 * API Reference</a></p>
 */
class SloReport {
 public:
  AWS_CLOUDWATCHOMNI_API SloReport() = default;
  AWS_CLOUDWATCHOMNI_API SloReport(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloReport& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the SLO, as requested.</p>
   */
  inline const Aws::String& GetSloId() const { return m_sloId; }
  inline bool SloIdHasBeenSet() const { return m_sloIdHasBeenSet; }
  template <typename SloIdT = Aws::String>
  void SetSloId(SloIdT&& value) {
    m_sloIdHasBeenSet = true;
    m_sloId = std::forward<SloIdT>(value);
  }
  template <typename SloIdT = Aws::String>
  SloReport& WithSloId(SloIdT&& value) {
    SetSloId(std::forward<SloIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current state of the SLO.</p>
   */
  inline const SloReportState& GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  template <typename StateT = SloReportState>
  void SetState(StateT&& value) {
    m_stateHasBeenSet = true;
    m_state = std::forward<StateT>(value);
  }
  template <typename StateT = SloReportState>
  SloReport& WithState(StateT&& value) {
    SetState(std::forward<StateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time the report was computed. The same for every report in a response.
   * The figures reflect readings published shortly before this time; a reading too
   * old to use leaves the figures absent rather than reporting a stale value.</p>
   */
  inline const Aws::Utils::DateTime& GetMeasuredAt() const { return m_measuredAt; }
  inline bool MeasuredAtHasBeenSet() const { return m_measuredAtHasBeenSet; }
  template <typename MeasuredAtT = Aws::Utils::DateTime>
  void SetMeasuredAt(MeasuredAtT&& value) {
    m_measuredAtHasBeenSet = true;
    m_measuredAt = std::forward<MeasuredAtT>(value);
  }
  template <typename MeasuredAtT = Aws::Utils::DateTime>
  SloReport& WithMeasuredAt(MeasuredAtT&& value) {
    SetMeasuredAt(std::forward<MeasuredAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The percentage of good events or good periods over the SLO's own window, from
   * 0 to 100.</p>
   */
  inline double GetAttainment() const { return m_attainment; }
  inline bool AttainmentHasBeenSet() const { return m_attainmentHasBeenSet; }
  inline void SetAttainment(double value) {
    m_attainmentHasBeenSet = true;
    m_attainment = value;
  }
  inline SloReport& WithAttainment(double value) {
    SetAttainment(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The share of the error budget consumed over the window: 0 means untouched, 1
   * means used up, and above 1 means overspent.</p>
   */
  inline double GetErrorBudgetConsumedRatio() const { return m_errorBudgetConsumedRatio; }
  inline bool ErrorBudgetConsumedRatioHasBeenSet() const { return m_errorBudgetConsumedRatioHasBeenSet; }
  inline void SetErrorBudgetConsumedRatio(double value) {
    m_errorBudgetConsumedRatioHasBeenSet = true;
    m_errorBudgetConsumedRatio = value;
  }
  inline SloReport& WithErrorBudgetConsumedRatio(double value) {
    SetErrorBudgetConsumedRatio(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The burn rate over the requested window.</p>
   */
  inline const SloReportBurnRate& GetBurnRate() const { return m_burnRate; }
  inline bool BurnRateHasBeenSet() const { return m_burnRateHasBeenSet; }
  template <typename BurnRateT = SloReportBurnRate>
  void SetBurnRate(BurnRateT&& value) {
    m_burnRateHasBeenSet = true;
    m_burnRate = std::forward<BurnRateT>(value);
  }
  template <typename BurnRateT = SloReportBurnRate>
  SloReport& WithBurnRate(BurnRateT&& value) {
    SetBurnRate(std::forward<BurnRateT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sloId;

  SloReportState m_state;

  Aws::Utils::DateTime m_measuredAt{};

  double m_attainment{0.0};

  double m_errorBudgetConsumedRatio{0.0};

  SloReportBurnRate m_burnRate;
  bool m_sloIdHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_measuredAtHasBeenSet = false;
  bool m_attainmentHasBeenSet = false;
  bool m_errorBudgetConsumedRatioHasBeenSet = false;
  bool m_burnRateHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
