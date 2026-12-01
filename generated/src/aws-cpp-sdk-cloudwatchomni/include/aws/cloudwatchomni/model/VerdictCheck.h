/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/EvaluatorCount.h>
#include <aws/cloudwatchomni/model/GateBound.h>
#include <aws/cloudwatchomni/model/RunMetric.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
 * <p>The result of checking one of the rule's gates when the run
 * ended.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/VerdictCheck">AWS
 * API Reference</a></p>
 */
class VerdictCheck {
 public:
  AWS_CLOUDWATCHOMNI_API VerdictCheck() = default;
  AWS_CLOUDWATCHOMNI_API VerdictCheck(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API VerdictCheck& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The gate's metric.</p>
   */
  inline const RunMetric& GetMetric() const { return m_metric; }
  inline bool MetricHasBeenSet() const { return m_metricHasBeenSet; }
  template <typename MetricT = RunMetric>
  void SetMetric(MetricT&& value) {
    m_metricHasBeenSet = true;
    m_metric = std::forward<MetricT>(value);
  }
  template <typename MetricT = RunMetric>
  VerdictCheck& WithMetric(MetricT&& value) {
    SetMetric(std::forward<MetricT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The gate's bound. Absent for regressedScores, which takes none.</p>
   */
  inline const GateBound& GetBound() const { return m_bound; }
  inline bool BoundHasBeenSet() const { return m_boundHasBeenSet; }
  template <typename BoundT = GateBound>
  void SetBound(BoundT&& value) {
    m_boundHasBeenSet = true;
    m_bound = std::forward<BoundT>(value);
  }
  template <typename BoundT = GateBound>
  VerdictCheck& WithBound(BoundT&& value) {
    SetBound(std::forward<BoundT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metric's value for this run.</p>
   */
  inline double GetObserved() const { return m_observed; }
  inline bool ObservedHasBeenSet() const { return m_observedHasBeenSet; }
  inline void SetObserved(double value) {
    m_observedHasBeenSet = true;
    m_observed = value;
  }
  inline VerdictCheck& WithObserved(double value) {
    SetObserved(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The control's value of the metric. Present for vsControl checks.</p>
   */
  inline double GetControlObserved() const { return m_controlObserved; }
  inline bool ControlObservedHasBeenSet() const { return m_controlObservedHasBeenSet; }
  inline void SetControlObserved(double value) {
    m_controlObservedHasBeenSet = true;
    m_controlObserved = value;
  }
  inline VerdictCheck& WithControlObserved(double value) {
    SetControlObserved(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The change from the control, in the bound's mode, signed so that positive is
   * better. Absent when the change is not finite, such as in RATIO mode against a
   * control value of 0.</p>
   */
  inline double GetDelta() const { return m_delta; }
  inline bool DeltaHasBeenSet() const { return m_deltaHasBeenSet; }
  inline void SetDelta(double value) {
    m_deltaHasBeenSet = true;
    m_delta = value;
  }
  inline VerdictCheck& WithDelta(double value) {
    SetDelta(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the gate held.</p>
   */
  inline bool GetPassed() const { return m_passed; }
  inline bool PassedHasBeenSet() const { return m_passedHasBeenSet; }
  inline void SetPassed(bool value) {
    m_passedHasBeenSet = true;
    m_passed = value;
  }
  inline VerdictCheck& WithPassed(bool value) {
    SetPassed(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether this check decided a FAILED verdict.</p>
   */
  inline bool GetDecisive() const { return m_decisive; }
  inline bool DecisiveHasBeenSet() const { return m_decisiveHasBeenSet; }
  inline void SetDecisive(bool value) {
    m_decisiveHasBeenSet = true;
    m_decisive = value;
  }
  inline VerdictCheck& WithDecisive(bool value) {
    SetDecisive(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The regressed scores for each evaluator: one entry for each evaluator both
   * runs have on which the target scored at least one case worse than the control.
   * Present only on a regressedScores check, where it's empty when nothing
   * regressed.</p>
   */
  inline const Aws::Vector<EvaluatorCount>& GetObservedByEvaluator() const { return m_observedByEvaluator; }
  inline bool ObservedByEvaluatorHasBeenSet() const { return m_observedByEvaluatorHasBeenSet; }
  template <typename ObservedByEvaluatorT = Aws::Vector<EvaluatorCount>>
  void SetObservedByEvaluator(ObservedByEvaluatorT&& value) {
    m_observedByEvaluatorHasBeenSet = true;
    m_observedByEvaluator = std::forward<ObservedByEvaluatorT>(value);
  }
  template <typename ObservedByEvaluatorT = Aws::Vector<EvaluatorCount>>
  VerdictCheck& WithObservedByEvaluator(ObservedByEvaluatorT&& value) {
    SetObservedByEvaluator(std::forward<ObservedByEvaluatorT>(value));
    return *this;
  }
  template <typename ObservedByEvaluatorT = EvaluatorCount>
  VerdictCheck& AddObservedByEvaluator(ObservedByEvaluatorT&& value) {
    m_observedByEvaluatorHasBeenSet = true;
    m_observedByEvaluator.emplace_back(std::forward<ObservedByEvaluatorT>(value));
    return *this;
  }
  ///@}
 private:
  RunMetric m_metric;

  GateBound m_bound;

  double m_observed{0.0};

  double m_controlObserved{0.0};

  double m_delta{0.0};

  bool m_passed{false};

  bool m_decisive{false};

  Aws::Vector<EvaluatorCount> m_observedByEvaluator;
  bool m_metricHasBeenSet = false;
  bool m_boundHasBeenSet = false;
  bool m_observedHasBeenSet = false;
  bool m_controlObservedHasBeenSet = false;
  bool m_deltaHasBeenSet = false;
  bool m_passedHasBeenSet = false;
  bool m_decisiveHasBeenSet = false;
  bool m_observedByEvaluatorHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
