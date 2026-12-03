/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderCredentialProvider.h>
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
 * <p>Specifies a third-party guardrail provider to register when you create a
 * policy engine. It includes the API key credential provider that stores your
 * provider API key and, optionally, the URL of your provider
 * endpoint.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/CreatePolicyInformationProviderConfiguration">AWS
 * API Reference</a></p>
 */
class CreatePolicyInformationProviderConfiguration {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API CreatePolicyInformationProviderConfiguration() = default;
  AWS_BEDROCKAGENTCORECONTROL_API CreatePolicyInformationProviderConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API CreatePolicyInformationProviderConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  CreatePolicyInformationProviderConfiguration& WithCredentialProvider(CredentialProviderT&& value) {
    SetCredentialProvider(std::forward<CredentialProviderT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL of your provider endpoint. If you omit it, <code>CheckPoint</code>,
   * <code>PromptSecurity</code>, and <code>Zscaler</code> use their default URL.
   * Netskope and Rubrik have no default URL, so you must specify it. The URL must
   * use HTTPS and must not include a port. Its host name must match the
   * provider:</p> <dl> <dt>CheckPoint</dt> <dd> <p>
   * <code>https://api.lakera.ai</code>, which is also the default.</p> </dd>
   * <dt>Netskope</dt> <dd> <p>The API URL of your Netskope tenant,
   * <code>https://<i>tenant</i>.goskope.com/api/v2</code>. Required.</p> </dd>
   * <dt>PromptSecurity</dt> <dd> <p>The regional host name of your Prompt Security
   * tenant, <code>https://<i>region</i>.prompt.security</code>. The default is
   * <code>https://useast.prompt.security</code>.</p> </dd> <dt>Rubrik</dt> <dd>
   * <p>The moderation webhook URL of your Rubrik Agent Cloud tenant, on a host name
   * such as <code>webhooks.air-prod.predibase.com</code>. Required.</p> </dd>
   * <dt>Zscaler</dt> <dd> <p> <code>https://api.zseclipse.net</code>, which is the
   * default, or a regional host name such as
   * <code>https://api.us1.zseclipse.net</code>.</p> </dd> </dl>
   */
  inline const Aws::String& GetUrl() const { return m_url; }
  inline bool UrlHasBeenSet() const { return m_urlHasBeenSet; }
  template <typename UrlT = Aws::String>
  void SetUrl(UrlT&& value) {
    m_urlHasBeenSet = true;
    m_url = std::forward<UrlT>(value);
  }
  template <typename UrlT = Aws::String>
  CreatePolicyInformationProviderConfiguration& WithUrl(UrlT&& value) {
    SetUrl(std::forward<UrlT>(value));
    return *this;
  }
  ///@}
 private:
  PolicyInformationProviderCredentialProvider m_credentialProvider;

  Aws::String m_url;
  bool m_credentialProviderHasBeenSet = false;
  bool m_urlHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
