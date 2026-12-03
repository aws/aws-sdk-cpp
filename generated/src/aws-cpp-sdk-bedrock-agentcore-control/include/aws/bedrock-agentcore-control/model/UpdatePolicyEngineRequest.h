/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControlRequest.h>
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/UpdatedDescription.h>
#include <aws/bedrock-agentcore-control/model/UpdatedPolicyInformationProviderConfiguration.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

/**
 */
class UpdatePolicyEngineRequest : public BedrockAgentCoreControlRequest {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API UpdatePolicyEngineRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdatePolicyEngine"; }

  AWS_BEDROCKAGENTCORECONTROL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The unique identifier of the policy engine to be updated.</p>
   */
  inline const Aws::String& GetPolicyEngineId() const { return m_policyEngineId; }
  inline bool PolicyEngineIdHasBeenSet() const { return m_policyEngineIdHasBeenSet; }
  template <typename PolicyEngineIdT = Aws::String>
  void SetPolicyEngineId(PolicyEngineIdT&& value) {
    m_policyEngineIdHasBeenSet = true;
    m_policyEngineId = std::forward<PolicyEngineIdT>(value);
  }
  template <typename PolicyEngineIdT = Aws::String>
  UpdatePolicyEngineRequest& WithPolicyEngineId(PolicyEngineIdT&& value) {
    SetPolicyEngineId(std::forward<PolicyEngineIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new description for the policy engine.</p>
   */
  inline const UpdatedDescription& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = UpdatedDescription>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = UpdatedDescription>
  UpdatePolicyEngineRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the changes to make to the third-party guardrail providers
   * registered on the policy engine, keyed by provider ID. Only the providers and
   * fields that you include change. For each provider ID, do one of the
   * following:</p> <ul> <li> <p>To register the provider or change its
   * configuration, set the <code>providerConfiguration</code> field of the
   * entry.</p> </li> <li> <p>To remove the provider from the policy engine, send an
   * empty object as the entry. You can't remove a provider while a policy in the
   * policy engine depends on it.</p> </li> </ul> <p>Valid provider IDs are
   * <code>CheckPoint</code>, <code>Netskope</code>, <code>PromptSecurity</code>,
   * <code>Rubrik</code>, and <code>Zscaler</code>. You can't include the built-in
   * <code>BedrockGuardrails</code> provider in this map.</p>
   */
  inline const Aws::Map<Aws::String, UpdatedPolicyInformationProviderConfiguration>& GetPolicyInformationProviderConfiguration() const {
    return m_policyInformationProviderConfiguration;
  }
  inline bool PolicyInformationProviderConfigurationHasBeenSet() const { return m_policyInformationProviderConfigurationHasBeenSet; }
  template <typename PolicyInformationProviderConfigurationT = Aws::Map<Aws::String, UpdatedPolicyInformationProviderConfiguration>>
  void SetPolicyInformationProviderConfiguration(PolicyInformationProviderConfigurationT&& value) {
    m_policyInformationProviderConfigurationHasBeenSet = true;
    m_policyInformationProviderConfiguration = std::forward<PolicyInformationProviderConfigurationT>(value);
  }
  template <typename PolicyInformationProviderConfigurationT = Aws::Map<Aws::String, UpdatedPolicyInformationProviderConfiguration>>
  UpdatePolicyEngineRequest& WithPolicyInformationProviderConfiguration(PolicyInformationProviderConfigurationT&& value) {
    SetPolicyInformationProviderConfiguration(std::forward<PolicyInformationProviderConfigurationT>(value));
    return *this;
  }
  template <typename PolicyInformationProviderConfigurationKeyT = Aws::String,
            typename PolicyInformationProviderConfigurationValueT = UpdatedPolicyInformationProviderConfiguration>
  UpdatePolicyEngineRequest& AddPolicyInformationProviderConfiguration(PolicyInformationProviderConfigurationKeyT&& key,
                                                                       PolicyInformationProviderConfigurationValueT&& value) {
    m_policyInformationProviderConfigurationHasBeenSet = true;
    m_policyInformationProviderConfiguration.emplace(std::forward<PolicyInformationProviderConfigurationKeyT>(key),
                                                     std::forward<PolicyInformationProviderConfigurationValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_policyEngineId;

  UpdatedDescription m_description;

  Aws::Map<Aws::String, UpdatedPolicyInformationProviderConfiguration> m_policyInformationProviderConfiguration;
  bool m_policyEngineIdHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_policyInformationProviderConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
