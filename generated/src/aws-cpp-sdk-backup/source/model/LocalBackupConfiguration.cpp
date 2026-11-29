/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup/model/LocalBackupConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Backup {
namespace Model {

LocalBackupConfiguration::LocalBackupConfiguration(JsonView jsonValue) { *this = jsonValue; }

LocalBackupConfiguration& LocalBackupConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BackupToLocalVaultOnly")) {
    m_backupToLocalVaultOnly = jsonValue.GetBool("BackupToLocalVaultOnly");
    m_backupToLocalVaultOnlyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeleteAfterDays")) {
    m_deleteAfterDays = jsonValue.GetInt64("DeleteAfterDays");
    m_deleteAfterDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeleteAfterNextBackup")) {
    m_deleteAfterNextBackup = jsonValue.GetBool("DeleteAfterNextBackup");
    m_deleteAfterNextBackupHasBeenSet = true;
  }
  return *this;
}

JsonValue LocalBackupConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_backupToLocalVaultOnlyHasBeenSet) {
    payload.WithBool("BackupToLocalVaultOnly", m_backupToLocalVaultOnly);
  }

  if (m_deleteAfterDaysHasBeenSet) {
    payload.WithInt64("DeleteAfterDays", m_deleteAfterDays);
  }

  if (m_deleteAfterNextBackupHasBeenSet) {
    payload.WithBool("DeleteAfterNextBackup", m_deleteAfterNextBackup);
  }

  return payload;
}

}  // namespace Model
}  // namespace Backup
}  // namespace Aws
