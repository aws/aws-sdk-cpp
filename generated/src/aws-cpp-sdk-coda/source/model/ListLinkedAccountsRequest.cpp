/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/ListLinkedAccountsRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListLinkedAccountsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("MaxResults", m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("NextToken", m_nextToken);
  }

  if (m_displayNameHasBeenSet) {
    Aws::Utils::Array<JsonValue> displayNameJsonList(m_displayName.size());
    for (unsigned displayNameIndex = 0; displayNameIndex < displayNameJsonList.GetLength(); ++displayNameIndex) {
      displayNameJsonList[displayNameIndex].AsObject(m_displayName[displayNameIndex].Jsonize());
    }
    payload.WithArray("DisplayName", std::move(displayNameJsonList));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListLinkedAccountsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODA_20261007.ListLinkedAccounts"));
  return headers;
}
