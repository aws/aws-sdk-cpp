/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/ListPackagesRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListPackagesRequest::SerializePayload() const {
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

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListPackagesRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODA_20261007.ListPackages"));
  return headers;
}
