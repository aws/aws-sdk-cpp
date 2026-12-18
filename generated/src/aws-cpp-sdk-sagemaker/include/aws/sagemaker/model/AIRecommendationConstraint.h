/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AIRecommendationMetric.h>
#include <aws/sagemaker/model/AIRecommendationStat.h>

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
 * <p>A performance constraint for an AI recommendation job. It sets the metric
 * that the service ranks recommendations by or, for a numeric performance target,
 * the <code>Target</code> that recommendations must meet (at its
 * <code>Stat</code>, for a latency metric). Without a <code>Target</code>, the
 * service ranks recommendations by <code>Metric</code>. With a numeric performance
 * target, the service lists the recommendations that meet it first, cheapest
 * first: by the deployment's price per hour when the AIWorkloadConfig states a
 * <code>concurrency</code>, or a <code>concurrency_min</code> above 1 without a
 * <code>search_recipe</code>, and otherwise by the cost per million output tokens.
 * At an equal price, deployments with fewer accelerator devices per model copy,
 * and then fewer instances, are listed first. When the AIWorkloadConfig states a
 * <code>concurrency</code>, or a <code>concurrency_min</code> above 1 without a
 * <code>search_recipe</code>, each recommended deployment is sized to carry the
 * larger of those stated.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationConstraint">AWS
 * API Reference</a></p>
 */
class AIRecommendationConstraint {
 public:
  AWS_SAGEMAKER_API AIRecommendationConstraint() = default;
  AWS_SAGEMAKER_API AIRecommendationConstraint(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationConstraint& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The performance metric. Valid values are <code>ttft-ms</code> (time to first
   * token in milliseconds), <code>throughput</code>, <code>cost</code>,
   * <code>request-latency-ms</code> (end-to-end request latency in milliseconds),
   * <code>requests-per-second</code>, and <code>cost-per-million-tokens</code>. You
   * can use the last three where numeric performance targets are enabled, and you
   * must set a <code>Target</code> on them. There, you can't set a
   * <code>Target</code> on <code>throughput</code> or <code>cost</code>.</p>
   */
  inline AIRecommendationMetric GetMetric() const { return m_metric; }
  inline bool MetricHasBeenSet() const { return m_metricHasBeenSet; }
  inline void SetMetric(AIRecommendationMetric value) {
    m_metricHasBeenSet = true;
    m_metric = value;
  }
  inline AIRecommendationConstraint& WithMetric(AIRecommendationMetric value) {
    SetMetric(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The statistic <code>Target</code> applies to. In a numeric performance
   * target, it may be omitted for <code>ttft-ms</code> and
   * <code>request-latency-ms</code>, where it defaults to <code>p50</code>, and is
   * omitted for every other metric; the valid values are listed on
   * <code>AIRecommendationStat</code>. Elsewhere, including on a job with
   * <code>ComputeSpec.ClusterConfig</code> (a HyperPod cluster) and on a job with
   * <code>AdapterSource</code>, it is required whenever <code>Target</code> is
   * set.</p>
   */
  inline AIRecommendationStat GetStat() const { return m_stat; }
  inline bool StatHasBeenSet() const { return m_statHasBeenSet; }
  inline void SetStat(AIRecommendationStat value) {
    m_statHasBeenSet = true;
    m_stat = value;
  }
  inline AIRecommendationConstraint& WithStat(AIRecommendationStat value) {
    SetStat(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A threshold for <code>Metric</code> at <code>Stat</code>, in the metric's
   * unit. Where numeric performance targets are enabled, on compute that supports
   * them, and there is no <code>AdapterSource</code>, <code>Target</code> must be
   * positive and makes the constraint a numeric performance target: a ceiling or a
   * floor, as each metric's documentation states. A <code>Target</code> on
   * <code>throughput</code> or <code>cost</code> is rejected there; use
   * <code>requests-per-second</code> or <code>cost-per-million-tokens</code>. One
   * numeric target is supported for now. A job with
   * <code>ComputeSpec.ClusterConfig</code> (a HyperPod cluster) doesn't support
   * numeric performance targets yet: there a single constraint on
   * <code>ttft-ms</code>, <code>throughput</code>, or <code>cost</code> keeps its
   * <code>Target</code> unapplied, as before, and any other numeric performance
   * target is rejected. With a <code>concurrency</code> value in the workload
   * config, each configuration is judged at that load, on a deployment sized to
   * carry it: latency per copy at each measured level, rates and cost at the stated
   * load, or at the deployment's full capacity when it carries less. The measured
   * levels are the stated value and the highest levels a copy holds, which are
   * normally above it, so on a deployment with several copies latency can be judged
   * at a higher per-copy load than each copy carries. To have a lower per-copy load
   * measured, also set <code>concurrency_min</code> to it: it is always one of the
   * measured levels. An instance type the service can tell up front can't carry the
   * load within its <code>AcceleratorLimits</code> cap or 1000 instances is left
   * out. A configuration whose measured deployment can't carry the load is never
   * listed as meeting the targets; the closest such configurations are returned as
   * near misses. See <code>AIRecommendation.TargetEvaluations</code>. Without a
   * <code>concurrency</code> value, the service sweeps the concurrency levels and
   * judges each configuration at each level; a <code>concurrency_min</code> above 1
   * without a <code>search_recipe</code> is then the load each deployment is sized
   * to carry, rates and cost are judged at the deployment's full capacity, and a
   * configuration that can't carry it is a near miss in the same way. Numeric
   * targets can't be combined with <code>AdapterSource</code> (LoRA adapters) yet:
   * such a request with a constraint on another metric is rejected, and a single
   * constraint on <code>ttft-ms</code>, <code>throughput</code>, or
   * <code>cost</code> keeps its <code>Target</code> unapplied, as before. A job with
   * a numeric target can use up to 3 instance types; one whose capacity reservations
   * resolve to more instance types is rejected. Where numeric performance targets
   * aren't enabled, <code>Target</code> is not applied, and only <code>Metric</code>
   * is used, as the direction recommendations are ranked in. A rejection is a 400 at
   * create, except where the service can only decide it when the job starts: when it
   * couldn't confirm at create that numeric performance targets are enabled for the
   * account, when it couldn't read the <code>AIWorkloadConfig</code> at create, when
   * the capacity reservations resolve to more than 3 instance types, and when no
   * instance type is left that can carry the workload's concurrency within its
   * <code>AcceleratorLimits</code> cap or 1000 instances. Then the job fails when it
   * starts, before it uses any capacity; in the last case its
   * <code>FailureReason</code> says why: when 1000 instances fall short, the highest
   * concurrency the candidates can carry, with the advice to lower
   * <code>concurrency</code> and <code>concurrency_min</code> to it; and, for each
   * instance type an <code>AcceleratorLimits</code> cap holds back, the accelerator
   * devices it needs and its <code>MaxAcceleratorDevices</code>.</p>
   */
  inline double GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  inline void SetTarget(double value) {
    m_targetHasBeenSet = true;
    m_target = value;
  }
  inline AIRecommendationConstraint& WithTarget(double value) {
    SetTarget(value);
    return *this;
  }
  ///@}
 private:
  AIRecommendationMetric m_metric{AIRecommendationMetric::NOT_SET};

  AIRecommendationStat m_stat{AIRecommendationStat::NOT_SET};

  double m_target{0.0};
  bool m_metricHasBeenSet = false;
  bool m_statHasBeenSet = false;
  bool m_targetHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
