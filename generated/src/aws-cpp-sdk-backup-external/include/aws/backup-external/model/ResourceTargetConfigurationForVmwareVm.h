/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/VmwareVmBackupConsistency.h>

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
 * <p>The backup configuration for a VMware virtual machine.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetConfigurationForVmwareVm">AWS
 * API Reference</a></p>
 */
class ResourceTargetConfigurationForVmwareVm {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForVmwareVm() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForVmwareVm(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForVmwareVm& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The consistency behavior for the VMware virtual machine backup.</p>
   */
  inline VmwareVmBackupConsistency GetBackupConsistency() const { return m_backupConsistency; }
  inline bool BackupConsistencyHasBeenSet() const { return m_backupConsistencyHasBeenSet; }
  inline void SetBackupConsistency(VmwareVmBackupConsistency value) {
    m_backupConsistencyHasBeenSet = true;
    m_backupConsistency = value;
  }
  inline ResourceTargetConfigurationForVmwareVm& WithBackupConsistency(VmwareVmBackupConsistency value) {
    SetBackupConsistency(value);
    return *this;
  }
  ///@}
 private:
  VmwareVmBackupConsistency m_backupConsistency{VmwareVmBackupConsistency::NOT_SET};
  bool m_backupConsistencyHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
