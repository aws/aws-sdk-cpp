/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/glue/model/PutCatalogDiscoveryRequest.h>

#include <utility>

using namespace Aws::Glue::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutCatalogDiscoveryRequest::SerializePayload() const {
  JsonValue payload;

  if (m_modeHasBeenSet) {
    payload.WithString("Mode", CatalogDiscoveryModeMapper::GetNameForCatalogDiscoveryMode(m_mode));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection PutCatalogDiscoveryRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "AWSGlue.PutCatalogDiscovery"));
  return headers;
}
