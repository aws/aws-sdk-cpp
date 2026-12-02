/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryTierScheduledChange.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryTierScheduledChange::InventoryTierScheduledChange(JsonView jsonValue) { *this = jsonValue; }

InventoryTierScheduledChange& InventoryTierScheduledChange::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Tier")) {
    m_tier = InventoryTierMapper::GetInventoryTierForName(jsonValue.GetString("Tier"));
    m_tierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EffectiveAt")) {
    m_effectiveAt = jsonValue.GetDouble("EffectiveAt");
    m_effectiveAtHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryTierScheduledChange::Jsonize() const {
  JsonValue payload;

  if (m_tierHasBeenSet) {
    payload.WithString("Tier", InventoryTierMapper::GetNameForInventoryTier(m_tier));
  }

  if (m_effectiveAtHasBeenSet) {
    payload.WithDouble("EffectiveAt", m_effectiveAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
