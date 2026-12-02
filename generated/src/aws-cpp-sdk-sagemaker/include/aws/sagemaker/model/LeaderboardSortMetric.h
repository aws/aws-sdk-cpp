/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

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
 * <p>The metric to sort candidates by in
 * <code>ListCandidates</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/LeaderboardSortMetric">AWS
 * API Reference</a></p>
 */
class LeaderboardSortMetric {
 public:
  AWS_SAGEMAKER_API LeaderboardSortMetric() = default;
  AWS_SAGEMAKER_API LeaderboardSortMetric(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API LeaderboardSortMetric& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the evaluation criterion that reports the metric.</p>
   */
  inline const Aws::String& GetCriterionName() const { return m_criterionName; }
  inline bool CriterionNameHasBeenSet() const { return m_criterionNameHasBeenSet; }
  template <typename CriterionNameT = Aws::String>
  void SetCriterionName(CriterionNameT&& value) {
    m_criterionNameHasBeenSet = true;
    m_criterionName = std::forward<CriterionNameT>(value);
  }
  template <typename CriterionNameT = Aws::String>
  LeaderboardSortMetric& WithCriterionName(CriterionNameT&& value) {
    SetCriterionName(std::forward<CriterionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the metric.</p>
   */
  inline const Aws::String& GetMetricName() const { return m_metricName; }
  inline bool MetricNameHasBeenSet() const { return m_metricNameHasBeenSet; }
  template <typename MetricNameT = Aws::String>
  void SetMetricName(MetricNameT&& value) {
    m_metricNameHasBeenSet = true;
    m_metricName = std::forward<MetricNameT>(value);
  }
  template <typename MetricNameT = Aws::String>
  LeaderboardSortMetric& WithMetricName(MetricNameT&& value) {
    SetMetricName(std::forward<MetricNameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_criterionName;

  Aws::String m_metricName;
  bool m_criterionNameHasBeenSet = false;
  bool m_metricNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
