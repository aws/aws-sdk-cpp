/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/SizingBackupConfiguration.h>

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
 * <p>Describes a workload used to calculate appliance sizing
 * recommendations.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/SizingWorkload">AWS
 * API Reference</a></p>
 */
class SizingWorkload {
 public:
  AWS_BACKUPEXTERNAL_API SizingWorkload() = default;
  AWS_BACKUPEXTERNAL_API SizingWorkload(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API SizingWorkload& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The initial size of the workload, in tebibytes (TiB).</p>
   */
  inline double GetInitialSizeTiB() const { return m_initialSizeTiB; }
  inline bool InitialSizeTiBHasBeenSet() const { return m_initialSizeTiBHasBeenSet; }
  inline void SetInitialSizeTiB(double value) {
    m_initialSizeTiBHasBeenSet = true;
    m_initialSizeTiB = value;
  }
  inline SizingWorkload& WithInitialSizeTiB(double value) {
    SetInitialSizeTiB(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The percentage of the workload's data that changes each day.</p>
   */
  inline double GetChangeRatePercent() const { return m_changeRatePercent; }
  inline bool ChangeRatePercentHasBeenSet() const { return m_changeRatePercentHasBeenSet; }
  inline void SetChangeRatePercent(double value) {
    m_changeRatePercentHasBeenSet = true;
    m_changeRatePercent = value;
  }
  inline SizingWorkload& WithChangeRatePercent(double value) {
    SetChangeRatePercent(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The annual growth rate of the workload, as a percentage.</p>
   */
  inline double GetAnnualGrowthRatePercent() const { return m_annualGrowthRatePercent; }
  inline bool AnnualGrowthRatePercentHasBeenSet() const { return m_annualGrowthRatePercentHasBeenSet; }
  inline void SetAnnualGrowthRatePercent(double value) {
    m_annualGrowthRatePercentHasBeenSet = true;
    m_annualGrowthRatePercent = value;
  }
  inline SizingWorkload& WithAnnualGrowthRatePercent(double value) {
    SetAnnualGrowthRatePercent(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backup completion window for the workload, in minutes.</p>
   */
  inline int GetCompletionWindowMinutes() const { return m_completionWindowMinutes; }
  inline bool CompletionWindowMinutesHasBeenSet() const { return m_completionWindowMinutesHasBeenSet; }
  inline void SetCompletionWindowMinutes(int value) {
    m_completionWindowMinutesHasBeenSet = true;
    m_completionWindowMinutes = value;
  }
  inline SizingWorkload& WithCompletionWindowMinutes(int value) {
    SetCompletionWindowMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether copying backups to the cloud is included in the sizing
   * calculation.</p>
   */
  inline bool GetEnableCopyToCloud() const { return m_enableCopyToCloud; }
  inline bool EnableCopyToCloudHasBeenSet() const { return m_enableCopyToCloudHasBeenSet; }
  inline void SetEnableCopyToCloud(bool value) {
    m_enableCopyToCloudHasBeenSet = true;
    m_enableCopyToCloud = value;
  }
  inline SizingWorkload& WithEnableCopyToCloud(bool value) {
    SetEnableCopyToCloud(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backup configuration for the workload used in the sizing calculation.</p>
   */
  inline const SizingBackupConfiguration& GetBackupConfiguration() const { return m_backupConfiguration; }
  inline bool BackupConfigurationHasBeenSet() const { return m_backupConfigurationHasBeenSet; }
  template <typename BackupConfigurationT = SizingBackupConfiguration>
  void SetBackupConfiguration(BackupConfigurationT&& value) {
    m_backupConfigurationHasBeenSet = true;
    m_backupConfiguration = std::forward<BackupConfigurationT>(value);
  }
  template <typename BackupConfigurationT = SizingBackupConfiguration>
  SizingWorkload& WithBackupConfiguration(BackupConfigurationT&& value) {
    SetBackupConfiguration(std::forward<BackupConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  double m_initialSizeTiB{0.0};

  double m_changeRatePercent{0.0};

  double m_annualGrowthRatePercent{0.0};

  int m_completionWindowMinutes{0};

  bool m_enableCopyToCloud{false};

  SizingBackupConfiguration m_backupConfiguration;
  bool m_initialSizeTiBHasBeenSet = false;
  bool m_changeRatePercentHasBeenSet = false;
  bool m_annualGrowthRatePercentHasBeenSet = false;
  bool m_completionWindowMinutesHasBeenSet = false;
  bool m_enableCopyToCloudHasBeenSet = false;
  bool m_backupConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
