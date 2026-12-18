/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AICapacityReservationConfig.h>
#include <aws/sagemaker/model/AIRecommendationClusterConfig.h>
#include <aws/sagemaker/model/AIRecommendationInstanceType.h>
#include <aws/sagemaker/model/AIRecommendationResourceLimits.h>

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
 * <p>The compute resource specification for an AI recommendation
 * job.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationComputeSpec">AWS
 * API Reference</a></p>
 */
class AIRecommendationComputeSpec {
 public:
  AWS_SAGEMAKER_API AIRecommendationComputeSpec() = default;
  AWS_SAGEMAKER_API AIRecommendationComputeSpec(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationComputeSpec& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The list of instance types to consider for recommendations. You can specify
   * up to 3 instance types, each at most once.</p>
   */
  inline const Aws::Vector<AIRecommendationInstanceType>& GetInstanceTypes() const { return m_instanceTypes; }
  inline bool InstanceTypesHasBeenSet() const { return m_instanceTypesHasBeenSet; }
  template <typename InstanceTypesT = Aws::Vector<AIRecommendationInstanceType>>
  void SetInstanceTypes(InstanceTypesT&& value) {
    m_instanceTypesHasBeenSet = true;
    m_instanceTypes = std::forward<InstanceTypesT>(value);
  }
  template <typename InstanceTypesT = Aws::Vector<AIRecommendationInstanceType>>
  AIRecommendationComputeSpec& WithInstanceTypes(InstanceTypesT&& value) {
    SetInstanceTypes(std::forward<InstanceTypesT>(value));
    return *this;
  }
  inline AIRecommendationComputeSpec& AddInstanceTypes(AIRecommendationInstanceType value) {
    m_instanceTypesHasBeenSet = true;
    m_instanceTypes.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The capacity reservation configuration.</p>
   */
  inline const AICapacityReservationConfig& GetCapacityReservationConfig() const { return m_capacityReservationConfig; }
  inline bool CapacityReservationConfigHasBeenSet() const { return m_capacityReservationConfigHasBeenSet; }
  template <typename CapacityReservationConfigT = AICapacityReservationConfig>
  void SetCapacityReservationConfig(CapacityReservationConfigT&& value) {
    m_capacityReservationConfigHasBeenSet = true;
    m_capacityReservationConfig = std::forward<CapacityReservationConfigT>(value);
  }
  template <typename CapacityReservationConfigT = AICapacityReservationConfig>
  AIRecommendationComputeSpec& WithCapacityReservationConfig(CapacityReservationConfigT&& value) {
    SetCapacityReservationConfig(std::forward<CapacityReservationConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The SageMaker HyperPod cluster to benchmark candidate deployments on. While
   * the job runs, SageMaker AI creates an instance group in the cluster, adds nodes
   * of the instance type in <code>ComputeAllowance</code> to it, up to
   * <code>MaxNodes</code>, and removes them when the job ends. These nodes are
   * billed as part of your cluster. If <code>OptimizeModel</code> is true, model
   * optimization runs as SageMaker AI optimization jobs in your account, not on the
   * cluster. You can't specify <code>ClusterConfig</code> together with
   * <code>InstanceTypes</code> or <code>CapacityReservationConfig</code>.</p>
   */
  inline const AIRecommendationClusterConfig& GetClusterConfig() const { return m_clusterConfig; }
  inline bool ClusterConfigHasBeenSet() const { return m_clusterConfigHasBeenSet; }
  template <typename ClusterConfigT = AIRecommendationClusterConfig>
  void SetClusterConfig(ClusterConfigT&& value) {
    m_clusterConfigHasBeenSet = true;
    m_clusterConfig = std::forward<ClusterConfigT>(value);
  }
  template <typename ClusterConfigT = AIRecommendationClusterConfig>
  AIRecommendationComputeSpec& WithClusterConfig(ClusterConfigT&& value) {
    SetClusterConfig(std::forward<ClusterConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Limits on the resources a recommended deployment may use. The service chooses
   * each candidate's layout within them. Available where numeric performance targets
   * are enabled. Absent means no limit. These limits cap the recommended deployment;
   * on a job with <code>ComputeSpec.ClusterConfig</code>,
   * <code>ClusterConfig.ComputeAllowance</code> caps the job's own use of the
   * cluster.</p>
   */
  inline const AIRecommendationResourceLimits& GetResourceLimits() const { return m_resourceLimits; }
  inline bool ResourceLimitsHasBeenSet() const { return m_resourceLimitsHasBeenSet; }
  template <typename ResourceLimitsT = AIRecommendationResourceLimits>
  void SetResourceLimits(ResourceLimitsT&& value) {
    m_resourceLimitsHasBeenSet = true;
    m_resourceLimits = std::forward<ResourceLimitsT>(value);
  }
  template <typename ResourceLimitsT = AIRecommendationResourceLimits>
  AIRecommendationComputeSpec& WithResourceLimits(ResourceLimitsT&& value) {
    SetResourceLimits(std::forward<ResourceLimitsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<AIRecommendationInstanceType> m_instanceTypes;

  AICapacityReservationConfig m_capacityReservationConfig;

  AIRecommendationClusterConfig m_clusterConfig;

  AIRecommendationResourceLimits m_resourceLimits;
  bool m_instanceTypesHasBeenSet = false;
  bool m_capacityReservationConfigHasBeenSet = false;
  bool m_clusterConfigHasBeenSet = false;
  bool m_resourceLimitsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
