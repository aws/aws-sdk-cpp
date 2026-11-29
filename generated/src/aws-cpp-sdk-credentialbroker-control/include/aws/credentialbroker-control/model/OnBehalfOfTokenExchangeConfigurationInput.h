/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/SubjectTokenSourceConfiguration.h>
#include <aws/credentialbroker-control/model/TokenExchangeActorConfigurationInput.h>
#include <aws/credentialbroker-control/model/TokenExchangeRequesterConfigurationInput.h>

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
 * <p>Configures on-behalf-of token exchange (RFC 8693) for a credential provider,
 * so the provider can trade a token identifying a user for a token scoped to
 * another audience while preserving that user's identity. Supply this to enable
 * the <code>TOKEN_EXCHANGE</code> grant; omit it on update to leave the existing
 * exchange configuration unchanged.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/OnBehalfOfTokenExchangeConfigurationInput">AWS
 * API Reference</a></p>
 */
class OnBehalfOfTokenExchangeConfigurationInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API OnBehalfOfTokenExchangeConfigurationInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API OnBehalfOfTokenExchangeConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API OnBehalfOfTokenExchangeConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Where an on-behalf-of token exchange gets the subject token. The token
   * identifying the user the exchanged token will represent. Set exactly one
   * member.</p>
   */
  inline const SubjectTokenSourceConfiguration& GetSubjectTokenSource() const { return m_subjectTokenSource; }
  inline bool SubjectTokenSourceHasBeenSet() const { return m_subjectTokenSourceHasBeenSet; }
  template <typename SubjectTokenSourceT = SubjectTokenSourceConfiguration>
  void SetSubjectTokenSource(SubjectTokenSourceT&& value) {
    m_subjectTokenSourceHasBeenSet = true;
    m_subjectTokenSource = std::forward<SubjectTokenSourceT>(value);
  }
  template <typename SubjectTokenSourceT = SubjectTokenSourceConfiguration>
  OnBehalfOfTokenExchangeConfigurationInput& WithSubjectTokenSource(SubjectTokenSourceT&& value) {
    SetSubjectTokenSource(std::forward<SubjectTokenSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The actor presented alongside the subject in a token exchange, the party
   * acting on the user's behalf. Omit to send no actor token.</p>
   */
  inline const TokenExchangeActorConfigurationInput& GetTokenExchangeActorConfiguration() const {
    return m_tokenExchangeActorConfiguration;
  }
  inline bool TokenExchangeActorConfigurationHasBeenSet() const { return m_tokenExchangeActorConfigurationHasBeenSet; }
  template <typename TokenExchangeActorConfigurationT = TokenExchangeActorConfigurationInput>
  void SetTokenExchangeActorConfiguration(TokenExchangeActorConfigurationT&& value) {
    m_tokenExchangeActorConfigurationHasBeenSet = true;
    m_tokenExchangeActorConfiguration = std::forward<TokenExchangeActorConfigurationT>(value);
  }
  template <typename TokenExchangeActorConfigurationT = TokenExchangeActorConfigurationInput>
  OnBehalfOfTokenExchangeConfigurationInput& WithTokenExchangeActorConfiguration(TokenExchangeActorConfigurationT&& value) {
    SetTokenExchangeActorConfiguration(std::forward<TokenExchangeActorConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the provider authenticates to the authorization server when making the
   * token exchange request. Set exactly one member. This is separate from the
   * provider's main client, so an exchange can present a different client than the
   * one used to obtain the subject token.</p>
   */
  inline const TokenExchangeRequesterConfigurationInput& GetTokenExchangeRequesterConfiguration() const {
    return m_tokenExchangeRequesterConfiguration;
  }
  inline bool TokenExchangeRequesterConfigurationHasBeenSet() const { return m_tokenExchangeRequesterConfigurationHasBeenSet; }
  template <typename TokenExchangeRequesterConfigurationT = TokenExchangeRequesterConfigurationInput>
  void SetTokenExchangeRequesterConfiguration(TokenExchangeRequesterConfigurationT&& value) {
    m_tokenExchangeRequesterConfigurationHasBeenSet = true;
    m_tokenExchangeRequesterConfiguration = std::forward<TokenExchangeRequesterConfigurationT>(value);
  }
  template <typename TokenExchangeRequesterConfigurationT = TokenExchangeRequesterConfigurationInput>
  OnBehalfOfTokenExchangeConfigurationInput& WithTokenExchangeRequesterConfiguration(TokenExchangeRequesterConfigurationT&& value) {
    SetTokenExchangeRequesterConfiguration(std::forward<TokenExchangeRequesterConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  SubjectTokenSourceConfiguration m_subjectTokenSource;

  TokenExchangeActorConfigurationInput m_tokenExchangeActorConfiguration;

  TokenExchangeRequesterConfigurationInput m_tokenExchangeRequesterConfiguration;
  bool m_subjectTokenSourceHasBeenSet = false;
  bool m_tokenExchangeActorConfigurationHasBeenSet = false;
  bool m_tokenExchangeRequesterConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
