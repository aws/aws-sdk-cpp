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
 * <p>The backup configuration for an Oracle database.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetConfigurationForOracledbDatabase">AWS
 * API Reference</a></p>
 */
class ResourceTargetConfigurationForOracledbDatabase {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForOracledbDatabase() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForOracledbDatabase(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForOracledbDatabase& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  inline ResourceTargetConfigurationForOracledbDatabase& WithFullBackupAfterDays(int value) {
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
  ResourceTargetConfigurationForOracledbDatabase& WithFullBackupAfterScheduleExpression(FullBackupAfterScheduleExpressionT&& value) {
    SetFullBackupAfterScheduleExpression(std::forward<FullBackupAfterScheduleExpressionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of backup channels to use for the Oracle database.</p>
   */
  inline int GetBackupChannelCount() const { return m_backupChannelCount; }
  inline bool BackupChannelCountHasBeenSet() const { return m_backupChannelCountHasBeenSet; }
  inline void SetBackupChannelCount(int value) {
    m_backupChannelCountHasBeenSet = true;
    m_backupChannelCount = value;
  }
  inline ResourceTargetConfigurationForOracledbDatabase& WithBackupChannelCount(int value) {
    SetBackupChannelCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Hostname of the node to use as the backup leader.</p>
   */
  inline const Aws::String& GetBackupNodeHostName() const { return m_backupNodeHostName; }
  inline bool BackupNodeHostNameHasBeenSet() const { return m_backupNodeHostNameHasBeenSet; }
  template <typename BackupNodeHostNameT = Aws::String>
  void SetBackupNodeHostName(BackupNodeHostNameT&& value) {
    m_backupNodeHostNameHasBeenSet = true;
    m_backupNodeHostName = std::forward<BackupNodeHostNameT>(value);
  }
  template <typename BackupNodeHostNameT = Aws::String>
  ResourceTargetConfigurationForOracledbDatabase& WithBackupNodeHostName(BackupNodeHostNameT&& value) {
    SetBackupNodeHostName(std::forward<BackupNodeHostNameT>(value));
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
  inline ResourceTargetConfigurationForOracledbDatabase& WithLogBackupFrequencyInMinutes(int value) {
    SetLogBackupFrequencyInMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The log retention period for the host in hours.</p>
   */
  inline int GetLogRetentionOnHostInHours() const { return m_logRetentionOnHostInHours; }
  inline bool LogRetentionOnHostInHoursHasBeenSet() const { return m_logRetentionOnHostInHoursHasBeenSet; }
  inline void SetLogRetentionOnHostInHours(int value) {
    m_logRetentionOnHostInHoursHasBeenSet = true;
    m_logRetentionOnHostInHours = value;
  }
  inline ResourceTargetConfigurationForOracledbDatabase& WithLogRetentionOnHostInHours(int value) {
    SetLogRetentionOnHostInHours(value);
    return *this;
  }
  ///@}
 private:
  int m_fullBackupAfterDays{0};

  Aws::String m_fullBackupAfterScheduleExpression;

  int m_backupChannelCount{0};

  Aws::String m_backupNodeHostName;

  int m_logBackupFrequencyInMinutes{0};

  int m_logRetentionOnHostInHours{0};
  bool m_fullBackupAfterDaysHasBeenSet = false;
  bool m_fullBackupAfterScheduleExpressionHasBeenSet = false;
  bool m_backupChannelCountHasBeenSet = false;
  bool m_backupNodeHostNameHasBeenSet = false;
  bool m_logBackupFrequencyInMinutesHasBeenSet = false;
  bool m_logRetentionOnHostInHoursHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
