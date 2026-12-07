/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/organizations/model/AcceptHandshakeRequest.h>

#include <utility>

using namespace Aws::Organizations::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String AcceptHandshakeRequest::SerializePayload() const {
  JsonValue payload;

  if (m_handshakeIdHasBeenSet) {
    payload.WithString("HandshakeId", m_handshakeId);
  }

  if (m_oneTimePasscodeHasBeenSet) {
    payload.WithString("OneTimePasscode", m_oneTimePasscode);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection AcceptHandshakeRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "AWSOrganizationsV20161128.AcceptHandshake"));
  return headers;
}
