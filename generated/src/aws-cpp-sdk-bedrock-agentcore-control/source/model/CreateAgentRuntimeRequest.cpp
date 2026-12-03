/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/CreateAgentRuntimeRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::BedrockAgentCoreControl::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateAgentRuntimeRequest::SerializePayload() const {
  JsonValue payload;

  if (m_agentRuntimeNameHasBeenSet) {
    payload.WithString("agentRuntimeName", m_agentRuntimeName);
  }

  if (m_agentRuntimeArtifactHasBeenSet) {
    payload.WithObject("agentRuntimeArtifact", m_agentRuntimeArtifact.Jsonize());
  }

  if (m_roleArnHasBeenSet) {
    payload.WithString("roleArn", m_roleArn);
  }

  if (m_networkConfigurationHasBeenSet) {
    payload.WithObject("networkConfiguration", m_networkConfiguration.Jsonize());
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("clientToken", m_clientToken);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_authorizerConfigurationHasBeenSet) {
    payload.WithObject("authorizerConfiguration", m_authorizerConfiguration.Jsonize());
  }

  if (m_requestHeaderConfigurationHasBeenSet) {
    payload.WithObject("requestHeaderConfiguration", m_requestHeaderConfiguration.Jsonize());
  }

  if (m_protocolConfigurationHasBeenSet) {
    payload.WithObject("protocolConfiguration", m_protocolConfiguration.Jsonize());
  }

  if (m_lifecycleConfigurationHasBeenSet) {
    payload.WithObject("lifecycleConfiguration", m_lifecycleConfiguration.Jsonize());
  }

  if (m_hooksConfigurationHasBeenSet) {
    payload.WithObject("hooksConfiguration", m_hooksConfiguration.Jsonize());
  }

  if (m_environmentVariablesHasBeenSet) {
    JsonValue environmentVariablesJsonMap;
    for (auto& environmentVariablesItem : m_environmentVariables) {
      environmentVariablesJsonMap.WithString(environmentVariablesItem.first, environmentVariablesItem.second);
    }
    payload.WithObject("environmentVariables", std::move(environmentVariablesJsonMap));
  }

  if (m_filesystemConfigurationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> filesystemConfigurationsJsonList(m_filesystemConfigurations.size());
    for (unsigned filesystemConfigurationsIndex = 0; filesystemConfigurationsIndex < filesystemConfigurationsJsonList.GetLength();
         ++filesystemConfigurationsIndex) {
      filesystemConfigurationsJsonList[filesystemConfigurationsIndex].AsObject(
          m_filesystemConfigurations[filesystemConfigurationsIndex].Jsonize());
    }
    payload.WithArray("filesystemConfigurations", std::move(filesystemConfigurationsJsonList));
  }

  if (m_capacityProviderConfigurationHasBeenSet) {
    payload.WithObject("capacityProviderConfiguration", m_capacityProviderConfiguration.Jsonize());
  }

  if (m_cpuConfigurationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> cpuConfigurationsJsonList(m_cpuConfigurations.size());
    for (unsigned cpuConfigurationsIndex = 0; cpuConfigurationsIndex < cpuConfigurationsJsonList.GetLength(); ++cpuConfigurationsIndex) {
      cpuConfigurationsJsonList[cpuConfigurationsIndex].AsObject(m_cpuConfigurations[cpuConfigurationsIndex].Jsonize());
    }
    payload.WithArray("cpuConfigurations", std::move(cpuConfigurationsJsonList));
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("tags", std::move(tagsJsonMap));
  }

  if (m_platformVersionHasBeenSet) {
    payload.WithString("platformVersion", m_platformVersion);
  }

  if (m_allowedPortsHasBeenSet) {
    Aws::Utils::Array<JsonValue> allowedPortsJsonList(m_allowedPorts.size());
    for (unsigned allowedPortsIndex = 0; allowedPortsIndex < allowedPortsJsonList.GetLength(); ++allowedPortsIndex) {
      allowedPortsJsonList[allowedPortsIndex].AsObject(m_allowedPorts[allowedPortsIndex].Jsonize());
    }
    payload.WithArray("allowedPorts", std::move(allowedPortsJsonList));
  }

  if (m_resourceConfigurationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> resourceConfigurationsJsonList(m_resourceConfigurations.size());
    for (unsigned resourceConfigurationsIndex = 0; resourceConfigurationsIndex < resourceConfigurationsJsonList.GetLength();
         ++resourceConfigurationsIndex) {
      resourceConfigurationsJsonList[resourceConfigurationsIndex].AsObject(m_resourceConfigurations[resourceConfigurationsIndex].Jsonize());
    }
    payload.WithArray("resourceConfigurations", std::move(resourceConfigurationsJsonList));
  }

  if (m_workloadIdentityTemplateArnHasBeenSet) {
    payload.WithString("workloadIdentityTemplateArn", m_workloadIdentityTemplateArn);
  }

  return payload.View().WriteReadable();
}
