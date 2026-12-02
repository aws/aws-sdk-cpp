/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationConfigurationOutput.h>
#include <aws/credentialbroker-control/model/OAuthDiscovery.h>
#include <aws/credentialbroker-control/model/OnBehalfOfTokenExchangeConfigurationOutput.h>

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
 * <p>A Microsoft Entra ID provider's stored configuration.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/MicrosoftOAuthConfigurationOutput">AWS
 * API Reference</a></p>
 */
class MicrosoftOAuthConfigurationOutput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API MicrosoftOAuthConfigurationOutput() = default;
  AWS_CREDENTIALBROKERCONTROL_API MicrosoftOAuthConfigurationOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API MicrosoftOAuthConfigurationOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const OAuthDiscovery& GetOauthDiscovery() const { return m_oauthDiscovery; }
  inline bool OauthDiscoveryHasBeenSet() const { return m_oauthDiscoveryHasBeenSet; }
  template <typename OauthDiscoveryT = OAuthDiscovery>
  void SetOauthDiscovery(OauthDiscoveryT&& value) {
    m_oauthDiscoveryHasBeenSet = true;
    m_oauthDiscovery = std::forward<OauthDiscoveryT>(value);
  }
  template <typename OauthDiscoveryT = OAuthDiscovery>
  MicrosoftOAuthConfigurationOutput& WithOauthDiscovery(OauthDiscoveryT&& value) {
    SetOauthDiscovery(std::forward<OauthDiscoveryT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const ClientAuthenticationConfigurationOutput& GetClientAuthenticationConfiguration() const {
    return m_clientAuthenticationConfiguration;
  }
  inline bool ClientAuthenticationConfigurationHasBeenSet() const { return m_clientAuthenticationConfigurationHasBeenSet; }
  template <typename ClientAuthenticationConfigurationT = ClientAuthenticationConfigurationOutput>
  void SetClientAuthenticationConfiguration(ClientAuthenticationConfigurationT&& value) {
    m_clientAuthenticationConfigurationHasBeenSet = true;
    m_clientAuthenticationConfiguration = std::forward<ClientAuthenticationConfigurationT>(value);
  }
  template <typename ClientAuthenticationConfigurationT = ClientAuthenticationConfigurationOutput>
  MicrosoftOAuthConfigurationOutput& WithClientAuthenticationConfiguration(ClientAuthenticationConfigurationT&& value) {
    SetClientAuthenticationConfiguration(std::forward<ClientAuthenticationConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const OnBehalfOfTokenExchangeConfigurationOutput& GetOnBehalfOfTokenExchangeConfiguration() const {
    return m_onBehalfOfTokenExchangeConfiguration;
  }
  inline bool OnBehalfOfTokenExchangeConfigurationHasBeenSet() const { return m_onBehalfOfTokenExchangeConfigurationHasBeenSet; }
  template <typename OnBehalfOfTokenExchangeConfigurationT = OnBehalfOfTokenExchangeConfigurationOutput>
  void SetOnBehalfOfTokenExchangeConfiguration(OnBehalfOfTokenExchangeConfigurationT&& value) {
    m_onBehalfOfTokenExchangeConfigurationHasBeenSet = true;
    m_onBehalfOfTokenExchangeConfiguration = std::forward<OnBehalfOfTokenExchangeConfigurationT>(value);
  }
  template <typename OnBehalfOfTokenExchangeConfigurationT = OnBehalfOfTokenExchangeConfigurationOutput>
  MicrosoftOAuthConfigurationOutput& WithOnBehalfOfTokenExchangeConfiguration(OnBehalfOfTokenExchangeConfigurationT&& value) {
    SetOnBehalfOfTokenExchangeConfiguration(std::forward<OnBehalfOfTokenExchangeConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  OAuthDiscovery m_oauthDiscovery;

  ClientAuthenticationConfigurationOutput m_clientAuthenticationConfiguration;

  OnBehalfOfTokenExchangeConfigurationOutput m_onBehalfOfTokenExchangeConfiguration;
  bool m_oauthDiscoveryHasBeenSet = false;
  bool m_clientAuthenticationConfigurationHasBeenSet = false;
  bool m_onBehalfOfTokenExchangeConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
