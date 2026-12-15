/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/GetAccessGroupPolicyRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetAccessGroupPolicyRequest::SerializePayload() const {
  JsonValue payload;

  if (m_accessGroupArnHasBeenSet) {
    payload.WithString("AccessGroupArn", m_accessGroupArn);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection GetAccessGroupPolicyRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODA_20261007.GetAccessGroupPolicy"));
  return headers;
}
