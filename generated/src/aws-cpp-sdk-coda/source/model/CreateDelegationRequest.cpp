/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/CreateDelegationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateDelegationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  if (m_packageArnHasBeenSet) {
    payload.WithString("PackageArn", m_packageArn);
  }

  if (m_defaultAccessGroupArnHasBeenSet) {
    payload.WithString("DefaultAccessGroupArn", m_defaultAccessGroupArn);
  }

  if (m_targetHasBeenSet) {
    payload.WithObject("Target", m_target.Jsonize());
  }

  if (m_targetNameHasBeenSet) {
    payload.WithString("TargetName", m_targetName);
  }

  if (m_expiresAtHasBeenSet) {
    payload.WithDouble("ExpiresAt", m_expiresAt.SecondsWithMSPrecision());
  }

  if (m_messageHasBeenSet) {
    payload.WithString("Message", m_message);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_capabilityParametersHasBeenSet) {
    Aws::Utils::Array<JsonValue> capabilityParametersJsonList(m_capabilityParameters.size());
    for (unsigned capabilityParametersIndex = 0; capabilityParametersIndex < capabilityParametersJsonList.GetLength();
         ++capabilityParametersIndex) {
      capabilityParametersJsonList[capabilityParametersIndex].AsObject(m_capabilityParameters[capabilityParametersIndex].Jsonize());
    }
    payload.WithArray("CapabilityParameters", std::move(capabilityParametersJsonList));
  }

  if (m_roleTagsHasBeenSet) {
    JsonValue roleTagsJsonMap;
    for (auto& roleTagsItem : m_roleTags) {
      roleTagsJsonMap.WithString(roleTagsItem.first, roleTagsItem.second);
    }
    payload.WithObject("RoleTags", std::move(roleTagsJsonMap));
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

Aws::Http::HeaderValueCollection CreateDelegationRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODA_20261007.CreateDelegation"));
  return headers;
}
