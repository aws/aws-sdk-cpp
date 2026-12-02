/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/SizingBackupRule.h>
#include <aws/backup-external/model/SizingNasDataProfile.h>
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
 * <p>The network-attached storage (NAS) backup configuration used to calculate
 * appliance sizing recommendations.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/SizingNasBackupConfiguration">AWS
 * API Reference</a></p>
 */
class SizingNasBackupConfiguration {
 public:
  AWS_BACKUPEXTERNAL_API SizingNasBackupConfiguration() = default;
  AWS_BACKUPEXTERNAL_API SizingNasBackupConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API SizingNasBackupConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The data profile of the network-attached storage (NAS) workload used in the
   * sizing calculation.</p>
   */
  inline SizingNasDataProfile GetDataProfile() const { return m_dataProfile; }
  inline bool DataProfileHasBeenSet() const { return m_dataProfileHasBeenSet; }
  inline void SetDataProfile(SizingNasDataProfile value) {
    m_dataProfileHasBeenSet = true;
    m_dataProfile = value;
  }
  inline SizingNasBackupConfiguration& WithDataProfile(SizingNasDataProfile value) {
    SetDataProfile(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The initial number of files in the network-attached storage (NAS) workload,
   * in millions.</p>
   */
  inline double GetInitialFileCountInMillions() const { return m_initialFileCountInMillions; }
  inline bool InitialFileCountInMillionsHasBeenSet() const { return m_initialFileCountInMillionsHasBeenSet; }
  inline void SetInitialFileCountInMillions(double value) {
    m_initialFileCountInMillionsHasBeenSet = true;
    m_initialFileCountInMillions = value;
  }
  inline SizingNasBackupConfiguration& WithInitialFileCountInMillions(double value) {
    SetInitialFileCountInMillions(value);
    return *this;
  }
  ///@}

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
  SizingNasBackupConfiguration& WithBackupRules(BackupRulesT&& value) {
    SetBackupRules(std::forward<BackupRulesT>(value));
    return *this;
  }
  template <typename BackupRulesT = SizingBackupRule>
  SizingNasBackupConfiguration& AddBackupRules(BackupRulesT&& value) {
    m_backupRulesHasBeenSet = true;
    m_backupRules.emplace_back(std::forward<BackupRulesT>(value));
    return *this;
  }
  ///@}
 private:
  SizingNasDataProfile m_dataProfile{SizingNasDataProfile::NOT_SET};

  double m_initialFileCountInMillions{0.0};

  Aws::Vector<SizingBackupRule> m_backupRules;
  bool m_dataProfileHasBeenSet = false;
  bool m_initialFileCountInMillionsHasBeenSet = false;
  bool m_backupRulesHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
