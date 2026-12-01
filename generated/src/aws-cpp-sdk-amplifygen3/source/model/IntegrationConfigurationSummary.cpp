/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/IntegrationConfigurationSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

IntegrationConfigurationSummary::IntegrationConfigurationSummary(JsonView jsonValue) { *this = jsonValue; }

IntegrationConfigurationSummary& IntegrationConfigurationSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("IntegrationName")) {
    m_integrationName = jsonValue.GetString("IntegrationName");
    m_integrationNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IntegrationArn")) {
    m_integrationArn = jsonValue.GetString("IntegrationArn");
    m_integrationArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IntegrationTypeId")) {
    m_integrationTypeId = jsonValue.GetString("IntegrationTypeId");
    m_integrationTypeIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ResourceConfiguration")) {
    m_resourceConfiguration = jsonValue.GetObject("ResourceConfiguration");
    m_resourceConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentVariables")) {
    Aws::Utils::Array<JsonView> environmentVariablesJsonList = jsonValue.GetArray("EnvironmentVariables");
    for (unsigned environmentVariablesIndex = 0; environmentVariablesIndex < environmentVariablesJsonList.GetLength();
         ++environmentVariablesIndex) {
      m_environmentVariables.push_back(environmentVariablesJsonList[environmentVariablesIndex].AsObject());
    }
    m_environmentVariablesHasBeenSet = true;
  }
  return *this;
}

JsonValue IntegrationConfigurationSummary::Jsonize() const {
  JsonValue payload;

  if (m_integrationNameHasBeenSet) {
    payload.WithString("IntegrationName", m_integrationName);
  }

  if (m_integrationArnHasBeenSet) {
    payload.WithString("IntegrationArn", m_integrationArn);
  }

  if (m_integrationTypeIdHasBeenSet) {
    payload.WithString("IntegrationTypeId", m_integrationTypeId);
  }

  if (m_resourceConfigurationHasBeenSet) {
    payload.WithObject("ResourceConfiguration", m_resourceConfiguration.Jsonize());
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_environmentVariablesHasBeenSet) {
    Aws::Utils::Array<JsonValue> environmentVariablesJsonList(m_environmentVariables.size());
    for (unsigned environmentVariablesIndex = 0; environmentVariablesIndex < environmentVariablesJsonList.GetLength();
         ++environmentVariablesIndex) {
      environmentVariablesJsonList[environmentVariablesIndex].AsObject(m_environmentVariables[environmentVariablesIndex].Jsonize());
    }
    payload.WithArray("EnvironmentVariables", std::move(environmentVariablesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
