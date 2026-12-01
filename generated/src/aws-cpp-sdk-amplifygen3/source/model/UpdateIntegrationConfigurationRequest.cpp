/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/UpdateIntegrationConfigurationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateIntegrationConfigurationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_integrationTypeIdHasBeenSet) {
    payload.WithString("IntegrationTypeId", m_integrationTypeId);
  }

  if (m_resourceConfigurationHasBeenSet) {
    payload.WithObject("ResourceConfiguration", m_resourceConfiguration.Jsonize());
  }

  if (m_environmentVariablesHasBeenSet) {
    Aws::Utils::Array<JsonValue> environmentVariablesJsonList(m_environmentVariables.size());
    for (unsigned environmentVariablesIndex = 0; environmentVariablesIndex < environmentVariablesJsonList.GetLength();
         ++environmentVariablesIndex) {
      environmentVariablesJsonList[environmentVariablesIndex].AsObject(m_environmentVariables[environmentVariablesIndex].Jsonize());
    }
    payload.WithArray("EnvironmentVariables", std::move(environmentVariablesJsonList));
  }

  if (m_removeEnvironmentVariableKeysHasBeenSet) {
    Aws::Utils::Array<JsonValue> removeEnvironmentVariableKeysJsonList(m_removeEnvironmentVariableKeys.size());
    for (unsigned removeEnvironmentVariableKeysIndex = 0;
         removeEnvironmentVariableKeysIndex < removeEnvironmentVariableKeysJsonList.GetLength(); ++removeEnvironmentVariableKeysIndex) {
      removeEnvironmentVariableKeysJsonList[removeEnvironmentVariableKeysIndex].AsString(
          m_removeEnvironmentVariableKeys[removeEnvironmentVariableKeysIndex]);
    }
    payload.WithArray("RemoveEnvironmentVariableKeys", std::move(removeEnvironmentVariableKeysJsonList));
  }

  return payload.View().WriteReadable();
}
