/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/ListDelegationsRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListDelegationsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("MaxResults", m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("NextToken", m_nextToken);
  }

  if (m_directionHasBeenSet) {
    payload.WithString("Direction", DelegationDirectionMapper::GetNameForDelegationDirection(m_direction));
  }

  if (m_statusHasBeenSet) {
    Aws::Utils::Array<JsonValue> statusJsonList(m_status.size());
    for (unsigned statusIndex = 0; statusIndex < statusJsonList.GetLength(); ++statusIndex) {
      statusJsonList[statusIndex].AsObject(m_status[statusIndex].Jsonize());
    }
    payload.WithArray("Status", std::move(statusJsonList));
  }

  if (m_renewalStatusHasBeenSet) {
    Aws::Utils::Array<JsonValue> renewalStatusJsonList(m_renewalStatus.size());
    for (unsigned renewalStatusIndex = 0; renewalStatusIndex < renewalStatusJsonList.GetLength(); ++renewalStatusIndex) {
      renewalStatusJsonList[renewalStatusIndex].AsObject(m_renewalStatus[renewalStatusIndex].Jsonize());
    }
    payload.WithArray("RenewalStatus", std::move(renewalStatusJsonList));
  }

  if (m_targetAccountIdHasBeenSet) {
    Aws::Utils::Array<JsonValue> targetAccountIdJsonList(m_targetAccountId.size());
    for (unsigned targetAccountIdIndex = 0; targetAccountIdIndex < targetAccountIdJsonList.GetLength(); ++targetAccountIdIndex) {
      targetAccountIdJsonList[targetAccountIdIndex].AsObject(m_targetAccountId[targetAccountIdIndex].Jsonize());
    }
    payload.WithArray("TargetAccountId", std::move(targetAccountIdJsonList));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListDelegationsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODA_20261007.ListDelegations"));
  return headers;
}
