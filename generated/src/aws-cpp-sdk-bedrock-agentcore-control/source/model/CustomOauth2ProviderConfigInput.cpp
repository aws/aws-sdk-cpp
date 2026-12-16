/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/CustomOauth2ProviderConfigInput.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

CustomOauth2ProviderConfigInput::CustomOauth2ProviderConfigInput(JsonView jsonValue) { *this = jsonValue; }

CustomOauth2ProviderConfigInput& CustomOauth2ProviderConfigInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("oauthDiscovery")) {
    m_oauthDiscovery = jsonValue.GetObject("oauthDiscovery");
    m_oauthDiscoveryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientId")) {
    m_clientId = jsonValue.GetString("clientId");
    m_clientIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientSecret")) {
    m_clientSecret = jsonValue.GetString("clientSecret");
    m_clientSecretHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientSecretConfig")) {
    m_clientSecretConfig = jsonValue.GetObject("clientSecretConfig");
    m_clientSecretConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientSecretSource")) {
    m_clientSecretSource = SecretSourceTypeMapper::GetSecretSourceTypeForName(jsonValue.GetString("clientSecretSource"));
    m_clientSecretSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("onBehalfOfTokenExchangeConfig")) {
    m_onBehalfOfTokenExchangeConfig = jsonValue.GetObject("onBehalfOfTokenExchangeConfig");
    m_onBehalfOfTokenExchangeConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tokenRefreshConfig")) {
    m_tokenRefreshConfig = jsonValue.GetObject("tokenRefreshConfig");
    m_tokenRefreshConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientAuthenticationMethod")) {
    m_clientAuthenticationMethod =
        ClientAuthenticationMethodTypeMapper::GetClientAuthenticationMethodTypeForName(jsonValue.GetString("clientAuthenticationMethod"));
    m_clientAuthenticationMethodHasBeenSet = true;
  }
  if (jsonValue.ValueExists("privateKeyJwtConfig")) {
    m_privateKeyJwtConfig = jsonValue.GetObject("privateKeyJwtConfig");
    m_privateKeyJwtConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("privateEndpoint")) {
    m_privateEndpoint = jsonValue.GetObject("privateEndpoint");
    m_privateEndpointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("privateEndpointOverrides")) {
    Aws::Utils::Array<JsonView> privateEndpointOverridesJsonList = jsonValue.GetArray("privateEndpointOverrides");
    for (unsigned privateEndpointOverridesIndex = 0; privateEndpointOverridesIndex < privateEndpointOverridesJsonList.GetLength();
         ++privateEndpointOverridesIndex) {
      m_privateEndpointOverrides.push_back(privateEndpointOverridesJsonList[privateEndpointOverridesIndex].AsObject());
    }
    m_privateEndpointOverridesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("certificateConfigurations")) {
    Aws::Utils::Array<JsonView> certificateConfigurationsJsonList = jsonValue.GetArray("certificateConfigurations");
    for (unsigned certificateConfigurationsIndex = 0; certificateConfigurationsIndex < certificateConfigurationsJsonList.GetLength();
         ++certificateConfigurationsIndex) {
      m_certificateConfigurations.push_back(certificateConfigurationsJsonList[certificateConfigurationsIndex].AsObject());
    }
    m_certificateConfigurationsHasBeenSet = true;
  }
  return *this;
}

JsonValue CustomOauth2ProviderConfigInput::Jsonize() const {
  JsonValue payload;

  if (m_oauthDiscoveryHasBeenSet) {
    payload.WithObject("oauthDiscovery", m_oauthDiscovery.Jsonize());
  }

  if (m_clientIdHasBeenSet) {
    payload.WithString("clientId", m_clientId);
  }

  if (m_clientSecretHasBeenSet) {
    payload.WithString("clientSecret", m_clientSecret);
  }

  if (m_clientSecretConfigHasBeenSet) {
    payload.WithObject("clientSecretConfig", m_clientSecretConfig.Jsonize());
  }

  if (m_clientSecretSourceHasBeenSet) {
    payload.WithString("clientSecretSource", SecretSourceTypeMapper::GetNameForSecretSourceType(m_clientSecretSource));
  }

  if (m_onBehalfOfTokenExchangeConfigHasBeenSet) {
    payload.WithObject("onBehalfOfTokenExchangeConfig", m_onBehalfOfTokenExchangeConfig.Jsonize());
  }

  if (m_tokenRefreshConfigHasBeenSet) {
    payload.WithObject("tokenRefreshConfig", m_tokenRefreshConfig.Jsonize());
  }

  if (m_clientAuthenticationMethodHasBeenSet) {
    payload.WithString("clientAuthenticationMethod",
                       ClientAuthenticationMethodTypeMapper::GetNameForClientAuthenticationMethodType(m_clientAuthenticationMethod));
  }

  if (m_privateKeyJwtConfigHasBeenSet) {
    payload.WithObject("privateKeyJwtConfig", m_privateKeyJwtConfig.Jsonize());
  }

  if (m_privateEndpointHasBeenSet) {
    payload.WithObject("privateEndpoint", m_privateEndpoint.Jsonize());
  }

  if (m_privateEndpointOverridesHasBeenSet) {
    Aws::Utils::Array<JsonValue> privateEndpointOverridesJsonList(m_privateEndpointOverrides.size());
    for (unsigned privateEndpointOverridesIndex = 0; privateEndpointOverridesIndex < privateEndpointOverridesJsonList.GetLength();
         ++privateEndpointOverridesIndex) {
      privateEndpointOverridesJsonList[privateEndpointOverridesIndex].AsObject(
          m_privateEndpointOverrides[privateEndpointOverridesIndex].Jsonize());
    }
    payload.WithArray("privateEndpointOverrides", std::move(privateEndpointOverridesJsonList));
  }

  if (m_certificateConfigurationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> certificateConfigurationsJsonList(m_certificateConfigurations.size());
    for (unsigned certificateConfigurationsIndex = 0; certificateConfigurationsIndex < certificateConfigurationsJsonList.GetLength();
         ++certificateConfigurationsIndex) {
      certificateConfigurationsJsonList[certificateConfigurationsIndex].AsObject(
          m_certificateConfigurations[certificateConfigurationsIndex].Jsonize());
    }
    payload.WithArray("certificateConfigurations", std::move(certificateConfigurationsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
