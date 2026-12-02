/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/GetAppRevenueSummaryRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AppMonetization::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String GetAppRevenueSummaryRequest::SerializePayload() const {
  JsonValue payload;

  if (m_periodHasBeenSet) {
    payload.WithString("period", m_period);
  }

  if (m_groupByHasBeenSet) {
    payload.WithString("groupBy", RevenueSummaryDimensionMapper::GetNameForRevenueSummaryDimension(m_groupBy));
  }

  if (m_filterByHasBeenSet) {
    JsonValue filterByJsonMap;
    for (auto& filterByItem : m_filterBy) {
      Aws::Utils::Array<JsonValue> filterValuesJsonList(filterByItem.second.size());
      for (unsigned filterValuesIndex = 0; filterValuesIndex < filterValuesJsonList.GetLength(); ++filterValuesIndex) {
        filterValuesJsonList[filterValuesIndex].AsString(filterByItem.second[filterValuesIndex]);
      }
      filterByJsonMap.WithArray(RevenueSummaryDimensionMapper::GetNameForRevenueSummaryDimension(filterByItem.first),
                                std::move(filterValuesJsonList));
    }
    payload.WithObject("filterBy", std::move(filterByJsonMap));
  }

  return payload.View().WriteReadable();
}

void GetAppRevenueSummaryRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_scopeHasBeenSet) {
    ss << RequestScopeMapper::GetNameForRequestScope(m_scope);
    uri.AddQueryStringParameter("scope", ss.str());
    ss.str("");
  }
}
