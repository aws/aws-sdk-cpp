/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/CreateIntegrationConfigurationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateIntegrationConfigurationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_integrationNameHasBeenSet) {
    payload.WithString("IntegrationName", m_integrationName);
  }

  if (m_integrationTypeIdHasBeenSet) {
    payload.WithString("IntegrationTypeId", m_integrationTypeId);
  }

  if (m_resourceConfigurationHasBeenSet) {
    payload.WithObject("ResourceConfiguration", m_resourceConfiguration.Jsonize());
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("Tags", std::move(tagsJsonMap));
  }

  if (m_environmentVariablesHasBeenSet) {
    Aws::Utils::Array<JsonValue> environmentVariablesJsonList(m_environmentVariables.size());
    for (unsigned environmentVariablesIndex = 0; environmentVariablesIndex < environmentVariablesJsonList.GetLength();
         ++environmentVariablesIndex) {
      environmentVariablesJsonList[environmentVariablesIndex].AsObject(m_environmentVariables[environmentVariablesIndex].Jsonize());
    }
    payload.WithArray("EnvironmentVariables", std::move(environmentVariablesJsonList));
  }

  return payload.View().WriteReadable();
}
