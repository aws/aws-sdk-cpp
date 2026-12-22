/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsWidgetDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsWidgetDefinition::AnalyticsWidgetDefinition(JsonView jsonValue) { *this = jsonValue; }

AnalyticsWidgetDefinition& AnalyticsWidgetDefinition::operator=(JsonView jsonValue) {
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
    m_status = AnalyticsWidgetStatusMapper::GetAnalyticsWidgetStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = AnalyticsWidgetTypeMapper::GetAnalyticsWidgetTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Category")) {
    m_category = jsonValue.GetString("Category");
    m_categoryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Presentation")) {
    m_presentation = jsonValue.GetString("Presentation");
    m_presentationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MetricConfiguration")) {
    m_metricConfiguration = jsonValue.GetObject("MetricConfiguration");
    m_metricConfigurationHasBeenSet = true;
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
  if (jsonValue.ValueExists("TemplateType")) {
    m_templateType = jsonValue.GetString("TemplateType");
    m_templateTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TemplateVersion")) {
    m_templateVersion = jsonValue.GetInteger("TemplateVersion");
    m_templateVersionHasBeenSet = true;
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

JsonValue AnalyticsWidgetDefinition::Jsonize() const {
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
    payload.WithString("Status", AnalyticsWidgetStatusMapper::GetNameForAnalyticsWidgetStatus(m_status));
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", AnalyticsWidgetTypeMapper::GetNameForAnalyticsWidgetType(m_type));
  }

  if (m_categoryHasBeenSet) {
    payload.WithString("Category", m_category);
  }

  if (m_presentationHasBeenSet) {
    payload.WithString("Presentation", m_presentation);
  }

  if (m_metricConfigurationHasBeenSet) {
    payload.WithObject("MetricConfiguration", m_metricConfiguration.Jsonize());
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

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
