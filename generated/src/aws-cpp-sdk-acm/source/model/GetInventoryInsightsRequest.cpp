/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/GetInventoryInsightsRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::ACM::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetInventoryInsightsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_requestedAggregatesHasBeenSet) {
    Aws::Utils::Array<JsonValue> requestedAggregatesJsonList(m_requestedAggregates.size());
    for (unsigned requestedAggregatesIndex = 0; requestedAggregatesIndex < requestedAggregatesJsonList.GetLength();
         ++requestedAggregatesIndex) {
      requestedAggregatesJsonList[requestedAggregatesIndex].AsObject(m_requestedAggregates[requestedAggregatesIndex].Jsonize());
    }
    payload.WithArray("RequestedAggregates", std::move(requestedAggregatesJsonList));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection GetInventoryInsightsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CertificateManager.GetInventoryInsights"));
  return headers;
}

GetInventoryInsightsRequest::EndpointParameters GetInventoryInsightsRequest::GetEndpointContextParams() const {
  EndpointParameters parameters;
  // Static context parameters
  parameters.emplace_back(Aws::String("ServiceType"), "ACM-INVENTORY", Aws::Endpoint::EndpointParameter::ParameterOrigin::STATIC_CONTEXT);
  return parameters;
}
