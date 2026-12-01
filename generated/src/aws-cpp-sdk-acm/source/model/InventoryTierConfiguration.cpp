/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryTierConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryTierConfiguration::InventoryTierConfiguration(JsonView jsonValue) { *this = jsonValue; }

InventoryTierConfiguration& InventoryTierConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Tier")) {
    m_tier = InventoryTierMapper::GetInventoryTierForName(jsonValue.GetString("Tier"));
    m_tierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = InventoryTierStatusMapper::GetInventoryTierStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ScheduledChange")) {
    m_scheduledChange = jsonValue.GetObject("ScheduledChange");
    m_scheduledChangeHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryTierConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_tierHasBeenSet) {
    payload.WithString("Tier", InventoryTierMapper::GetNameForInventoryTier(m_tier));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", InventoryTierStatusMapper::GetNameForInventoryTierStatus(m_status));
  }

  if (m_scheduledChangeHasBeenSet) {
    payload.WithObject("ScheduledChange", m_scheduledChange.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
