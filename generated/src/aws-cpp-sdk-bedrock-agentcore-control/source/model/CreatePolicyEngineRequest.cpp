/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/CreatePolicyEngineRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::BedrockAgentCoreControl::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreatePolicyEngineRequest::SerializePayload() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("clientToken", m_clientToken);
  }

  if (m_encryptionKeyArnHasBeenSet) {
    payload.WithString("encryptionKeyArn", m_encryptionKeyArn);
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("tags", std::move(tagsJsonMap));
  }

  if (m_policyInformationProviderConfigurationHasBeenSet) {
    JsonValue policyInformationProviderConfigurationJsonMap;
    for (auto& policyInformationProviderConfigurationItem : m_policyInformationProviderConfiguration) {
      policyInformationProviderConfigurationJsonMap.WithObject(policyInformationProviderConfigurationItem.first,
                                                               policyInformationProviderConfigurationItem.second.Jsonize());
    }
    payload.WithObject("policyInformationProviderConfiguration", std::move(policyInformationProviderConfigurationJsonMap));
  }

  return payload.View().WriteReadable();
}
