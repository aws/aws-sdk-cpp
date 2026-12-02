/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/glue/model/PostLineageEventRequest.h>

#include <utility>

using namespace Aws::Glue::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PostLineageEventRequest::SerializePayload() const {
  JsonValue payload;

  if (m_eventHasBeenSet) {
    payload.WithString("Event", m_event);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection PostLineageEventRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "AWSGlue.PostLineageEvent"));
  return headers;
}
