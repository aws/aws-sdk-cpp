/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-account/model/BusinessPlanItemSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

BusinessPlanItemSummary::BusinessPlanItemSummary(JsonView jsonValue) { *this = jsonValue; }

BusinessPlanItemSummary& BusinessPlanItemSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("PlanItemId")) {
    m_planItemId = jsonValue.GetString("PlanItemId");
    m_planItemIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PlanId")) {
    m_planId = jsonValue.GetString("PlanId");
    m_planIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PlanArn")) {
    m_planArn = jsonValue.GetString("PlanArn");
    m_planArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Catalog")) {
    m_catalog = jsonValue.GetString("Catalog");
    m_catalogHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = BusinessPlanItemTypeMapper::GetBusinessPlanItemTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DisplayName")) {
    m_displayName = jsonValue.GetString("DisplayName");
    m_displayNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Owner")) {
    m_owner = jsonValue.GetString("Owner");
    m_ownerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = BusinessPlanItemStatusMapper::GetBusinessPlanItemStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Stage")) {
    m_stage = BusinessPlanItemStageMapper::GetBusinessPlanItemStageForName(jsonValue.GetString("Stage"));
    m_stageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Location")) {
    m_location = BusinessPlanLocationMapper::GetBusinessPlanLocationForName(jsonValue.GetString("Location"));
    m_locationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ParentItemId")) {
    m_parentItemId = jsonValue.GetString("ParentItemId");
    m_parentItemIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetString("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue BusinessPlanItemSummary::Jsonize() const {
  JsonValue payload;

  if (m_planItemIdHasBeenSet) {
    payload.WithString("PlanItemId", m_planItemId);
  }

  if (m_planIdHasBeenSet) {
    payload.WithString("PlanId", m_planId);
  }

  if (m_planArnHasBeenSet) {
    payload.WithString("PlanArn", m_planArn);
  }

  if (m_catalogHasBeenSet) {
    payload.WithString("Catalog", m_catalog);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", BusinessPlanItemTypeMapper::GetNameForBusinessPlanItemType(m_type));
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_displayNameHasBeenSet) {
    payload.WithString("DisplayName", m_displayName);
  }

  if (m_ownerHasBeenSet) {
    payload.WithString("Owner", m_owner);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", BusinessPlanItemStatusMapper::GetNameForBusinessPlanItemStatus(m_status));
  }

  if (m_stageHasBeenSet) {
    payload.WithString("Stage", BusinessPlanItemStageMapper::GetNameForBusinessPlanItemStage(m_stage));
  }

  if (m_locationHasBeenSet) {
    payload.WithString("Location", BusinessPlanLocationMapper::GetNameForBusinessPlanLocation(m_location));
  }

  if (m_parentItemIdHasBeenSet) {
    payload.WithString("ParentItemId", m_parentItemId);
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithString("UpdatedAt", m_updatedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
