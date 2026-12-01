/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetConfigurationForMssqlDatabase.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceTargetConfigurationForMssqlDatabase::ResourceTargetConfigurationForMssqlDatabase(JsonView jsonValue) { *this = jsonValue; }

ResourceTargetConfigurationForMssqlDatabase& ResourceTargetConfigurationForMssqlDatabase::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("FullBackupAfterDays")) {
    m_fullBackupAfterDays = jsonValue.GetInteger("FullBackupAfterDays");
    m_fullBackupAfterDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FullBackupAfterScheduleExpression")) {
    m_fullBackupAfterScheduleExpression = jsonValue.GetString("FullBackupAfterScheduleExpression");
    m_fullBackupAfterScheduleExpressionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BackupStreamCount")) {
    m_backupStreamCount = jsonValue.GetInteger("BackupStreamCount");
    m_backupStreamCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IsCopyOnlyFull")) {
    m_isCopyOnlyFull = jsonValue.GetBool("IsCopyOnlyFull");
    m_isCopyOnlyFullHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LogBackupFrequencyInMinutes")) {
    m_logBackupFrequencyInMinutes = jsonValue.GetInteger("LogBackupFrequencyInMinutes");
    m_logBackupFrequencyInMinutesHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceTargetConfigurationForMssqlDatabase::Jsonize() const {
  JsonValue payload;

  if (m_fullBackupAfterDaysHasBeenSet) {
    payload.WithInteger("FullBackupAfterDays", m_fullBackupAfterDays);
  }

  if (m_fullBackupAfterScheduleExpressionHasBeenSet) {
    payload.WithString("FullBackupAfterScheduleExpression", m_fullBackupAfterScheduleExpression);
  }

  if (m_backupStreamCountHasBeenSet) {
    payload.WithInteger("BackupStreamCount", m_backupStreamCount);
  }

  if (m_isCopyOnlyFullHasBeenSet) {
    payload.WithBool("IsCopyOnlyFull", m_isCopyOnlyFull);
  }

  if (m_logBackupFrequencyInMinutesHasBeenSet) {
    payload.WithInteger("LogBackupFrequencyInMinutes", m_logBackupFrequencyInMinutes);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
