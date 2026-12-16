/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/CertificateConfiguration.h>
#include <aws/bedrock-agentcore-control/model/ClientAuthenticationMethodType.h>
#include <aws/bedrock-agentcore-control/model/Oauth2Discovery.h>
#include <aws/bedrock-agentcore-control/model/OnBehalfOfTokenExchangeConfigType.h>
#include <aws/bedrock-agentcore-control/model/PrivateEndpoint.h>
#include <aws/bedrock-agentcore-control/model/PrivateEndpointOverride.h>
#include <aws/bedrock-agentcore-control/model/PrivateKeyJwtConfig.h>
#include <aws/bedrock-agentcore-control/model/TokenRefreshConfigType.h>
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
 * <p>Output configuration for a custom OAuth2 provider.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/CustomOauth2ProviderConfigOutput">AWS
 * API Reference</a></p>
 */
class CustomOauth2ProviderConfigOutput {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API CustomOauth2ProviderConfigOutput() = default;
  AWS_BEDROCKAGENTCORECONTROL_API CustomOauth2ProviderConfigOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API CustomOauth2ProviderConfigOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The OAuth2 discovery information for the custom provider.</p>
   */
  inline const Oauth2Discovery& GetOauthDiscovery() const { return m_oauthDiscovery; }
  inline bool OauthDiscoveryHasBeenSet() const { return m_oauthDiscoveryHasBeenSet; }
  template <typename OauthDiscoveryT = Oauth2Discovery>
  void SetOauthDiscovery(OauthDiscoveryT&& value) {
    m_oauthDiscoveryHasBeenSet = true;
    m_oauthDiscovery = std::forward<OauthDiscoveryT>(value);
  }
  template <typename OauthDiscoveryT = Oauth2Discovery>
  CustomOauth2ProviderConfigOutput& WithOauthDiscovery(OauthDiscoveryT&& value) {
    SetOauthDiscovery(std::forward<OauthDiscoveryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The client ID for the custom OAuth2 provider.</p>
   */
  inline const Aws::String& GetClientId() const { return m_clientId; }
  inline bool ClientIdHasBeenSet() const { return m_clientIdHasBeenSet; }
  template <typename ClientIdT = Aws::String>
  void SetClientId(ClientIdT&& value) {
    m_clientIdHasBeenSet = true;
    m_clientId = std::forward<ClientIdT>(value);
  }
  template <typename ClientIdT = Aws::String>
  CustomOauth2ProviderConfigOutput& WithClientId(ClientIdT&& value) {
    SetClientId(std::forward<ClientIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for on-behalf-of token exchange.</p>
   */
  inline const OnBehalfOfTokenExchangeConfigType& GetOnBehalfOfTokenExchangeConfig() const { return m_onBehalfOfTokenExchangeConfig; }
  inline bool OnBehalfOfTokenExchangeConfigHasBeenSet() const { return m_onBehalfOfTokenExchangeConfigHasBeenSet; }
  template <typename OnBehalfOfTokenExchangeConfigT = OnBehalfOfTokenExchangeConfigType>
  void SetOnBehalfOfTokenExchangeConfig(OnBehalfOfTokenExchangeConfigT&& value) {
    m_onBehalfOfTokenExchangeConfigHasBeenSet = true;
    m_onBehalfOfTokenExchangeConfig = std::forward<OnBehalfOfTokenExchangeConfigT>(value);
  }
  template <typename OnBehalfOfTokenExchangeConfigT = OnBehalfOfTokenExchangeConfigType>
  CustomOauth2ProviderConfigOutput& WithOnBehalfOfTokenExchangeConfig(OnBehalfOfTokenExchangeConfigT&& value) {
    SetOnBehalfOfTokenExchangeConfig(std::forward<OnBehalfOfTokenExchangeConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for access token refresh. This controls how long before an
   * access token expires AgentCore Identity will attempt to obtain a new access
   * token.</p>
   */
  inline const TokenRefreshConfigType& GetTokenRefreshConfig() const { return m_tokenRefreshConfig; }
  inline bool TokenRefreshConfigHasBeenSet() const { return m_tokenRefreshConfigHasBeenSet; }
  template <typename TokenRefreshConfigT = TokenRefreshConfigType>
  void SetTokenRefreshConfig(TokenRefreshConfigT&& value) {
    m_tokenRefreshConfigHasBeenSet = true;
    m_tokenRefreshConfig = std::forward<TokenRefreshConfigT>(value);
  }
  template <typename TokenRefreshConfigT = TokenRefreshConfigType>
  CustomOauth2ProviderConfigOutput& WithTokenRefreshConfig(TokenRefreshConfigT&& value) {
    SetTokenRefreshConfig(std::forward<TokenRefreshConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The client authentication method used when authenticating with the token
   * endpoint.</p>
   */
  inline ClientAuthenticationMethodType GetClientAuthenticationMethod() const { return m_clientAuthenticationMethod; }
  inline bool ClientAuthenticationMethodHasBeenSet() const { return m_clientAuthenticationMethodHasBeenSet; }
  inline void SetClientAuthenticationMethod(ClientAuthenticationMethodType value) {
    m_clientAuthenticationMethodHasBeenSet = true;
    m_clientAuthenticationMethod = value;
  }
  inline CustomOauth2ProviderConfigOutput& WithClientAuthenticationMethod(ClientAuthenticationMethodType value) {
    SetClientAuthenticationMethod(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default private endpoint for the custom OAuth2 provider, enabling secure
   * connectivity through a VPC Lattice resource configuration.</p>
   */
  inline const PrivateEndpoint& GetPrivateEndpoint() const { return m_privateEndpoint; }
  inline bool PrivateEndpointHasBeenSet() const { return m_privateEndpointHasBeenSet; }
  template <typename PrivateEndpointT = PrivateEndpoint>
  void SetPrivateEndpoint(PrivateEndpointT&& value) {
    m_privateEndpointHasBeenSet = true;
    m_privateEndpoint = std::forward<PrivateEndpointT>(value);
  }
  template <typename PrivateEndpointT = PrivateEndpoint>
  CustomOauth2ProviderConfigOutput& WithPrivateEndpoint(PrivateEndpointT&& value) {
    SetPrivateEndpoint(std::forward<PrivateEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The private endpoint overrides for the custom OAuth2 provider
   * configuration.</p>
   */
  inline const Aws::Vector<PrivateEndpointOverride>& GetPrivateEndpointOverrides() const { return m_privateEndpointOverrides; }
  inline bool PrivateEndpointOverridesHasBeenSet() const { return m_privateEndpointOverridesHasBeenSet; }
  template <typename PrivateEndpointOverridesT = Aws::Vector<PrivateEndpointOverride>>
  void SetPrivateEndpointOverrides(PrivateEndpointOverridesT&& value) {
    m_privateEndpointOverridesHasBeenSet = true;
    m_privateEndpointOverrides = std::forward<PrivateEndpointOverridesT>(value);
  }
  template <typename PrivateEndpointOverridesT = Aws::Vector<PrivateEndpointOverride>>
  CustomOauth2ProviderConfigOutput& WithPrivateEndpointOverrides(PrivateEndpointOverridesT&& value) {
    SetPrivateEndpointOverrides(std::forward<PrivateEndpointOverridesT>(value));
    return *this;
  }
  template <typename PrivateEndpointOverridesT = PrivateEndpointOverride>
  CustomOauth2ProviderConfigOutput& AddPrivateEndpointOverrides(PrivateEndpointOverridesT&& value) {
    m_privateEndpointOverridesHasBeenSet = true;
    m_privateEndpointOverrides.emplace_back(std::forward<PrivateEndpointOverridesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The private certificate authority (CA) configurations for the identity
   * provider. Use this to have AgentCore Identity trust a private CA when
   * establishing TLS connections to identity provider endpoints. You can specify
   * only one certificate authority configuration in this list. Provide the
   * certificate by reference to an Amazon S3 object or an Amazon Web Services
   * Secrets Manager secret. You can use this only together with
   * <code>privateEndpoint</code>.</p>
   */
  inline const Aws::Vector<CertificateConfiguration>& GetCertificateConfigurations() const { return m_certificateConfigurations; }
  inline bool CertificateConfigurationsHasBeenSet() const { return m_certificateConfigurationsHasBeenSet; }
  template <typename CertificateConfigurationsT = Aws::Vector<CertificateConfiguration>>
  void SetCertificateConfigurations(CertificateConfigurationsT&& value) {
    m_certificateConfigurationsHasBeenSet = true;
    m_certificateConfigurations = std::forward<CertificateConfigurationsT>(value);
  }
  template <typename CertificateConfigurationsT = Aws::Vector<CertificateConfiguration>>
  CustomOauth2ProviderConfigOutput& WithCertificateConfigurations(CertificateConfigurationsT&& value) {
    SetCertificateConfigurations(std::forward<CertificateConfigurationsT>(value));
    return *this;
  }
  template <typename CertificateConfigurationsT = CertificateConfiguration>
  CustomOauth2ProviderConfigOutput& AddCertificateConfigurations(CertificateConfigurationsT&& value) {
    m_certificateConfigurationsHasBeenSet = true;
    m_certificateConfigurations.emplace_back(std::forward<CertificateConfigurationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for private_key_jwt client authentication used by this
   * OAuth2 credential provider.</p>
   */
  inline const PrivateKeyJwtConfig& GetPrivateKeyJwtConfig() const { return m_privateKeyJwtConfig; }
  inline bool PrivateKeyJwtConfigHasBeenSet() const { return m_privateKeyJwtConfigHasBeenSet; }
  template <typename PrivateKeyJwtConfigT = PrivateKeyJwtConfig>
  void SetPrivateKeyJwtConfig(PrivateKeyJwtConfigT&& value) {
    m_privateKeyJwtConfigHasBeenSet = true;
    m_privateKeyJwtConfig = std::forward<PrivateKeyJwtConfigT>(value);
  }
  template <typename PrivateKeyJwtConfigT = PrivateKeyJwtConfig>
  CustomOauth2ProviderConfigOutput& WithPrivateKeyJwtConfig(PrivateKeyJwtConfigT&& value) {
    SetPrivateKeyJwtConfig(std::forward<PrivateKeyJwtConfigT>(value));
    return *this;
  }
  ///@}
 private:
  Oauth2Discovery m_oauthDiscovery;

  Aws::String m_clientId;

  OnBehalfOfTokenExchangeConfigType m_onBehalfOfTokenExchangeConfig;

  TokenRefreshConfigType m_tokenRefreshConfig;

  ClientAuthenticationMethodType m_clientAuthenticationMethod{ClientAuthenticationMethodType::NOT_SET};

  PrivateEndpoint m_privateEndpoint;

  Aws::Vector<PrivateEndpointOverride> m_privateEndpointOverrides;

  Aws::Vector<CertificateConfiguration> m_certificateConfigurations;

  PrivateKeyJwtConfig m_privateKeyJwtConfig;
  bool m_oauthDiscoveryHasBeenSet = false;
  bool m_clientIdHasBeenSet = false;
  bool m_onBehalfOfTokenExchangeConfigHasBeenSet = false;
  bool m_tokenRefreshConfigHasBeenSet = false;
  bool m_clientAuthenticationMethodHasBeenSet = false;
  bool m_privateEndpointHasBeenSet = false;
  bool m_privateEndpointOverridesHasBeenSet = false;
  bool m_certificateConfigurationsHasBeenSet = false;
  bool m_privateKeyJwtConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
