/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsWidgetMetric.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsWidgetMetric::AnalyticsWidgetMetric(JsonView jsonValue) { *this = jsonValue; }

AnalyticsWidgetMetric& AnalyticsWidgetMetric::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MetricDefinition")) {
    m_metricDefinition = jsonValue.GetObject("MetricDefinition");
    m_metricDefinitionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DisplayProperties")) {
    m_displayProperties = jsonValue.GetString("DisplayProperties");
    m_displayPropertiesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Overrides")) {
    m_overrides = jsonValue.GetObject("Overrides");
    m_overridesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Visibility")) {
    m_visibility = jsonValue.GetString("Visibility");
    m_visibilityHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsWidgetMetric::Jsonize() const {
  JsonValue payload;

  if (m_metricDefinitionHasBeenSet) {
    payload.WithObject("MetricDefinition", m_metricDefinition.Jsonize());
  }

  if (m_displayPropertiesHasBeenSet) {
    payload.WithString("DisplayProperties", m_displayProperties);
  }

  if (m_overridesHasBeenSet) {
    payload.WithObject("Overrides", m_overrides.Jsonize());
  }

  if (m_visibilityHasBeenSet) {
    payload.WithString("Visibility", m_visibility);
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
