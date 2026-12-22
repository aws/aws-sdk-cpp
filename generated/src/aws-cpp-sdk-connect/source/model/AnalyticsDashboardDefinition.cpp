/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsDashboardDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsDashboardDefinition::AnalyticsDashboardDefinition(JsonView jsonValue) { *this = jsonValue; }

AnalyticsDashboardDefinition& AnalyticsDashboardDefinition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Arn")) {
    m_arn = jsonValue.GetString("Arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Id")) {
    m_id = jsonValue.GetString("Id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = AnalyticsDashboardStatusMapper::GetAnalyticsDashboardStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OwnerId")) {
    m_ownerId = jsonValue.GetString("OwnerId");
    m_ownerIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = AnalyticsDashboardTypeMapper::GetAnalyticsDashboardTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TemplateType")) {
    m_templateType = jsonValue.GetString("TemplateType");
    m_templateTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TemplateVersion")) {
    m_templateVersion = jsonValue.GetInteger("TemplateVersion");
    m_templateVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DataSegments")) {
    Aws::Utils::Array<JsonView> dataSegmentsJsonList = jsonValue.GetArray("DataSegments");
    for (unsigned dataSegmentsIndex = 0; dataSegmentsIndex < dataSegmentsJsonList.GetLength(); ++dataSegmentsIndex) {
      m_dataSegments.push_back(dataSegmentsJsonList[dataSegmentsIndex].AsObject());
    }
    m_dataSegmentsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FilterOptions")) {
    Aws::Utils::Array<JsonView> filterOptionsJsonList = jsonValue.GetArray("FilterOptions");
    for (unsigned filterOptionsIndex = 0; filterOptionsIndex < filterOptionsJsonList.GetLength(); ++filterOptionsIndex) {
      m_filterOptions.push_back(filterOptionsJsonList[filterOptionsIndex].AsObject());
    }
    m_filterOptionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Filters")) {
    m_filters = jsonValue.GetObject("Filters");
    m_filtersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Widgets")) {
    Aws::Utils::Array<JsonView> widgetsJsonList = jsonValue.GetArray("Widgets");
    for (unsigned widgetsIndex = 0; widgetsIndex < widgetsJsonList.GetLength(); ++widgetsIndex) {
      m_widgets.push_back(widgetsJsonList[widgetsIndex].AsObject());
    }
    m_widgetsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedTime")) {
    m_createdTime = jsonValue.GetDouble("CreatedTime");
    m_createdTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedUser")) {
    m_createdUser = jsonValue.GetObject("CreatedUser");
    m_createdUserHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastModifiedRegion")) {
    m_lastModifiedRegion = jsonValue.GetString("LastModifiedRegion");
    m_lastModifiedRegionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastModifiedTime")) {
    m_lastModifiedTime = jsonValue.GetDouble("LastModifiedTime");
    m_lastModifiedTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastModifiedUser")) {
    m_lastModifiedUser = jsonValue.GetObject("LastModifiedUser");
    m_lastModifiedUserHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Tags")) {
    Aws::Map<Aws::String, JsonView> tagsJsonMap = jsonValue.GetObject("Tags").GetAllObjects();
    for (auto& tagsItem : tagsJsonMap) {
      m_tags[tagsItem.first] = tagsItem.second.AsString();
    }
    m_tagsHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsDashboardDefinition::Jsonize() const {
  JsonValue payload;

  if (m_arnHasBeenSet) {
    payload.WithString("Arn", m_arn);
  }

  if (m_idHasBeenSet) {
    payload.WithString("Id", m_id);
  }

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

  if (m_typeHasBeenSet) {
    payload.WithString("Type", AnalyticsDashboardTypeMapper::GetNameForAnalyticsDashboardType(m_type));
  }

  if (m_templateTypeHasBeenSet) {
    payload.WithString("TemplateType", m_templateType);
  }

  if (m_templateVersionHasBeenSet) {
    payload.WithInteger("TemplateVersion", m_templateVersion);
  }

  if (m_dataSegmentsHasBeenSet) {
    Aws::Utils::Array<JsonValue> dataSegmentsJsonList(m_dataSegments.size());
    for (unsigned dataSegmentsIndex = 0; dataSegmentsIndex < dataSegmentsJsonList.GetLength(); ++dataSegmentsIndex) {
      dataSegmentsJsonList[dataSegmentsIndex].AsObject(m_dataSegments[dataSegmentsIndex].Jsonize());
    }
    payload.WithArray("DataSegments", std::move(dataSegmentsJsonList));
  }

  if (m_filterOptionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> filterOptionsJsonList(m_filterOptions.size());
    for (unsigned filterOptionsIndex = 0; filterOptionsIndex < filterOptionsJsonList.GetLength(); ++filterOptionsIndex) {
      filterOptionsJsonList[filterOptionsIndex].AsObject(m_filterOptions[filterOptionsIndex].Jsonize());
    }
    payload.WithArray("FilterOptions", std::move(filterOptionsJsonList));
  }

  if (m_filtersHasBeenSet) {
    payload.WithObject("Filters", m_filters.Jsonize());
  }

  if (m_widgetsHasBeenSet) {
    Aws::Utils::Array<JsonValue> widgetsJsonList(m_widgets.size());
    for (unsigned widgetsIndex = 0; widgetsIndex < widgetsJsonList.GetLength(); ++widgetsIndex) {
      widgetsJsonList[widgetsIndex].AsObject(m_widgets[widgetsIndex].Jsonize());
    }
    payload.WithArray("Widgets", std::move(widgetsJsonList));
  }

  if (m_createdTimeHasBeenSet) {
    payload.WithDouble("CreatedTime", m_createdTime.SecondsWithMSPrecision());
  }

  if (m_createdUserHasBeenSet) {
    payload.WithObject("CreatedUser", m_createdUser.Jsonize());
  }

  if (m_lastModifiedRegionHasBeenSet) {
    payload.WithString("LastModifiedRegion", m_lastModifiedRegion);
  }

  if (m_lastModifiedTimeHasBeenSet) {
    payload.WithDouble("LastModifiedTime", m_lastModifiedTime.SecondsWithMSPrecision());
  }

  if (m_lastModifiedUserHasBeenSet) {
    payload.WithObject("LastModifiedUser", m_lastModifiedUser.Jsonize());
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("Tags", std::move(tagsJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
