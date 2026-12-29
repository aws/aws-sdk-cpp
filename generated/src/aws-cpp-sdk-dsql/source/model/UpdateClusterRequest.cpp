/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dsql/model/UpdateClusterRequest.h>

#include <utility>

using namespace Aws::DSQL::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateClusterRequest::SerializePayload() const {
  JsonValue payload;

  if (m_deletionProtectionEnabledHasBeenSet) {
    payload.WithBool("deletionProtectionEnabled", m_deletionProtectionEnabled);
  }

  if (m_kmsEncryptionKeyHasBeenSet) {
    payload.WithString("kmsEncryptionKey", m_kmsEncryptionKey);
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("clientToken", m_clientToken);
  }

  if (m_multiRegionPropertiesHasBeenSet) {
    payload.WithObject("multiRegionProperties", m_multiRegionProperties.Jsonize());
  }

  if (m_recoveryPeriodInDaysHasBeenSet) {
    payload.WithInteger("recoveryPeriodInDays", m_recoveryPeriodInDays);
  }

  if (m_metricGroupsHasBeenSet) {
    Aws::Utils::Array<JsonValue> metricGroupsJsonList(m_metricGroups.size());
    for (unsigned metricGroupsIndex = 0; metricGroupsIndex < metricGroupsJsonList.GetLength(); ++metricGroupsIndex) {
      metricGroupsJsonList[metricGroupsIndex].AsObject(m_metricGroups[metricGroupsIndex].Jsonize());
    }
    payload.WithArray("metricGroups", std::move(metricGroupsJsonList));
  }

  if (m_versionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> versionsJsonList(m_versions.size());
    for (unsigned versionsIndex = 0; versionsIndex < versionsJsonList.GetLength(); ++versionsIndex) {
      versionsJsonList[versionsIndex].AsObject(m_versions[versionsIndex].Jsonize());
    }
    payload.WithArray("versions", std::move(versionsJsonList));
  }

  return payload.View().WriteReadable();
}
