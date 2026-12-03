/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/BranchDatabaseConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

BranchDatabaseConfiguration::BranchDatabaseConfiguration(JsonView jsonValue) { *this = jsonValue; }

BranchDatabaseConfiguration& BranchDatabaseConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MaxBackendCapacityUnits")) {
    m_maxBackendCapacityUnits = jsonValue.GetInteger("MaxBackendCapacityUnits");
    m_maxBackendCapacityUnitsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BackupRetentionDays")) {
    m_backupRetentionDays = jsonValue.GetInteger("BackupRetentionDays");
    m_backupRetentionDaysHasBeenSet = true;
  }
  return *this;
}

JsonValue BranchDatabaseConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_maxBackendCapacityUnitsHasBeenSet) {
    payload.WithInteger("MaxBackendCapacityUnits", m_maxBackendCapacityUnits);
  }

  if (m_backupRetentionDaysHasBeenSet) {
    payload.WithInteger("BackupRetentionDays", m_backupRetentionDays);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
