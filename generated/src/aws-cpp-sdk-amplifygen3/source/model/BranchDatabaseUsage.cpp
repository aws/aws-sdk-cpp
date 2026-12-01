/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/BranchDatabaseUsage.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

BranchDatabaseUsage::BranchDatabaseUsage(JsonView jsonValue) { *this = jsonValue; }

BranchDatabaseUsage& BranchDatabaseUsage::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("StorageBytes")) {
    m_storageBytes = jsonValue.GetInt64("StorageBytes");
    m_storageBytesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Connections")) {
    m_connections = jsonValue.GetInteger("Connections");
    m_connectionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastUsedAt")) {
    m_lastUsedAt = jsonValue.GetDouble("LastUsedAt");
    m_lastUsedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SampledAt")) {
    m_sampledAt = jsonValue.GetDouble("SampledAt");
    m_sampledAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MonthlyBackendCapacityUnitHours")) {
    m_monthlyBackendCapacityUnitHours = jsonValue.GetDouble("MonthlyBackendCapacityUnitHours");
    m_monthlyBackendCapacityUnitHoursHasBeenSet = true;
  }
  return *this;
}

JsonValue BranchDatabaseUsage::Jsonize() const {
  JsonValue payload;

  if (m_storageBytesHasBeenSet) {
    payload.WithInt64("StorageBytes", m_storageBytes);
  }

  if (m_connectionsHasBeenSet) {
    payload.WithInteger("Connections", m_connections);
  }

  if (m_lastUsedAtHasBeenSet) {
    payload.WithDouble("LastUsedAt", m_lastUsedAt.SecondsWithMSPrecision());
  }

  if (m_sampledAtHasBeenSet) {
    payload.WithDouble("SampledAt", m_sampledAt.SecondsWithMSPrecision());
  }

  if (m_monthlyBackendCapacityUnitHoursHasBeenSet) {
    payload.WithDouble("MonthlyBackendCapacityUnitHours", m_monthlyBackendCapacityUnitHours);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
