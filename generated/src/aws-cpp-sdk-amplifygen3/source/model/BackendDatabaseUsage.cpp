/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/BackendDatabaseUsage.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

BackendDatabaseUsage::BackendDatabaseUsage(JsonView jsonValue) { *this = jsonValue; }

BackendDatabaseUsage& BackendDatabaseUsage::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("LastUsedAt")) {
    m_lastUsedAt = jsonValue.GetDouble("LastUsedAt");
    m_lastUsedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MonthlyBackendCapacityUnitHours")) {
    m_monthlyBackendCapacityUnitHours = jsonValue.GetDouble("MonthlyBackendCapacityUnitHours");
    m_monthlyBackendCapacityUnitHoursHasBeenSet = true;
  }
  return *this;
}

JsonValue BackendDatabaseUsage::Jsonize() const {
  JsonValue payload;

  if (m_lastUsedAtHasBeenSet) {
    payload.WithDouble("LastUsedAt", m_lastUsedAt.SecondsWithMSPrecision());
  }

  if (m_monthlyBackendCapacityUnitHoursHasBeenSet) {
    payload.WithDouble("MonthlyBackendCapacityUnitHours", m_monthlyBackendCapacityUnitHours);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
