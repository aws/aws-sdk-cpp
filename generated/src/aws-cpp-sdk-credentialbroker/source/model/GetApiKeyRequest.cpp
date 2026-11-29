/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker/model/GetApiKeyRequest.h>

#include <utility>

using namespace Aws::CredentialBroker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetApiKeyRequest::SerializePayload() const {
  JsonValue payload;

  if (m_credentialProviderArnHasBeenSet) {
    payload.WithString("credentialProviderArn", m_credentialProviderArn);
  }

  return payload.View().WriteReadable();
}
