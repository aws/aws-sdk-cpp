/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/networkmanager/model/ListCoreNetworkDryRunRoutesRequest.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String ListCoreNetworkDryRunRoutesRequest::SerializePayload() const {
  JsonValue payload;

  if (m_edgeLocationHasBeenSet) {
    payload.WithString("EdgeLocation", m_edgeLocation);
  }

  if (m_segmentNameHasBeenSet) {
    payload.WithString("SegmentName", m_segmentName);
  }

  if (m_networkFunctionGroupNameHasBeenSet) {
    payload.WithString("NetworkFunctionGroupName", m_networkFunctionGroupName);
  }

  if (m_policyVersionIdHasBeenSet) {
    payload.WithInteger("PolicyVersionId", m_policyVersionId);
  }

  if (m_exactCidrMatchesHasBeenSet) {
    Aws::Utils::Array<JsonValue> exactCidrMatchesJsonList(m_exactCidrMatches.size());
    for (unsigned exactCidrMatchesIndex = 0; exactCidrMatchesIndex < exactCidrMatchesJsonList.GetLength(); ++exactCidrMatchesIndex) {
      exactCidrMatchesJsonList[exactCidrMatchesIndex].AsString(m_exactCidrMatches[exactCidrMatchesIndex]);
    }
    payload.WithArray("ExactCidrMatches", std::move(exactCidrMatchesJsonList));
  }

  if (m_longestPrefixMatchesHasBeenSet) {
    Aws::Utils::Array<JsonValue> longestPrefixMatchesJsonList(m_longestPrefixMatches.size());
    for (unsigned longestPrefixMatchesIndex = 0; longestPrefixMatchesIndex < longestPrefixMatchesJsonList.GetLength();
         ++longestPrefixMatchesIndex) {
      longestPrefixMatchesJsonList[longestPrefixMatchesIndex].AsString(m_longestPrefixMatches[longestPrefixMatchesIndex]);
    }
    payload.WithArray("LongestPrefixMatches", std::move(longestPrefixMatchesJsonList));
  }

  if (m_subnetOfMatchesHasBeenSet) {
    Aws::Utils::Array<JsonValue> subnetOfMatchesJsonList(m_subnetOfMatches.size());
    for (unsigned subnetOfMatchesIndex = 0; subnetOfMatchesIndex < subnetOfMatchesJsonList.GetLength(); ++subnetOfMatchesIndex) {
      subnetOfMatchesJsonList[subnetOfMatchesIndex].AsString(m_subnetOfMatches[subnetOfMatchesIndex]);
    }
    payload.WithArray("SubnetOfMatches", std::move(subnetOfMatchesJsonList));
  }

  if (m_supernetOfMatchesHasBeenSet) {
    Aws::Utils::Array<JsonValue> supernetOfMatchesJsonList(m_supernetOfMatches.size());
    for (unsigned supernetOfMatchesIndex = 0; supernetOfMatchesIndex < supernetOfMatchesJsonList.GetLength(); ++supernetOfMatchesIndex) {
      supernetOfMatchesJsonList[supernetOfMatchesIndex].AsString(m_supernetOfMatches[supernetOfMatchesIndex]);
    }
    payload.WithArray("SupernetOfMatches", std::move(supernetOfMatchesJsonList));
  }

  if (m_prefixListIdsHasBeenSet) {
    Aws::Utils::Array<JsonValue> prefixListIdsJsonList(m_prefixListIds.size());
    for (unsigned prefixListIdsIndex = 0; prefixListIdsIndex < prefixListIdsJsonList.GetLength(); ++prefixListIdsIndex) {
      prefixListIdsJsonList[prefixListIdsIndex].AsString(m_prefixListIds[prefixListIdsIndex]);
    }
    payload.WithArray("PrefixListIds", std::move(prefixListIdsJsonList));
  }

  if (m_statesHasBeenSet) {
    Aws::Utils::Array<JsonValue> statesJsonList(m_states.size());
    for (unsigned statesIndex = 0; statesIndex < statesJsonList.GetLength(); ++statesIndex) {
      statesJsonList[statesIndex].AsString(RouteStateMapper::GetNameForRouteState(m_states[statesIndex]));
    }
    payload.WithArray("States", std::move(statesJsonList));
  }

  if (m_typesHasBeenSet) {
    Aws::Utils::Array<JsonValue> typesJsonList(m_types.size());
    for (unsigned typesIndex = 0; typesIndex < typesJsonList.GetLength(); ++typesIndex) {
      typesJsonList[typesIndex].AsString(RouteTypeMapper::GetNameForRouteType(m_types[typesIndex]));
    }
    payload.WithArray("Types", std::move(typesJsonList));
  }

  if (m_destinationFiltersHasBeenSet) {
    JsonValue destinationFiltersJsonMap;
    for (auto& destinationFiltersItem : m_destinationFilters) {
      Aws::Utils::Array<JsonValue> dryRunFilterValuesJsonList(destinationFiltersItem.second.size());
      for (unsigned dryRunFilterValuesIndex = 0; dryRunFilterValuesIndex < dryRunFilterValuesJsonList.GetLength();
           ++dryRunFilterValuesIndex) {
        dryRunFilterValuesJsonList[dryRunFilterValuesIndex].AsString(destinationFiltersItem.second[dryRunFilterValuesIndex]);
      }
      destinationFiltersJsonMap.WithArray(destinationFiltersItem.first, std::move(dryRunFilterValuesJsonList));
    }
    payload.WithObject("DestinationFilters", std::move(destinationFiltersJsonMap));
  }

  if (m_dryRunChangeStatesHasBeenSet) {
    Aws::Utils::Array<JsonValue> dryRunChangeStatesJsonList(m_dryRunChangeStates.size());
    for (unsigned dryRunChangeStatesIndex = 0; dryRunChangeStatesIndex < dryRunChangeStatesJsonList.GetLength();
         ++dryRunChangeStatesIndex) {
      dryRunChangeStatesJsonList[dryRunChangeStatesIndex].AsString(
          DryRunChangeStateMapper::GetNameForDryRunChangeState(m_dryRunChangeStates[dryRunChangeStatesIndex]));
    }
    payload.WithArray("DryRunChangeStates", std::move(dryRunChangeStatesJsonList));
  }

  if (m_isOverlappingRouteHasBeenSet) {
    payload.WithBool("IsOverlappingRoute", m_isOverlappingRoute);
  }

  return payload.View().WriteReadable();
}

void ListCoreNetworkDryRunRoutesRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_maxResultsHasBeenSet) {
    ss << m_maxResults;
    uri.AddQueryStringParameter("maxResults", ss.str());
    ss.str("");
  }

  if (m_nextTokenHasBeenSet) {
    ss << m_nextToken;
    uri.AddQueryStringParameter("nextToken", ss.str());
    ss.str("");
  }
}
