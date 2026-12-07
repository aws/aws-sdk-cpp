/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-account/model/ListBusinessPlansRequest.h>

#include <utility>

using namespace Aws::PartnerCentralAccount::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListBusinessPlansRequest::SerializePayload() const {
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

  if (m_statusHasBeenSet) {
    payload.WithString("Status", BusinessPlanStatusMapper::GetNameForBusinessPlanStatus(m_status));
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_locationHasBeenSet) {
    payload.WithString("Location", BusinessPlanLocationMapper::GetNameForBusinessPlanLocation(m_location));
  }

  if (m_endedAfterHasBeenSet) {
    payload.WithString("EndedAfter", m_endedAfter.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_endedBeforeHasBeenSet) {
    payload.WithString("EndedBefore", m_endedBefore.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListBusinessPlansRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "PartnerCentralAccount.ListBusinessPlans"));
  return headers;
}
