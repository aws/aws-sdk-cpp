/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderApiKeyCredentialProvider.h>
#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderIamCredentials.h>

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
 * <p>Specifies the credential provider that a policy engine uses to call a
 * guardrail provider.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/PolicyInformationProviderCredentialProvider">AWS
 * API Reference</a></p>
 */
class PolicyInformationProviderCredentialProvider {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderCredentialProvider() = default;
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderCredentialProvider(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderCredentialProvider& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>An API key credential provider in AgentCore Identity that stores your
   * provider API key. Use it for every third-party provider.</p>
   */
  inline const PolicyInformationProviderApiKeyCredentialProvider& GetApiKey() const { return m_apiKey; }
  inline bool ApiKeyHasBeenSet() const { return m_apiKeyHasBeenSet; }
  template <typename ApiKeyT = PolicyInformationProviderApiKeyCredentialProvider>
  void SetApiKey(ApiKeyT&& value) {
    m_apiKeyHasBeenSet = true;
    m_apiKey = std::forward<ApiKeyT>(value);
  }
  template <typename ApiKeyT = PolicyInformationProviderApiKeyCredentialProvider>
  PolicyInformationProviderCredentialProvider& WithApiKey(ApiKeyT&& value) {
    SetApiKey(std::forward<ApiKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The policy engine calls the provider with Amazon Web Services credentials
   * instead of a credential provider. Only the built-in
   * <code>BedrockGuardrails</code> provider reports this value, and you can't
   * specify it in a request.</p>
   */
  inline const PolicyInformationProviderIamCredentials& GetIam() const { return m_iam; }
  inline bool IamHasBeenSet() const { return m_iamHasBeenSet; }
  template <typename IamT = PolicyInformationProviderIamCredentials>
  void SetIam(IamT&& value) {
    m_iamHasBeenSet = true;
    m_iam = std::forward<IamT>(value);
  }
  template <typename IamT = PolicyInformationProviderIamCredentials>
  PolicyInformationProviderCredentialProvider& WithIam(IamT&& value) {
    SetIam(std::forward<IamT>(value));
    return *this;
  }
  ///@}
 private:
  PolicyInformationProviderApiKeyCredentialProvider m_apiKey;

  PolicyInformationProviderIamCredentials m_iam;
  bool m_apiKeyHasBeenSet = false;
  bool m_iamHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
