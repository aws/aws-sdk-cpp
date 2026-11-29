/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/GetSseConnectRoutesRequest.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetSseConnectRoutesRequest::SerializePayload() const {
  JsonValue payload;

  if (m_regionNameHasBeenSet) {
    payload.WithString("RegionName", m_regionName);
  }

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("MaxResults", m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("NextToken", m_nextToken);
  }

  if (m_destinationFiltersHasBeenSet) {
    JsonValue destinationFiltersJsonMap;
    for (auto& destinationFiltersItem : m_destinationFilters) {
      Aws::Utils::Array<JsonValue> sseConnectRouteFilterValuesJsonList(destinationFiltersItem.second.size());
      for (unsigned sseConnectRouteFilterValuesIndex = 0;
           sseConnectRouteFilterValuesIndex < sseConnectRouteFilterValuesJsonList.GetLength(); ++sseConnectRouteFilterValuesIndex) {
        sseConnectRouteFilterValuesJsonList[sseConnectRouteFilterValuesIndex].AsString(
            destinationFiltersItem.second[sseConnectRouteFilterValuesIndex]);
      }
      destinationFiltersJsonMap.WithArray(destinationFiltersItem.first, std::move(sseConnectRouteFilterValuesJsonList));
    }
    payload.WithObject("DestinationFilters", std::move(destinationFiltersJsonMap));
  }

  if (m_exactCidrMatchesHasBeenSet) {
    Aws::Utils::Array<JsonValue> exactCidrMatchesJsonList(m_exactCidrMatches.size());
    for (unsigned exactCidrMatchesIndex = 0; exactCidrMatchesIndex < exactCidrMatchesJsonList.GetLength(); ++exactCidrMatchesIndex) {
      exactCidrMatchesJsonList[exactCidrMatchesIndex].AsString(m_exactCidrMatches[exactCidrMatchesIndex]);
    }
    payload.WithArray("ExactCidrMatches", std::move(exactCidrMatchesJsonList));
  }

  return payload.View().WriteReadable();
}
