/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-account/model/ListBusinessPlanItemsRequest.h>

#include <utility>

using namespace Aws::PartnerCentralAccount::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListBusinessPlanItemsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_catalogHasBeenSet) {
    payload.WithString("Catalog", m_catalog);
  }

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("MaxResults", m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("NextToken", m_nextToken);
  }

  if (m_planIdentifierHasBeenSet) {
    payload.WithString("PlanIdentifier", m_planIdentifier);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", BusinessPlanItemTypeMapper::GetNameForBusinessPlanItemType(m_type));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", BusinessPlanItemStatusMapper::GetNameForBusinessPlanItemStatus(m_status));
  }

  if (m_locationHasBeenSet) {
    payload.WithString("Location", BusinessPlanLocationMapper::GetNameForBusinessPlanLocation(m_location));
  }

  if (m_parentItemIdHasBeenSet) {
    payload.WithString("ParentItemId", m_parentItemId);
  }

  if (m_contributionByItemIdHasBeenSet) {
    payload.WithString("ContributionByItemId", m_contributionByItemId);
  }

  if (m_contributionToItemIdHasBeenSet) {
    payload.WithString("ContributionToItemId", m_contributionToItemId);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListBusinessPlanItemsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "PartnerCentralAccount.ListBusinessPlanItems"));
  return headers;
}
