/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/ExtensionConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

ExtensionConfiguration::ExtensionConfiguration(JsonView jsonValue) { *this = jsonValue; }

ExtensionConfiguration& ExtensionConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("settings")) {
    Aws::Utils::Array<JsonView> settingsJsonList = jsonValue.GetArray("settings");
    for (unsigned settingsIndex = 0; settingsIndex < settingsJsonList.GetLength(); ++settingsIndex) {
      m_settings.push_back(settingsJsonList[settingsIndex].AsObject());
    }
    m_settingsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("capabilities")) {
    Aws::Utils::Array<JsonView> capabilitiesJsonList = jsonValue.GetArray("capabilities");
    for (unsigned capabilitiesIndex = 0; capabilitiesIndex < capabilitiesJsonList.GetLength(); ++capabilitiesIndex) {
      m_capabilities.push_back(capabilitiesJsonList[capabilitiesIndex].AsObject());
    }
    m_capabilitiesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("interfaces")) {
    Aws::Utils::Array<JsonView> interfacesJsonList = jsonValue.GetArray("interfaces");
    for (unsigned interfacesIndex = 0; interfacesIndex < interfacesJsonList.GetLength(); ++interfacesIndex) {
      m_interfaces.push_back(interfacesJsonList[interfacesIndex].AsObject());
    }
    m_interfacesHasBeenSet = true;
  }
  return *this;
}

JsonValue ExtensionConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_settingsHasBeenSet) {
    Aws::Utils::Array<JsonValue> settingsJsonList(m_settings.size());
    for (unsigned settingsIndex = 0; settingsIndex < settingsJsonList.GetLength(); ++settingsIndex) {
      settingsJsonList[settingsIndex].AsObject(m_settings[settingsIndex].Jsonize());
    }
    payload.WithArray("settings", std::move(settingsJsonList));
  }

  if (m_capabilitiesHasBeenSet) {
    Aws::Utils::Array<JsonValue> capabilitiesJsonList(m_capabilities.size());
    for (unsigned capabilitiesIndex = 0; capabilitiesIndex < capabilitiesJsonList.GetLength(); ++capabilitiesIndex) {
      capabilitiesJsonList[capabilitiesIndex].AsObject(m_capabilities[capabilitiesIndex].Jsonize());
    }
    payload.WithArray("capabilities", std::move(capabilitiesJsonList));
  }

  if (m_interfacesHasBeenSet) {
    Aws::Utils::Array<JsonValue> interfacesJsonList(m_interfaces.size());
    for (unsigned interfacesIndex = 0; interfacesIndex < interfacesJsonList.GetLength(); ++interfacesIndex) {
      interfacesJsonList[interfacesIndex].AsObject(m_interfaces[interfacesIndex].Jsonize());
    }
    payload.WithArray("interfaces", std::move(interfacesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
