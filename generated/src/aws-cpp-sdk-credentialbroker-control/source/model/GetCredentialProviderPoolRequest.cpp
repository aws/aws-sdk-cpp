/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderPoolRequest.h>

#include <utility>

using namespace Aws::CredentialBrokerControl::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetCredentialProviderPoolRequest::SerializePayload() const {
  JsonValue payload;

  if (m_credentialProviderPoolIdentifierHasBeenSet) {
    payload.WithString("credentialProviderPoolIdentifier", m_credentialProviderPoolIdentifier);
  }

  return payload.View().WriteReadable();
}
