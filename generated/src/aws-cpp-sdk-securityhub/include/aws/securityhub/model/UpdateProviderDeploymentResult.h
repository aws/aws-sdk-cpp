/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/AutoDeploymentMode.h>
#include <aws/securityhub/model/DeploymentParameter.h>
#include <aws/securityhub/model/DeploymentStatus.h>
#include <aws/securityhub/model/DeploymentTargets.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SecurityHub {
namespace Model {
class UpdateProviderDeploymentResult {
 public:
  AWS_SECURITYHUB_API UpdateProviderDeploymentResult() = default;
  AWS_SECURITYHUB_API UpdateProviderDeploymentResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SECURITYHUB_API UpdateProviderDeploymentResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The unique identifier of the provider deployment.</p>
   */
  inline const Aws::String& GetDeploymentId() const { return m_deploymentId; }
  template <typename DeploymentIdT = Aws::String>
  void SetDeploymentId(DeploymentIdT&& value) {
    m_deploymentIdHasBeenSet = true;
    m_deploymentId = std::forward<DeploymentIdT>(value);
  }
  template <typename DeploymentIdT = Aws::String>
  UpdateProviderDeploymentResult& WithDeploymentId(DeploymentIdT&& value) {
    SetDeploymentId(std::forward<DeploymentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the provider deployment.</p>
   */
  inline const Aws::String& GetDeploymentArn() const { return m_deploymentArn; }
  template <typename DeploymentArnT = Aws::String>
  void SetDeploymentArn(DeploymentArnT&& value) {
    m_deploymentArnHasBeenSet = true;
    m_deploymentArn = std::forward<DeploymentArnT>(value);
  }
  template <typename DeploymentArnT = Aws::String>
  UpdateProviderDeploymentResult& WithDeploymentArn(DeploymentArnT&& value) {
    SetDeploymentArn(std::forward<DeploymentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the provider tenant that the deployment is for.</p>
   */
  inline const Aws::String& GetTenantId() const { return m_tenantId; }
  template <typename TenantIdT = Aws::String>
  void SetTenantId(TenantIdT&& value) {
    m_tenantIdHasBeenSet = true;
    m_tenantId = std::forward<TenantIdT>(value);
  }
  template <typename TenantIdT = Aws::String>
  UpdateProviderDeploymentResult& WithTenantId(TenantIdT&& value) {
    SetTenantId(std::forward<TenantIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the Extended plan product that the deployment is for.</p>
   */
  inline const Aws::String& GetProductId() const { return m_productId; }
  template <typename ProductIdT = Aws::String>
  void SetProductId(ProductIdT&& value) {
    m_productIdHasBeenSet = true;
    m_productId = std::forward<ProductIdT>(value);
  }
  template <typename ProductIdT = Aws::String>
  UpdateProviderDeploymentResult& WithProductId(ProductIdT&& value) {
    SetProductId(std::forward<ProductIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the capability that the deployment deploys.</p>
   */
  inline const Aws::String& GetCapabilityId() const { return m_capabilityId; }
  template <typename CapabilityIdT = Aws::String>
  void SetCapabilityId(CapabilityIdT&& value) {
    m_capabilityIdHasBeenSet = true;
    m_capabilityId = std::forward<CapabilityIdT>(value);
  }
  template <typename CapabilityIdT = Aws::String>
  UpdateProviderDeploymentResult& WithCapabilityId(CapabilityIdT&& value) {
    SetCapabilityId(std::forward<CapabilityIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the capability template that the deployment uses.</p>
   */
  inline const Aws::String& GetCapabilityVersion() const { return m_capabilityVersion; }
  template <typename CapabilityVersionT = Aws::String>
  void SetCapabilityVersion(CapabilityVersionT&& value) {
    m_capabilityVersionHasBeenSet = true;
    m_capabilityVersion = std::forward<CapabilityVersionT>(value);
  }
  template <typename CapabilityVersionT = Aws::String>
  UpdateProviderDeploymentResult& WithCapabilityVersion(CapabilityVersionT&& value) {
    SetCapabilityVersion(std::forward<CapabilityVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The organizational units (OUs) or the organization root that the deployment
   * targets.</p>
   */
  inline const DeploymentTargets& GetDeploymentTargets() const { return m_deploymentTargets; }
  template <typename DeploymentTargetsT = DeploymentTargets>
  void SetDeploymentTargets(DeploymentTargetsT&& value) {
    m_deploymentTargetsHasBeenSet = true;
    m_deploymentTargets = std::forward<DeploymentTargetsT>(value);
  }
  template <typename DeploymentTargetsT = DeploymentTargets>
  UpdateProviderDeploymentResult& WithDeploymentTargets(DeploymentTargetsT&& value) {
    SetDeploymentTargets(std::forward<DeploymentTargetsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services Regions that the deployment targets.</p>
   */
  inline const Aws::Vector<Aws::String>& GetTargetRegions() const { return m_targetRegions; }
  template <typename TargetRegionsT = Aws::Vector<Aws::String>>
  void SetTargetRegions(TargetRegionsT&& value) {
    m_targetRegionsHasBeenSet = true;
    m_targetRegions = std::forward<TargetRegionsT>(value);
  }
  template <typename TargetRegionsT = Aws::Vector<Aws::String>>
  UpdateProviderDeploymentResult& WithTargetRegions(TargetRegionsT&& value) {
    SetTargetRegions(std::forward<TargetRegionsT>(value));
    return *this;
  }
  template <typename TargetRegionsT = Aws::String>
  UpdateProviderDeploymentResult& AddTargetRegions(TargetRegionsT&& value) {
    m_targetRegionsHasBeenSet = true;
    m_targetRegions.emplace_back(std::forward<TargetRegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The values that you specified for the parameters of the capability
   * template.</p>
   */
  inline const Aws::Vector<DeploymentParameter>& GetDeploymentParameters() const { return m_deploymentParameters; }
  template <typename DeploymentParametersT = Aws::Vector<DeploymentParameter>>
  void SetDeploymentParameters(DeploymentParametersT&& value) {
    m_deploymentParametersHasBeenSet = true;
    m_deploymentParameters = std::forward<DeploymentParametersT>(value);
  }
  template <typename DeploymentParametersT = Aws::Vector<DeploymentParameter>>
  UpdateProviderDeploymentResult& WithDeploymentParameters(DeploymentParametersT&& value) {
    SetDeploymentParameters(std::forward<DeploymentParametersT>(value));
    return *this;
  }
  template <typename DeploymentParametersT = DeploymentParameter>
  UpdateProviderDeploymentResult& AddDeploymentParameters(DeploymentParametersT&& value) {
    m_deploymentParametersHasBeenSet = true;
    m_deploymentParameters.emplace_back(std::forward<DeploymentParametersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Shows whether Security Hub starts the deployment automatically after the
   * provider completes the provisioning.</p>
   */
  inline AutoDeploymentMode GetAutoDeploymentMode() const { return m_autoDeploymentMode; }
  inline void SetAutoDeploymentMode(AutoDeploymentMode value) {
    m_autoDeploymentModeHasBeenSet = true;
    m_autoDeploymentMode = value;
  }
  inline UpdateProviderDeploymentResult& WithAutoDeploymentMode(AutoDeploymentMode value) {
    SetAutoDeploymentMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the deployment invoker role.</p>
   */
  inline const Aws::String& GetInvokerRoleArn() const { return m_invokerRoleArn; }
  template <typename InvokerRoleArnT = Aws::String>
  void SetInvokerRoleArn(InvokerRoleArnT&& value) {
    m_invokerRoleArnHasBeenSet = true;
    m_invokerRoleArn = std::forward<InvokerRoleArnT>(value);
  }
  template <typename InvokerRoleArnT = Aws::String>
  UpdateProviderDeploymentResult& WithInvokerRoleArn(InvokerRoleArnT&& value) {
    SetInvokerRoleArn(std::forward<InvokerRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the management account role. This parameter is present only if the
   * deployment uses a management account role.</p>
   */
  inline const Aws::Vector<Aws::String>& GetCrossAccountRoleArns() const { return m_crossAccountRoleArns; }
  template <typename CrossAccountRoleArnsT = Aws::Vector<Aws::String>>
  void SetCrossAccountRoleArns(CrossAccountRoleArnsT&& value) {
    m_crossAccountRoleArnsHasBeenSet = true;
    m_crossAccountRoleArns = std::forward<CrossAccountRoleArnsT>(value);
  }
  template <typename CrossAccountRoleArnsT = Aws::Vector<Aws::String>>
  UpdateProviderDeploymentResult& WithCrossAccountRoleArns(CrossAccountRoleArnsT&& value) {
    SetCrossAccountRoleArns(std::forward<CrossAccountRoleArnsT>(value));
    return *this;
  }
  template <typename CrossAccountRoleArnsT = Aws::String>
  UpdateProviderDeploymentResult& AddCrossAccountRoleArns(CrossAccountRoleArnsT&& value) {
    m_crossAccountRoleArnsHasBeenSet = true;
    m_crossAccountRoleArns.emplace_back(std::forward<CrossAccountRoleArnsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the deployment. For the meaning of each status, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-monitor.html#securityhub-v2-extended-plan-deployment-status">Deployment
   * statuses</a> in the <i>Security Hub User Guide</i>.</p>
   */
  inline DeploymentStatus GetDeploymentStatus() const { return m_deploymentStatus; }
  inline void SetDeploymentStatus(DeploymentStatus value) {
    m_deploymentStatusHasBeenSet = true;
    m_deploymentStatus = value;
  }
  inline UpdateProviderDeploymentResult& WithDeploymentStatus(DeploymentStatus value) {
    SetDeploymentStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Describes why the deployment is in a failed status. This parameter is present
   * when <code>DeploymentStatus</code> is
   * <code>CAPABILITY_PROVISIONING_FAILED</code>, <code>DEPLOY_FAILED</code>, or
   * <code>DELETE_FAILED</code>.</p>
   */
  inline const Aws::String& GetDeploymentStatusReason() const { return m_deploymentStatusReason; }
  template <typename DeploymentStatusReasonT = Aws::String>
  void SetDeploymentStatusReason(DeploymentStatusReasonT&& value) {
    m_deploymentStatusReasonHasBeenSet = true;
    m_deploymentStatusReason = std::forward<DeploymentStatusReasonT>(value);
  }
  template <typename DeploymentStatusReasonT = Aws::String>
  UpdateProviderDeploymentResult& WithDeploymentStatusReason(DeploymentStatusReasonT&& value) {
    SetDeploymentStatusReason(std::forward<DeploymentStatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the CloudFormation stack that the deployment creates. This
   * parameter is present only after the deployment starts for the first time.</p>
   */
  inline const Aws::String& GetDeploymentResourceArn() const { return m_deploymentResourceArn; }
  template <typename DeploymentResourceArnT = Aws::String>
  void SetDeploymentResourceArn(DeploymentResourceArnT&& value) {
    m_deploymentResourceArnHasBeenSet = true;
    m_deploymentResourceArn = std::forward<DeploymentResourceArnT>(value);
  }
  template <typename DeploymentResourceArnT = Aws::String>
  UpdateProviderDeploymentResult& WithDeploymentResourceArn(DeploymentResourceArnT&& value) {
    SetDeploymentResourceArn(std::forward<DeploymentResourceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <code>ClientRequestToken</code> that Security Hub passed to
   * CloudFormation when it last started the deployment. Use this token to find the
   * matching CloudFormation stack operation.</p>
   */
  inline const Aws::String& GetDeploymentRequestToken() const { return m_deploymentRequestToken; }
  template <typename DeploymentRequestTokenT = Aws::String>
  void SetDeploymentRequestToken(DeploymentRequestTokenT&& value) {
    m_deploymentRequestTokenHasBeenSet = true;
    m_deploymentRequestToken = std::forward<DeploymentRequestTokenT>(value);
  }
  template <typename DeploymentRequestTokenT = Aws::String>
  UpdateProviderDeploymentResult& WithDeploymentRequestToken(DeploymentRequestTokenT&& value) {
    SetDeploymentRequestToken(std::forward<DeploymentRequestTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the most recent deployment started.</p> <p>For more
   * information about the validation and formatting of timestamp fields in Security
   * Hub, see <a
   * href="https://docs.aws.amazon.com/securityhub/1.0/APIReference/Welcome.html#timestamps">Timestamps</a>.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedAt() const { return m_startedAt; }
  template <typename StartedAtT = Aws::Utils::DateTime>
  void SetStartedAt(StartedAtT&& value) {
    m_startedAtHasBeenSet = true;
    m_startedAt = std::forward<StartedAtT>(value);
  }
  template <typename StartedAtT = Aws::Utils::DateTime>
  UpdateProviderDeploymentResult& WithStartedAt(StartedAtT&& value) {
    SetStartedAt(std::forward<StartedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the deployment was created.</p> <p>For more
   * information about the validation and formatting of timestamp fields in Security
   * Hub, see <a
   * href="https://docs.aws.amazon.com/securityhub/1.0/APIReference/Welcome.html#timestamps">Timestamps</a>.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  UpdateProviderDeploymentResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the deployment was last updated.</p> <p>For more
   * information about the validation and formatting of timestamp fields in Security
   * Hub, see <a
   * href="https://docs.aws.amazon.com/securityhub/1.0/APIReference/Welcome.html#timestamps">Timestamps</a>.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  UpdateProviderDeploymentResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  UpdateProviderDeploymentResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_deploymentId;

  Aws::String m_deploymentArn;

  Aws::String m_tenantId;

  Aws::String m_productId;

  Aws::String m_capabilityId;

  Aws::String m_capabilityVersion;

  DeploymentTargets m_deploymentTargets;

  Aws::Vector<Aws::String> m_targetRegions;

  Aws::Vector<DeploymentParameter> m_deploymentParameters;

  AutoDeploymentMode m_autoDeploymentMode{AutoDeploymentMode::NOT_SET};

  Aws::String m_invokerRoleArn;

  Aws::Vector<Aws::String> m_crossAccountRoleArns;

  DeploymentStatus m_deploymentStatus{DeploymentStatus::NOT_SET};

  Aws::String m_deploymentStatusReason;

  Aws::String m_deploymentResourceArn;

  Aws::String m_deploymentRequestToken;

  Aws::Utils::DateTime m_startedAt{};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_deploymentIdHasBeenSet = false;
  bool m_deploymentArnHasBeenSet = false;
  bool m_tenantIdHasBeenSet = false;
  bool m_productIdHasBeenSet = false;
  bool m_capabilityIdHasBeenSet = false;
  bool m_capabilityVersionHasBeenSet = false;
  bool m_deploymentTargetsHasBeenSet = false;
  bool m_targetRegionsHasBeenSet = false;
  bool m_deploymentParametersHasBeenSet = false;
  bool m_autoDeploymentModeHasBeenSet = false;
  bool m_invokerRoleArnHasBeenSet = false;
  bool m_crossAccountRoleArnsHasBeenSet = false;
  bool m_deploymentStatusHasBeenSet = false;
  bool m_deploymentStatusReasonHasBeenSet = false;
  bool m_deploymentResourceArnHasBeenSet = false;
  bool m_deploymentRequestTokenHasBeenSet = false;
  bool m_startedAtHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
