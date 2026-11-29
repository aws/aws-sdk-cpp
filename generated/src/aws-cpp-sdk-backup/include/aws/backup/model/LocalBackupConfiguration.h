/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup/Backup_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Backup {
namespace Model {

/**
 * <p>Specifies how Backup handles backups of resources that you register with a
 * backup appliance. Backups of these resources are stored in the local backup
 * vault of the appliance. By default, Backup then copies each backup to the target
 * backup vault of the backup rule.</p> <p>Retention that you set here applies only
 * to the backup in the local backup vault. It doesn't apply to copies in other
 * vaults. Local backup vaults don't support cold storage.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-2018-11-15/LocalBackupConfiguration">AWS
 * API Reference</a></p>
 */
class LocalBackupConfiguration {
 public:
  AWS_BACKUP_API LocalBackupConfiguration() = default;
  AWS_BACKUP_API LocalBackupConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUP_API LocalBackupConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUP_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>If the value is true, Backup stores backups only in the local backup vault of
   * the appliance and doesn't copy them to the target backup vault of the backup
   * rule. The default is false.</p>
   */
  inline bool GetBackupToLocalVaultOnly() const { return m_backupToLocalVaultOnly; }
  inline bool BackupToLocalVaultOnlyHasBeenSet() const { return m_backupToLocalVaultOnlyHasBeenSet; }
  inline void SetBackupToLocalVaultOnly(bool value) {
    m_backupToLocalVaultOnlyHasBeenSet = true;
    m_backupToLocalVaultOnly = value;
  }
  inline LocalBackupConfiguration& WithBackupToLocalVaultOnly(bool value) {
    SetBackupToLocalVaultOnly(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days after creation that a backup in the local backup vault is
   * deleted. This retention period applies only to the local backup, not to its
   * copies in other backup vaults.</p>
   */
  inline long long GetDeleteAfterDays() const { return m_deleteAfterDays; }
  inline bool DeleteAfterDaysHasBeenSet() const { return m_deleteAfterDaysHasBeenSet; }
  inline void SetDeleteAfterDays(long long value) {
    m_deleteAfterDaysHasBeenSet = true;
    m_deleteAfterDays = value;
  }
  inline LocalBackupConfiguration& WithDeleteAfterDays(long long value) {
    SetDeleteAfterDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If the value is true, Backup deletes a backup in the local backup vault only
   * when both of the following are true: a newer backup of the same resource exists
   * in the same local backup vault, and the scheduled copy of the backup to the
   * target backup vault has completed successfully. If
   * <code>BackupToLocalVaultOnly</code> is true, there is no copy, so only the first
   * condition applies. The backup is also deleted when the
   * <code>DeleteAfterDays</code> retention period ends, whichever happens first.</p>
   * <p>This setting applies only to snapshot backups. Log backups follow the
   * <code>DeleteAfterDays</code> retention period.</p>
   */
  inline bool GetDeleteAfterNextBackup() const { return m_deleteAfterNextBackup; }
  inline bool DeleteAfterNextBackupHasBeenSet() const { return m_deleteAfterNextBackupHasBeenSet; }
  inline void SetDeleteAfterNextBackup(bool value) {
    m_deleteAfterNextBackupHasBeenSet = true;
    m_deleteAfterNextBackup = value;
  }
  inline LocalBackupConfiguration& WithDeleteAfterNextBackup(bool value) {
    SetDeleteAfterNextBackup(value);
    return *this;
  }
  ///@}
 private:
  bool m_backupToLocalVaultOnly{false};

  long long m_deleteAfterDays{0};

  bool m_deleteAfterNextBackup{false};
  bool m_backupToLocalVaultOnlyHasBeenSet = false;
  bool m_deleteAfterDaysHasBeenSet = false;
  bool m_deleteAfterNextBackupHasBeenSet = false;
};

}  // namespace Model
}  // namespace Backup
}  // namespace Aws
