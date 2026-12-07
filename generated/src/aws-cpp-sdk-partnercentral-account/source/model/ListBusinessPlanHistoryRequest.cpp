/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-account/model/ListBusinessPlanHistoryRequest.h>

#include <utility>

using namespace Aws::PartnerCentralAccount::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListBusinessPlanHistoryRequest::SerializePayload() const {
  JsonValue payload;

  if (m_catalogHasBeenSet) {
    payload.WithString("Catalog", m_catalog);
  }

  if (m_planIdentifierHasBeenSet) {
    payload.WithString("PlanIdentifier", m_planIdentifier);
  }

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("MaxResults", m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("NextToken", m_nextToken);
  }

  if (m_scopeHasBeenSet) {
    payload.WithString("Scope", BusinessPlanHistoryScopeMapper::GetNameForBusinessPlanHistoryScope(m_scope));
  }

  if (m_planItemIdHasBeenSet) {
    payload.WithString("PlanItemId", m_planItemId);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", BusinessPlanItemTypeMapper::GetNameForBusinessPlanItemType(m_type));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListBusinessPlanHistoryRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "PartnerCentralAccount.ListBusinessPlanHistory"));
  return headers;
}
