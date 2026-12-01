/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/SizingNasBackupConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

SizingNasBackupConfiguration::SizingNasBackupConfiguration(JsonView jsonValue) { *this = jsonValue; }

SizingNasBackupConfiguration& SizingNasBackupConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DataProfile")) {
    m_dataProfile = SizingNasDataProfileMapper::GetSizingNasDataProfileForName(jsonValue.GetString("DataProfile"));
    m_dataProfileHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InitialFileCountInMillions")) {
    m_initialFileCountInMillions = jsonValue.GetDouble("InitialFileCountInMillions");
    m_initialFileCountInMillionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BackupRules")) {
    Aws::Utils::Array<JsonView> backupRulesJsonList = jsonValue.GetArray("BackupRules");
    for (unsigned backupRulesIndex = 0; backupRulesIndex < backupRulesJsonList.GetLength(); ++backupRulesIndex) {
      m_backupRules.push_back(backupRulesJsonList[backupRulesIndex].AsObject());
    }
    m_backupRulesHasBeenSet = true;
  }
  return *this;
}

JsonValue SizingNasBackupConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_dataProfileHasBeenSet) {
    payload.WithString("DataProfile", SizingNasDataProfileMapper::GetNameForSizingNasDataProfile(m_dataProfile));
  }

  if (m_initialFileCountInMillionsHasBeenSet) {
    payload.WithDouble("InitialFileCountInMillions", m_initialFileCountInMillions);
  }

  if (m_backupRulesHasBeenSet) {
    Aws::Utils::Array<JsonValue> backupRulesJsonList(m_backupRules.size());
    for (unsigned backupRulesIndex = 0; backupRulesIndex < backupRulesJsonList.GetLength(); ++backupRulesIndex) {
      backupRulesJsonList[backupRulesIndex].AsObject(m_backupRules[backupRulesIndex].Jsonize());
    }
    payload.WithArray("BackupRules", std::move(backupRulesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
