/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/SizingDatabaseBackupConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

SizingDatabaseBackupConfiguration::SizingDatabaseBackupConfiguration(JsonView jsonValue) { *this = jsonValue; }

SizingDatabaseBackupConfiguration& SizingDatabaseBackupConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BackupRules")) {
    Aws::Utils::Array<JsonView> backupRulesJsonList = jsonValue.GetArray("BackupRules");
    for (unsigned backupRulesIndex = 0; backupRulesIndex < backupRulesJsonList.GetLength(); ++backupRulesIndex) {
      m_backupRules.push_back(backupRulesJsonList[backupRulesIndex].AsObject());
    }
    m_backupRulesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FullBackupAfterDays")) {
    m_fullBackupAfterDays = jsonValue.GetInteger("FullBackupAfterDays");
    m_fullBackupAfterDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LogChangeRatePercent")) {
    m_logChangeRatePercent = jsonValue.GetDouble("LogChangeRatePercent");
    m_logChangeRatePercentHasBeenSet = true;
  }
  return *this;
}

JsonValue SizingDatabaseBackupConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_backupRulesHasBeenSet) {
    Aws::Utils::Array<JsonValue> backupRulesJsonList(m_backupRules.size());
    for (unsigned backupRulesIndex = 0; backupRulesIndex < backupRulesJsonList.GetLength(); ++backupRulesIndex) {
      backupRulesJsonList[backupRulesIndex].AsObject(m_backupRules[backupRulesIndex].Jsonize());
    }
    payload.WithArray("BackupRules", std::move(backupRulesJsonList));
  }

  if (m_fullBackupAfterDaysHasBeenSet) {
    payload.WithInteger("FullBackupAfterDays", m_fullBackupAfterDays);
  }

  if (m_logChangeRatePercentHasBeenSet) {
    payload.WithDouble("LogChangeRatePercent", m_logChangeRatePercent);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
