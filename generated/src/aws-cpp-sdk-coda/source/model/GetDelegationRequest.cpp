/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/GetDelegationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetDelegationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_delegationArnHasBeenSet) {
    payload.WithString("DelegationArn", m_delegationArn);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection GetDelegationRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CODA_20261007.GetDelegation"));
  return headers;
}
