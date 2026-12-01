/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControlRequest.h>
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/CreatePolicyInformationProviderConfiguration.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

/**
 */
class CreatePolicyEngineRequest : public BedrockAgentCoreControlRequest {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API CreatePolicyEngineRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreatePolicyEngine"; }

  AWS_BEDROCKAGENTCORECONTROL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The customer-assigned immutable name for the policy engine. This name
   * identifies the policy engine and cannot be changed after creation.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreatePolicyEngineRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable description of the policy engine's purpose and scope
   * (1-4,096 characters). This helps administrators understand the policy engine's
   * role in the overall governance strategy. Document which Gateway this engine will
   * be associated with, what types of tools or workflows it governs, and the team or
   * service responsible for maintaining it. Clear descriptions are essential when
   * managing multiple policy engines across different services or environments.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreatePolicyEngineRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request. If you retry a request with the same client token,
   * the service returns the same response without creating a duplicate policy
   * engine.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreatePolicyEngineRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the KMS key used to encrypt the policy
   * engine data.</p>
   */
  inline const Aws::String& GetEncryptionKeyArn() const { return m_encryptionKeyArn; }
  inline bool EncryptionKeyArnHasBeenSet() const { return m_encryptionKeyArnHasBeenSet; }
  template <typename EncryptionKeyArnT = Aws::String>
  void SetEncryptionKeyArn(EncryptionKeyArnT&& value) {
    m_encryptionKeyArnHasBeenSet = true;
    m_encryptionKeyArn = std::forward<EncryptionKeyArnT>(value);
  }
  template <typename EncryptionKeyArnT = Aws::String>
  CreatePolicyEngineRequest& WithEncryptionKeyArn(EncryptionKeyArnT&& value) {
    SetEncryptionKeyArn(std::forward<EncryptionKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A map of tag keys and values to assign to an AgentCore Policy. Tags enable
   * you to categorize your resources in different ways, for example, by purpose,
   * owner, or environment.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreatePolicyEngineRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreatePolicyEngineRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The third-party guardrail providers to register on the policy engine, keyed
   * by provider ID. After you register a provider, the policies in the policy engine
   * can call its checks in a guardrails condition block (<code>when
   * guardrails</code> or <code>unless guardrails</code>). Valid provider IDs:</p>
   * <dl> <dt>CheckPoint</dt> <dd> <p>Check Point AI Guardrails</p> </dd>
   * <dt>Netskope</dt> <dd> <p>Netskope AI Guardrails</p> </dd>
   * <dt>PromptSecurity</dt> <dd> <p>Prompt Security</p> </dd> <dt>Rubrik</dt> <dd>
   * <p>Rubrik Agent Cloud</p> </dd> <dt>Zscaler</dt> <dd> <p>Zscaler AI Guard</p>
   * </dd> </dl> <p>For more information about each provider, see <a
   * href="https://docs.aws.amazon.com/bedrock-agentcore/latest/devguide/policy-third-party-guardrails.html#policy-3p-supported-providers">Supported
   * providers</a>. Amazon Bedrock Guardrails (<code>BedrockGuardrails</code>) is a
   * built-in provider on every policy engine. You can't include it in this map.</p>
   */
  inline const Aws::Map<Aws::String, CreatePolicyInformationProviderConfiguration>& GetPolicyInformationProviderConfiguration() const {
    return m_policyInformationProviderConfiguration;
  }
  inline bool PolicyInformationProviderConfigurationHasBeenSet() const { return m_policyInformationProviderConfigurationHasBeenSet; }
  template <typename PolicyInformationProviderConfigurationT = Aws::Map<Aws::String, CreatePolicyInformationProviderConfiguration>>
  void SetPolicyInformationProviderConfiguration(PolicyInformationProviderConfigurationT&& value) {
    m_policyInformationProviderConfigurationHasBeenSet = true;
    m_policyInformationProviderConfiguration = std::forward<PolicyInformationProviderConfigurationT>(value);
  }
  template <typename PolicyInformationProviderConfigurationT = Aws::Map<Aws::String, CreatePolicyInformationProviderConfiguration>>
  CreatePolicyEngineRequest& WithPolicyInformationProviderConfiguration(PolicyInformationProviderConfigurationT&& value) {
    SetPolicyInformationProviderConfiguration(std::forward<PolicyInformationProviderConfigurationT>(value));
    return *this;
  }
  template <typename PolicyInformationProviderConfigurationKeyT = Aws::String,
            typename PolicyInformationProviderConfigurationValueT = CreatePolicyInformationProviderConfiguration>
  CreatePolicyEngineRequest& AddPolicyInformationProviderConfiguration(PolicyInformationProviderConfigurationKeyT&& key,
                                                                       PolicyInformationProviderConfigurationValueT&& value) {
    m_policyInformationProviderConfigurationHasBeenSet = true;
    m_policyInformationProviderConfiguration.emplace(std::forward<PolicyInformationProviderConfigurationKeyT>(key),
                                                     std::forward<PolicyInformationProviderConfigurationValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_description;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_encryptionKeyArn;

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::Map<Aws::String, CreatePolicyInformationProviderConfiguration> m_policyInformationProviderConfiguration;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_encryptionKeyArnHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_policyInformationProviderConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
