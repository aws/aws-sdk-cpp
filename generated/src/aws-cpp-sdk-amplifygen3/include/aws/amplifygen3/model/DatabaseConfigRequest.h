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
 * <p>The database settings to apply to an environment. A member that you omit uses
 * the plan's default. A value above your plan's limit causes the next deployment
 * to fail.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DatabaseConfigRequest">AWS
 * API Reference</a></p>
 */
class DatabaseConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API DatabaseConfigRequest() = default;
  AWS_AMPLIFYGEN3_API DatabaseConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DatabaseConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  inline DatabaseConfigRequest& WithMaxBackendCapacityUnits(int value) {
    SetMaxBackendCapacityUnits(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days to keep automated backups. This is also how far back the
   * environment's database can be restored.</p>
   */
  inline int GetBackupRetentionDays() const { return m_backupRetentionDays; }
  inline bool BackupRetentionDaysHasBeenSet() const { return m_backupRetentionDaysHasBeenSet; }
  inline void SetBackupRetentionDays(int value) {
    m_backupRetentionDaysHasBeenSet = true;
    m_backupRetentionDays = value;
  }
  inline DatabaseConfigRequest& WithBackupRetentionDays(int value) {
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
