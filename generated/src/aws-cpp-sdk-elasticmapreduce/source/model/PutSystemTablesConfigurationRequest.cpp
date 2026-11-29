/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/elasticmapreduce/model/PutSystemTablesConfigurationRequest.h>

#include <utility>

using namespace Aws::EMR::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutSystemTablesConfigurationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_platformsHasBeenSet) {
    Aws::Utils::Array<JsonValue> platformsJsonList(m_platforms.size());
    for (unsigned platformsIndex = 0; platformsIndex < platformsJsonList.GetLength(); ++platformsIndex) {
      platformsJsonList[platformsIndex].AsObject(m_platforms[platformsIndex].Jsonize());
    }
    payload.WithArray("Platforms", std::move(platformsJsonList));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection PutSystemTablesConfigurationRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "ElasticMapReduce.PutSystemTablesConfiguration"));
  return headers;
}
