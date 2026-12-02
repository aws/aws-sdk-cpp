/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/SizingIntervalUnit.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {

/**
 * <p>Describes a backup rule used to calculate appliance sizing
 * recommendations.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/SizingBackupRule">AWS
 * API Reference</a></p>
 */
class SizingBackupRule {
 public:
  AWS_BACKUPEXTERNAL_API SizingBackupRule() = default;
  AWS_BACKUPEXTERNAL_API SizingBackupRule(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API SizingBackupRule& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The interval between backups, in the units specified by
   * <code>FrequencyUnit</code>. Specify <code>Frequency</code> and
   * <code>FrequencyUnit</code> together.</p>
   */
  inline int GetFrequency() const { return m_frequency; }
  inline bool FrequencyHasBeenSet() const { return m_frequencyHasBeenSet; }
  inline void SetFrequency(int value) {
    m_frequencyHasBeenSet = true;
    m_frequency = value;
  }
  inline SizingBackupRule& WithFrequency(int value) {
    SetFrequency(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unit of the backup frequency specified by <code>Frequency</code>.</p>
   */
  inline SizingIntervalUnit GetFrequencyUnit() const { return m_frequencyUnit; }
  inline bool FrequencyUnitHasBeenSet() const { return m_frequencyUnitHasBeenSet; }
  inline void SetFrequencyUnit(SizingIntervalUnit value) {
    m_frequencyUnitHasBeenSet = true;
    m_frequencyUnit = value;
  }
  inline SizingBackupRule& WithFrequencyUnit(SizingIntervalUnit value) {
    SetFrequencyUnit(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backup retention period used in the sizing calculation, in days.</p>
   */
  inline long long GetDeleteAfterDays() const { return m_deleteAfterDays; }
  inline bool DeleteAfterDaysHasBeenSet() const { return m_deleteAfterDaysHasBeenSet; }
  inline void SetDeleteAfterDays(long long value) {
    m_deleteAfterDaysHasBeenSet = true;
    m_deleteAfterDays = value;
  }
  inline SizingBackupRule& WithDeleteAfterDays(long long value) {
    SetDeleteAfterDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether continuous backup is included in the sizing
   * calculation.</p>
   */
  inline bool GetEnableContinuousBackup() const { return m_enableContinuousBackup; }
  inline bool EnableContinuousBackupHasBeenSet() const { return m_enableContinuousBackupHasBeenSet; }
  inline void SetEnableContinuousBackup(bool value) {
    m_enableContinuousBackupHasBeenSet = true;
    m_enableContinuousBackup = value;
  }
  inline SizingBackupRule& WithEnableContinuousBackup(bool value) {
    SetEnableContinuousBackup(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The interval between log backups used in the sizing calculation, in
   * minutes.</p>
   */
  inline int GetLogBackupFrequencyInMinutes() const { return m_logBackupFrequencyInMinutes; }
  inline bool LogBackupFrequencyInMinutesHasBeenSet() const { return m_logBackupFrequencyInMinutesHasBeenSet; }
  inline void SetLogBackupFrequencyInMinutes(int value) {
    m_logBackupFrequencyInMinutesHasBeenSet = true;
    m_logBackupFrequencyInMinutes = value;
  }
  inline SizingBackupRule& WithLogBackupFrequencyInMinutes(int value) {
    SetLogBackupFrequencyInMinutes(value);
    return *this;
  }
  ///@}
 private:
  int m_frequency{0};

  SizingIntervalUnit m_frequencyUnit{SizingIntervalUnit::NOT_SET};

  long long m_deleteAfterDays{0};

  bool m_enableContinuousBackup{false};

  int m_logBackupFrequencyInMinutes{0};
  bool m_frequencyHasBeenSet = false;
  bool m_frequencyUnitHasBeenSet = false;
  bool m_deleteAfterDaysHasBeenSet = false;
  bool m_enableContinuousBackupHasBeenSet = false;
  bool m_logBackupFrequencyInMinutesHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
