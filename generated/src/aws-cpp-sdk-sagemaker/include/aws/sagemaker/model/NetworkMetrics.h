/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/NetworkMetricLevel.h>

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
 * <p>The configuration for Elastic Fabric Adapter (EFA) network
 * metrics.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/NetworkMetrics">AWS
 * API Reference</a></p>
 */
class NetworkMetrics {
 public:
  AWS_SAGEMAKER_API NetworkMetrics() = default;
  AWS_SAGEMAKER_API NetworkMetrics(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API NetworkMetrics& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether to collect EFA network metrics. Valid values:</p> <ul> <li> <p>
   * <code>DISABLED</code>: Don't collect EFA network metrics.</p> </li> <li> <p>
   * <code>ENABLED</code>: Collect EFA network metrics.</p> </li> </ul>
   */
  inline NetworkMetricLevel GetMetricLevel() const { return m_metricLevel; }
  inline bool MetricLevelHasBeenSet() const { return m_metricLevelHasBeenSet; }
  inline void SetMetricLevel(NetworkMetricLevel value) {
    m_metricLevelHasBeenSet = true;
    m_metricLevel = value;
  }
  inline NetworkMetrics& WithMetricLevel(NetworkMetricLevel value) {
    SetMetricLevel(value);
    return *this;
  }
  ///@}
 private:
  NetworkMetricLevel m_metricLevel{NetworkMetricLevel::NOT_SET};
  bool m_metricLevelHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
