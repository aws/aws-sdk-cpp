/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/eks/EKS_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace EKS {
namespace Model {

/**
 * <p>The workload identity configuration for an EKS Pod Identity
 * association.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/WorkloadIdentityConfigRequest">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityConfigRequest {
 public:
  AWS_EKS_API WorkloadIdentityConfigRequest() = default;
  AWS_EKS_API WorkloadIdentityConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_EKS_API WorkloadIdentityConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_EKS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether workload identity is enabled for the association. This value is
   * required when you include <code>workloadIdentityConfig</code> in a create
   * request. When you update an association, omit this value to keep the current
   * value.</p>
   */
  inline bool GetEnabled() const { return m_enabled; }
  inline bool EnabledHasBeenSet() const { return m_enabledHasBeenSet; }
  inline void SetEnabled(bool value) {
    m_enabledHasBeenSet = true;
    m_enabled = value;
  }
  inline WorkloadIdentityConfigRequest& WithEnabled(bool value) {
    SetEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM workload identity template to use
   * for the association. The template defines how attested facts about the workload,
   * such as its Kubernetes namespace, service account, and Pod, are rendered into
   * the workload's SPIFFE ID. The template's policy defines the attestation that a
   * Pod must satisfy to receive a workload identity.</p> <p>The template must be in
   * the same Amazon Web Services account as the cluster. Provide
   * <code>templateArn</code> and <code>providerArn</code> together.</p>
   */
  inline const Aws::String& GetTemplateArn() const { return m_templateArn; }
  inline bool TemplateArnHasBeenSet() const { return m_templateArnHasBeenSet; }
  template <typename TemplateArnT = Aws::String>
  void SetTemplateArn(TemplateArnT&& value) {
    m_templateArnHasBeenSet = true;
    m_templateArn = std::forward<TemplateArnT>(value);
  }
  template <typename TemplateArnT = Aws::String>
  WorkloadIdentityConfigRequest& WithTemplateArn(TemplateArnT&& value) {
    SetTemplateArn(std::forward<TemplateArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM Workload Identity Provider to use
   * for the association. The provider is the authority that issues the workload's
   * identity context. It can be in the same Amazon Web Services account as the
   * cluster, or it can be an organization-level provider. Provide
   * <code>providerArn</code> and <code>templateArn</code> together.</p>
   */
  inline const Aws::String& GetProviderArn() const { return m_providerArn; }
  inline bool ProviderArnHasBeenSet() const { return m_providerArnHasBeenSet; }
  template <typename ProviderArnT = Aws::String>
  void SetProviderArn(ProviderArnT&& value) {
    m_providerArnHasBeenSet = true;
    m_providerArn = std::forward<ProviderArnT>(value);
  }
  template <typename ProviderArnT = Aws::String>
  WorkloadIdentityConfigRequest& WithProviderArn(ProviderArnT&& value) {
    SetProviderArn(std::forward<ProviderArnT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_enabled{false};

  Aws::String m_templateArn;

  Aws::String m_providerArn;
  bool m_enabledHasBeenSet = false;
  bool m_templateArnHasBeenSet = false;
  bool m_providerArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace EKS
}  // namespace Aws
