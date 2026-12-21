/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/securityhub/model/UpdateProviderTenantRequest.h>

#include <utility>

using namespace Aws::SecurityHub::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateProviderTenantRequest::SerializePayload() const {
  JsonValue payload;

  if (m_kmsEncryptionKeyIdHasBeenSet) {
    payload.WithString("KmsEncryptionKeyId", m_kmsEncryptionKeyId);
  }

  if (m_encryptionKeyTypeHasBeenSet) {
    payload.WithString("EncryptionKeyType", EncryptionKeyTypeMapper::GetNameForEncryptionKeyType(m_encryptionKeyType));
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}
