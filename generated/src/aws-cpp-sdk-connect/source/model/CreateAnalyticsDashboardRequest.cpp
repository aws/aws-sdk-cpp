/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/CreateAnalyticsDashboardRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Connect::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateAnalyticsDashboardRequest::SerializePayload() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", AnalyticsDashboardStatusMapper::GetNameForAnalyticsDashboardStatus(m_status));
  }

  if (m_ownerIdHasBeenSet) {
    payload.WithString("OwnerId", m_ownerId);
  }

  if (m_dataSegmentsHasBeenSet) {
    Aws::Utils::Array<JsonValue> dataSegmentsJsonList(m_dataSegments.size());
    for (unsigned dataSegmentsIndex = 0; dataSegmentsIndex < dataSegmentsJsonList.GetLength(); ++dataSegmentsIndex) {
      dataSegmentsJsonList[dataSegmentsIndex].AsObject(m_dataSegments[dataSegmentsIndex].Jsonize());
    }
    payload.WithArray("DataSegments", std::move(dataSegmentsJsonList));
  }

  if (m_filtersHasBeenSet) {
    payload.WithObject("Filters", m_filters.Jsonize());
  }

  if (m_filterOptionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> filterOptionsJsonList(m_filterOptions.size());
    for (unsigned filterOptionsIndex = 0; filterOptionsIndex < filterOptionsJsonList.GetLength(); ++filterOptionsIndex) {
      filterOptionsJsonList[filterOptionsIndex].AsObject(m_filterOptions[filterOptionsIndex].Jsonize());
    }
    payload.WithArray("FilterOptions", std::move(filterOptionsJsonList));
  }

  if (m_templateTypeHasBeenSet) {
    payload.WithString("TemplateType", m_templateType);
  }

  if (m_templateVersionHasBeenSet) {
    payload.WithInteger("TemplateVersion", m_templateVersion);
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("Tags", std::move(tagsJsonMap));
  }

  if (m_widgetsHasBeenSet) {
    Aws::Utils::Array<JsonValue> widgetsJsonList(m_widgets.size());
    for (unsigned widgetsIndex = 0; widgetsIndex < widgetsJsonList.GetLength(); ++widgetsIndex) {
      widgetsJsonList[widgetsIndex].AsObject(m_widgets[widgetsIndex].Jsonize());
    }
    payload.WithArray("Widgets", std::move(widgetsJsonList));
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}
