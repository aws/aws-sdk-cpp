/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/OidcConfig.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

OidcConfig::OidcConfig(JsonView jsonValue) { *this = jsonValue; }

OidcConfig& OidcConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("IssuerUrl")) {
    m_issuerUrl = jsonValue.GetString("IssuerUrl");
    m_issuerUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ClientId")) {
    m_clientId = jsonValue.GetString("ClientId");
    m_clientIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ClientSecret")) {
    m_clientSecret = jsonValue.GetString("ClientSecret");
    m_clientSecretHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TokenType")) {
    m_tokenType = AccessControlTokenTypeMapper::GetAccessControlTokenTypeForName(jsonValue.GetString("TokenType"));
    m_tokenTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TokenValidations")) {
    Aws::Utils::Array<JsonView> tokenValidationsJsonList = jsonValue.GetArray("TokenValidations");
    for (unsigned tokenValidationsIndex = 0; tokenValidationsIndex < tokenValidationsJsonList.GetLength(); ++tokenValidationsIndex) {
      m_tokenValidations.push_back(tokenValidationsJsonList[tokenValidationsIndex].AsString());
    }
    m_tokenValidationsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AuthorizationEndpoint")) {
    m_authorizationEndpoint = jsonValue.GetString("AuthorizationEndpoint");
    m_authorizationEndpointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TokenEndpoint")) {
    m_tokenEndpoint = jsonValue.GetString("TokenEndpoint");
    m_tokenEndpointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GrantType")) {
    m_grantType = AccessControlGrantTypeMapper::GetAccessControlGrantTypeForName(jsonValue.GetString("GrantType"));
    m_grantTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RefreshTokenStrategy")) {
    m_refreshTokenStrategy = RefreshTokenStrategyMapper::GetRefreshTokenStrategyForName(jsonValue.GetString("RefreshTokenStrategy"));
    m_refreshTokenStrategyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AuthorizeRequestParams")) {
    Aws::Map<Aws::String, JsonView> authorizeRequestParamsJsonMap = jsonValue.GetObject("AuthorizeRequestParams").GetAllObjects();
    for (auto& authorizeRequestParamsItem : authorizeRequestParamsJsonMap) {
      m_authorizeRequestParams[authorizeRequestParamsItem.first] = authorizeRequestParamsItem.second.AsString();
    }
    m_authorizeRequestParamsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TokenRequestParams")) {
    Aws::Map<Aws::String, JsonView> tokenRequestParamsJsonMap = jsonValue.GetObject("TokenRequestParams").GetAllObjects();
    for (auto& tokenRequestParamsItem : tokenRequestParamsJsonMap) {
      m_tokenRequestParams[tokenRequestParamsItem.first] = tokenRequestParamsItem.second.AsString();
    }
    m_tokenRequestParamsHasBeenSet = true;
  }
  return *this;
}

JsonValue OidcConfig::Jsonize() const {
  JsonValue payload;

  if (m_issuerUrlHasBeenSet) {
    payload.WithString("IssuerUrl", m_issuerUrl);
  }

  if (m_clientIdHasBeenSet) {
    payload.WithString("ClientId", m_clientId);
  }

  if (m_clientSecretHasBeenSet) {
    payload.WithString("ClientSecret", m_clientSecret);
  }

  if (m_tokenTypeHasBeenSet) {
    payload.WithString("TokenType", AccessControlTokenTypeMapper::GetNameForAccessControlTokenType(m_tokenType));
  }

  if (m_tokenValidationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> tokenValidationsJsonList(m_tokenValidations.size());
    for (unsigned tokenValidationsIndex = 0; tokenValidationsIndex < tokenValidationsJsonList.GetLength(); ++tokenValidationsIndex) {
      tokenValidationsJsonList[tokenValidationsIndex].AsString(m_tokenValidations[tokenValidationsIndex]);
    }
    payload.WithArray("TokenValidations", std::move(tokenValidationsJsonList));
  }

  if (m_authorizationEndpointHasBeenSet) {
    payload.WithString("AuthorizationEndpoint", m_authorizationEndpoint);
  }

  if (m_tokenEndpointHasBeenSet) {
    payload.WithString("TokenEndpoint", m_tokenEndpoint);
  }

  if (m_grantTypeHasBeenSet) {
    payload.WithString("GrantType", AccessControlGrantTypeMapper::GetNameForAccessControlGrantType(m_grantType));
  }

  if (m_refreshTokenStrategyHasBeenSet) {
    payload.WithString("RefreshTokenStrategy", RefreshTokenStrategyMapper::GetNameForRefreshTokenStrategy(m_refreshTokenStrategy));
  }

  if (m_authorizeRequestParamsHasBeenSet) {
    JsonValue authorizeRequestParamsJsonMap;
    for (auto& authorizeRequestParamsItem : m_authorizeRequestParams) {
      authorizeRequestParamsJsonMap.WithString(authorizeRequestParamsItem.first, authorizeRequestParamsItem.second);
    }
    payload.WithObject("AuthorizeRequestParams", std::move(authorizeRequestParamsJsonMap));
  }

  if (m_tokenRequestParamsHasBeenSet) {
    JsonValue tokenRequestParamsJsonMap;
    for (auto& tokenRequestParamsItem : m_tokenRequestParams) {
      tokenRequestParamsJsonMap.WithString(tokenRequestParamsItem.first, tokenRequestParamsItem.second);
    }
    payload.WithObject("TokenRequestParams", std::move(tokenRequestParamsJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
