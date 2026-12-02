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
 * <p>The database settings for an environment. An absent member uses the plan's
 * default.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DatabaseConfig">AWS
 * API Reference</a></p>
 */
class DatabaseConfig {
 public:
  AWS_AMPLIFYGEN3_API DatabaseConfig() = default;
  AWS_AMPLIFYGEN3_API DatabaseConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DatabaseConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The maximum number of backend capacity units that the environment's database
   * can scale to.</p>
   */
  inline int GetMaxBackendCapacityUnits() const { return m_maxBackendCapacityUnits; }
  inline bool MaxBackendCapacityUnitsHasBeenSet() const { return m_maxBackendCapacityUnitsHasBeenSet; }
  inline void SetMaxBackendCapacityUnits(int value) {
    m_maxBackendCapacityUnitsHasBeenSet = true;
    m_maxBackendCapacityUnits = value;
  }
  inline DatabaseConfig& WithMaxBackendCapacityUnits(int value) {
    SetMaxBackendCapacityUnits(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days that automated backups are kept. This is also how far back
   * the environment's database can be restored.</p>
   */
  inline int GetBackupRetentionDays() const { return m_backupRetentionDays; }
  inline bool BackupRetentionDaysHasBeenSet() const { return m_backupRetentionDaysHasBeenSet; }
  inline void SetBackupRetentionDays(int value) {
    m_backupRetentionDaysHasBeenSet = true;
    m_backupRetentionDays = value;
  }
  inline DatabaseConfig& WithBackupRetentionDays(int value) {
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
