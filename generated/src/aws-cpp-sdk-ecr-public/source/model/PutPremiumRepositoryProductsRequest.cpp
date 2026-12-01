/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/PutPremiumRepositoryProductsRequest.h>

#include <utility>

using namespace Aws::ECRPublic::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutPremiumRepositoryProductsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_registryIdHasBeenSet) {
    payload.WithString("registryId", m_registryId);
  }

  if (m_repositoryNameHasBeenSet) {
    payload.WithString("repositoryName", m_repositoryName);
  }

  if (m_marketplaceProductsHasBeenSet) {
    Aws::Utils::Array<JsonValue> marketplaceProductsJsonList(m_marketplaceProducts.size());
    for (unsigned marketplaceProductsIndex = 0; marketplaceProductsIndex < marketplaceProductsJsonList.GetLength();
         ++marketplaceProductsIndex) {
      marketplaceProductsJsonList[marketplaceProductsIndex].AsString(m_marketplaceProducts[marketplaceProductsIndex]);
    }
    payload.WithArray("marketplaceProducts", std::move(marketplaceProductsJsonList));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection PutPremiumRepositoryProductsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SpencerFrontendService.PutPremiumRepositoryProducts"));
  return headers;
}
