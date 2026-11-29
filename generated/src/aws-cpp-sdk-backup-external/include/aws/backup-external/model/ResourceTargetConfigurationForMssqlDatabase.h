/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>The backup configuration for a Microsoft SQL Server database.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetConfigurationForMssqlDatabase">AWS
 * API Reference</a></p>
 */
class ResourceTargetConfigurationForMssqlDatabase {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForMssqlDatabase() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForMssqlDatabase(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForMssqlDatabase& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A required threshold, in days, that decides whether a backup job takes a full
   * or an incremental backup. When an on-demand or scheduled backup job runs, the
   * job takes a full backup if the target's most recent full backup is older than
   * this many days; otherwise it takes an incremental backup, falling back to a full
   * backup if an incremental is not possible.</p>
   */
  inline int GetFullBackupAfterDays() const { return m_fullBackupAfterDays; }
  inline bool FullBackupAfterDaysHasBeenSet() const { return m_fullBackupAfterDaysHasBeenSet; }
  inline void SetFullBackupAfterDays(int value) {
    m_fullBackupAfterDaysHasBeenSet = true;
    m_fullBackupAfterDays = value;
  }
  inline ResourceTargetConfigurationForMssqlDatabase& WithFullBackupAfterDays(int value) {
    SetFullBackupAfterDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional schedule expression that decides whether a backup job takes a
   * full or an incremental backup. When a backup job runs, the job takes a full
   * backup if none has been taken since the most recent point this expression
   * matched. It is evaluated alongside <code>FullBackupAfterDays</code>; if either
   * matches, a full backup is taken. This is not a backup schedule and does not
   * start backup jobs. Only cron expressions are supported. Example: <code>cron(0 3
   * ? * SUN *)</code> for every Sunday at 03:00 UTC.</p>
   */
  inline const Aws::String& GetFullBackupAfterScheduleExpression() const { return m_fullBackupAfterScheduleExpression; }
  inline bool FullBackupAfterScheduleExpressionHasBeenSet() const { return m_fullBackupAfterScheduleExpressionHasBeenSet; }
  template <typename FullBackupAfterScheduleExpressionT = Aws::String>
  void SetFullBackupAfterScheduleExpression(FullBackupAfterScheduleExpressionT&& value) {
    m_fullBackupAfterScheduleExpressionHasBeenSet = true;
    m_fullBackupAfterScheduleExpression = std::forward<FullBackupAfterScheduleExpressionT>(value);
  }
  template <typename FullBackupAfterScheduleExpressionT = Aws::String>
  ResourceTargetConfigurationForMssqlDatabase& WithFullBackupAfterScheduleExpression(FullBackupAfterScheduleExpressionT&& value) {
    SetFullBackupAfterScheduleExpression(std::forward<FullBackupAfterScheduleExpressionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Number of parallel streams to use for the backup.</p>
   */
  inline int GetBackupStreamCount() const { return m_backupStreamCount; }
  inline bool BackupStreamCountHasBeenSet() const { return m_backupStreamCountHasBeenSet; }
  inline void SetBackupStreamCount(int value) {
    m_backupStreamCountHasBeenSet = true;
    m_backupStreamCount = value;
  }
  inline ResourceTargetConfigurationForMssqlDatabase& WithBackupStreamCount(int value) {
    SetBackupStreamCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether to take a copy-only backup, which does not disturb the normal backup
   * sequence (it does not reset the differential base or truncate the transaction
   * log). Used during migration from another backup solution.</p>
   */
  inline bool GetIsCopyOnlyFull() const { return m_isCopyOnlyFull; }
  inline bool IsCopyOnlyFullHasBeenSet() const { return m_isCopyOnlyFullHasBeenSet; }
  inline void SetIsCopyOnlyFull(bool value) {
    m_isCopyOnlyFullHasBeenSet = true;
    m_isCopyOnlyFull = value;
  }
  inline ResourceTargetConfigurationForMssqlDatabase& WithIsCopyOnlyFull(bool value) {
    SetIsCopyOnlyFull(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If log backup is enabled, the frequency for log backup in minutes</p>
   */
  inline int GetLogBackupFrequencyInMinutes() const { return m_logBackupFrequencyInMinutes; }
  inline bool LogBackupFrequencyInMinutesHasBeenSet() const { return m_logBackupFrequencyInMinutesHasBeenSet; }
  inline void SetLogBackupFrequencyInMinutes(int value) {
    m_logBackupFrequencyInMinutesHasBeenSet = true;
    m_logBackupFrequencyInMinutes = value;
  }
  inline ResourceTargetConfigurationForMssqlDatabase& WithLogBackupFrequencyInMinutes(int value) {
    SetLogBackupFrequencyInMinutes(value);
    return *this;
  }
  ///@}
 private:
  int m_fullBackupAfterDays{0};

  Aws::String m_fullBackupAfterScheduleExpression;

  int m_backupStreamCount{0};

  bool m_isCopyOnlyFull{false};

  int m_logBackupFrequencyInMinutes{0};
  bool m_fullBackupAfterDaysHasBeenSet = false;
  bool m_fullBackupAfterScheduleExpressionHasBeenSet = false;
  bool m_backupStreamCountHasBeenSet = false;
  bool m_isCopyOnlyFullHasBeenSet = false;
  bool m_logBackupFrequencyInMinutesHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
