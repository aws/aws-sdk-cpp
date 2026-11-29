/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/glue/model/GetSystemTableRequest.h>

#include <utility>

using namespace Aws::Glue::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetSystemTableRequest::SerializePayload() const {
  JsonValue payload;

  if (m_systemTableTypeHasBeenSet) {
    payload.WithString("SystemTableType", m_systemTableType);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection GetSystemTableRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "AWSGlue.GetSystemTable"));
  return headers;
}
