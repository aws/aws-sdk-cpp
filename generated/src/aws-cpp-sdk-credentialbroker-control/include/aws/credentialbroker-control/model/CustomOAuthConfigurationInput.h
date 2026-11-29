/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationConfigurationInput.h>
#include <aws/credentialbroker-control/model/OAuthDiscovery.h>
#include <aws/credentialbroker-control/model/OnBehalfOfTokenExchangeConfigurationInput.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CredentialBrokerControl {
namespace Model {

/**
 * <p>Settings for a provider that obtains credentials from an OAuth authorization
 * server the service has no built-in knowledge of. Because nothing can be inferred
 * about the server, <code>oauthDiscovery</code> is required so its endpoints are
 * either discovered or stated.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/CustomOAuthConfigurationInput">AWS
 * API Reference</a></p>
 */
class CustomOAuthConfigurationInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API CustomOAuthConfigurationInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API CustomOAuthConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API CustomOAuthConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const ClientAuthenticationConfigurationInput& GetClientAuthenticationConfiguration() const {
    return m_clientAuthenticationConfiguration;
  }
  inline bool ClientAuthenticationConfigurationHasBeenSet() const { return m_clientAuthenticationConfigurationHasBeenSet; }
  template <typename ClientAuthenticationConfigurationT = ClientAuthenticationConfigurationInput>
  void SetClientAuthenticationConfiguration(ClientAuthenticationConfigurationT&& value) {
    m_clientAuthenticationConfigurationHasBeenSet = true;
    m_clientAuthenticationConfiguration = std::forward<ClientAuthenticationConfigurationT>(value);
  }
  template <typename ClientAuthenticationConfigurationT = ClientAuthenticationConfigurationInput>
  CustomOAuthConfigurationInput& WithClientAuthenticationConfiguration(ClientAuthenticationConfigurationT&& value) {
    SetClientAuthenticationConfiguration(std::forward<ClientAuthenticationConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const OAuthDiscovery& GetOauthDiscovery() const { return m_oauthDiscovery; }
  inline bool OauthDiscoveryHasBeenSet() const { return m_oauthDiscoveryHasBeenSet; }
  template <typename OauthDiscoveryT = OAuthDiscovery>
  void SetOauthDiscovery(OauthDiscoveryT&& value) {
    m_oauthDiscoveryHasBeenSet = true;
    m_oauthDiscovery = std::forward<OauthDiscoveryT>(value);
  }
  template <typename OauthDiscoveryT = OAuthDiscovery>
  CustomOAuthConfigurationInput& WithOauthDiscovery(OauthDiscoveryT&& value) {
    SetOauthDiscovery(std::forward<OauthDiscoveryT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const OnBehalfOfTokenExchangeConfigurationInput& GetOnBehalfOfTokenExchangeConfiguration() const {
    return m_onBehalfOfTokenExchangeConfiguration;
  }
  inline bool OnBehalfOfTokenExchangeConfigurationHasBeenSet() const { return m_onBehalfOfTokenExchangeConfigurationHasBeenSet; }
  template <typename OnBehalfOfTokenExchangeConfigurationT = OnBehalfOfTokenExchangeConfigurationInput>
  void SetOnBehalfOfTokenExchangeConfiguration(OnBehalfOfTokenExchangeConfigurationT&& value) {
    m_onBehalfOfTokenExchangeConfigurationHasBeenSet = true;
    m_onBehalfOfTokenExchangeConfiguration = std::forward<OnBehalfOfTokenExchangeConfigurationT>(value);
  }
  template <typename OnBehalfOfTokenExchangeConfigurationT = OnBehalfOfTokenExchangeConfigurationInput>
  CustomOAuthConfigurationInput& WithOnBehalfOfTokenExchangeConfiguration(OnBehalfOfTokenExchangeConfigurationT&& value) {
    SetOnBehalfOfTokenExchangeConfiguration(std::forward<OnBehalfOfTokenExchangeConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  ClientAuthenticationConfigurationInput m_clientAuthenticationConfiguration;

  OAuthDiscovery m_oauthDiscovery;

  OnBehalfOfTokenExchangeConfigurationInput m_onBehalfOfTokenExchangeConfiguration;
  bool m_clientAuthenticationConfigurationHasBeenSet = false;
  bool m_oauthDiscoveryHasBeenSet = false;
  bool m_onBehalfOfTokenExchangeConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
