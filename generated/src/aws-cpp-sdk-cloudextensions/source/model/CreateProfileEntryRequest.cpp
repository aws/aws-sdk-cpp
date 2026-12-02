/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/CreateProfileEntryRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CloudExtensions::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateProfileEntryRequest::SerializePayload() const {
  JsonValue payload;

  if (m_clientTokenHasBeenSet) {
    payload.WithString("clientToken", m_clientToken);
  }

  if (m_extensionIdentifierHasBeenSet) {
    payload.WithString("extensionIdentifier", m_extensionIdentifier);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_interfacesHasBeenSet) {
    JsonValue interfacesJsonMap;
    for (auto& interfacesItem : m_interfaces) {
      interfacesJsonMap.WithObject(interfacesItem.first, interfacesItem.second.Jsonize());
    }
    payload.WithObject("interfaces", std::move(interfacesJsonMap));
  }

  if (m_executionRoleHasBeenSet) {
    payload.WithString("executionRole", m_executionRole);
  }

  if (m_versionPolicyHasBeenSet) {
    payload.WithObject("versionPolicy", m_versionPolicy.Jsonize());
  }

  if (m_settingsHasBeenSet) {
    if (!m_settings.View().IsNull()) {
      payload.WithObject("settings", JsonValue(m_settings.View()));
    }
  }

  if (m_approveHasBeenSet) {
    Aws::Utils::Array<JsonValue> approveJsonList(m_approve.size());
    for (unsigned approveIndex = 0; approveIndex < approveJsonList.GetLength(); ++approveIndex) {
      approveJsonList[approveIndex].AsString(m_approve[approveIndex]);
    }
    payload.WithArray("approve", std::move(approveJsonList));
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("tags", std::move(tagsJsonMap));
  }

  return payload.View().WriteReadable();
}
