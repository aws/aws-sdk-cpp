/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AIRecommendationStat.h>
#include <aws/sagemaker/model/AIRecommendationTargetEvaluationMetric.h>
#include <aws/sagemaker/model/AIRecommendationTargetResult.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>One target's result at a recommendation. Latency targets are judged on one
 * model copy; <code>requests-per-second</code>,
 * <code>cost-per-million-tokens</code> and the <code>concurrency</code> entry on
 * the whole deployment. A deployment of several copies meets a latency target
 * judged on one copy when it routes requests as
 * <code>DeploymentConfiguration.RoutingConfig</code> says.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationTargetEvaluation">AWS
 * API Reference</a></p>
 */
class AIRecommendationTargetEvaluation {
 public:
  AWS_SAGEMAKER_API AIRecommendationTargetEvaluation() = default;
  AWS_SAGEMAKER_API AIRecommendationTargetEvaluation(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationTargetEvaluation& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The metric this result is for: a numeric target's, or
   * <code>concurrency</code>.</p>
   */
  inline AIRecommendationTargetEvaluationMetric GetMetric() const { return m_metric; }
  inline bool MetricHasBeenSet() const { return m_metricHasBeenSet; }
  inline void SetMetric(AIRecommendationTargetEvaluationMetric value) {
    m_metricHasBeenSet = true;
    m_metric = value;
  }
  inline AIRecommendationTargetEvaluation& WithMetric(AIRecommendationTargetEvaluationMetric value) {
    SetMetric(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Absent for metrics that take no statistic.</p>
   */
  inline AIRecommendationStat GetStat() const { return m_stat; }
  inline bool StatHasBeenSet() const { return m_statHasBeenSet; }
  inline void SetStat(AIRecommendationStat value) {
    m_statHasBeenSet = true;
    m_stat = value;
  }
  inline AIRecommendationTargetEvaluation& WithStat(AIRecommendationStat value) {
    SetStat(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The threshold, as requested; for the <code>concurrency</code> entry, the
   * concurrency the workload requires.</p>
   */
  inline double GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  inline void SetTarget(double value) {
    m_targetHasBeenSet = true;
    m_target = value;
  }
  inline AIRecommendationTargetEvaluation& WithTarget(double value) {
    SetTarget(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The measured value, rounded; for the <code>concurrency</code> entry, the
   * concurrency the deployment carries. With a stated concurrency, rates and cost
   * are those at that load, or at the deployment's full capacity when it carries
   * less. <code>Result</code> is judged on the unrounded value.</p>
   */
  inline double GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  inline void SetValue(double value) {
    m_valueHasBeenSet = true;
    m_value = value;
  }
  inline AIRecommendationTargetEvaluation& WithValue(double value) {
    SetValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> <code>MET</code> when the measured value is within <code>Target</code>: at
   * or below it for a ceiling, and at or above it for a floor. Otherwise,
   * <code>NOT_MET</code>. The result is judged on the unrounded value, so a
   * <code>Value</code> that equals <code>Target</code> after rounding can be
   * <code>NOT_MET</code>. For the <code>concurrency</code> entry,
   * <code>Target</code> is the larger of the AIWorkloadConfig's
   * <code>concurrency</code> and its <code>concurrency_min</code> floor, of those
   * that apply, <code>Value</code> is the concurrency the deployment carries
   * (<code>InstanceCount</code> times <code>CopyCountPerInstance</code> times the
   * <code>ClientSideConcurrency</code> of each copy), and the result is
   * <code>MET</code> when <code>Value</code> is at least <code>Target</code>. A
   * recommendation meets the targets only when every result is <code>MET</code>.</p>
   */
  inline AIRecommendationTargetResult GetResult() const { return m_result; }
  inline bool ResultHasBeenSet() const { return m_resultHasBeenSet; }
  inline void SetResult(AIRecommendationTargetResult value) {
    m_resultHasBeenSet = true;
    m_result = value;
  }
  inline AIRecommendationTargetEvaluation& WithResult(AIRecommendationTargetResult value) {
    SetResult(value);
    return *this;
  }
  ///@}
 private:
  AIRecommendationTargetEvaluationMetric m_metric{AIRecommendationTargetEvaluationMetric::NOT_SET};

  AIRecommendationStat m_stat{AIRecommendationStat::NOT_SET};

  double m_target{0.0};

  double m_value{0.0};

  AIRecommendationTargetResult m_result{AIRecommendationTargetResult::NOT_SET};
  bool m_metricHasBeenSet = false;
  bool m_statHasBeenSet = false;
  bool m_targetHasBeenSet = false;
  bool m_valueHasBeenSet = false;
  bool m_resultHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
