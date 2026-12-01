/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetConfigurationForVmwareVm.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceTargetConfigurationForVmwareVm::ResourceTargetConfigurationForVmwareVm(JsonView jsonValue) { *this = jsonValue; }

ResourceTargetConfigurationForVmwareVm& ResourceTargetConfigurationForVmwareVm::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BackupConsistency")) {
    m_backupConsistency = VmwareVmBackupConsistencyMapper::GetVmwareVmBackupConsistencyForName(jsonValue.GetString("BackupConsistency"));
    m_backupConsistencyHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceTargetConfigurationForVmwareVm::Jsonize() const {
  JsonValue payload;

  if (m_backupConsistencyHasBeenSet) {
    payload.WithString("BackupConsistency", VmwareVmBackupConsistencyMapper::GetNameForVmwareVmBackupConsistency(m_backupConsistency));
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
