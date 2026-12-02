/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agent/model/UpdateKnowledgeBaseRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::BedrockAgent::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateKnowledgeBaseRequest::SerializePayload() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_roleArnHasBeenSet) {
    payload.WithString("roleArn", m_roleArn);
  }

  if (m_knowledgeBaseConfigurationHasBeenSet) {
    payload.WithObject("knowledgeBaseConfiguration", m_knowledgeBaseConfiguration.Jsonize());
  }

  if (m_storageConfigurationHasBeenSet) {
    payload.WithObject("storageConfiguration", m_storageConfiguration.Jsonize());
  }

  if (m_metadataConfigurationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> metadataConfigurationsJsonList(m_metadataConfigurations.size());
    for (unsigned metadataConfigurationsIndex = 0; metadataConfigurationsIndex < metadataConfigurationsJsonList.GetLength();
         ++metadataConfigurationsIndex) {
      metadataConfigurationsJsonList[metadataConfigurationsIndex].AsObject(m_metadataConfigurations[metadataConfigurationsIndex].Jsonize());
    }
    payload.WithArray("metadataConfigurations", std::move(metadataConfigurationsJsonList));
  }

  if (m_userContextModeForRetrievalHasBeenSet) {
    payload.WithString("userContextModeForRetrieval",
                       UserContextModeForRetrievalMapper::GetNameForUserContextModeForRetrieval(m_userContextModeForRetrieval));
  }

  if (m_trustedIdentitySourcesHasBeenSet) {
    Aws::Utils::Array<JsonValue> trustedIdentitySourcesJsonList(m_trustedIdentitySources.size());
    for (unsigned trustedIdentitySourcesIndex = 0; trustedIdentitySourcesIndex < trustedIdentitySourcesJsonList.GetLength();
         ++trustedIdentitySourcesIndex) {
      trustedIdentitySourcesJsonList[trustedIdentitySourcesIndex].AsObject(m_trustedIdentitySources[trustedIdentitySourcesIndex].Jsonize());
    }
    payload.WithArray("trustedIdentitySources", std::move(trustedIdentitySourcesJsonList));
  }

  return payload.View().WriteReadable();
}
