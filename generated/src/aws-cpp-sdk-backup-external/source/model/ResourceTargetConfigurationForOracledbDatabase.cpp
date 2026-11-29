/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetConfigurationForOracledbDatabase.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceTargetConfigurationForOracledbDatabase::ResourceTargetConfigurationForOracledbDatabase(JsonView jsonValue) { *this = jsonValue; }

ResourceTargetConfigurationForOracledbDatabase& ResourceTargetConfigurationForOracledbDatabase::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("FullBackupAfterDays")) {
    m_fullBackupAfterDays = jsonValue.GetInteger("FullBackupAfterDays");
    m_fullBackupAfterDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FullBackupAfterScheduleExpression")) {
    m_fullBackupAfterScheduleExpression = jsonValue.GetString("FullBackupAfterScheduleExpression");
    m_fullBackupAfterScheduleExpressionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BackupChannelCount")) {
    m_backupChannelCount = jsonValue.GetInteger("BackupChannelCount");
    m_backupChannelCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BackupNodeHostName")) {
    m_backupNodeHostName = jsonValue.GetString("BackupNodeHostName");
    m_backupNodeHostNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LogBackupFrequencyInMinutes")) {
    m_logBackupFrequencyInMinutes = jsonValue.GetInteger("LogBackupFrequencyInMinutes");
    m_logBackupFrequencyInMinutesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LogRetentionOnHostInHours")) {
    m_logRetentionOnHostInHours = jsonValue.GetInteger("LogRetentionOnHostInHours");
    m_logRetentionOnHostInHoursHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceTargetConfigurationForOracledbDatabase::Jsonize() const {
  JsonValue payload;

  if (m_fullBackupAfterDaysHasBeenSet) {
    payload.WithInteger("FullBackupAfterDays", m_fullBackupAfterDays);
  }

  if (m_fullBackupAfterScheduleExpressionHasBeenSet) {
    payload.WithString("FullBackupAfterScheduleExpression", m_fullBackupAfterScheduleExpression);
  }

  if (m_backupChannelCountHasBeenSet) {
    payload.WithInteger("BackupChannelCount", m_backupChannelCount);
  }

  if (m_backupNodeHostNameHasBeenSet) {
    payload.WithString("BackupNodeHostName", m_backupNodeHostName);
  }

  if (m_logBackupFrequencyInMinutesHasBeenSet) {
    payload.WithInteger("LogBackupFrequencyInMinutes", m_logBackupFrequencyInMinutes);
  }

  if (m_logRetentionOnHostInHoursHasBeenSet) {
    payload.WithInteger("LogRetentionOnHostInHours", m_logRetentionOnHostInHours);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
