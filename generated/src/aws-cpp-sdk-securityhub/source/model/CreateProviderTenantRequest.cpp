/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/securityhub/model/CreateProviderTenantRequest.h>

#include <utility>

using namespace Aws::SecurityHub::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateProviderTenantRequest::SerializePayload() const {
  JsonValue payload;

  if (m_productIdHasBeenSet) {
    payload.WithString("ProductId", m_productId);
  }

  if (m_tenantDataHasBeenSet) {
    Aws::Utils::Array<JsonValue> tenantDataJsonList(m_tenantData.size());
    for (unsigned tenantDataIndex = 0; tenantDataIndex < tenantDataJsonList.GetLength(); ++tenantDataIndex) {
      tenantDataJsonList[tenantDataIndex].AsObject(m_tenantData[tenantDataIndex].Jsonize());
    }
    payload.WithArray("TenantData", std::move(tenantDataJsonList));
  }

  if (m_kmsEncryptionKeyIdHasBeenSet) {
    payload.WithString("KmsEncryptionKeyId", m_kmsEncryptionKeyId);
  }

  if (m_encryptionKeyTypeHasBeenSet) {
    payload.WithString("EncryptionKeyType", EncryptionKeyTypeMapper::GetNameForEncryptionKeyType(m_encryptionKeyType));
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("Tags", std::move(tagsJsonMap));
  }

  return payload.View().WriteReadable();
}
