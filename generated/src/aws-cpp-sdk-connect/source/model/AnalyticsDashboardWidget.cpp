/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsDashboardWidget.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsDashboardWidget::AnalyticsDashboardWidget(JsonView jsonValue) { *this = jsonValue; }

AnalyticsDashboardWidget& AnalyticsDashboardWidget::operator=(JsonView jsonValue) {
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
  if (jsonValue.ValueExists("Presentation")) {
    m_presentation = jsonValue.GetString("Presentation");
    m_presentationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FilterOptions")) {
    Aws::Utils::Array<JsonView> filterOptionsJsonList = jsonValue.GetArray("FilterOptions");
    for (unsigned filterOptionsIndex = 0; filterOptionsIndex < filterOptionsJsonList.GetLength(); ++filterOptionsIndex) {
      m_filterOptions.push_back(filterOptionsJsonList[filterOptionsIndex].AsObject());
    }
    m_filterOptionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MetricConfiguration")) {
    m_metricConfiguration = jsonValue.GetObject("MetricConfiguration");
    m_metricConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TemplateType")) {
    m_templateType = jsonValue.GetString("TemplateType");
    m_templateTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TemplateVersion")) {
    m_templateVersion = jsonValue.GetInteger("TemplateVersion");
    m_templateVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RefId")) {
    m_refId = jsonValue.GetString("RefId");
    m_refIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Overrides")) {
    m_overrides = jsonValue.GetString("Overrides");
    m_overridesHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsDashboardWidget::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("Id", m_id);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_presentationHasBeenSet) {
    payload.WithString("Presentation", m_presentation);
  }

  if (m_filterOptionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> filterOptionsJsonList(m_filterOptions.size());
    for (unsigned filterOptionsIndex = 0; filterOptionsIndex < filterOptionsJsonList.GetLength(); ++filterOptionsIndex) {
      filterOptionsJsonList[filterOptionsIndex].AsObject(m_filterOptions[filterOptionsIndex].Jsonize());
    }
    payload.WithArray("FilterOptions", std::move(filterOptionsJsonList));
  }

  if (m_metricConfigurationHasBeenSet) {
    payload.WithObject("MetricConfiguration", m_metricConfiguration.Jsonize());
  }

  if (m_templateTypeHasBeenSet) {
    payload.WithString("TemplateType", m_templateType);
  }

  if (m_templateVersionHasBeenSet) {
    payload.WithInteger("TemplateVersion", m_templateVersion);
  }

  if (m_refIdHasBeenSet) {
    payload.WithString("RefId", m_refId);
  }

  if (m_overridesHasBeenSet) {
    payload.WithString("Overrides", m_overrides);
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
