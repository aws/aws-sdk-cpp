/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/EvaluatorRef.h>
#include <aws/cloudwatchomni/model/Unit.h>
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
 * <p>A metric that a gate measures over the run's cases.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/RunMetric">AWS
 * API Reference</a></p>
 */
class RunMetric {
 public:
  AWS_CLOUDWATCHOMNI_API RunMetric() = default;
  AWS_CLOUDWATCHOMNI_API RunMetric(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API RunMetric& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The share of cases that pass. Higher is better.</p>
   */
  inline const Unit& GetPassRate() const { return m_passRate; }
  inline bool PassRateHasBeenSet() const { return m_passRateHasBeenSet; }
  template <typename PassRateT = Unit>
  void SetPassRate(PassRateT&& value) {
    m_passRateHasBeenSet = true;
    m_passRate = std::forward<PassRateT>(value);
  }
  template <typename PassRateT = Unit>
  RunMetric& WithPassRate(PassRateT&& value) {
    SetPassRate(std::forward<PassRateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The share of cases with no score. Lower is better. When no min or max gate
   * names this metric, a max of 0.05 applies; a vsControl gate on it does not
   * replace that default.</p>
   */
  inline const Unit& GetNotScoredRate() const { return m_notScoredRate; }
  inline bool NotScoredRateHasBeenSet() const { return m_notScoredRateHasBeenSet; }
  template <typename NotScoredRateT = Unit>
  void SetNotScoredRate(NotScoredRateT&& value) {
    m_notScoredRateHasBeenSet = true;
    m_notScoredRate = std::forward<NotScoredRateT>(value);
  }
  template <typename NotScoredRateT = Unit>
  RunMetric& WithNotScoredRate(NotScoredRateT&& value) {
    SetNotScoredRate(std::forward<NotScoredRateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The average score of a numeric evaluator. Higher is better, so the gate takes
   * min, unless the evaluator's scoreDirection is LOWER_IS_BETTER, when it takes
   * max.</p>
   */
  inline const EvaluatorRef& GetEvaluatorAverage() const { return m_evaluatorAverage; }
  inline bool EvaluatorAverageHasBeenSet() const { return m_evaluatorAverageHasBeenSet; }
  template <typename EvaluatorAverageT = EvaluatorRef>
  void SetEvaluatorAverage(EvaluatorAverageT&& value) {
    m_evaluatorAverageHasBeenSet = true;
    m_evaluatorAverage = std::forward<EvaluatorAverageT>(value);
  }
  template <typename EvaluatorAverageT = EvaluatorRef>
  RunMetric& WithEvaluatorAverage(EvaluatorAverageT&& value) {
    SetEvaluatorAverage(std::forward<EvaluatorAverageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cases that pass on the control and fail on the target, of the cases both
   * runs have, each judged on both sides by the rule's criteria on the evaluators
   * both runs have. Lower is better. Requires a control (RULE_CONTROL_REQUIRED).</p>
   */
  inline const Unit& GetRegressedCases() const { return m_regressedCases; }
  inline bool RegressedCasesHasBeenSet() const { return m_regressedCasesHasBeenSet; }
  template <typename RegressedCasesT = Unit>
  void SetRegressedCases(RegressedCasesT&& value) {
    m_regressedCasesHasBeenSet = true;
    m_regressedCases = std::forward<RegressedCasesT>(value);
  }
  template <typename RegressedCasesT = Unit>
  RunMetric& WithRegressedCases(RegressedCasesT&& value) {
    SetRegressedCases(std::forward<RegressedCasesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cases that fail on the control and pass on the target, of the cases both
   * runs have, each judged on both sides by the rule's criteria on the evaluators
   * both runs have. Higher is better. Requires a control
   * (RULE_CONTROL_REQUIRED).</p>
   */
  inline const Unit& GetFixedCases() const { return m_fixedCases; }
  inline bool FixedCasesHasBeenSet() const { return m_fixedCasesHasBeenSet; }
  template <typename FixedCasesT = Unit>
  void SetFixedCases(FixedCasesT&& value) {
    m_fixedCasesHasBeenSet = true;
    m_fixedCases = std::forward<FixedCasesT>(value);
  }
  template <typename FixedCasesT = Unit>
  RunMetric& WithFixedCases(FixedCasesT&& value) {
    SetFixedCases(std::forward<FixedCasesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Fails the run when, for any case that both runs scored, on any evaluator that
   * both runs have, the target scored worse than the control: lower, or higher for
   * an evaluator whose scoreDirection is LOWER_IS_BETTER on the target run. Requires
   * a control (RULE_CONTROL_REQUIRED). Takes no bound.</p>
   */
  inline const Unit& GetRegressedScores() const { return m_regressedScores; }
  inline bool RegressedScoresHasBeenSet() const { return m_regressedScoresHasBeenSet; }
  template <typename RegressedScoresT = Unit>
  void SetRegressedScores(RegressedScoresT&& value) {
    m_regressedScoresHasBeenSet = true;
    m_regressedScores = std::forward<RegressedScoresT>(value);
  }
  template <typename RegressedScoresT = Unit>
  RunMetric& WithRegressedScores(RegressedScoresT&& value) {
    SetRegressedScores(std::forward<RegressedScoresT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The share of cases that are not judged on both the target and the control.
   * Lower is better. Requires a control (RULE_CONTROL_REQUIRED). Checked only when
   * the rule has a gate on it: comparing with a control adds no gate.</p>
   */
  inline const Unit& GetUnpairedCaseRate() const { return m_unpairedCaseRate; }
  inline bool UnpairedCaseRateHasBeenSet() const { return m_unpairedCaseRateHasBeenSet; }
  template <typename UnpairedCaseRateT = Unit>
  void SetUnpairedCaseRate(UnpairedCaseRateT&& value) {
    m_unpairedCaseRateHasBeenSet = true;
    m_unpairedCaseRate = std::forward<UnpairedCaseRateT>(value);
  }
  template <typename UnpairedCaseRateT = Unit>
  RunMetric& WithUnpairedCaseRate(UnpairedCaseRateT&& value) {
    SetUnpairedCaseRate(std::forward<UnpairedCaseRateT>(value));
    return *this;
  }
  ///@}
 private:
  Unit m_passRate;

  Unit m_notScoredRate;

  EvaluatorRef m_evaluatorAverage;

  Unit m_regressedCases;

  Unit m_fixedCases;

  Unit m_regressedScores;

  Unit m_unpairedCaseRate;
  bool m_passRateHasBeenSet = false;
  bool m_notScoredRateHasBeenSet = false;
  bool m_evaluatorAverageHasBeenSet = false;
  bool m_regressedCasesHasBeenSet = false;
  bool m_fixedCasesHasBeenSet = false;
  bool m_regressedScoresHasBeenSet = false;
  bool m_unpairedCaseRateHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
