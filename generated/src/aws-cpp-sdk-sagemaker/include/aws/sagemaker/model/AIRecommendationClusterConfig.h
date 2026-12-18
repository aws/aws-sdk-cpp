/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AIRecommendationComputeAllowance.h>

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
 * <p>The SageMaker HyperPod cluster that an AI recommendation job benchmarks
 * candidate deployments on.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationClusterConfig">AWS
 * API Reference</a></p>
 */
class AIRecommendationClusterConfig {
 public:
  AWS_SAGEMAKER_API AIRecommendationClusterConfig() = default;
  AWS_SAGEMAKER_API AIRecommendationClusterConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationClusterConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the HyperPod cluster. The cluster must be
   * in the same Amazon Web Services Region as the job.</p>
   */
  inline const Aws::String& GetClusterArn() const { return m_clusterArn; }
  inline bool ClusterArnHasBeenSet() const { return m_clusterArnHasBeenSet; }
  template <typename ClusterArnT = Aws::String>
  void SetClusterArn(ClusterArnT&& value) {
    m_clusterArnHasBeenSet = true;
    m_clusterArn = std::forward<ClusterArnT>(value);
  }
  template <typename ClusterArnT = Aws::String>
  AIRecommendationClusterConfig& WithClusterArn(ClusterArnT&& value) {
    SetClusterArn(std::forward<ClusterArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Kubernetes namespace that candidate deployments are created in. If the
   * cluster uses HyperPod task governance, specify the team's namespace. System
   * namespaces, such as <code>default</code> and any namespace that starts with
   * <code>kube-</code>, aren't allowed.</p>
   */
  inline const Aws::String& GetNamespace() const { return m_namespace; }
  inline bool NamespaceHasBeenSet() const { return m_namespaceHasBeenSet; }
  template <typename NamespaceT = Aws::String>
  void SetNamespace(NamespaceT&& value) {
    m_namespaceHasBeenSet = true;
    m_namespace = std::forward<NamespaceT>(value);
  }
  template <typename NamespaceT = Aws::String>
  AIRecommendationClusterConfig& WithNamespace(NamespaceT&& value) {
    SetNamespace(std::forward<NamespaceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Kueue local queue that candidate deployments are admitted
   * through under HyperPod task governance. If you omit it and the namespace is a
   * team's namespace, SageMaker AI uses that team's local queue. If you omit it and
   * the namespace isn't a team's namespace, the job runs without task
   * governance.</p>
   */
  inline const Aws::String& GetQueueName() const { return m_queueName; }
  inline bool QueueNameHasBeenSet() const { return m_queueNameHasBeenSet; }
  template <typename QueueNameT = Aws::String>
  void SetQueueName(QueueNameT&& value) {
    m_queueNameHasBeenSet = true;
    m_queueName = std::forward<QueueNameT>(value);
  }
  template <typename QueueNameT = Aws::String>
  AIRecommendationClusterConfig& WithQueueName(QueueNameT&& value) {
    SetQueueName(std::forward<QueueNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Kueue workload priority class that candidate deployments are
   * admitted at under HyperPod task governance. If the job runs without task
   * governance, SageMaker AI refuses a job that specifies it. The class must exist
   * on the cluster and have a value of 0 or less. Otherwise, SageMaker AI refuses
   * the job. If you omit it, candidates are admitted at priority 0. Kueue can
   * preempt other workloads to admit a candidate, as the team's queue allows.</p>
   */
  inline const Aws::String& GetPriorityClassName() const { return m_priorityClassName; }
  inline bool PriorityClassNameHasBeenSet() const { return m_priorityClassNameHasBeenSet; }
  template <typename PriorityClassNameT = Aws::String>
  void SetPriorityClassName(PriorityClassNameT&& value) {
    m_priorityClassNameHasBeenSet = true;
    m_priorityClassName = std::forward<PriorityClassNameT>(value);
  }
  template <typename PriorityClassNameT = Aws::String>
  AIRecommendationClusterConfig& WithPriorityClassName(PriorityClassNameT&& value) {
    SetPriorityClassName(std::forward<PriorityClassNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cluster capacity that the job can use for its benchmarks while it runs.
   * It limits the job within the team's HyperPod compute quota without changing the
   * quota.</p>
   */
  inline const AIRecommendationComputeAllowance& GetComputeAllowance() const { return m_computeAllowance; }
  inline bool ComputeAllowanceHasBeenSet() const { return m_computeAllowanceHasBeenSet; }
  template <typename ComputeAllowanceT = AIRecommendationComputeAllowance>
  void SetComputeAllowance(ComputeAllowanceT&& value) {
    m_computeAllowanceHasBeenSet = true;
    m_computeAllowance = std::forward<ComputeAllowanceT>(value);
  }
  template <typename ComputeAllowanceT = AIRecommendationComputeAllowance>
  AIRecommendationClusterConfig& WithComputeAllowance(ComputeAllowanceT&& value) {
    SetComputeAllowance(std::forward<ComputeAllowanceT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clusterArn;

  Aws::String m_namespace;

  Aws::String m_queueName;

  Aws::String m_priorityClassName;

  AIRecommendationComputeAllowance m_computeAllowance;
  bool m_clusterArnHasBeenSet = false;
  bool m_namespaceHasBeenSet = false;
  bool m_queueNameHasBeenSet = false;
  bool m_priorityClassNameHasBeenSet = false;
  bool m_computeAllowanceHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
