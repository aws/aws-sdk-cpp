/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/storagegateway/model/UpdateSMBLdapsSettingsRequest.h>

#include <utility>

using namespace Aws::StorageGateway::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateSMBLdapsSettingsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_gatewayARNHasBeenSet) {
    payload.WithString("GatewayARN", m_gatewayARN);
  }

  if (m_transportHasBeenSet) {
    payload.WithString("Transport", LdapTransportMapper::GetNameForLdapTransport(m_transport));
  }

  if (m_ldapsCaCertificateBundleHasBeenSet) {
    payload.WithString("LdapsCaCertificateBundle", m_ldapsCaCertificateBundle);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection UpdateSMBLdapsSettingsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "StorageGateway_20130630.UpdateSMBLdapsSettings"));
  return headers;
}
