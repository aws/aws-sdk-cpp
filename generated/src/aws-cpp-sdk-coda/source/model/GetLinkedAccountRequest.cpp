/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/GetLinkedAccountRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetLinkedAccountRequest::SerializePayload() const {
  JsonValue payload;

  if (m_linkedAccountArnHasBeenSet) {
    payload.WithString("LinkedAccountArn", m_linkedAccountArn);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection GetLinkedAccountRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODA_20261007.GetLinkedAccount"));
  return headers;
}
