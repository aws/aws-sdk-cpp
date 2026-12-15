/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/ListAccessGroupsRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListAccessGroupsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("MaxResults", m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("NextToken", m_nextToken);
  }

  if (m_nameHasBeenSet) {
    Aws::Utils::Array<JsonValue> nameJsonList(m_name.size());
    for (unsigned nameIndex = 0; nameIndex < nameJsonList.GetLength(); ++nameIndex) {
      nameJsonList[nameIndex].AsObject(m_name[nameIndex].Jsonize());
    }
    payload.WithArray("Name", std::move(nameJsonList));
  }

  if (m_capabilityGrantArnHasBeenSet) {
    Aws::Utils::Array<JsonValue> capabilityGrantArnJsonList(m_capabilityGrantArn.size());
    for (unsigned capabilityGrantArnIndex = 0; capabilityGrantArnIndex < capabilityGrantArnJsonList.GetLength();
         ++capabilityGrantArnIndex) {
      capabilityGrantArnJsonList[capabilityGrantArnIndex].AsObject(m_capabilityGrantArn[capabilityGrantArnIndex].Jsonize());
    }
    payload.WithArray("CapabilityGrantArn", std::move(capabilityGrantArnJsonList));
  }

  if (m_linkedAccountArnHasBeenSet) {
    Aws::Utils::Array<JsonValue> linkedAccountArnJsonList(m_linkedAccountArn.size());
    for (unsigned linkedAccountArnIndex = 0; linkedAccountArnIndex < linkedAccountArnJsonList.GetLength(); ++linkedAccountArnIndex) {
      linkedAccountArnJsonList[linkedAccountArnIndex].AsObject(m_linkedAccountArn[linkedAccountArnIndex].Jsonize());
    }
    payload.WithArray("LinkedAccountArn", std::move(linkedAccountArnJsonList));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListAccessGroupsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODA_20261007.ListAccessGroups"));
  return headers;
}
