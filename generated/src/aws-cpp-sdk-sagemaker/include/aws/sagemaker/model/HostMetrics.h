/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/HostMetricLevel.h>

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
 * <p>The configuration for host metrics, such as CPU, memory, and disk
 * I/O.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/HostMetrics">AWS
 * API Reference</a></p>
 */
class HostMetrics {
 public:
  AWS_SAGEMAKER_API HostMetrics() = default;
  AWS_SAGEMAKER_API HostMetrics(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API HostMetrics& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The level of host metrics to collect. Valid values:</p> <ul> <li> <p>
   * <code>DISABLED</code>: Don't collect host metrics.</p> </li> <li> <p>
   * <code>BASIC</code>: Collect CPU, memory, and disk I/O metrics.</p> </li> <li>
   * <p> <code>ADVANCED</code>: Collect the basic set and additional host
   * metrics.</p> </li> </ul>
   */
  inline HostMetricLevel GetMetricLevel() const { return m_metricLevel; }
  inline bool MetricLevelHasBeenSet() const { return m_metricLevelHasBeenSet; }
  inline void SetMetricLevel(HostMetricLevel value) {
    m_metricLevelHasBeenSet = true;
    m_metricLevel = value;
  }
  inline HostMetrics& WithMetricLevel(HostMetricLevel value) {
    SetMetricLevel(value);
    return *this;
  }
  ///@}
 private:
  HostMetricLevel m_metricLevel{HostMetricLevel::NOT_SET};
  bool m_metricLevelHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
