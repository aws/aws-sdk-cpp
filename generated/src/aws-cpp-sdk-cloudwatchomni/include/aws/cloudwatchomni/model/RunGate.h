/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/GateBound.h>
#include <aws/cloudwatchomni/model/RunMetric.h>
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
 * <p>A run-level check, made of a metric and the bound it must meet.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/RunGate">AWS
 * API Reference</a></p>
 */
class RunGate {
 public:
  AWS_CLOUDWATCHOMNI_API RunGate() = default;
  AWS_CLOUDWATCHOMNI_API RunGate(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API RunGate& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The metric the gate measures over the run's cases.</p>
   */
  inline const RunMetric& GetMetric() const { return m_metric; }
  inline bool MetricHasBeenSet() const { return m_metricHasBeenSet; }
  template <typename MetricT = RunMetric>
  void SetMetric(MetricT&& value) {
    m_metricHasBeenSet = true;
    m_metric = std::forward<MetricT>(value);
  }
  template <typename MetricT = RunMetric>
  RunGate& WithMetric(MetricT&& value) {
    SetMetric(std::forward<MetricT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The bound the metric must meet for the gate to hold. Required for every
   * metric except regressedScores, which takes no bound (RULE_BOUND_INVALID if it
   * has one, FIELD_REQUIRED if another metric has none).</p>
   */
  inline const GateBound& GetBound() const { return m_bound; }
  inline bool BoundHasBeenSet() const { return m_boundHasBeenSet; }
  template <typename BoundT = GateBound>
  void SetBound(BoundT&& value) {
    m_boundHasBeenSet = true;
    m_bound = std::forward<BoundT>(value);
  }
  template <typename BoundT = GateBound>
  RunGate& WithBound(BoundT&& value) {
    SetBound(std::forward<BoundT>(value));
    return *this;
  }
  ///@}
 private:
  RunMetric m_metric;

  GateBound m_bound;
  bool m_metricHasBeenSet = false;
  bool m_boundHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
