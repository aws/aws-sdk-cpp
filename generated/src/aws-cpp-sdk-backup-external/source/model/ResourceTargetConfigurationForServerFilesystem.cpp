/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetConfigurationForServerFilesystem.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceTargetConfigurationForServerFilesystem::ResourceTargetConfigurationForServerFilesystem(JsonView jsonValue) { *this = jsonValue; }

ResourceTargetConfigurationForServerFilesystem& ResourceTargetConfigurationForServerFilesystem::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BackupConsistency")) {
    m_backupConsistency =
        ServerFilesystemBackupConsistencyMapper::GetServerFilesystemBackupConsistencyForName(jsonValue.GetString("BackupConsistency"));
    m_backupConsistencyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PostBackupScript")) {
    m_postBackupScript = jsonValue.GetObject("PostBackupScript");
    m_postBackupScriptHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PreBackupScript")) {
    m_preBackupScript = jsonValue.GetObject("PreBackupScript");
    m_preBackupScriptHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceTargetConfigurationForServerFilesystem::Jsonize() const {
  JsonValue payload;

  if (m_backupConsistencyHasBeenSet) {
    payload.WithString("BackupConsistency",
                       ServerFilesystemBackupConsistencyMapper::GetNameForServerFilesystemBackupConsistency(m_backupConsistency));
  }

  if (m_postBackupScriptHasBeenSet) {
    payload.WithObject("PostBackupScript", m_postBackupScript.Jsonize());
  }

  if (m_preBackupScriptHasBeenSet) {
    payload.WithObject("PreBackupScript", m_preBackupScript.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
