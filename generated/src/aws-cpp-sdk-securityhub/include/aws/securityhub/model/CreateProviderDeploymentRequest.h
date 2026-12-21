/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/securityhub/SecurityHubRequest.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/AutoDeploymentMode.h>
#include <aws/securityhub/model/DeploymentParameter.h>
#include <aws/securityhub/model/DeploymentTargets.h>

#include <utility>

namespace Aws {
namespace SecurityHub {
namespace Model {

/**
 */
class CreateProviderDeploymentRequest : public SecurityHubRequest {
 public:
  AWS_SECURITYHUB_API CreateProviderDeploymentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateProviderDeployment"; }

  AWS_SECURITYHUB_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the provider tenant to create the deployment for. The
   * tenant must be in your account.</p>
   */
  inline const Aws::String& GetTenantId() const { return m_tenantId; }
  inline bool TenantIdHasBeenSet() const { return m_tenantIdHasBeenSet; }
  template <typename TenantIdT = Aws::String>
  void SetTenantId(TenantIdT&& value) {
    m_tenantIdHasBeenSet = true;
    m_tenantId = std::forward<TenantIdT>(value);
  }
  template <typename TenantIdT = Aws::String>
  CreateProviderDeploymentRequest& WithTenantId(TenantIdT&& value) {
    SetTenantId(std::forward<TenantIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the capability to include in the provider deployment. The
   * capability must belong to the product of the tenant that you specify in
   * <code>TenantId</code>. For the capabilities of each product, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment.html#securityhub-v2-extended-plan-deployment-supported-products">Supported
   * products</a> in the <i>Security Hub User Guide</i>.</p>
   */
  inline const Aws::String& GetCapabilityId() const { return m_capabilityId; }
  inline bool CapabilityIdHasBeenSet() const { return m_capabilityIdHasBeenSet; }
  template <typename CapabilityIdT = Aws::String>
  void SetCapabilityId(CapabilityIdT&& value) {
    m_capabilityIdHasBeenSet = true;
    m_capabilityId = std::forward<CapabilityIdT>(value);
  }
  template <typename CapabilityIdT = Aws::String>
  CreateProviderDeploymentRequest& WithCapabilityId(CapabilityIdT&& value) {
    SetCapabilityId(std::forward<CapabilityIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The organizational units (OUs) or the organization root to deploy to.</p>
   */
  inline const DeploymentTargets& GetDeploymentTargets() const { return m_deploymentTargets; }
  inline bool DeploymentTargetsHasBeenSet() const { return m_deploymentTargetsHasBeenSet; }
  template <typename DeploymentTargetsT = DeploymentTargets>
  void SetDeploymentTargets(DeploymentTargetsT&& value) {
    m_deploymentTargetsHasBeenSet = true;
    m_deploymentTargets = std::forward<DeploymentTargetsT>(value);
  }
  template <typename DeploymentTargetsT = DeploymentTargets>
  CreateProviderDeploymentRequest& WithDeploymentTargets(DeploymentTargetsT&& value) {
    SetDeploymentTargets(std::forward<DeploymentTargetsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services Regions to deploy to. If the capability supports
   * multiple Regions, specify 1–50 unique Regions. Otherwise, specify only the
   * Region of the endpoint that you call.</p>
   */
  inline const Aws::Vector<Aws::String>& GetTargetRegions() const { return m_targetRegions; }
  inline bool TargetRegionsHasBeenSet() const { return m_targetRegionsHasBeenSet; }
  template <typename TargetRegionsT = Aws::Vector<Aws::String>>
  void SetTargetRegions(TargetRegionsT&& value) {
    m_targetRegionsHasBeenSet = true;
    m_targetRegions = std::forward<TargetRegionsT>(value);
  }
  template <typename TargetRegionsT = Aws::Vector<Aws::String>>
  CreateProviderDeploymentRequest& WithTargetRegions(TargetRegionsT&& value) {
    SetTargetRegions(std::forward<TargetRegionsT>(value));
    return *this;
  }
  template <typename TargetRegionsT = Aws::String>
  CreateProviderDeploymentRequest& AddTargetRegions(TargetRegionsT&& value) {
    m_targetRegionsHasBeenSet = true;
    m_targetRegions.emplace_back(std::forward<TargetRegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Values for the parameters of the capability template, as key-value pairs. You
   * can specify up to 100 parameters. Security Hub validates the parameters against
   * the capability template. For the parameters of each capability, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-setup.html#securityhub-v2-extended-plan-deployment-prereqs-provider-keys">Tenant
   * data and deployment parameters</a> in the <i>Security Hub User Guide</i>.</p>
   */
  inline const Aws::Vector<DeploymentParameter>& GetDeploymentParameters() const { return m_deploymentParameters; }
  inline bool DeploymentParametersHasBeenSet() const { return m_deploymentParametersHasBeenSet; }
  template <typename DeploymentParametersT = Aws::Vector<DeploymentParameter>>
  void SetDeploymentParameters(DeploymentParametersT&& value) {
    m_deploymentParametersHasBeenSet = true;
    m_deploymentParameters = std::forward<DeploymentParametersT>(value);
  }
  template <typename DeploymentParametersT = Aws::Vector<DeploymentParameter>>
  CreateProviderDeploymentRequest& WithDeploymentParameters(DeploymentParametersT&& value) {
    SetDeploymentParameters(std::forward<DeploymentParametersT>(value));
    return *this;
  }
  template <typename DeploymentParametersT = DeploymentParameter>
  CreateProviderDeploymentRequest& AddDeploymentParameters(DeploymentParametersT&& value) {
    m_deploymentParametersHasBeenSet = true;
    m_deploymentParameters.emplace_back(std::forward<DeploymentParametersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether Security Hub starts the deployment automatically. If the
   * value is <code>ENABLED</code>, Security Hub starts the deployment after the
   * provider completes the provisioning. If the value is <code>DISABLED</code>, you
   * start the deployment with <code>StartProviderDeployment</code>.</p>
   */
  inline AutoDeploymentMode GetAutoDeploymentMode() const { return m_autoDeploymentMode; }
  inline bool AutoDeploymentModeHasBeenSet() const { return m_autoDeploymentModeHasBeenSet; }
  inline void SetAutoDeploymentMode(AutoDeploymentMode value) {
    m_autoDeploymentModeHasBeenSet = true;
    m_autoDeploymentMode = value;
  }
  inline CreateProviderDeploymentRequest& WithAutoDeploymentMode(AutoDeploymentMode value) {
    SetAutoDeploymentMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the deployment invoker role. The principal that calls this
   * operation must have <code>iam:PassRole</code> permission on this role. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-prereqs.html">Prerequisites
   * for auto deployment of Extended plan products</a> in the <i>Security Hub User
   * Guide</i>.</p>
   */
  inline const Aws::String& GetInvokerRoleArn() const { return m_invokerRoleArn; }
  inline bool InvokerRoleArnHasBeenSet() const { return m_invokerRoleArnHasBeenSet; }
  template <typename InvokerRoleArnT = Aws::String>
  void SetInvokerRoleArn(InvokerRoleArnT&& value) {
    m_invokerRoleArnHasBeenSet = true;
    m_invokerRoleArn = std::forward<InvokerRoleArnT>(value);
  }
  template <typename InvokerRoleArnT = Aws::String>
  CreateProviderDeploymentRequest& WithInvokerRoleArn(InvokerRoleArnT&& value) {
    SetInvokerRoleArn(std::forward<InvokerRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of a role in the management account of your organization. Security
   * Hub assumes this role by chaining from the deployment invoker role. If the
   * capability deploys from the management account, you must specify this parameter.
   * Otherwise, don't specify it. For the account that each capability deploys from,
   * see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment.html#securityhub-v2-extended-plan-deployment-supported-products">Supported
   * products</a> in the <i>Security Hub User Guide</i>.</p>
   */
  inline const Aws::Vector<Aws::String>& GetCrossAccountRoleArns() const { return m_crossAccountRoleArns; }
  inline bool CrossAccountRoleArnsHasBeenSet() const { return m_crossAccountRoleArnsHasBeenSet; }
  template <typename CrossAccountRoleArnsT = Aws::Vector<Aws::String>>
  void SetCrossAccountRoleArns(CrossAccountRoleArnsT&& value) {
    m_crossAccountRoleArnsHasBeenSet = true;
    m_crossAccountRoleArns = std::forward<CrossAccountRoleArnsT>(value);
  }
  template <typename CrossAccountRoleArnsT = Aws::Vector<Aws::String>>
  CreateProviderDeploymentRequest& WithCrossAccountRoleArns(CrossAccountRoleArnsT&& value) {
    SetCrossAccountRoleArns(std::forward<CrossAccountRoleArnsT>(value));
    return *this;
  }
  template <typename CrossAccountRoleArnsT = Aws::String>
  CreateProviderDeploymentRequest& AddCrossAccountRoleArns(CrossAccountRoleArnsT&& value) {
    m_crossAccountRoleArnsHasBeenSet = true;
    m_crossAccountRoleArns.emplace_back(std::forward<CrossAccountRoleArnsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to make sure that the
   * operation completes no more than one time. If this token matches a previous
   * request, Security Hub returns the result of the first request and doesn't
   * perform the operation again.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateProviderDeploymentRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to add to the provider deployment.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateProviderDeploymentRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateProviderDeploymentRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_tenantId;

  Aws::String m_capabilityId;

  DeploymentTargets m_deploymentTargets;

  Aws::Vector<Aws::String> m_targetRegions;

  Aws::Vector<DeploymentParameter> m_deploymentParameters;

  AutoDeploymentMode m_autoDeploymentMode{AutoDeploymentMode::NOT_SET};

  Aws::String m_invokerRoleArn;

  Aws::Vector<Aws::String> m_crossAccountRoleArns;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_tenantIdHasBeenSet = false;
  bool m_capabilityIdHasBeenSet = false;
  bool m_deploymentTargetsHasBeenSet = false;
  bool m_targetRegionsHasBeenSet = false;
  bool m_deploymentParametersHasBeenSet = false;
  bool m_autoDeploymentModeHasBeenSet = false;
  bool m_invokerRoleArnHasBeenSet = false;
  bool m_crossAccountRoleArnsHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
