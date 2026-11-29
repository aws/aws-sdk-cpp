/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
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
 * <p>This data type is part of Observations, which is in preview release for
 * Amazon CloudWatch Omni and is subject to change.</p> <p>What was measured in an
 * evidence window, and how it compared to the expectation learned for
 * it.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/EvidenceMeasurement">AWS
 * API Reference</a></p>
 */
class EvidenceMeasurement {
 public:
  AWS_CLOUDWATCHOMNI_API EvidenceMeasurement() = default;
  AWS_CLOUDWATCHOMNI_API EvidenceMeasurement(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API EvidenceMeasurement& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>What was measured. Absent on a metric anomaly, where the anomaly itself
   * already names the metric.</p>
   */
  inline const Aws::String& GetQuantity() const { return m_quantity; }
  inline bool QuantityHasBeenSet() const { return m_quantityHasBeenSet; }
  template <typename QuantityT = Aws::String>
  void SetQuantity(QuantityT&& value) {
    m_quantityHasBeenSet = true;
    m_quantity = std::forward<QuantityT>(value);
  }
  template <typename QuantityT = Aws::String>
  EvidenceMeasurement& WithQuantity(QuantityT&& value) {
    SetQuantity(std::forward<QuantityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the quantity was aggregated, as a CloudWatch statistic name —
   * &quot;Sum&quot;, &quot;Average&quot;, &quot;Maximum&quot;, &quot;Minimum&quot;,
   * &quot;SampleCount&quot; or a percentile. Absent when nothing aggregated the
   * figure in CloudWatch's sense, as on a derived error rate or request rate.</p>
   */
  inline const Aws::String& GetStatistic() const { return m_statistic; }
  inline bool StatisticHasBeenSet() const { return m_statisticHasBeenSet; }
  template <typename StatisticT = Aws::String>
  void SetStatistic(StatisticT&& value) {
    m_statisticHasBeenSet = true;
    m_statistic = std::forward<StatisticT>(value);
  }
  template <typename StatisticT = Aws::String>
  EvidenceMeasurement& WithStatistic(StatisticT&& value) {
    SetStatistic(std::forward<StatisticT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Unit of currentValue, expectedValue, expectedLower and expectedUpper. On a
   * metric anomaly this is the unit CloudWatch published the metric as, so it is
   * absent when the metric was published without one, and on a counted statistic,
   * which has no unit.</p>
   */
  inline const Aws::String& GetUnit() const { return m_unit; }
  inline bool UnitHasBeenSet() const { return m_unitHasBeenSet; }
  template <typename UnitT = Aws::String>
  void SetUnit(UnitT&& value) {
    m_unitHasBeenSet = true;
    m_unit = std::forward<UnitT>(value);
  }
  template <typename UnitT = Aws::String>
  EvidenceMeasurement& WithUnit(UnitT&& value) {
    SetUnit(std::forward<UnitT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Transform applied before comparison. Absent when the raw value was
   * compared.</p>
   */
  inline const Aws::String& GetTransform() const { return m_transform; }
  inline bool TransformHasBeenSet() const { return m_transformHasBeenSet; }
  template <typename TransformT = Aws::String>
  void SetTransform(TransformT&& value) {
    m_transformHasBeenSet = true;
    m_transform = std::forward<TransformT>(value);
  }
  template <typename TransformT = Aws::String>
  EvidenceMeasurement& WithTransform(TransformT&& value) {
    SetTransform(std::forward<TransformT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value observed in this window.</p>
   */
  inline double GetCurrentValue() const { return m_currentValue; }
  inline bool CurrentValueHasBeenSet() const { return m_currentValueHasBeenSet; }
  inline void SetCurrentValue(double value) {
    m_currentValueHasBeenSet = true;
    m_currentValue = value;
  }
  inline EvidenceMeasurement& WithCurrentValue(double value) {
    SetCurrentValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The point prediction. Absent when the detector produces a band instead.</p>
   */
  inline double GetExpectedValue() const { return m_expectedValue; }
  inline bool ExpectedValueHasBeenSet() const { return m_expectedValueHasBeenSet; }
  inline void SetExpectedValue(double value) {
    m_expectedValueHasBeenSet = true;
    m_expectedValue = value;
  }
  inline EvidenceMeasurement& WithExpectedValue(double value) {
    SetExpectedValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lower bound of the expected range. Absent when the detector produces a point
   * prediction instead, or bounds only the other side.</p>
   */
  inline double GetExpectedLower() const { return m_expectedLower; }
  inline bool ExpectedLowerHasBeenSet() const { return m_expectedLowerHasBeenSet; }
  inline void SetExpectedLower(double value) {
    m_expectedLowerHasBeenSet = true;
    m_expectedLower = value;
  }
  inline EvidenceMeasurement& WithExpectedLower(double value) {
    SetExpectedLower(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Upper bound of the expected range. Absent when the detector produces a point
   * prediction instead, or bounds only the other side.</p>
   */
  inline double GetExpectedUpper() const { return m_expectedUpper; }
  inline bool ExpectedUpperHasBeenSet() const { return m_expectedUpperHasBeenSet; }
  inline void SetExpectedUpper(double value) {
    m_expectedUpperHasBeenSet = true;
    m_expectedUpper = value;
  }
  inline EvidenceMeasurement& WithExpectedUpper(double value) {
    SetExpectedUpper(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value the comparison had to cross for this detector to fire, in the same
   * unit as currentValue. Distinct from expectedLower and expectedUpper, which
   * describe the learned normal range: a detector can fire on a boundary it chose
   * rather than on the edge of that range. Absent whenever the band itself was the
   * boundary, which is every anomaly but a trace one today.</p>
   */
  inline double GetThreshold() const { return m_threshold; }
  inline bool ThresholdHasBeenSet() const { return m_thresholdHasBeenSet; }
  inline void SetThreshold(double value) {
    m_thresholdHasBeenSet = true;
    m_threshold = value;
  }
  inline EvidenceMeasurement& WithThreshold(double value) {
    SetThreshold(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How many units the figures were computed over — calls for an error rate,
   * turns for a per-turn quantity, events for a log count, buckets for a volume
   * drop. A rate alone cannot distinguish 5 failures in 20 calls from 5 in
   * 20,000.</p>
   */
  inline int64_t GetSampleCount() const { return m_sampleCount; }
  inline bool SampleCountHasBeenSet() const { return m_sampleCountHasBeenSet; }
  inline void SetSampleCount(int64_t value) {
    m_sampleCountHasBeenSet = true;
    m_sampleCount = value;
  }
  inline EvidenceMeasurement& WithSampleCount(int64_t value) {
    SetSampleCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Minutes the figures cover: the aggregation bucket width on most detectors,
   * and the elapsed span of the episode so far on detectors that report running
   * totals.</p>
   */
  inline int64_t GetPeriodMinutes() const { return m_periodMinutes; }
  inline bool PeriodMinutesHasBeenSet() const { return m_periodMinutesHasBeenSet; }
  inline void SetPeriodMinutes(int64_t value) {
    m_periodMinutesHasBeenSet = true;
    m_periodMinutes = value;
  }
  inline EvidenceMeasurement& WithPeriodMinutes(int64_t value) {
    SetPeriodMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>True when the expectation came from a newly learned, still-thin baseline, so
   * the comparison is less reliable than usual.</p>
   */
  inline bool GetBaselineIsNew() const { return m_baselineIsNew; }
  inline bool BaselineIsNewHasBeenSet() const { return m_baselineIsNewHasBeenSet; }
  inline void SetBaselineIsNew(bool value) {
    m_baselineIsNewHasBeenSet = true;
    m_baselineIsNew = value;
  }
  inline EvidenceMeasurement& WithBaselineIsNew(bool value) {
    SetBaselineIsNew(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_quantity;

  Aws::String m_statistic;

  Aws::String m_unit;

  Aws::String m_transform;

  double m_currentValue{0.0};

  double m_expectedValue{0.0};

  double m_expectedLower{0.0};

  double m_expectedUpper{0.0};

  double m_threshold{0.0};

  int64_t m_sampleCount{0};

  int64_t m_periodMinutes{0};

  bool m_baselineIsNew{false};
  bool m_quantityHasBeenSet = false;
  bool m_statisticHasBeenSet = false;
  bool m_unitHasBeenSet = false;
  bool m_transformHasBeenSet = false;
  bool m_currentValueHasBeenSet = false;
  bool m_expectedValueHasBeenSet = false;
  bool m_expectedLowerHasBeenSet = false;
  bool m_expectedUpperHasBeenSet = false;
  bool m_thresholdHasBeenSet = false;
  bool m_sampleCountHasBeenSet = false;
  bool m_periodMinutesHasBeenSet = false;
  bool m_baselineIsNewHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
