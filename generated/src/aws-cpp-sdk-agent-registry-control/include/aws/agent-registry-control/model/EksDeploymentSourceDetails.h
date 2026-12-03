/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AgentRegistryControl {
namespace Model {

/**
 * <p>The source details for a registry record that was auto-detected from an
 * Amazon Elastic Kubernetes Service (Amazon EKS) Deployment.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/EksDeploymentSourceDetails">AWS
 * API Reference</a></p>
 */
class EksDeploymentSourceDetails {
 public:
  AWS_AGENTREGISTRYCONTROL_API EksDeploymentSourceDetails() = default;
  AWS_AGENTREGISTRYCONTROL_API EksDeploymentSourceDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API EksDeploymentSourceDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the Amazon Elastic Kubernetes Service
   * (Amazon EKS) cluster that runs the Deployment.</p>
   */
  inline const Aws::String& GetClusterArn() const { return m_clusterArn; }
  inline bool ClusterArnHasBeenSet() const { return m_clusterArnHasBeenSet; }
  template <typename ClusterArnT = Aws::String>
  void SetClusterArn(ClusterArnT&& value) {
    m_clusterArnHasBeenSet = true;
    m_clusterArn = std::forward<ClusterArnT>(value);
  }
  template <typename ClusterArnT = Aws::String>
  EksDeploymentSourceDetails& WithClusterArn(ClusterArnT&& value) {
    SetClusterArn(std::forward<ClusterArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Kubernetes namespace of the Deployment.</p>
   */
  inline const Aws::String& GetNamespace() const { return m_namespace; }
  inline bool NamespaceHasBeenSet() const { return m_namespaceHasBeenSet; }
  template <typename NamespaceT = Aws::String>
  void SetNamespace(NamespaceT&& value) {
    m_namespaceHasBeenSet = true;
    m_namespace = std::forward<NamespaceT>(value);
  }
  template <typename NamespaceT = Aws::String>
  EksDeploymentSourceDetails& WithNamespace(NamespaceT&& value) {
    SetNamespace(std::forward<NamespaceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Kubernetes Deployment.</p>
   */
  inline const Aws::String& GetDeploymentName() const { return m_deploymentName; }
  inline bool DeploymentNameHasBeenSet() const { return m_deploymentNameHasBeenSet; }
  template <typename DeploymentNameT = Aws::String>
  void SetDeploymentName(DeploymentNameT&& value) {
    m_deploymentNameHasBeenSet = true;
    m_deploymentName = std::forward<DeploymentNameT>(value);
  }
  template <typename DeploymentNameT = Aws::String>
  EksDeploymentSourceDetails& WithDeploymentName(DeploymentNameT&& value) {
    SetDeploymentName(std::forward<DeploymentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Kubernetes service account that the Deployment's pods run as. Absent when
   * the pod template does not set one, in which case the pods run as the namespace's
   * default service account.</p>
   */
  inline const Aws::String& GetServiceAccountName() const { return m_serviceAccountName; }
  inline bool ServiceAccountNameHasBeenSet() const { return m_serviceAccountNameHasBeenSet; }
  template <typename ServiceAccountNameT = Aws::String>
  void SetServiceAccountName(ServiceAccountNameT&& value) {
    m_serviceAccountNameHasBeenSet = true;
    m_serviceAccountName = std::forward<ServiceAccountNameT>(value);
  }
  template <typename ServiceAccountNameT = Aws::String>
  EksDeploymentSourceDetails& WithServiceAccountName(ServiceAccountNameT&& value) {
    SetServiceAccountName(std::forward<ServiceAccountNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value of the <code>agent-registry.amazonaws.com/workload-type</code>
   * label on the Deployment. The registry record type is derived from this
   * value.</p>
   */
  inline const Aws::String& GetWorkloadType() const { return m_workloadType; }
  inline bool WorkloadTypeHasBeenSet() const { return m_workloadTypeHasBeenSet; }
  template <typename WorkloadTypeT = Aws::String>
  void SetWorkloadType(WorkloadTypeT&& value) {
    m_workloadTypeHasBeenSet = true;
    m_workloadType = std::forward<WorkloadTypeT>(value);
  }
  template <typename WorkloadTypeT = Aws::String>
  EksDeploymentSourceDetails& WithWorkloadType(WorkloadTypeT&& value) {
    SetWorkloadType(std::forward<WorkloadTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM workload identity template of the
   * Amazon EKS Pod Identity association for the Deployment's service account. Absent
   * when the service account has no association, the association has no template, or
   * its workload identity is disabled.</p>
   */
  inline const Aws::String& GetWorkloadIdentityTemplateArn() const { return m_workloadIdentityTemplateArn; }
  inline bool WorkloadIdentityTemplateArnHasBeenSet() const { return m_workloadIdentityTemplateArnHasBeenSet; }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  void SetWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    m_workloadIdentityTemplateArnHasBeenSet = true;
    m_workloadIdentityTemplateArn = std::forward<WorkloadIdentityTemplateArnT>(value);
  }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  EksDeploymentSourceDetails& WithWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    SetWorkloadIdentityTemplateArn(std::forward<WorkloadIdentityTemplateArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clusterArn;

  Aws::String m_namespace;

  Aws::String m_deploymentName;

  Aws::String m_serviceAccountName;

  Aws::String m_workloadType;

  Aws::String m_workloadIdentityTemplateArn;
  bool m_clusterArnHasBeenSet = false;
  bool m_namespaceHasBeenSet = false;
  bool m_deploymentNameHasBeenSet = false;
  bool m_serviceAccountNameHasBeenSet = false;
  bool m_workloadTypeHasBeenSet = false;
  bool m_workloadIdentityTemplateArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
