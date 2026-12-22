/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsDashboardMetricConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsDashboardMetricConfiguration::AnalyticsDashboardMetricConfiguration(JsonView jsonValue) { *this = jsonValue; }

AnalyticsDashboardMetricConfiguration& AnalyticsDashboardMetricConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DataSegments")) {
    Aws::Utils::Array<JsonView> dataSegmentsJsonList = jsonValue.GetArray("DataSegments");
    for (unsigned dataSegmentsIndex = 0; dataSegmentsIndex < dataSegmentsJsonList.GetLength(); ++dataSegmentsIndex) {
      m_dataSegments.push_back(dataSegmentsJsonList[dataSegmentsIndex].AsObject());
    }
    m_dataSegmentsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Groupings")) {
    Aws::Utils::Array<JsonView> groupingsJsonList = jsonValue.GetArray("Groupings");
    for (unsigned groupingsIndex = 0; groupingsIndex < groupingsJsonList.GetLength(); ++groupingsIndex) {
      m_groupings.push_back(groupingsJsonList[groupingsIndex].AsObject());
    }
    m_groupingsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Metrics")) {
    Aws::Utils::Array<JsonView> metricsJsonList = jsonValue.GetArray("Metrics");
    for (unsigned metricsIndex = 0; metricsIndex < metricsJsonList.GetLength(); ++metricsIndex) {
      m_metrics.push_back(metricsJsonList[metricsIndex].AsObject());
    }
    m_metricsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SortOrder")) {
    m_sortOrder = jsonValue.GetObject("SortOrder");
    m_sortOrderHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Filters")) {
    m_filters = jsonValue.GetObject("Filters");
    m_filtersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DefaultResourceType")) {
    m_defaultResourceType = jsonValue.GetString("DefaultResourceType");
    m_defaultResourceTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Overrides")) {
    m_overrides = jsonValue.GetObject("Overrides");
    m_overridesHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsDashboardMetricConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_dataSegmentsHasBeenSet) {
    Aws::Utils::Array<JsonValue> dataSegmentsJsonList(m_dataSegments.size());
    for (unsigned dataSegmentsIndex = 0; dataSegmentsIndex < dataSegmentsJsonList.GetLength(); ++dataSegmentsIndex) {
      dataSegmentsJsonList[dataSegmentsIndex].AsObject(m_dataSegments[dataSegmentsIndex].Jsonize());
    }
    payload.WithArray("DataSegments", std::move(dataSegmentsJsonList));
  }

  if (m_groupingsHasBeenSet) {
    Aws::Utils::Array<JsonValue> groupingsJsonList(m_groupings.size());
    for (unsigned groupingsIndex = 0; groupingsIndex < groupingsJsonList.GetLength(); ++groupingsIndex) {
      groupingsJsonList[groupingsIndex].AsObject(m_groupings[groupingsIndex].Jsonize());
    }
    payload.WithArray("Groupings", std::move(groupingsJsonList));
  }

  if (m_metricsHasBeenSet) {
    Aws::Utils::Array<JsonValue> metricsJsonList(m_metrics.size());
    for (unsigned metricsIndex = 0; metricsIndex < metricsJsonList.GetLength(); ++metricsIndex) {
      metricsJsonList[metricsIndex].AsObject(m_metrics[metricsIndex].Jsonize());
    }
    payload.WithArray("Metrics", std::move(metricsJsonList));
  }

  if (m_sortOrderHasBeenSet) {
    payload.WithObject("SortOrder", m_sortOrder.Jsonize());
  }

  if (m_filtersHasBeenSet) {
    payload.WithObject("Filters", m_filters.Jsonize());
  }

  if (m_defaultResourceTypeHasBeenSet) {
    payload.WithString("DefaultResourceType", m_defaultResourceType);
  }

  if (m_overridesHasBeenSet) {
    payload.WithObject("Overrides", m_overrides.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
