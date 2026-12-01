/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/elasticmapreduce/model/GetSystemTablesConfigurationRequest.h>

#include <utility>

using namespace Aws::EMR::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetSystemTablesConfigurationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_platformHasBeenSet) {
    payload.WithString("Platform", SystemTablesPlatformMapper::GetNameForSystemTablesPlatform(m_platform));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection GetSystemTablesConfigurationRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "ElasticMapReduce.GetSystemTablesConfiguration"));
  return headers;
}
