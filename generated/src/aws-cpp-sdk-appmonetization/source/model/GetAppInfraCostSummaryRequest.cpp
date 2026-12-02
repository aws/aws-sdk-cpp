/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/GetAppInfraCostSummaryRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AppMonetization::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String GetAppInfraCostSummaryRequest::SerializePayload() const {
  JsonValue payload;

  if (m_startedAtHasBeenSet) {
    payload.WithDouble("startedAt", m_startedAt.SecondsWithMSPrecision());
  }

  if (m_endedAtHasBeenSet) {
    payload.WithDouble("endedAt", m_endedAt.SecondsWithMSPrecision());
  }

  if (m_costTypeHasBeenSet) {
    payload.WithString("costType", CostTypeMapper::GetNameForCostType(m_costType));
  }

  if (m_groupByHasBeenSet) {
    payload.WithString("groupBy", InfraCostSummaryDimensionMapper::GetNameForInfraCostSummaryDimension(m_groupBy));
  }

  if (m_filterByHasBeenSet) {
    JsonValue filterByJsonMap;
    for (auto& filterByItem : m_filterBy) {
      Aws::Utils::Array<JsonValue> filterValuesJsonList(filterByItem.second.size());
      for (unsigned filterValuesIndex = 0; filterValuesIndex < filterValuesJsonList.GetLength(); ++filterValuesIndex) {
        filterValuesJsonList[filterValuesIndex].AsString(filterByItem.second[filterValuesIndex]);
      }
      filterByJsonMap.WithArray(InfraCostSummaryDimensionMapper::GetNameForInfraCostSummaryDimension(filterByItem.first),
                                std::move(filterValuesJsonList));
    }
    payload.WithObject("filterBy", std::move(filterByJsonMap));
  }

  return payload.View().WriteReadable();
}

void GetAppInfraCostSummaryRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_scopeHasBeenSet) {
    ss << RequestScopeMapper::GetNameForRequestScope(m_scope);
    uri.AddQueryStringParameter("scope", ss.str());
    ss.str("");
  }
}
