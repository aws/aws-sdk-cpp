/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/SizingBackupRule.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

SizingBackupRule::SizingBackupRule(JsonView jsonValue) { *this = jsonValue; }

SizingBackupRule& SizingBackupRule::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Frequency")) {
    m_frequency = jsonValue.GetInteger("Frequency");
    m_frequencyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FrequencyUnit")) {
    m_frequencyUnit = SizingIntervalUnitMapper::GetSizingIntervalUnitForName(jsonValue.GetString("FrequencyUnit"));
    m_frequencyUnitHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeleteAfterDays")) {
    m_deleteAfterDays = jsonValue.GetInt64("DeleteAfterDays");
    m_deleteAfterDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnableContinuousBackup")) {
    m_enableContinuousBackup = jsonValue.GetBool("EnableContinuousBackup");
    m_enableContinuousBackupHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LogBackupFrequencyInMinutes")) {
    m_logBackupFrequencyInMinutes = jsonValue.GetInteger("LogBackupFrequencyInMinutes");
    m_logBackupFrequencyInMinutesHasBeenSet = true;
  }
  return *this;
}

JsonValue SizingBackupRule::Jsonize() const {
  JsonValue payload;

  if (m_frequencyHasBeenSet) {
    payload.WithInteger("Frequency", m_frequency);
  }

  if (m_frequencyUnitHasBeenSet) {
    payload.WithString("FrequencyUnit", SizingIntervalUnitMapper::GetNameForSizingIntervalUnit(m_frequencyUnit));
  }

  if (m_deleteAfterDaysHasBeenSet) {
    payload.WithInt64("DeleteAfterDays", m_deleteAfterDays);
  }

  if (m_enableContinuousBackupHasBeenSet) {
    payload.WithBool("EnableContinuousBackup", m_enableContinuousBackup);
  }

  if (m_logBackupFrequencyInMinutesHasBeenSet) {
    payload.WithInteger("LogBackupFrequencyInMinutes", m_logBackupFrequencyInMinutes);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
