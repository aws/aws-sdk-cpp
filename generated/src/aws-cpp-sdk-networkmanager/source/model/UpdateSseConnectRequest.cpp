/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/UpdateSseConnectRequest.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateSseConnectRequest::SerializePayload() const {
  JsonValue payload;

  if (m_sseRegionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> sseRegionsJsonList(m_sseRegions.size());
    for (unsigned sseRegionsIndex = 0; sseRegionsIndex < sseRegionsJsonList.GetLength(); ++sseRegionsIndex) {
      sseRegionsJsonList[sseRegionsIndex].AsString(m_sseRegions[sseRegionsIndex]);
    }
    payload.WithArray("SseRegions", std::move(sseRegionsJsonList));
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_dryRunHasBeenSet) {
    payload.WithBool("DryRun", m_dryRun);
  }

  return payload.View().WriteReadable();
}
