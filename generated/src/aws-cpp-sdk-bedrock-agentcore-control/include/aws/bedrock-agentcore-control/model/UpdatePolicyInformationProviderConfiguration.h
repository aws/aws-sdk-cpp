/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderCredentialProvider.h>
#include <aws/bedrock-agentcore-control/model/UpdatedPolicyInformationProviderUrl.h>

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
 * <p>Specifies the configuration fields to change for a third-party guardrail
 * provider. Fields that you omit keep their current values. To register a provider
 * that isn't on the policy engine yet, specify <code>credentialProvider</code> in
 * this object.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/UpdatePolicyInformationProviderConfiguration">AWS
 * API Reference</a></p>
 */
class UpdatePolicyInformationProviderConfiguration {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API UpdatePolicyInformationProviderConfiguration() = default;
  AWS_BEDROCKAGENTCORECONTROL_API UpdatePolicyInformationProviderConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API UpdatePolicyInformationProviderConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The credential provider that the policy engine uses to call the provider.
   * Specify the API key credential provider in AgentCore Identity that stores your
   * provider API key.</p>
   */
  inline const PolicyInformationProviderCredentialProvider& GetCredentialProvider() const { return m_credentialProvider; }
  inline bool CredentialProviderHasBeenSet() const { return m_credentialProviderHasBeenSet; }
  template <typename CredentialProviderT = PolicyInformationProviderCredentialProvider>
  void SetCredentialProvider(CredentialProviderT&& value) {
    m_credentialProviderHasBeenSet = true;
    m_credentialProvider = std::forward<CredentialProviderT>(value);
  }
  template <typename CredentialProviderT = PolicyInformationProviderCredentialProvider>
  UpdatePolicyInformationProviderConfiguration& WithCredentialProvider(CredentialProviderT&& value) {
    SetCredentialProvider(std::forward<CredentialProviderT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The provider URL to set. For a provider with a default URL
   * (<code>CheckPoint</code>, <code>PromptSecurity</code>, or <code>Zscaler</code>),
   * send an empty object to return to the default URL.</p>
   */
  inline const UpdatedPolicyInformationProviderUrl& GetUrl() const { return m_url; }
  inline bool UrlHasBeenSet() const { return m_urlHasBeenSet; }
  template <typename UrlT = UpdatedPolicyInformationProviderUrl>
  void SetUrl(UrlT&& value) {
    m_urlHasBeenSet = true;
    m_url = std::forward<UrlT>(value);
  }
  template <typename UrlT = UpdatedPolicyInformationProviderUrl>
  UpdatePolicyInformationProviderConfiguration& WithUrl(UrlT&& value) {
    SetUrl(std::forward<UrlT>(value));
    return *this;
  }
  ///@}
 private:
  PolicyInformationProviderCredentialProvider m_credentialProvider;

  UpdatedPolicyInformationProviderUrl m_url;
  bool m_credentialProviderHasBeenSet = false;
  bool m_urlHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
