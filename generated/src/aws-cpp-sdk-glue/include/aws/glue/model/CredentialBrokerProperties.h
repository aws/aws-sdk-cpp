/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/glue/Glue_EXPORTS.h>
#include <aws/glue/model/OAuth2GrantType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Glue {
namespace Model {

/**
 * <p>Credential broker settings used to obtain OAuth tokens for a
 * connection.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/glue-2017-03-31/CredentialBrokerProperties">AWS
 * API Reference</a></p>
 */
class CredentialBrokerProperties {
 public:
  AWS_GLUE_API CredentialBrokerProperties() = default;
  AWS_GLUE_API CredentialBrokerProperties(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API CredentialBrokerProperties& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the credential broker OAuth credential
   * provider used to obtain credentials for this connection.</p>
   */
  inline const Aws::String& GetCredentialProviderArn() const { return m_credentialProviderArn; }
  inline bool CredentialProviderArnHasBeenSet() const { return m_credentialProviderArnHasBeenSet; }
  template <typename CredentialProviderArnT = Aws::String>
  void SetCredentialProviderArn(CredentialProviderArnT&& value) {
    m_credentialProviderArnHasBeenSet = true;
    m_credentialProviderArn = std::forward<CredentialProviderArnT>(value);
  }
  template <typename CredentialProviderArnT = Aws::String>
  CredentialBrokerProperties& WithCredentialProviderArn(CredentialProviderArnT&& value) {
    SetCredentialProviderArn(std::forward<CredentialProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The OAuth2 grant type the credential broker uses to obtain tokens. Must be
   * one of <code>CLIENT_CREDENTIALS</code>, <code>TOKEN_EXCHANGE</code>,
   * <code>JWT_BEARER</code>, or <code>AUTHORIZATION_CODE</code>.</p>
   */
  inline OAuth2GrantType GetOAuth2GrantType() const { return m_oAuth2GrantType; }
  inline bool OAuth2GrantTypeHasBeenSet() const { return m_oAuth2GrantTypeHasBeenSet; }
  inline void SetOAuth2GrantType(OAuth2GrantType value) {
    m_oAuth2GrantTypeHasBeenSet = true;
    m_oAuth2GrantType = value;
  }
  inline CredentialBrokerProperties& WithOAuth2GrantType(OAuth2GrantType value) {
    SetOAuth2GrantType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The list of OAuth scopes requested from the credential broker. If omitted,
   * the credential provider's default scopes are used.</p>
   */
  inline const Aws::Vector<Aws::String>& GetScopes() const { return m_scopes; }
  inline bool ScopesHasBeenSet() const { return m_scopesHasBeenSet; }
  template <typename ScopesT = Aws::Vector<Aws::String>>
  void SetScopes(ScopesT&& value) {
    m_scopesHasBeenSet = true;
    m_scopes = std::forward<ScopesT>(value);
  }
  template <typename ScopesT = Aws::Vector<Aws::String>>
  CredentialBrokerProperties& WithScopes(ScopesT&& value) {
    SetScopes(std::forward<ScopesT>(value));
    return *this;
  }
  template <typename ScopesT = Aws::String>
  CredentialBrokerProperties& AddScopes(ScopesT&& value) {
    m_scopesHasBeenSet = true;
    m_scopes.emplace_back(std::forward<ScopesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_credentialProviderArn;

  OAuth2GrantType m_oAuth2GrantType{OAuth2GrantType::NOT_SET};

  Aws::Vector<Aws::String> m_scopes;
  bool m_credentialProviderArnHasBeenSet = false;
  bool m_oAuth2GrantTypeHasBeenSet = false;
  bool m_scopesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
