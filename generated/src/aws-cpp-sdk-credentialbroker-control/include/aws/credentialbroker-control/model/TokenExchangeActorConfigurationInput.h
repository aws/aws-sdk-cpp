/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ActorTokenContent.h>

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
 * <p>The actor presented alongside the subject in a token exchange, the party
 * acting on the user's behalf. Omit to send no actor token.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/TokenExchangeActorConfigurationInput">AWS
 * API Reference</a></p>
 */
class TokenExchangeActorConfigurationInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API TokenExchangeActorConfigurationInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API TokenExchangeActorConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API TokenExchangeActorConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>What the actor token in an on-behalf-of exchange asserts. The actor token
   * identifies the party performing the exchange, as distinct from the user it acts
   * for.</p>
   */
  inline ActorTokenContent GetActorTokenContent() const { return m_actorTokenContent; }
  inline bool ActorTokenContentHasBeenSet() const { return m_actorTokenContentHasBeenSet; }
  inline void SetActorTokenContent(ActorTokenContent value) {
    m_actorTokenContentHasBeenSet = true;
    m_actorTokenContent = value;
  }
  inline TokenExchangeActorConfigurationInput& WithActorTokenContent(ActorTokenContent value) {
    SetActorTokenContent(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>OAuth scopes to request. The authorization server decides which of them it
   * grants, so the issued token may carry fewer.</p>
   */
  inline const Aws::Vector<Aws::String>& GetActorTokenScopes() const { return m_actorTokenScopes; }
  inline bool ActorTokenScopesHasBeenSet() const { return m_actorTokenScopesHasBeenSet; }
  template <typename ActorTokenScopesT = Aws::Vector<Aws::String>>
  void SetActorTokenScopes(ActorTokenScopesT&& value) {
    m_actorTokenScopesHasBeenSet = true;
    m_actorTokenScopes = std::forward<ActorTokenScopesT>(value);
  }
  template <typename ActorTokenScopesT = Aws::Vector<Aws::String>>
  TokenExchangeActorConfigurationInput& WithActorTokenScopes(ActorTokenScopesT&& value) {
    SetActorTokenScopes(std::forward<ActorTokenScopesT>(value));
    return *this;
  }
  template <typename ActorTokenScopesT = Aws::String>
  TokenExchangeActorConfigurationInput& AddActorTokenScopes(ActorTokenScopesT&& value) {
    m_actorTokenScopesHasBeenSet = true;
    m_actorTokenScopes.emplace_back(std::forward<ActorTokenScopesT>(value));
    return *this;
  }
  ///@}
 private:
  ActorTokenContent m_actorTokenContent{ActorTokenContent::NOT_SET};

  Aws::Vector<Aws::String> m_actorTokenScopes;
  bool m_actorTokenContentHasBeenSet = false;
  bool m_actorTokenScopesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
