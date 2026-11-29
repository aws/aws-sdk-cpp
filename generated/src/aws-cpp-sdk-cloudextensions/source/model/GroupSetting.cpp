/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/GroupSetting.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

GroupSetting::GroupSetting(JsonView jsonValue) { *this = jsonValue; }

GroupSetting& GroupSetting::operator=(JsonView jsonValue) {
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
  return *this;
}

JsonValue GroupSetting::Jsonize() const {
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

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
