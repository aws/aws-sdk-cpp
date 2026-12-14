/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/NcclMetricLevel.h>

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
 * <p>The configuration for NVIDIA Collective Communications Library (NCCL)
 * metrics, such as the duration and bus bandwidth of NCCL operations.</p> <p>For
 * NCCL metrics, the training container must have NCCL 2.28 or later and glibc 2.34
 * or later. The training code must not set <code>NCCL_PROFILER_PLUGIN</code>.
 * SageMaker can't check these requirements before the training job starts. If the
 * container doesn't meet them, the training job runs without NCCL metrics.</p>
 * <p>SageMaker rejects the configuration if the job's <code>Environment</code>
 * sets any of the following variables, because only one NCCL profiler plugin can
 * be active per process:</p> <ul> <li> <p> <code>NCCL_PROFILER_PLUGIN</code> </p>
 * </li> <li> <p> <code>NCCL_INSPECTOR_ENABLE</code> </p> </li> <li> <p>
 * <code>NCCL_INSPECTOR_PROM_DUMP</code> </p> </li> <li> <p>
 * <code>NCCL_INSPECTOR_DUMP_THREAD_INTERVAL_MICROSECONDS</code> </p> </li> <li>
 * <p> <code>NCCL_INSPECTOR_DUMP_DIR</code> </p> </li> </ul><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/NcclMetrics">AWS
 * API Reference</a></p>
 */
class NcclMetrics {
 public:
  AWS_SAGEMAKER_API NcclMetrics() = default;
  AWS_SAGEMAKER_API NcclMetrics(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API NcclMetrics& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether to collect NCCL metrics. Valid values:</p> <ul> <li> <p>
   * <code>DISABLED</code>: Don't collect NCCL metrics.</p> </li> <li> <p>
   * <code>ENABLED</code>: Collect NCCL metrics.</p> </li> </ul>
   */
  inline NcclMetricLevel GetMetricLevel() const { return m_metricLevel; }
  inline bool MetricLevelHasBeenSet() const { return m_metricLevelHasBeenSet; }
  inline void SetMetricLevel(NcclMetricLevel value) {
    m_metricLevelHasBeenSet = true;
    m_metricLevel = value;
  }
  inline NcclMetrics& WithMetricLevel(NcclMetricLevel value) {
    SetMetricLevel(value);
    return *this;
  }
  ///@}
 private:
  NcclMetricLevel m_metricLevel{NcclMetricLevel::NOT_SET};
  bool m_metricLevelHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
