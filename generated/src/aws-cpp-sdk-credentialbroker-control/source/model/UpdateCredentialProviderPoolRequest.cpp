/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/UpdateCredentialProviderPoolRequest.h>

#include <utility>

using namespace Aws::CredentialBrokerControl::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateCredentialProviderPoolRequest::SerializePayload() const {
  JsonValue payload;

  if (m_credentialProviderPoolIdentifierHasBeenSet) {
    payload.WithString("credentialProviderPoolIdentifier", m_credentialProviderPoolIdentifier);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_encryptionConfigurationHasBeenSet) {
    payload.WithObject("encryptionConfiguration", m_encryptionConfiguration.Jsonize());
  }

  if (m_identityCenterUpdateHasBeenSet) {
    payload.WithObject("identityCenterUpdate", m_identityCenterUpdate.Jsonize());
  }

  return payload.View().WriteReadable();
}
