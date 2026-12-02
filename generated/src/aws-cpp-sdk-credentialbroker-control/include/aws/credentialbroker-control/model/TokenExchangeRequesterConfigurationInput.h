/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationConfigurationInput.h>
#include <aws/credentialbroker-control/model/Unit.h>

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
 * <p>How the provider authenticates to the authorization server when making the
 * token exchange request. Set exactly one member. This is separate from the
 * provider's main client, so an exchange can present a different client than the
 * one used to obtain the subject token.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/TokenExchangeRequesterConfigurationInput">AWS
 * API Reference</a></p>
 */
class TokenExchangeRequesterConfigurationInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API TokenExchangeRequesterConfigurationInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API TokenExchangeRequesterConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API TokenExchangeRequesterConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Authenticate the exchange request with these client credentials.</p>
   */
  inline const ClientAuthenticationConfigurationInput& GetRequesterClientAuthenticationConfiguration() const {
    return m_requesterClientAuthenticationConfiguration;
  }
  inline bool RequesterClientAuthenticationConfigurationHasBeenSet() const {
    return m_requesterClientAuthenticationConfigurationHasBeenSet;
  }
  template <typename RequesterClientAuthenticationConfigurationT = ClientAuthenticationConfigurationInput>
  void SetRequesterClientAuthenticationConfiguration(RequesterClientAuthenticationConfigurationT&& value) {
    m_requesterClientAuthenticationConfigurationHasBeenSet = true;
    m_requesterClientAuthenticationConfiguration = std::forward<RequesterClientAuthenticationConfigurationT>(value);
  }
  template <typename RequesterClientAuthenticationConfigurationT = ClientAuthenticationConfigurationInput>
  TokenExchangeRequesterConfigurationInput& WithRequesterClientAuthenticationConfiguration(
      RequesterClientAuthenticationConfigurationT&& value) {
    SetRequesterClientAuthenticationConfiguration(std::forward<RequesterClientAuthenticationConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Send no client credentials on the exchange request. Takes no parameters.</p>
   */
  inline const Unit& GetNoClient() const { return m_noClient; }
  inline bool NoClientHasBeenSet() const { return m_noClientHasBeenSet; }
  template <typename NoClientT = Unit>
  void SetNoClient(NoClientT&& value) {
    m_noClientHasBeenSet = true;
    m_noClient = std::forward<NoClientT>(value);
  }
  template <typename NoClientT = Unit>
  TokenExchangeRequesterConfigurationInput& WithNoClient(NoClientT&& value) {
    SetNoClient(std::forward<NoClientT>(value));
    return *this;
  }
  ///@}
 private:
  ClientAuthenticationConfigurationInput m_requesterClientAuthenticationConfiguration;

  Unit m_noClient;
  bool m_requesterClientAuthenticationConfigurationHasBeenSet = false;
  bool m_noClientHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
