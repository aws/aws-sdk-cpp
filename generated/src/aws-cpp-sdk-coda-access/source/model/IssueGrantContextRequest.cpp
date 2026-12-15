/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda-access/model/IssueGrantContextRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODAAccess::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String IssueGrantContextRequest::SerializePayload() const {
  JsonValue payload;

  if (m_accessGroupArnHasBeenSet) {
    payload.WithString("AccessGroupArn", m_accessGroupArn);
  }

  if (m_capabilityGrantArnHasBeenSet) {
    payload.WithString("CapabilityGrantArn", m_capabilityGrantArn);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection IssueGrantContextRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODAAccess_20261007.IssueGrantContext"));
  return headers;
}
