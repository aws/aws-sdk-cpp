/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/CreatePremiumRepositoryRequest.h>

#include <utility>

using namespace Aws::ECRPublic::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreatePremiumRepositoryRequest::SerializePayload() const {
  JsonValue payload;

  if (m_repositoryNameHasBeenSet) {
    payload.WithString("repositoryName", m_repositoryName);
  }

  if (m_catalogDataHasBeenSet) {
    payload.WithObject("catalogData", m_catalogData.Jsonize());
  }

  if (m_marketplaceProductsHasBeenSet) {
    Aws::Utils::Array<JsonValue> marketplaceProductsJsonList(m_marketplaceProducts.size());
    for (unsigned marketplaceProductsIndex = 0; marketplaceProductsIndex < marketplaceProductsJsonList.GetLength();
         ++marketplaceProductsIndex) {
      marketplaceProductsJsonList[marketplaceProductsIndex].AsString(m_marketplaceProducts[marketplaceProductsIndex]);
    }
    payload.WithArray("marketplaceProducts", std::move(marketplaceProductsJsonList));
  }

  if (m_tagsHasBeenSet) {
    Aws::Utils::Array<JsonValue> tagsJsonList(m_tags.size());
    for (unsigned tagsIndex = 0; tagsIndex < tagsJsonList.GetLength(); ++tagsIndex) {
      tagsJsonList[tagsIndex].AsObject(m_tags[tagsIndex].Jsonize());
    }
    payload.WithArray("tags", std::move(tagsJsonList));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection CreatePremiumRepositoryRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SpencerFrontendService.CreatePremiumRepository"));
  return headers;
}
