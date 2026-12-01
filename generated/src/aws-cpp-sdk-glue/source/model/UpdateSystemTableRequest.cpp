/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/glue/model/UpdateSystemTableRequest.h>

#include <utility>

using namespace Aws::Glue::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateSystemTableRequest::SerializePayload() const {
  JsonValue payload;

  if (m_systemTableTypeHasBeenSet) {
    payload.WithString("SystemTableType", m_systemTableType);
  }

  if (m_actionHasBeenSet) {
    payload.WithString("Action", m_action);
  }

  if (m_encryptionConfigurationHasBeenSet) {
    payload.WithObject("EncryptionConfiguration", m_encryptionConfiguration.Jsonize());
  }

  if (m_additionalConfigurationHasBeenSet) {
    JsonValue additionalConfigurationJsonMap;
    for (auto& additionalConfigurationItem : m_additionalConfiguration) {
      additionalConfigurationJsonMap.WithString(additionalConfigurationItem.first, additionalConfigurationItem.second);
    }
    payload.WithObject("AdditionalConfiguration", std::move(additionalConfigurationJsonMap));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection UpdateSystemTableRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "AWSGlue.UpdateSystemTable"));
  return headers;
}
