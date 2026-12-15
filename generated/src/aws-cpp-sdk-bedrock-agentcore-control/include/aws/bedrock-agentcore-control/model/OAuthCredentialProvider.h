/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/OAuthGrantType.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>An OAuth credential provider for gateway authentication. This structure
 * contains the configuration for authenticating with the target endpoint using
 * OAuth.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/OAuthCredentialProvider">AWS
 * API Reference</a></p>
 */
class OAuthCredentialProvider {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API OAuthCredentialProvider() = default;
  AWS_BEDROCKAGENTCORECONTROL_API OAuthCredentialProvider(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API OAuthCredentialProvider& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the OAuth credential provider. This ARN
   * identifies the provider in Amazon Web Services.</p>
   */
  inline const Aws::String& GetProviderArn() const { return m_providerArn; }
  inline bool ProviderArnHasBeenSet() const { return m_providerArnHasBeenSet; }
  template <typename ProviderArnT = Aws::String>
  void SetProviderArn(ProviderArnT&& value) {
    m_providerArnHasBeenSet = true;
    m_providerArn = std::forward<ProviderArnT>(value);
  }
  template <typename ProviderArnT = Aws::String>
  OAuthCredentialProvider& WithProviderArn(ProviderArnT&& value) {
    SetProviderArn(std::forward<ProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The OAuth scopes for the credential provider. These scopes define the level
   * of access requested from the OAuth provider.</p>
   */
  inline const Aws::Vector<Aws::String>& GetScopes() const { return m_scopes; }
  inline bool ScopesHasBeenSet() const { return m_scopesHasBeenSet; }
  template <typename ScopesT = Aws::Vector<Aws::String>>
  void SetScopes(ScopesT&& value) {
    m_scopesHasBeenSet = true;
    m_scopes = std::forward<ScopesT>(value);
  }
  template <typename ScopesT = Aws::Vector<Aws::String>>
  OAuthCredentialProvider& WithScopes(ScopesT&& value) {
    SetScopes(std::forward<ScopesT>(value));
    return *this;
  }
  template <typename ScopesT = Aws::String>
  OAuthCredentialProvider& AddScopes(ScopesT&& value) {
    m_scopesHasBeenSet = true;
    m_scopes.emplace_back(std::forward<ScopesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The custom parameters for the OAuth credential provider. These parameters
   * provide additional configuration for the OAuth authentication process.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetCustomParameters() const { return m_customParameters; }
  inline bool CustomParametersHasBeenSet() const { return m_customParametersHasBeenSet; }
  template <typename CustomParametersT = Aws::Map<Aws::String, Aws::String>>
  void SetCustomParameters(CustomParametersT&& value) {
    m_customParametersHasBeenSet = true;
    m_customParameters = std::forward<CustomParametersT>(value);
  }
  template <typename CustomParametersT = Aws::Map<Aws::String, Aws::String>>
  OAuthCredentialProvider& WithCustomParameters(CustomParametersT&& value) {
    SetCustomParameters(std::forward<CustomParametersT>(value));
    return *this;
  }
  template <typename CustomParametersKeyT = Aws::String, typename CustomParametersValueT = Aws::String>
  OAuthCredentialProvider& AddCustomParameters(CustomParametersKeyT&& key, CustomParametersValueT&& value) {
    m_customParametersHasBeenSet = true;
    m_customParameters.emplace(std::forward<CustomParametersKeyT>(key), std::forward<CustomParametersValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the kind of credentials to use for authorization:</p> <ul> <li> <p>
   * <code>CLIENT_CREDENTIALS</code> - Authorization with a client ID and secret.</p>
   * </li> <li> <p> <code>AUTHORIZATION_CODE</code> - Authorization with a token that
   * is specific to an individual end user.</p> </li> <li> <p>
   * <code>TOKEN_EXCHANGE</code> - Authorization using on-behalf-of token exchange.
   * An inbound user token is exchanged for a downstream access token scoped to the
   * target audience.</p> </li> </ul>
   */
  inline OAuthGrantType GetGrantType() const { return m_grantType; }
  inline bool GrantTypeHasBeenSet() const { return m_grantTypeHasBeenSet; }
  inline void SetGrantType(OAuthGrantType value) {
    m_grantTypeHasBeenSet = true;
    m_grantType = value;
  }
  inline OAuthCredentialProvider& WithGrantType(OAuthGrantType value) {
    SetGrantType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL where the end user's browser is redirected after obtaining the
   * authorization code. Generally points to the customer's application.</p>
   */
  inline const Aws::String& GetDefaultReturnUrl() const { return m_defaultReturnUrl; }
  inline bool DefaultReturnUrlHasBeenSet() const { return m_defaultReturnUrlHasBeenSet; }
  template <typename DefaultReturnUrlT = Aws::String>
  void SetDefaultReturnUrl(DefaultReturnUrlT&& value) {
    m_defaultReturnUrlHasBeenSet = true;
    m_defaultReturnUrl = std::forward<DefaultReturnUrlT>(value);
  }
  template <typename DefaultReturnUrlT = Aws::String>
  OAuthCredentialProvider& WithDefaultReturnUrl(DefaultReturnUrlT&& value) {
    SetDefaultReturnUrl(std::forward<DefaultReturnUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the gateway discovers the OAuth scopes that an MCP server
   * target requires. When set to <code>true</code>, the gateway sends
   * unauthenticated requests to the MCP server before it requests an access token.
   * It adds the scopes from the <code>WWW-Authenticate</code> header of each
   * <code>401</code> response to the scopes in <code>scopes</code>. When set to
   * <code>false</code> or omitted, the gateway uses only the scopes in
   * <code>scopes</code>. This setting has no effect on other target types.</p>
   */
  inline bool GetEnableScopeDiscovery() const { return m_enableScopeDiscovery; }
  inline bool EnableScopeDiscoveryHasBeenSet() const { return m_enableScopeDiscoveryHasBeenSet; }
  inline void SetEnableScopeDiscovery(bool value) {
    m_enableScopeDiscoveryHasBeenSet = true;
    m_enableScopeDiscovery = value;
  }
  inline OAuthCredentialProvider& WithEnableScopeDiscovery(bool value) {
    SetEnableScopeDiscovery(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_providerArn;

  Aws::Vector<Aws::String> m_scopes;

  Aws::Map<Aws::String, Aws::String> m_customParameters;

  OAuthGrantType m_grantType{OAuthGrantType::NOT_SET};

  Aws::String m_defaultReturnUrl;

  bool m_enableScopeDiscovery{false};
  bool m_providerArnHasBeenSet = false;
  bool m_scopesHasBeenSet = false;
  bool m_customParametersHasBeenSet = false;
  bool m_grantTypeHasBeenSet = false;
  bool m_defaultReturnUrlHasBeenSet = false;
  bool m_enableScopeDiscoveryHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
