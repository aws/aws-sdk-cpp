/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-account/model/BusinessPlanHistoryEntry.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

BusinessPlanHistoryEntry::BusinessPlanHistoryEntry(JsonView jsonValue) { *this = jsonValue; }

BusinessPlanHistoryEntry& BusinessPlanHistoryEntry::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Id")) {
    m_id = jsonValue.GetString("Id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Scope")) {
    m_scope = BusinessPlanHistoryScopeMapper::GetBusinessPlanHistoryScopeForName(jsonValue.GetString("Scope"));
    m_scopeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Action")) {
    m_action = BusinessPlanHistoryActionMapper::GetBusinessPlanHistoryActionForName(jsonValue.GetString("Action"));
    m_actionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PlanId")) {
    m_planId = jsonValue.GetString("PlanId");
    m_planIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PlanArn")) {
    m_planArn = jsonValue.GetString("PlanArn");
    m_planArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PlanItemId")) {
    m_planItemId = jsonValue.GetString("PlanItemId");
    m_planItemIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Catalog")) {
    m_catalog = jsonValue.GetString("Catalog");
    m_catalogHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = BusinessPlanItemTypeMapper::GetBusinessPlanItemTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ChangedBy")) {
    m_changedBy = BusinessPlanHistoryChangeActorMapper::GetBusinessPlanHistoryChangeActorForName(jsonValue.GetString("ChangedBy"));
    m_changedByHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ChangedAt")) {
    m_changedAt = jsonValue.GetString("ChangedAt");
    m_changedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Changes")) {
    Aws::Utils::Array<JsonView> changesJsonList = jsonValue.GetArray("Changes");
    for (unsigned changesIndex = 0; changesIndex < changesJsonList.GetLength(); ++changesIndex) {
      m_changes.push_back(changesJsonList[changesIndex].AsObject());
    }
    m_changesHasBeenSet = true;
  }
  return *this;
}

JsonValue BusinessPlanHistoryEntry::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("Id", m_id);
  }

  if (m_scopeHasBeenSet) {
    payload.WithString("Scope", BusinessPlanHistoryScopeMapper::GetNameForBusinessPlanHistoryScope(m_scope));
  }

  if (m_actionHasBeenSet) {
    payload.WithString("Action", BusinessPlanHistoryActionMapper::GetNameForBusinessPlanHistoryAction(m_action));
  }

  if (m_planIdHasBeenSet) {
    payload.WithString("PlanId", m_planId);
  }

  if (m_planArnHasBeenSet) {
    payload.WithString("PlanArn", m_planArn);
  }

  if (m_planItemIdHasBeenSet) {
    payload.WithString("PlanItemId", m_planItemId);
  }

  if (m_catalogHasBeenSet) {
    payload.WithString("Catalog", m_catalog);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", BusinessPlanItemTypeMapper::GetNameForBusinessPlanItemType(m_type));
  }

  if (m_changedByHasBeenSet) {
    payload.WithString("ChangedBy", BusinessPlanHistoryChangeActorMapper::GetNameForBusinessPlanHistoryChangeActor(m_changedBy));
  }

  if (m_changedAtHasBeenSet) {
    payload.WithString("ChangedAt", m_changedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_changesHasBeenSet) {
    Aws::Utils::Array<JsonValue> changesJsonList(m_changes.size());
    for (unsigned changesIndex = 0; changesIndex < changesJsonList.GetLength(); ++changesIndex) {
      changesJsonList[changesIndex].AsObject(m_changes[changesIndex].Jsonize());
    }
    payload.WithArray("Changes", std::move(changesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
