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
 * <p>The backup configuration for a virtual machine or physical server workload
 * used for appliance sizing.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/SizingStandardBackupConfiguration">AWS
 * API Reference</a></p>
 */
class SizingStandardBackupConfiguration {
 public:
  AWS_BACKUPEXTERNAL_API SizingStandardBackupConfiguration() = default;
  AWS_BACKUPEXTERNAL_API SizingStandardBackupConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API SizingStandardBackupConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  SizingStandardBackupConfiguration& WithBackupRules(BackupRulesT&& value) {
    SetBackupRules(std::forward<BackupRulesT>(value));
    return *this;
  }
  template <typename BackupRulesT = SizingBackupRule>
  SizingStandardBackupConfiguration& AddBackupRules(BackupRulesT&& value) {
    m_backupRulesHasBeenSet = true;
    m_backupRules.emplace_back(std::forward<BackupRulesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<SizingBackupRule> m_backupRules;
  bool m_backupRulesHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
