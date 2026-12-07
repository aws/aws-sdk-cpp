/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-account/model/CreateBusinessPlanItemRequest.h>

#include <utility>

using namespace Aws::PartnerCentralAccount::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateBusinessPlanItemRequest::SerializePayload() const {
  JsonValue payload;

  if (m_catalogHasBeenSet) {
    payload.WithString("Catalog", m_catalog);
  }

  if (m_planIdentifierHasBeenSet) {
    payload.WithString("PlanIdentifier", m_planIdentifier);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", BusinessPlanItemTypeMapper::GetNameForBusinessPlanItemType(m_type));
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", BusinessPlanItemStatusMapper::GetNameForBusinessPlanItemStatus(m_status));
  }

  if (m_ownerHasBeenSet) {
    payload.WithString("Owner", m_owner);
  }

  if (m_locationHasBeenSet) {
    payload.WithString("Location", BusinessPlanLocationMapper::GetNameForBusinessPlanLocation(m_location));
  }

  if (m_stageHasBeenSet) {
    payload.WithString("Stage", BusinessPlanItemStageMapper::GetNameForBusinessPlanItemStage(m_stage));
  }

  if (m_dueAtHasBeenSet) {
    payload.WithString("DueAt", m_dueAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_parentItemIdHasBeenSet) {
    payload.WithString("ParentItemId", m_parentItemId);
  }

  if (m_contributesToItemIdsHasBeenSet) {
    Aws::Utils::Array<JsonValue> contributesToItemIdsJsonList(m_contributesToItemIds.size());
    for (unsigned contributesToItemIdsIndex = 0; contributesToItemIdsIndex < contributesToItemIdsJsonList.GetLength();
         ++contributesToItemIdsIndex) {
      contributesToItemIdsJsonList[contributesToItemIdsIndex].AsString(m_contributesToItemIds[contributesToItemIdsIndex]);
    }
    payload.WithArray("ContributesToItemIds", std::move(contributesToItemIdsJsonList));
  }

  if (m_keywordsHasBeenSet) {
    Aws::Utils::Array<JsonValue> keywordsJsonList(m_keywords.size());
    for (unsigned keywordsIndex = 0; keywordsIndex < keywordsJsonList.GetLength(); ++keywordsIndex) {
      keywordsJsonList[keywordsIndex].AsString(m_keywords[keywordsIndex]);
    }
    payload.WithArray("Keywords", std::move(keywordsJsonList));
  }

  if (m_detailHasBeenSet) {
    if (!m_detail.View().IsNull()) {
      payload.WithObject("Detail", JsonValue(m_detail.View()));
    }
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection CreateBusinessPlanItemRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "PartnerCentralAccount.CreateBusinessPlanItem"));
  return headers;
}
