/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/CreateAppRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateAppRequest::SerializePayload() const {
  JsonValue payload;

  if (m_appNameHasBeenSet) {
    payload.WithString("AppName", m_appName);
  }

  if (m_sourceConfigHasBeenSet) {
    payload.WithObject("SourceConfig", m_sourceConfig.Jsonize());
  }

  if (m_webHasBeenSet) {
    payload.WithObject("Web", m_web.Jsonize());
  }

  if (m_backendHasBeenSet) {
    payload.WithObject("Backend", m_backend.Jsonize());
  }

  if (m_defaultEnvironmentsConfigurationHasBeenSet) {
    Aws::Utils::Array<JsonValue> defaultEnvironmentsConfigurationJsonList(m_defaultEnvironmentsConfiguration.size());
    for (unsigned defaultEnvironmentsConfigurationIndex = 0;
         defaultEnvironmentsConfigurationIndex < defaultEnvironmentsConfigurationJsonList.GetLength();
         ++defaultEnvironmentsConfigurationIndex) {
      defaultEnvironmentsConfigurationJsonList[defaultEnvironmentsConfigurationIndex].AsObject(
          m_defaultEnvironmentsConfiguration[defaultEnvironmentsConfigurationIndex].Jsonize());
    }
    payload.WithArray("DefaultEnvironmentsConfiguration", std::move(defaultEnvironmentsConfigurationJsonList));
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("Tags", std::move(tagsJsonMap));
  }

  return payload.View().WriteReadable();
}
