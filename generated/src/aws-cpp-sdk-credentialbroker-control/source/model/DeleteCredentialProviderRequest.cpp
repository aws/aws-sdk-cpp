/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/DeleteCredentialProviderRequest.h>

#include <utility>

using namespace Aws::CredentialBrokerControl::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String DeleteCredentialProviderRequest::SerializePayload() const {
  JsonValue payload;

  if (m_credentialProviderPoolIdentifierHasBeenSet) {
    payload.WithString("credentialProviderPoolIdentifier", m_credentialProviderPoolIdentifier);
  }

  if (m_credentialProviderIdentifierHasBeenSet) {
    payload.WithString("credentialProviderIdentifier", m_credentialProviderIdentifier);
  }

  return payload.View().WriteReadable();
}
