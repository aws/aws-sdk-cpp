/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderCapability.h>
#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderCredentialProvider.h>
#include <aws/core/utils/Document.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCoreControl {
namespace Model {

/**
 * <p>Describes a guardrail provider registered on a policy engine. It includes the
 * credential provider, the URL through which the policy engine calls the provider,
 * the provider settings, and the checks that the provider offers.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/PolicyInformationProviderConfiguration">AWS
 * API Reference</a></p>
 */
class PolicyInformationProviderConfiguration {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderConfiguration() = default;
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The credential provider that the policy engine uses to call the provider. It
   * is one of the following:</p> <ul> <li> <p>For a third-party provider, the API
   * key credential provider that stores your provider API key.</p> </li> <li> <p>For
   * the built-in <code>BedrockGuardrails</code> provider, IAM. The policy engine
   * calls Amazon Bedrock Guardrails with Amazon Web Services credentials instead of
   * a credential provider.</p> </li> </ul>
   */
  inline const PolicyInformationProviderCredentialProvider& GetCredentialProvider() const { return m_credentialProvider; }
  inline bool CredentialProviderHasBeenSet() const { return m_credentialProviderHasBeenSet; }
  template <typename CredentialProviderT = PolicyInformationProviderCredentialProvider>
  void SetCredentialProvider(CredentialProviderT&& value) {
    m_credentialProviderHasBeenSet = true;
    m_credentialProvider = std::forward<CredentialProviderT>(value);
  }
  template <typename CredentialProviderT = PolicyInformationProviderCredentialProvider>
  PolicyInformationProviderConfiguration& WithCredentialProvider(CredentialProviderT&& value) {
    SetCredentialProvider(std::forward<CredentialProviderT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL through which the policy engine calls the provider. If you didn't
   * specify a URL, the policy engine uses the provider's default URL.</p>
   */
  inline const Aws::String& GetUrl() const { return m_url; }
  inline bool UrlHasBeenSet() const { return m_urlHasBeenSet; }
  template <typename UrlT = Aws::String>
  void SetUrl(UrlT&& value) {
    m_urlHasBeenSet = true;
    m_url = std::forward<UrlT>(value);
  }
  template <typename UrlT = Aws::String>
  PolicyInformationProviderConfiguration& WithUrl(UrlT&& value) {
    SetUrl(std::forward<UrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The provider settings, keyed by setting name, including
   * <code>windowSize</code>. You can't change these settings.</p>
   */
  inline const Aws::Map<Aws::String, Aws::Utils::Document>& GetSettings() const { return m_settings; }
  inline bool SettingsHasBeenSet() const { return m_settingsHasBeenSet; }
  template <typename SettingsT = Aws::Map<Aws::String, Aws::Utils::Document>>
  void SetSettings(SettingsT&& value) {
    m_settingsHasBeenSet = true;
    m_settings = std::forward<SettingsT>(value);
  }
  template <typename SettingsT = Aws::Map<Aws::String, Aws::Utils::Document>>
  PolicyInformationProviderConfiguration& WithSettings(SettingsT&& value) {
    SetSettings(std::forward<SettingsT>(value));
    return *this;
  }
  template <typename SettingsKeyT = Aws::String, typename SettingsValueT = Aws::Utils::Document>
  PolicyInformationProviderConfiguration& AddSettings(SettingsKeyT&& key, SettingsValueT&& value) {
    m_settingsHasBeenSet = true;
    m_settings.emplace(std::forward<SettingsKeyT>(key), std::forward<SettingsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The checks that the provider offers, keyed by check name, such as
   * <code>CheckPoint::PromptAttack</code>. Policies call these checks in a
   * guardrails condition block.</p>
   */
  inline const Aws::Map<Aws::String, PolicyInformationProviderCapability>& GetProviderCapabilities() const {
    return m_providerCapabilities;
  }
  inline bool ProviderCapabilitiesHasBeenSet() const { return m_providerCapabilitiesHasBeenSet; }
  template <typename ProviderCapabilitiesT = Aws::Map<Aws::String, PolicyInformationProviderCapability>>
  void SetProviderCapabilities(ProviderCapabilitiesT&& value) {
    m_providerCapabilitiesHasBeenSet = true;
    m_providerCapabilities = std::forward<ProviderCapabilitiesT>(value);
  }
  template <typename ProviderCapabilitiesT = Aws::Map<Aws::String, PolicyInformationProviderCapability>>
  PolicyInformationProviderConfiguration& WithProviderCapabilities(ProviderCapabilitiesT&& value) {
    SetProviderCapabilities(std::forward<ProviderCapabilitiesT>(value));
    return *this;
  }
  template <typename ProviderCapabilitiesKeyT = Aws::String, typename ProviderCapabilitiesValueT = PolicyInformationProviderCapability>
  PolicyInformationProviderConfiguration& AddProviderCapabilities(ProviderCapabilitiesKeyT&& key, ProviderCapabilitiesValueT&& value) {
    m_providerCapabilitiesHasBeenSet = true;
    m_providerCapabilities.emplace(std::forward<ProviderCapabilitiesKeyT>(key), std::forward<ProviderCapabilitiesValueT>(value));
    return *this;
  }
  ///@}
 private:
  PolicyInformationProviderCredentialProvider m_credentialProvider;

  Aws::String m_url;

  Aws::Map<Aws::String, Aws::Utils::Document> m_settings;

  Aws::Map<Aws::String, PolicyInformationProviderCapability> m_providerCapabilities;
  bool m_credentialProviderHasBeenSet = false;
  bool m_urlHasBeenSet = false;
  bool m_settingsHasBeenSet = false;
  bool m_providerCapabilitiesHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
