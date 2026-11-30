/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
 * <p>The metrics that candidates are expected to report for one evaluation
 * criterion.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/LeaderboardRequiredMetric">AWS
 * API Reference</a></p>
 */
class LeaderboardRequiredMetric {
 public:
  AWS_SAGEMAKER_API LeaderboardRequiredMetric() = default;
  AWS_SAGEMAKER_API LeaderboardRequiredMetric(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API LeaderboardRequiredMetric& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the evaluation criterion.</p>
   */
  inline const Aws::String& GetCriterionName() const { return m_criterionName; }
  inline bool CriterionNameHasBeenSet() const { return m_criterionNameHasBeenSet; }
  template <typename CriterionNameT = Aws::String>
  void SetCriterionName(CriterionNameT&& value) {
    m_criterionNameHasBeenSet = true;
    m_criterionName = std::forward<CriterionNameT>(value);
  }
  template <typename CriterionNameT = Aws::String>
  LeaderboardRequiredMetric& WithCriterionName(CriterionNameT&& value) {
    SetCriterionName(std::forward<CriterionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The names of the metrics for the criterion.</p>
   */
  inline const Aws::Vector<Aws::String>& GetMetricNames() const { return m_metricNames; }
  inline bool MetricNamesHasBeenSet() const { return m_metricNamesHasBeenSet; }
  template <typename MetricNamesT = Aws::Vector<Aws::String>>
  void SetMetricNames(MetricNamesT&& value) {
    m_metricNamesHasBeenSet = true;
    m_metricNames = std::forward<MetricNamesT>(value);
  }
  template <typename MetricNamesT = Aws::Vector<Aws::String>>
  LeaderboardRequiredMetric& WithMetricNames(MetricNamesT&& value) {
    SetMetricNames(std::forward<MetricNamesT>(value));
    return *this;
  }
  template <typename MetricNamesT = Aws::String>
  LeaderboardRequiredMetric& AddMetricNames(MetricNamesT&& value) {
    m_metricNamesHasBeenSet = true;
    m_metricNames.emplace_back(std::forward<MetricNamesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_criterionName;

  Aws::Vector<Aws::String> m_metricNames;
  bool m_criterionNameHasBeenSet = false;
  bool m_metricNamesHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
