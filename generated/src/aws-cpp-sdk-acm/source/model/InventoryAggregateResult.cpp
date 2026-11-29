/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryAggregateResult.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryAggregateResult::InventoryAggregateResult(JsonView jsonValue) { *this = jsonValue; }

InventoryAggregateResult& InventoryAggregateResult::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Aggregate")) {
    m_aggregate = InventoryAggregateMapper::GetInventoryAggregateForName(jsonValue.GetString("Aggregate"));
    m_aggregateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = InventoryAggregateStatusMapper::GetInventoryAggregateStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Groups")) {
    Aws::Utils::Array<JsonView> groupsJsonList = jsonValue.GetArray("Groups");
    for (unsigned groupsIndex = 0; groupsIndex < groupsJsonList.GetLength(); ++groupsIndex) {
      m_groups.push_back(groupsJsonList[groupsIndex].AsObject());
    }
    m_groupsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OtherCount")) {
    m_otherCount = jsonValue.GetInt64("OtherCount");
    m_otherCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CertificateTypeGroups")) {
    Aws::Utils::Array<JsonView> certificateTypeGroupsJsonList = jsonValue.GetArray("CertificateTypeGroups");
    for (unsigned certificateTypeGroupsIndex = 0; certificateTypeGroupsIndex < certificateTypeGroupsJsonList.GetLength();
         ++certificateTypeGroupsIndex) {
      m_certificateTypeGroups.push_back(certificateTypeGroupsJsonList[certificateTypeGroupsIndex].AsObject());
    }
    m_certificateTypeGroupsHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryAggregateResult::Jsonize() const {
  JsonValue payload;

  if (m_aggregateHasBeenSet) {
    payload.WithString("Aggregate", InventoryAggregateMapper::GetNameForInventoryAggregate(m_aggregate));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", InventoryAggregateStatusMapper::GetNameForInventoryAggregateStatus(m_status));
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_groupsHasBeenSet) {
    Aws::Utils::Array<JsonValue> groupsJsonList(m_groups.size());
    for (unsigned groupsIndex = 0; groupsIndex < groupsJsonList.GetLength(); ++groupsIndex) {
      groupsJsonList[groupsIndex].AsObject(m_groups[groupsIndex].Jsonize());
    }
    payload.WithArray("Groups", std::move(groupsJsonList));
  }

  if (m_otherCountHasBeenSet) {
    payload.WithInt64("OtherCount", m_otherCount);
  }

  if (m_certificateTypeGroupsHasBeenSet) {
    Aws::Utils::Array<JsonValue> certificateTypeGroupsJsonList(m_certificateTypeGroups.size());
    for (unsigned certificateTypeGroupsIndex = 0; certificateTypeGroupsIndex < certificateTypeGroupsJsonList.GetLength();
         ++certificateTypeGroupsIndex) {
      certificateTypeGroupsJsonList[certificateTypeGroupsIndex].AsObject(m_certificateTypeGroups[certificateTypeGroupsIndex].Jsonize());
    }
    payload.WithArray("CertificateTypeGroups", std::move(certificateTypeGroupsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
