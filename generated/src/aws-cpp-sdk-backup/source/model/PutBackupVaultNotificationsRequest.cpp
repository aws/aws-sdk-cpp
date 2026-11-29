/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup/model/PutBackupVaultNotificationsRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Backup::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutBackupVaultNotificationsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_sNSTopicArnHasBeenSet) {
    payload.WithString("SNSTopicArn", m_sNSTopicArn);
  }

  if (m_backupVaultEventsHasBeenSet) {
    Aws::Utils::Array<JsonValue> backupVaultEventsJsonList(m_backupVaultEvents.size());
    for (unsigned backupVaultEventsIndex = 0; backupVaultEventsIndex < backupVaultEventsJsonList.GetLength(); ++backupVaultEventsIndex) {
      backupVaultEventsJsonList[backupVaultEventsIndex].AsString(
          BackupVaultEventMapper::GetNameForBackupVaultEvent(m_backupVaultEvents[backupVaultEventsIndex]));
    }
    payload.WithArray("BackupVaultEvents", std::move(backupVaultEventsJsonList));
  }

  if (m_reportsInS3HasBeenSet) {
    payload.WithObject("ReportsInS3", m_reportsInS3.Jsonize());
  }

  return payload.View().WriteReadable();
}
