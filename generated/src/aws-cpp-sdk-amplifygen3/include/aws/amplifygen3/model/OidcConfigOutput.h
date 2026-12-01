/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AccessControlGrantType.h>
#include <aws/amplifygen3/model/AccessControlTokenType.h>
#include <aws/amplifygen3/model/RefreshTokenStrategy.h>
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
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The OpenID Connect (OIDC) settings for an identity provider.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/OidcConfigOutput">AWS
 * API Reference</a></p>
 */
class OidcConfigOutput {
 public:
  AWS_AMPLIFYGEN3_API OidcConfigOutput() = default;
  AWS_AMPLIFYGEN3_API OidcConfigOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API OidcConfigOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The issuer URL for the OpenID Connect (OIDC) provider.</p>
   */
  inline const Aws::String& GetIssuerUrl() const { return m_issuerUrl; }
  inline bool IssuerUrlHasBeenSet() const { return m_issuerUrlHasBeenSet; }
  template <typename IssuerUrlT = Aws::String>
  void SetIssuerUrl(IssuerUrlT&& value) {
    m_issuerUrlHasBeenSet = true;
    m_issuerUrl = std::forward<IssuerUrlT>(value);
  }
  template <typename IssuerUrlT = Aws::String>
  OidcConfigOutput& WithIssuerUrl(IssuerUrlT&& value) {
    SetIssuerUrl(std::forward<IssuerUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The client ID for the identity provider.</p>
   */
  inline const Aws::String& GetClientId() const { return m_clientId; }
  inline bool ClientIdHasBeenSet() const { return m_clientIdHasBeenSet; }
  template <typename ClientIdT = Aws::String>
  void SetClientId(ClientIdT&& value) {
    m_clientIdHasBeenSet = true;
    m_clientId = std::forward<ClientIdT>(value);
  }
  template <typename ClientIdT = Aws::String>
  OidcConfigOutput& WithClientId(ClientIdT&& value) {
    SetClientId(std::forward<ClientIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of token used to authorize requests.</p>
   */
  inline AccessControlTokenType GetTokenType() const { return m_tokenType; }
  inline bool TokenTypeHasBeenSet() const { return m_tokenTypeHasBeenSet; }
  inline void SetTokenType(AccessControlTokenType value) {
    m_tokenTypeHasBeenSet = true;
    m_tokenType = value;
  }
  inline OidcConfigOutput& WithTokenType(AccessControlTokenType value) {
    SetTokenType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The validations applied to tokens.</p>
   */
  inline const Aws::Vector<Aws::String>& GetTokenValidations() const { return m_tokenValidations; }
  inline bool TokenValidationsHasBeenSet() const { return m_tokenValidationsHasBeenSet; }
  template <typename TokenValidationsT = Aws::Vector<Aws::String>>
  void SetTokenValidations(TokenValidationsT&& value) {
    m_tokenValidationsHasBeenSet = true;
    m_tokenValidations = std::forward<TokenValidationsT>(value);
  }
  template <typename TokenValidationsT = Aws::Vector<Aws::String>>
  OidcConfigOutput& WithTokenValidations(TokenValidationsT&& value) {
    SetTokenValidations(std::forward<TokenValidationsT>(value));
    return *this;
  }
  template <typename TokenValidationsT = Aws::String>
  OidcConfigOutput& AddTokenValidations(TokenValidationsT&& value) {
    m_tokenValidationsHasBeenSet = true;
    m_tokenValidations.emplace_back(std::forward<TokenValidationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The authorization endpoint of the OpenID Connect (OIDC) provider.</p>
   */
  inline const Aws::String& GetAuthorizationEndpoint() const { return m_authorizationEndpoint; }
  inline bool AuthorizationEndpointHasBeenSet() const { return m_authorizationEndpointHasBeenSet; }
  template <typename AuthorizationEndpointT = Aws::String>
  void SetAuthorizationEndpoint(AuthorizationEndpointT&& value) {
    m_authorizationEndpointHasBeenSet = true;
    m_authorizationEndpoint = std::forward<AuthorizationEndpointT>(value);
  }
  template <typename AuthorizationEndpointT = Aws::String>
  OidcConfigOutput& WithAuthorizationEndpoint(AuthorizationEndpointT&& value) {
    SetAuthorizationEndpoint(std::forward<AuthorizationEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token endpoint of the OpenID Connect (OIDC) provider.</p>
   */
  inline const Aws::String& GetTokenEndpoint() const { return m_tokenEndpoint; }
  inline bool TokenEndpointHasBeenSet() const { return m_tokenEndpointHasBeenSet; }
  template <typename TokenEndpointT = Aws::String>
  void SetTokenEndpoint(TokenEndpointT&& value) {
    m_tokenEndpointHasBeenSet = true;
    m_tokenEndpoint = std::forward<TokenEndpointT>(value);
  }
  template <typename TokenEndpointT = Aws::String>
  OidcConfigOutput& WithTokenEndpoint(TokenEndpointT&& value) {
    SetTokenEndpoint(std::forward<TokenEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The OAuth grant type used to obtain tokens.</p>
   */
  inline AccessControlGrantType GetGrantType() const { return m_grantType; }
  inline bool GrantTypeHasBeenSet() const { return m_grantTypeHasBeenSet; }
  inline void SetGrantType(AccessControlGrantType value) {
    m_grantTypeHasBeenSet = true;
    m_grantType = value;
  }
  inline OidcConfigOutput& WithGrantType(AccessControlGrantType value) {
    SetGrantType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The strategy used to obtain refresh tokens.</p>
   */
  inline RefreshTokenStrategy GetRefreshTokenStrategy() const { return m_refreshTokenStrategy; }
  inline bool RefreshTokenStrategyHasBeenSet() const { return m_refreshTokenStrategyHasBeenSet; }
  inline void SetRefreshTokenStrategy(RefreshTokenStrategy value) {
    m_refreshTokenStrategyHasBeenSet = true;
    m_refreshTokenStrategy = value;
  }
  inline OidcConfigOutput& WithRefreshTokenStrategy(RefreshTokenStrategy value) {
    SetRefreshTokenStrategy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Additional parameters to include in the authorization request.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetAuthorizeRequestParams() const { return m_authorizeRequestParams; }
  inline bool AuthorizeRequestParamsHasBeenSet() const { return m_authorizeRequestParamsHasBeenSet; }
  template <typename AuthorizeRequestParamsT = Aws::Map<Aws::String, Aws::String>>
  void SetAuthorizeRequestParams(AuthorizeRequestParamsT&& value) {
    m_authorizeRequestParamsHasBeenSet = true;
    m_authorizeRequestParams = std::forward<AuthorizeRequestParamsT>(value);
  }
  template <typename AuthorizeRequestParamsT = Aws::Map<Aws::String, Aws::String>>
  OidcConfigOutput& WithAuthorizeRequestParams(AuthorizeRequestParamsT&& value) {
    SetAuthorizeRequestParams(std::forward<AuthorizeRequestParamsT>(value));
    return *this;
  }
  template <typename AuthorizeRequestParamsKeyT = Aws::String, typename AuthorizeRequestParamsValueT = Aws::String>
  OidcConfigOutput& AddAuthorizeRequestParams(AuthorizeRequestParamsKeyT&& key, AuthorizeRequestParamsValueT&& value) {
    m_authorizeRequestParamsHasBeenSet = true;
    m_authorizeRequestParams.emplace(std::forward<AuthorizeRequestParamsKeyT>(key), std::forward<AuthorizeRequestParamsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Additional parameters to include in the token request.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTokenRequestParams() const { return m_tokenRequestParams; }
  inline bool TokenRequestParamsHasBeenSet() const { return m_tokenRequestParamsHasBeenSet; }
  template <typename TokenRequestParamsT = Aws::Map<Aws::String, Aws::String>>
  void SetTokenRequestParams(TokenRequestParamsT&& value) {
    m_tokenRequestParamsHasBeenSet = true;
    m_tokenRequestParams = std::forward<TokenRequestParamsT>(value);
  }
  template <typename TokenRequestParamsT = Aws::Map<Aws::String, Aws::String>>
  OidcConfigOutput& WithTokenRequestParams(TokenRequestParamsT&& value) {
    SetTokenRequestParams(std::forward<TokenRequestParamsT>(value));
    return *this;
  }
  template <typename TokenRequestParamsKeyT = Aws::String, typename TokenRequestParamsValueT = Aws::String>
  OidcConfigOutput& AddTokenRequestParams(TokenRequestParamsKeyT&& key, TokenRequestParamsValueT&& value) {
    m_tokenRequestParamsHasBeenSet = true;
    m_tokenRequestParams.emplace(std::forward<TokenRequestParamsKeyT>(key), std::forward<TokenRequestParamsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_issuerUrl;

  Aws::String m_clientId;

  AccessControlTokenType m_tokenType{AccessControlTokenType::NOT_SET};

  Aws::Vector<Aws::String> m_tokenValidations;

  Aws::String m_authorizationEndpoint;

  Aws::String m_tokenEndpoint;

  AccessControlGrantType m_grantType{AccessControlGrantType::NOT_SET};

  RefreshTokenStrategy m_refreshTokenStrategy{RefreshTokenStrategy::NOT_SET};

  Aws::Map<Aws::String, Aws::String> m_authorizeRequestParams;

  Aws::Map<Aws::String, Aws::String> m_tokenRequestParams;
  bool m_issuerUrlHasBeenSet = false;
  bool m_clientIdHasBeenSet = false;
  bool m_tokenTypeHasBeenSet = false;
  bool m_tokenValidationsHasBeenSet = false;
  bool m_authorizationEndpointHasBeenSet = false;
  bool m_tokenEndpointHasBeenSet = false;
  bool m_grantTypeHasBeenSet = false;
  bool m_refreshTokenStrategyHasBeenSet = false;
  bool m_authorizeRequestParamsHasBeenSet = false;
  bool m_tokenRequestParamsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
