/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/SizingBackupRule.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>The database backup configuration used to calculate appliance sizing
 * recommendations.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/SizingDatabaseBackupConfiguration">AWS
 * API Reference</a></p>
 */
class SizingDatabaseBackupConfiguration {
 public:
  AWS_BACKUPEXTERNAL_API SizingDatabaseBackupConfiguration() = default;
  AWS_BACKUPEXTERNAL_API SizingDatabaseBackupConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API SizingDatabaseBackupConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The backup rules used in the sizing calculation.</p>
   */
  inline const Aws::Vector<SizingBackupRule>& GetBackupRules() const { return m_backupRules; }
  inline bool BackupRulesHasBeenSet() const { return m_backupRulesHasBeenSet; }
  template <typename BackupRulesT = Aws::Vector<SizingBackupRule>>
  void SetBackupRules(BackupRulesT&& value) {
    m_backupRulesHasBeenSet = true;
    m_backupRules = std::forward<BackupRulesT>(value);
  }
  template <typename BackupRulesT = Aws::Vector<SizingBackupRule>>
  SizingDatabaseBackupConfiguration& WithBackupRules(BackupRulesT&& value) {
    SetBackupRules(std::forward<BackupRulesT>(value));
    return *this;
  }
  template <typename BackupRulesT = SizingBackupRule>
  SizingDatabaseBackupConfiguration& AddBackupRules(BackupRulesT&& value) {
    m_backupRulesHasBeenSet = true;
    m_backupRules.emplace_back(std::forward<BackupRulesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The full backup threshold used in the sizing calculation, in days.</p>
   */
  inline int GetFullBackupAfterDays() const { return m_fullBackupAfterDays; }
  inline bool FullBackupAfterDaysHasBeenSet() const { return m_fullBackupAfterDaysHasBeenSet; }
  inline void SetFullBackupAfterDays(int value) {
    m_fullBackupAfterDaysHasBeenSet = true;
    m_fullBackupAfterDays = value;
  }
  inline SizingDatabaseBackupConfiguration& WithFullBackupAfterDays(int value) {
    SetFullBackupAfterDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The amount of transaction log data that the database generates each day, as a
   * percentage of the database size. Required when a backup rule has
   * <code>EnableContinuousBackup</code> set to <code>true</code>, and not allowed
   * otherwise.</p>
   */
  inline double GetLogChangeRatePercent() const { return m_logChangeRatePercent; }
  inline bool LogChangeRatePercentHasBeenSet() const { return m_logChangeRatePercentHasBeenSet; }
  inline void SetLogChangeRatePercent(double value) {
    m_logChangeRatePercentHasBeenSet = true;
    m_logChangeRatePercent = value;
  }
  inline SizingDatabaseBackupConfiguration& WithLogChangeRatePercent(double value) {
    SetLogChangeRatePercent(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<SizingBackupRule> m_backupRules;

  int m_fullBackupAfterDays{0};

  double m_logChangeRatePercent{0.0};
  bool m_backupRulesHasBeenSet = false;
  bool m_fullBackupAfterDaysHasBeenSet = false;
  bool m_logChangeRatePercentHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
