/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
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
class UpdateProviderDeploymentRequest : public SecurityHubRequest {
 public:
  AWS_SECURITYHUB_API UpdateProviderDeploymentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateProviderDeployment"; }

  AWS_SECURITYHUB_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the provider deployment to update.</p>
   */
  inline const Aws::String& GetDeploymentId() const { return m_deploymentId; }
  inline bool DeploymentIdHasBeenSet() const { return m_deploymentIdHasBeenSet; }
  template <typename DeploymentIdT = Aws::String>
  void SetDeploymentId(DeploymentIdT&& value) {
    m_deploymentIdHasBeenSet = true;
    m_deploymentId = std::forward<DeploymentIdT>(value);
  }
  template <typename DeploymentIdT = Aws::String>
  UpdateProviderDeploymentRequest& WithDeploymentId(DeploymentIdT&& value) {
    SetDeploymentId(std::forward<DeploymentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The organizational units (OUs) or the organization root to deploy to. This
   * value replaces the current targets. If you don't specify this parameter, the
   * current targets don't change.</p>
   */
  inline const DeploymentTargets& GetDeploymentTargets() const { return m_deploymentTargets; }
  inline bool DeploymentTargetsHasBeenSet() const { return m_deploymentTargetsHasBeenSet; }
  template <typename DeploymentTargetsT = DeploymentTargets>
  void SetDeploymentTargets(DeploymentTargetsT&& value) {
    m_deploymentTargetsHasBeenSet = true;
    m_deploymentTargets = std::forward<DeploymentTargetsT>(value);
  }
  template <typename DeploymentTargetsT = DeploymentTargets>
  UpdateProviderDeploymentRequest& WithDeploymentTargets(DeploymentTargetsT&& value) {
    SetDeploymentTargets(std::forward<DeploymentTargetsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services Regions to deploy to. If the capability supports
   * multiple Regions, specify 1–50 unique Regions. Otherwise, specify only the
   * Region of the endpoint that you call. This list replaces the current Regions. If
   * you don't specify this parameter, the current Regions don't change.</p>
   */
  inline const Aws::Vector<Aws::String>& GetTargetRegions() const { return m_targetRegions; }
  inline bool TargetRegionsHasBeenSet() const { return m_targetRegionsHasBeenSet; }
  template <typename TargetRegionsT = Aws::Vector<Aws::String>>
  void SetTargetRegions(TargetRegionsT&& value) {
    m_targetRegionsHasBeenSet = true;
    m_targetRegions = std::forward<TargetRegionsT>(value);
  }
  template <typename TargetRegionsT = Aws::Vector<Aws::String>>
  UpdateProviderDeploymentRequest& WithTargetRegions(TargetRegionsT&& value) {
    SetTargetRegions(std::forward<TargetRegionsT>(value));
    return *this;
  }
  template <typename TargetRegionsT = Aws::String>
  UpdateProviderDeploymentRequest& AddTargetRegions(TargetRegionsT&& value) {
    m_targetRegionsHasBeenSet = true;
    m_targetRegions.emplace_back(std::forward<TargetRegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Values for the parameters of the capability template, as key-value pairs. You
   * can specify up to 100 parameters. Security Hub validates the parameters against
   * the capability template version of the deployment. This list replaces all
   * current deployment parameters. Include each parameter that you want to keep. If
   * you don't specify this parameter, the current deployment parameters don't
   * change. For the parameters of each capability, see <a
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
  UpdateProviderDeploymentRequest& WithDeploymentParameters(DeploymentParametersT&& value) {
    SetDeploymentParameters(std::forward<DeploymentParametersT>(value));
    return *this;
  }
  template <typename DeploymentParametersT = DeploymentParameter>
  UpdateProviderDeploymentRequest& AddDeploymentParameters(DeploymentParametersT&& value) {
    m_deploymentParametersHasBeenSet = true;
    m_deploymentParameters.emplace_back(std::forward<DeploymentParametersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether Security Hub starts the deployment automatically after the
   * provider completes the provisioning. If you don't specify this parameter, the
   * current mode doesn't change.</p>
   */
  inline AutoDeploymentMode GetAutoDeploymentMode() const { return m_autoDeploymentMode; }
  inline bool AutoDeploymentModeHasBeenSet() const { return m_autoDeploymentModeHasBeenSet; }
  inline void SetAutoDeploymentMode(AutoDeploymentMode value) {
    m_autoDeploymentModeHasBeenSet = true;
    m_autoDeploymentMode = value;
  }
  inline UpdateProviderDeploymentRequest& WithAutoDeploymentMode(AutoDeploymentMode value) {
    SetAutoDeploymentMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the deployment invoker role. The principal that calls this
   * operation must have <code>iam:PassRole</code> permission on this role. If you
   * don't specify this parameter, the current role doesn't change. For more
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
  UpdateProviderDeploymentRequest& WithInvokerRoleArn(InvokerRoleArnT&& value) {
    SetInvokerRoleArn(std::forward<InvokerRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of a role in the management account of your organization. Security
   * Hub assumes this role by chaining from the deployment invoker role. If you don't
   * specify this parameter, the current role doesn't change. If you specify it and
   * the capability deploys from the management account, the list must contain one
   * ARN in the management account of your organization. If the capability doesn't
   * deploy from the management account, don't specify an ARN. For the account that
   * each capability deploys from, see <a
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
  UpdateProviderDeploymentRequest& WithCrossAccountRoleArns(CrossAccountRoleArnsT&& value) {
    SetCrossAccountRoleArns(std::forward<CrossAccountRoleArnsT>(value));
    return *this;
  }
  template <typename CrossAccountRoleArnsT = Aws::String>
  UpdateProviderDeploymentRequest& AddCrossAccountRoleArns(CrossAccountRoleArnsT&& value) {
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
  UpdateProviderDeploymentRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_deploymentId;

  DeploymentTargets m_deploymentTargets;

  Aws::Vector<Aws::String> m_targetRegions;

  Aws::Vector<DeploymentParameter> m_deploymentParameters;

  AutoDeploymentMode m_autoDeploymentMode{AutoDeploymentMode::NOT_SET};

  Aws::String m_invokerRoleArn;

  Aws::Vector<Aws::String> m_crossAccountRoleArns;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_deploymentIdHasBeenSet = false;
  bool m_deploymentTargetsHasBeenSet = false;
  bool m_targetRegionsHasBeenSet = false;
  bool m_deploymentParametersHasBeenSet = false;
  bool m_autoDeploymentModeHasBeenSet = false;
  bool m_invokerRoleArnHasBeenSet = false;
  bool m_crossAccountRoleArnsHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
