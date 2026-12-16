/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/DcgmMetrics.h>
#include <aws/sagemaker/model/HostMetrics.h>
#include <aws/sagemaker/model/NcclMetrics.h>
#include <aws/sagemaker/model/NetworkMetrics.h>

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
 * <p>The configuration for detailed metrics that SageMaker collects from the
 * instances of a training job and publishes to Amazon CloudWatch in your account.
 * Use these metrics to find slow or failing GPUs, communication bottlenecks, and
 * network problems in distributed training. Each metric group is optional, and
 * SageMaker collects only the metric groups that you specify. Higher metric levels
 * publish more metrics.</p> <p>These are OpenTelemetry metrics, not classic
 * CloudWatch metrics. They have no namespace or dimensions, and you query them
 * with PromQL.</p> <p>To publish the metrics, the training job's execution role
 * must have the <code>cloudwatch:PutMetricData</code> permission, the same
 * permission that the training job's standard metrics use. If CloudWatch rejects
 * the metrics, for example because the role lacks this permission, SageMaker drops
 * the metrics, and the training job continues.</p> <p>For the Regions where
 * detailed metrics are available, see <a
 * href="https://docs.aws.amazon.com/sagemaker/latest/dg/training-detailed-observability.html#training-detailed-observability-regions">Supported
 * Amazon Web Services Regions</a>. Detailed metrics aren't supported for
 * serverless training jobs, Amazon Nova training jobs, or training jobs that use a
 * built-in algorithm or an Amazon Web Services Marketplace algorithm. They also
 * aren't supported for training jobs that another job or platform creates, such as
 * hyperparameter tuning jobs.</p> <p>If a training job uses more than one instance
 * type, at least one of them must meet a metric group's instance type requirement.
 * Only the instances that meet it collect that metric group.</p> <p>For more
 * information, see <a
 * href="https://docs.aws.amazon.com/sagemaker/latest/dg/training-detailed-observability.html">Amazon
 * SageMaker AI detailed observability for training jobs</a>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/DetailedObservabilityConfig">AWS
 * API Reference</a></p>
 */
class DetailedObservabilityConfig {
 public:
  AWS_SAGEMAKER_API DetailedObservabilityConfig() = default;
  AWS_SAGEMAKER_API DetailedObservabilityConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API DetailedObservabilityConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The configuration for NVIDIA GPU metrics, which SageMaker collects with
   * NVIDIA Data Center GPU Manager (DCGM). The training job must use an instance
   * type with NVIDIA GPUs.</p>
   */
  inline const DcgmMetrics& GetDcgmMetrics() const { return m_dcgmMetrics; }
  inline bool DcgmMetricsHasBeenSet() const { return m_dcgmMetricsHasBeenSet; }
  template <typename DcgmMetricsT = DcgmMetrics>
  void SetDcgmMetrics(DcgmMetricsT&& value) {
    m_dcgmMetricsHasBeenSet = true;
    m_dcgmMetrics = std::forward<DcgmMetricsT>(value);
  }
  template <typename DcgmMetricsT = DcgmMetrics>
  DetailedObservabilityConfig& WithDcgmMetrics(DcgmMetricsT&& value) {
    SetDcgmMetrics(std::forward<DcgmMetricsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for host metrics, such as CPU, memory, and disk I/O.
   * Available on any instance type.</p>
   */
  inline const HostMetrics& GetHostMetrics() const { return m_hostMetrics; }
  inline bool HostMetricsHasBeenSet() const { return m_hostMetricsHasBeenSet; }
  template <typename HostMetricsT = HostMetrics>
  void SetHostMetrics(HostMetricsT&& value) {
    m_hostMetricsHasBeenSet = true;
    m_hostMetrics = std::forward<HostMetricsT>(value);
  }
  template <typename HostMetricsT = HostMetrics>
  DetailedObservabilityConfig& WithHostMetrics(HostMetricsT&& value) {
    SetHostMetrics(std::forward<HostMetricsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for NVIDIA Collective Communications Library (NCCL)
   * metrics. The training job must use an instance type with NVIDIA GPUs.</p>
   */
  inline const NcclMetrics& GetNcclMetrics() const { return m_ncclMetrics; }
  inline bool NcclMetricsHasBeenSet() const { return m_ncclMetricsHasBeenSet; }
  template <typename NcclMetricsT = NcclMetrics>
  void SetNcclMetrics(NcclMetricsT&& value) {
    m_ncclMetricsHasBeenSet = true;
    m_ncclMetrics = std::forward<NcclMetricsT>(value);
  }
  template <typename NcclMetricsT = NcclMetrics>
  DetailedObservabilityConfig& WithNcclMetrics(NcclMetricsT&& value) {
    SetNcclMetrics(std::forward<NcclMetricsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for Elastic Fabric Adapter (EFA) network metrics. The
   * training job must use an instance type that supports EFA.</p>
   */
  inline const NetworkMetrics& GetNetworkMetrics() const { return m_networkMetrics; }
  inline bool NetworkMetricsHasBeenSet() const { return m_networkMetricsHasBeenSet; }
  template <typename NetworkMetricsT = NetworkMetrics>
  void SetNetworkMetrics(NetworkMetricsT&& value) {
    m_networkMetricsHasBeenSet = true;
    m_networkMetrics = std::forward<NetworkMetricsT>(value);
  }
  template <typename NetworkMetricsT = NetworkMetrics>
  DetailedObservabilityConfig& WithNetworkMetrics(NetworkMetricsT&& value) {
    SetNetworkMetrics(std::forward<NetworkMetricsT>(value));
    return *this;
  }
  ///@}
 private:
  DcgmMetrics m_dcgmMetrics;

  HostMetrics m_hostMetrics;

  NcclMetrics m_ncclMetrics;

  NetworkMetrics m_networkMetrics;
  bool m_dcgmMetricsHasBeenSet = false;
  bool m_hostMetricsHasBeenSet = false;
  bool m_ncclMetricsHasBeenSet = false;
  bool m_networkMetricsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
