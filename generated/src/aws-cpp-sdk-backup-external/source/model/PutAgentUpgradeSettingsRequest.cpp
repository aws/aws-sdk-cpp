/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/PutAgentUpgradeSettingsRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutAgentUpgradeSettingsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_enableAutoUpgradeHasBeenSet) {
    payload.WithBool("EnableAutoUpgrade", m_enableAutoUpgrade);
  }

  if (m_startHourUtcHasBeenSet) {
    payload.WithInteger("StartHourUtc", m_startHourUtc);
  }

  if (m_endHourUtcHasBeenSet) {
    payload.WithInteger("EndHourUtc", m_endHourUtc);
  }

  return payload.View().WriteReadable();
}
