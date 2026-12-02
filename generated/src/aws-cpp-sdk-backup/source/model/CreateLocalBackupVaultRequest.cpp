/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup/model/CreateLocalBackupVaultRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Backup::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateLocalBackupVaultRequest::SerializePayload() const {
  JsonValue payload;

  if (m_applianceArnHasBeenSet) {
    payload.WithString("ApplianceArn", m_applianceArn);
  }

  if (m_backupVaultTagsHasBeenSet) {
    JsonValue backupVaultTagsJsonMap;
    for (auto& backupVaultTagsItem : m_backupVaultTags) {
      backupVaultTagsJsonMap.WithString(backupVaultTagsItem.first, backupVaultTagsItem.second);
    }
    payload.WithObject("BackupVaultTags", std::move(backupVaultTagsJsonMap));
  }

  if (m_encryptionKeyArnHasBeenSet) {
    payload.WithString("EncryptionKeyArn", m_encryptionKeyArn);
  }

  if (m_creatorRequestIdHasBeenSet) {
    payload.WithString("CreatorRequestId", m_creatorRequestId);
  }

  return payload.View().WriteReadable();
}
