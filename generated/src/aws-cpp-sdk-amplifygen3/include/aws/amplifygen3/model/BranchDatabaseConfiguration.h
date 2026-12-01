/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The database settings that are in effect on a branch. A member is absent when
 * its value isn't available.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/BranchDatabaseConfiguration">AWS
 * API Reference</a></p>
 */
class BranchDatabaseConfiguration {
 public:
  AWS_AMPLIFYGEN3_API BranchDatabaseConfiguration() = default;
  AWS_AMPLIFYGEN3_API BranchDatabaseConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API BranchDatabaseConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The maximum number of backend capacity units that the branch's database can
   * scale to.</p>
   */
  inline int GetMaxBackendCapacityUnits() const { return m_maxBackendCapacityUnits; }
  inline bool MaxBackendCapacityUnitsHasBeenSet() const { return m_maxBackendCapacityUnitsHasBeenSet; }
  inline void SetMaxBackendCapacityUnits(int value) {
    m_maxBackendCapacityUnitsHasBeenSet = true;
    m_maxBackendCapacityUnits = value;
  }
  inline BranchDatabaseConfiguration& WithMaxBackendCapacityUnits(int value) {
    SetMaxBackendCapacityUnits(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days that automated backups are kept.</p>
   */
  inline int GetBackupRetentionDays() const { return m_backupRetentionDays; }
  inline bool BackupRetentionDaysHasBeenSet() const { return m_backupRetentionDaysHasBeenSet; }
  inline void SetBackupRetentionDays(int value) {
    m_backupRetentionDaysHasBeenSet = true;
    m_backupRetentionDays = value;
  }
  inline BranchDatabaseConfiguration& WithBackupRetentionDays(int value) {
    SetBackupRetentionDays(value);
    return *this;
  }
  ///@}
 private:
  int m_maxBackendCapacityUnits{0};

  int m_backupRetentionDays{0};
  bool m_maxBackendCapacityUnitsHasBeenSet = false;
  bool m_backupRetentionDaysHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
