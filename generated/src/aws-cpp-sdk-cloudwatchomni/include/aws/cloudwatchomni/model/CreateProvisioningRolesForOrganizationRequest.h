/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmniRequest.h>
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/AgentCoreEvaluationRoleConfiguration.h>
#include <aws/cloudwatchomni/model/SpaceDataAccessRoleConfiguration.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

/**
 */
class CreateProvisioningRolesForOrganizationRequest : public CloudWatchOmniRequest {
 public:
  AWS_CLOUDWATCHOMNI_API CreateProvisioningRolesForOrganizationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateProvisioningRolesForOrganization"; }

  AWS_CLOUDWATCHOMNI_API Aws::String SerializePayload() const override;

  AWS_CLOUDWATCHOMNI_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ID of the organization domain.</p>
   */
  inline const Aws::String& GetDomainId() const { return m_domainId; }
  inline bool DomainIdHasBeenSet() const { return m_domainIdHasBeenSet; }
  template <typename DomainIdT = Aws::String>
  void SetDomainId(DomainIdT&& value) {
    m_domainIdHasBeenSet = true;
    m_domainId = std::forward<DomainIdT>(value);
  }
  template <typename DomainIdT = Aws::String>
  CreateProvisioningRolesForOrganizationRequest& WithDomainId(DomainIdT&& value) {
    SetDomainId(std::forward<DomainIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the member account to create the roles in.</p>
   */
  inline const Aws::String& GetTargetAccountId() const { return m_targetAccountId; }
  inline bool TargetAccountIdHasBeenSet() const { return m_targetAccountIdHasBeenSet; }
  template <typename TargetAccountIdT = Aws::String>
  void SetTargetAccountId(TargetAccountIdT&& value) {
    m_targetAccountIdHasBeenSet = true;
    m_targetAccountId = std::forward<TargetAccountIdT>(value);
  }
  template <typename TargetAccountIdT = Aws::String>
  CreateProvisioningRolesForOrganizationRequest& WithTargetAccountId(TargetAccountIdT&& value) {
    SetTargetAccountId(std::forward<TargetAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Settings for the space data access role, which is always created. Omit for
   * the default: only CloudWatchOmniSpaceAccessPolicy is attached.</p>
   */
  inline const SpaceDataAccessRoleConfiguration& GetSpaceDataAccessRoleConfiguration() const { return m_spaceDataAccessRoleConfiguration; }
  inline bool SpaceDataAccessRoleConfigurationHasBeenSet() const { return m_spaceDataAccessRoleConfigurationHasBeenSet; }
  template <typename SpaceDataAccessRoleConfigurationT = SpaceDataAccessRoleConfiguration>
  void SetSpaceDataAccessRoleConfiguration(SpaceDataAccessRoleConfigurationT&& value) {
    m_spaceDataAccessRoleConfigurationHasBeenSet = true;
    m_spaceDataAccessRoleConfiguration = std::forward<SpaceDataAccessRoleConfigurationT>(value);
  }
  template <typename SpaceDataAccessRoleConfigurationT = SpaceDataAccessRoleConfiguration>
  CreateProvisioningRolesForOrganizationRequest& WithSpaceDataAccessRoleConfiguration(SpaceDataAccessRoleConfigurationT&& value) {
    SetSpaceDataAccessRoleConfiguration(std::forward<SpaceDataAccessRoleConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Settings for the AgentCore evaluation role. Omit this to create none.</p>
   */
  inline const AgentCoreEvaluationRoleConfiguration& GetAgentCoreEvaluationRoleConfiguration() const {
    return m_agentCoreEvaluationRoleConfiguration;
  }
  inline bool AgentCoreEvaluationRoleConfigurationHasBeenSet() const { return m_agentCoreEvaluationRoleConfigurationHasBeenSet; }
  template <typename AgentCoreEvaluationRoleConfigurationT = AgentCoreEvaluationRoleConfiguration>
  void SetAgentCoreEvaluationRoleConfiguration(AgentCoreEvaluationRoleConfigurationT&& value) {
    m_agentCoreEvaluationRoleConfigurationHasBeenSet = true;
    m_agentCoreEvaluationRoleConfiguration = std::forward<AgentCoreEvaluationRoleConfigurationT>(value);
  }
  template <typename AgentCoreEvaluationRoleConfigurationT = AgentCoreEvaluationRoleConfiguration>
  CreateProvisioningRolesForOrganizationRequest& WithAgentCoreEvaluationRoleConfiguration(AgentCoreEvaluationRoleConfigurationT&& value) {
    SetAgentCoreEvaluationRoleConfiguration(std::forward<AgentCoreEvaluationRoleConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique token that makes retries create a single set of roles. Reusing a
   * token with different input is an error. A concurrent request with the same token
   * returns a ConflictException and can be retried.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateProvisioningRolesForOrganizationRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_domainId;

  Aws::String m_targetAccountId;

  SpaceDataAccessRoleConfiguration m_spaceDataAccessRoleConfiguration;

  AgentCoreEvaluationRoleConfiguration m_agentCoreEvaluationRoleConfiguration;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_domainIdHasBeenSet = false;
  bool m_targetAccountIdHasBeenSet = false;
  bool m_spaceDataAccessRoleConfigurationHasBeenSet = false;
  bool m_agentCoreEvaluationRoleConfigurationHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
