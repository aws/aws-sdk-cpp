/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/DcgmMetricLevel.h>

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
 * <p>The configuration for NVIDIA GPU metrics, which SageMaker collects with
 * NVIDIA Data Center GPU Manager (DCGM).</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/DcgmMetrics">AWS
 * API Reference</a></p>
 */
class DcgmMetrics {
 public:
  AWS_SAGEMAKER_API DcgmMetrics() = default;
  AWS_SAGEMAKER_API DcgmMetrics(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API DcgmMetrics& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The level of NVIDIA GPU metrics to collect. Valid values:</p> <ul> <li> <p>
   * <code>DISABLED</code>: Don't collect NVIDIA GPU metrics.</p> </li> <li> <p>
   * <code>BASIC</code>: Collect the basic set of NVIDIA GPU metrics.</p> </li> <li>
   * <p> <code>ADVANCED</code>: Collect the basic set and additional NVIDIA GPU
   * metrics.</p> </li> </ul>
   */
  inline DcgmMetricLevel GetMetricLevel() const { return m_metricLevel; }
  inline bool MetricLevelHasBeenSet() const { return m_metricLevelHasBeenSet; }
  inline void SetMetricLevel(DcgmMetricLevel value) {
    m_metricLevelHasBeenSet = true;
    m_metricLevel = value;
  }
  inline DcgmMetrics& WithMetricLevel(DcgmMetricLevel value) {
    SetMetricLevel(value);
    return *this;
  }
  ///@}
 private:
  DcgmMetricLevel m_metricLevel{DcgmMetricLevel::NOT_SET};
  bool m_metricLevelHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
