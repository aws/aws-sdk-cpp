/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

PolicyInformationProviderConfiguration::PolicyInformationProviderConfiguration(JsonView jsonValue) { *this = jsonValue; }

PolicyInformationProviderConfiguration& PolicyInformationProviderConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("credentialProvider")) {
    m_credentialProvider = jsonValue.GetObject("credentialProvider");
    m_credentialProviderHasBeenSet = true;
  }
  if (jsonValue.ValueExists("url")) {
    m_url = jsonValue.GetString("url");
    m_urlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("settings")) {
    Aws::Map<Aws::String, JsonView> settingsJsonMap = jsonValue.GetObject("settings").GetAllObjects();
    for (auto& settingsItem : settingsJsonMap) {
      m_settings[settingsItem.first] = settingsItem.second.AsObject();
    }
    m_settingsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("providerCapabilities")) {
    Aws::Map<Aws::String, JsonView> providerCapabilitiesJsonMap = jsonValue.GetObject("providerCapabilities").GetAllObjects();
    for (auto& providerCapabilitiesItem : providerCapabilitiesJsonMap) {
      m_providerCapabilities[providerCapabilitiesItem.first] = providerCapabilitiesItem.second.AsObject();
    }
    m_providerCapabilitiesHasBeenSet = true;
  }
  return *this;
}

JsonValue PolicyInformationProviderConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_credentialProviderHasBeenSet) {
    payload.WithObject("credentialProvider", m_credentialProvider.Jsonize());
  }

  if (m_urlHasBeenSet) {
    payload.WithString("url", m_url);
  }

  if (m_settingsHasBeenSet) {
    JsonValue settingsJsonMap;
    for (auto& settingsItem : m_settings) {
      settingsJsonMap.WithObject(settingsItem.first, settingsItem.second.View());
    }
    payload.WithObject("settings", std::move(settingsJsonMap));
  }

  if (m_providerCapabilitiesHasBeenSet) {
    JsonValue providerCapabilitiesJsonMap;
    for (auto& providerCapabilitiesItem : m_providerCapabilities) {
      providerCapabilitiesJsonMap.WithObject(providerCapabilitiesItem.first, providerCapabilitiesItem.second.Jsonize());
    }
    payload.WithObject("providerCapabilities", std::move(providerCapabilitiesJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
