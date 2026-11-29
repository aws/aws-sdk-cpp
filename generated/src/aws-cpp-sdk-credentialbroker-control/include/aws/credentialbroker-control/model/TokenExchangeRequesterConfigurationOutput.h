/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationConfigurationOutput.h>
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
 * <p>The exchange request's client authentication as stored, with any client
 * secret reported as a Secrets Manager ARN rather than a value.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/TokenExchangeRequesterConfigurationOutput">AWS
 * API Reference</a></p>
 */
class TokenExchangeRequesterConfigurationOutput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API TokenExchangeRequesterConfigurationOutput() = default;
  AWS_CREDENTIALBROKERCONTROL_API TokenExchangeRequesterConfigurationOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API TokenExchangeRequesterConfigurationOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The client credentials used to authenticate the exchange request.</p>
   */
  inline const ClientAuthenticationConfigurationOutput& GetRequesterClientAuthenticationConfiguration() const {
    return m_requesterClientAuthenticationConfiguration;
  }
  inline bool RequesterClientAuthenticationConfigurationHasBeenSet() const {
    return m_requesterClientAuthenticationConfigurationHasBeenSet;
  }
  template <typename RequesterClientAuthenticationConfigurationT = ClientAuthenticationConfigurationOutput>
  void SetRequesterClientAuthenticationConfiguration(RequesterClientAuthenticationConfigurationT&& value) {
    m_requesterClientAuthenticationConfigurationHasBeenSet = true;
    m_requesterClientAuthenticationConfiguration = std::forward<RequesterClientAuthenticationConfigurationT>(value);
  }
  template <typename RequesterClientAuthenticationConfigurationT = ClientAuthenticationConfigurationOutput>
  TokenExchangeRequesterConfigurationOutput& WithRequesterClientAuthenticationConfiguration(
      RequesterClientAuthenticationConfigurationT&& value) {
    SetRequesterClientAuthenticationConfiguration(std::forward<RequesterClientAuthenticationConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>No client credentials are sent on the exchange request. Takes no
   * parameters.</p>
   */
  inline const Unit& GetNoClient() const { return m_noClient; }
  inline bool NoClientHasBeenSet() const { return m_noClientHasBeenSet; }
  template <typename NoClientT = Unit>
  void SetNoClient(NoClientT&& value) {
    m_noClientHasBeenSet = true;
    m_noClient = std::forward<NoClientT>(value);
  }
  template <typename NoClientT = Unit>
  TokenExchangeRequesterConfigurationOutput& WithNoClient(NoClientT&& value) {
    SetNoClient(std::forward<NoClientT>(value));
    return *this;
  }
  ///@}
 private:
  ClientAuthenticationConfigurationOutput m_requesterClientAuthenticationConfiguration;

  Unit m_noClient;
  bool m_requesterClientAuthenticationConfigurationHasBeenSet = false;
  bool m_noClientHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
