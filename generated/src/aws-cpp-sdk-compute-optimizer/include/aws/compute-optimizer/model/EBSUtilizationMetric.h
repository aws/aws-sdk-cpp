/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/compute-optimizer/ComputeOptimizer_EXPORTS.h>
#include <aws/compute-optimizer/model/EBSMetricName.h>
#include <aws/compute-optimizer/model/MetricStatistic.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace ComputeOptimizer {
namespace Model {

/**
 * <p>Describes a utilization metric of an Amazon Elastic Block Store (Amazon EBS)
 * volume.</p> <p>Compare the utilization metric data of your resource against its
 * projected utilization metric data to determine the performance difference
 * between your current resource and the recommended option.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/compute-optimizer-2019-11-01/EBSUtilizationMetric">AWS
 * API Reference</a></p>
 */
class EBSUtilizationMetric {
 public:
  AWS_COMPUTEOPTIMIZER_API EBSUtilizationMetric() = default;
  AWS_COMPUTEOPTIMIZER_API EBSUtilizationMetric(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_COMPUTEOPTIMIZER_API EBSUtilizationMetric& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_COMPUTEOPTIMIZER_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The name of the utilization metric.</p> <p>The following utilization metrics
   * are available:</p> <ul> <li> <p> <code>VolumeReadOpsPerSecond</code> - The
   * completed read operations per second from the volume in a specified period of
   * time.</p> <p>Unit: Count</p> </li> <li> <p> <code>VolumeWriteOpsPerSecond</code>
   * - The completed write operations per second to the volume in a specified period
   * of time.</p> <p>Unit: Count</p> </li> <li> <p>
   * <code>VolumeReadBytesPerSecond</code> - The bytes read per second from the
   * volume in a specified period of time.</p> <p>Unit: Bytes</p> </li> <li> <p>
   * <code>VolumeWriteBytesPerSecond</code> - The bytes written to the volume in a
   * specified period of time.</p> <p>Unit: Bytes</p> </li> <li> <p>
   * <code>VolumeIOPSExceeded</code> - Indicates whether the volume's provisioned
   * IOPS performance was exceeded in a specified period of time. A value of
   * <code>1</code> means the provisioned IOPS were exceeded; a value of
   * <code>0</code> means they were not.</p> <p>Unit: None</p> </li> <li> <p>
   * <code>VolumeThroughputExceeded</code> - Indicates whether the volume's
   * provisioned throughput performance was exceeded in a specified period of time. A
   * value of <code>1</code> means the provisioned throughput was exceeded; a value
   * of <code>0</code> means it was not.</p> <p>Unit: None</p> </li> <li> <p>
   * <code>VolumeConsumedBytes</code> - The peak bytes consumed on the volume in a
   * specified period of time.</p> <p>Unit: Bytes</p> </li> </ul>
   */
  inline EBSMetricName GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  inline void SetName(EBSMetricName value) {
    m_nameHasBeenSet = true;
    m_name = value;
  }
  inline EBSUtilizationMetric& WithName(EBSMetricName value) {
    SetName(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The statistic of the utilization metric.</p> <p>The Compute Optimizer API,
   * Command Line Interface (CLI), and SDKs return utilization metrics using only the
   * <code>Maximum</code> statistic, which is the highest value observed during the
   * specified period.</p> <p>The Compute Optimizer console displays graphs for some
   * utilization metrics using the <code>Average</code> statistic, which is the value
   * of <code>Sum</code> / <code>SampleCount</code> during the specified period. For
   * more information, see <a
   * href="https://docs.aws.amazon.com/compute-optimizer/latest/ug/viewing-recommendations.html">Viewing
   * resource recommendations</a> in the <i>Compute Optimizer User Guide</i>. You can
   * also get averaged utilization metric data for your resources using Amazon
   * CloudWatch. For more information, see the <a
   * href="https://docs.aws.amazon.com/AmazonCloudWatch/latest/monitoring/WhatIsCloudWatch.html">Amazon
   * CloudWatch User Guide</a>.</p>
   */
  inline MetricStatistic GetStatistic() const { return m_statistic; }
  inline bool StatisticHasBeenSet() const { return m_statisticHasBeenSet; }
  inline void SetStatistic(MetricStatistic value) {
    m_statisticHasBeenSet = true;
    m_statistic = value;
  }
  inline EBSUtilizationMetric& WithStatistic(MetricStatistic value) {
    SetStatistic(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value of the utilization metric.</p>
   */
  inline double GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  inline void SetValue(double value) {
    m_valueHasBeenSet = true;
    m_value = value;
  }
  inline EBSUtilizationMetric& WithValue(double value) {
    SetValue(value);
    return *this;
  }
  ///@}
 private:
  EBSMetricName m_name{EBSMetricName::NOT_SET};

  MetricStatistic m_statistic{MetricStatistic::NOT_SET};

  double m_value{0.0};
  bool m_nameHasBeenSet = false;
  bool m_statisticHasBeenSet = false;
  bool m_valueHasBeenSet = false;
};

}  // namespace Model
}  // namespace ComputeOptimizer
}  // namespace Aws
