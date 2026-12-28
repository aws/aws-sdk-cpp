/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/UpdateContactRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Connect::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateContactRequest::SerializePayload() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_referencesHasBeenSet) {
    JsonValue referencesJsonMap;
    for (auto& referencesItem : m_references) {
      referencesJsonMap.WithObject(referencesItem.first, referencesItem.second.Jsonize());
    }
    payload.WithObject("References", std::move(referencesJsonMap));
  }

  if (m_segmentAttributesHasBeenSet) {
    JsonValue segmentAttributesJsonMap;
    for (auto& segmentAttributesItem : m_segmentAttributes) {
      segmentAttributesJsonMap.WithObject(segmentAttributesItem.first, segmentAttributesItem.second.Jsonize());
    }
    payload.WithObject("SegmentAttributes", std::move(segmentAttributesJsonMap));
  }

  if (m_queueInfoHasBeenSet) {
    payload.WithObject("QueueInfo", m_queueInfo.Jsonize());
  }

  if (m_userInfoHasBeenSet) {
    payload.WithObject("UserInfo", m_userInfo.Jsonize());
  }

  if (m_customerEndpointHasBeenSet) {
    payload.WithObject("CustomerEndpoint", m_customerEndpoint.Jsonize());
  }

  if (m_systemEndpointHasBeenSet) {
    payload.WithObject("SystemEndpoint", m_systemEndpoint.Jsonize());
  }

  if (m_additionalRecipientsHasBeenSet) {
    payload.WithObject("AdditionalRecipients", m_additionalRecipients.Jsonize());
  }

  if (m_agentContactHandlingConfigHasBeenSet) {
    payload.WithObject("AgentContactHandlingConfig", m_agentContactHandlingConfig.Jsonize());
  }

  return payload.View().WriteReadable();
}
