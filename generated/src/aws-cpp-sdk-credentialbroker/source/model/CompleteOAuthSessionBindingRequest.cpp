/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker/model/CompleteOAuthSessionBindingRequest.h>

#include <utility>

using namespace Aws::CredentialBroker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CompleteOAuthSessionBindingRequest::SerializePayload() const {
  JsonValue payload;

  if (m_sessionUriHasBeenSet) {
    payload.WithString("sessionUri", m_sessionUri);
  }

  return payload.View().WriteReadable();
}
