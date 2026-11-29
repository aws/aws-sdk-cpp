/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/CreateSseConnectRequest.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateSseConnectRequest::SerializePayload() const {
  JsonValue payload;

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_sseRegionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> sseRegionsJsonList(m_sseRegions.size());
    for (unsigned sseRegionsIndex = 0; sseRegionsIndex < sseRegionsJsonList.GetLength(); ++sseRegionsIndex) {
      sseRegionsJsonList[sseRegionsIndex].AsString(m_sseRegions[sseRegionsIndex]);
    }
    payload.WithArray("SseRegions", std::move(sseRegionsJsonList));
  }

  if (m_sseVendorHasBeenSet) {
    payload.WithString("SseVendor", m_sseVendor);
  }

  if (m_sseLicenseModelHasBeenSet) {
    payload.WithString("SseLicenseModel", SseLicenseModelMapper::GetNameForSseLicenseModel(m_sseLicenseModel));
  }

  if (m_dryRunHasBeenSet) {
    payload.WithBool("DryRun", m_dryRun);
  }

  if (m_tagsHasBeenSet) {
    Aws::Utils::Array<JsonValue> tagsJsonList(m_tags.size());
    for (unsigned tagsIndex = 0; tagsIndex < tagsJsonList.GetLength(); ++tagsIndex) {
      tagsJsonList[tagsIndex].AsObject(m_tags[tagsIndex].Jsonize());
    }
    payload.WithArray("Tags", std::move(tagsJsonList));
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}
