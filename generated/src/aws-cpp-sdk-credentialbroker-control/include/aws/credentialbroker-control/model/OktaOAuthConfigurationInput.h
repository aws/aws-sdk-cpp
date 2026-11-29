/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationConfigurationInput.h>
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
 * <p>Settings for a provider that obtains credentials from Okta. The Okta
 * organization's domain determines its endpoints, so <code>oktaDomain</code> is
 * required.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/OktaOAuthConfigurationInput">AWS
 * API Reference</a></p>
 */
class OktaOAuthConfigurationInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API OktaOAuthConfigurationInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API OktaOAuthConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API OktaOAuthConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  OktaOAuthConfigurationInput& WithClientAuthenticationConfiguration(ClientAuthenticationConfigurationT&& value) {
    SetClientAuthenticationConfiguration(std::forward<ClientAuthenticationConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Okta org domain (e.g. "mycompany.okta.com"). Resolves per-tenant
   * endpoints.</p>
   */
  inline const Aws::String& GetOktaDomain() const { return m_oktaDomain; }
  inline bool OktaDomainHasBeenSet() const { return m_oktaDomainHasBeenSet; }
  template <typename OktaDomainT = Aws::String>
  void SetOktaDomain(OktaDomainT&& value) {
    m_oktaDomainHasBeenSet = true;
    m_oktaDomain = std::forward<OktaDomainT>(value);
  }
  template <typename OktaDomainT = Aws::String>
  OktaOAuthConfigurationInput& WithOktaDomain(OktaDomainT&& value) {
    SetOktaDomain(std::forward<OktaDomainT>(value));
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
  OktaOAuthConfigurationInput& WithOnBehalfOfTokenExchangeConfiguration(OnBehalfOfTokenExchangeConfigurationT&& value) {
    SetOnBehalfOfTokenExchangeConfiguration(std::forward<OnBehalfOfTokenExchangeConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  ClientAuthenticationConfigurationInput m_clientAuthenticationConfiguration;

  Aws::String m_oktaDomain;

  OnBehalfOfTokenExchangeConfigurationInput m_onBehalfOfTokenExchangeConfiguration;
  bool m_clientAuthenticationConfigurationHasBeenSet = false;
  bool m_oktaDomainHasBeenSet = false;
  bool m_onBehalfOfTokenExchangeConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
