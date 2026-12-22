/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsMetricExpressionComponent.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsMetricExpressionComponent::AnalyticsMetricExpressionComponent(JsonView jsonValue) { *this = jsonValue; }

AnalyticsMetricExpressionComponent& AnalyticsMetricExpressionComponent::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MetricId")) {
    m_metricId = jsonValue.GetString("MetricId");
    m_metricIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SegmentId")) {
    m_segmentId = jsonValue.GetString("SegmentId");
    m_segmentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Alias")) {
    m_alias = jsonValue.GetString("Alias");
    m_aliasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Thresholds")) {
    Aws::Utils::Array<JsonView> thresholdsJsonList = jsonValue.GetArray("Thresholds");
    for (unsigned thresholdsIndex = 0; thresholdsIndex < thresholdsJsonList.GetLength(); ++thresholdsIndex) {
      m_thresholds.push_back(thresholdsJsonList[thresholdsIndex].AsObject());
    }
    m_thresholdsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MetricFilters")) {
    Aws::Utils::Array<JsonView> metricFiltersJsonList = jsonValue.GetArray("MetricFilters");
    for (unsigned metricFiltersIndex = 0; metricFiltersIndex < metricFiltersJsonList.GetLength(); ++metricFiltersIndex) {
      m_metricFilters.push_back(metricFiltersJsonList[metricFiltersIndex].AsObject());
    }
    m_metricFiltersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DropLastGrouping")) {
    m_dropLastGrouping = jsonValue.GetBool("DropLastGrouping");
    m_dropLastGroupingHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsMetricExpressionComponent::Jsonize() const {
  JsonValue payload;

  if (m_metricIdHasBeenSet) {
    payload.WithString("MetricId", m_metricId);
  }

  if (m_segmentIdHasBeenSet) {
    payload.WithString("SegmentId", m_segmentId);
  }

  if (m_aliasHasBeenSet) {
    payload.WithString("Alias", m_alias);
  }

  if (m_thresholdsHasBeenSet) {
    Aws::Utils::Array<JsonValue> thresholdsJsonList(m_thresholds.size());
    for (unsigned thresholdsIndex = 0; thresholdsIndex < thresholdsJsonList.GetLength(); ++thresholdsIndex) {
      thresholdsJsonList[thresholdsIndex].AsObject(m_thresholds[thresholdsIndex].Jsonize());
    }
    payload.WithArray("Thresholds", std::move(thresholdsJsonList));
  }

  if (m_metricFiltersHasBeenSet) {
    Aws::Utils::Array<JsonValue> metricFiltersJsonList(m_metricFilters.size());
    for (unsigned metricFiltersIndex = 0; metricFiltersIndex < metricFiltersJsonList.GetLength(); ++metricFiltersIndex) {
      metricFiltersJsonList[metricFiltersIndex].AsObject(m_metricFilters[metricFiltersIndex].Jsonize());
    }
    payload.WithArray("MetricFilters", std::move(metricFiltersJsonList));
  }

  if (m_dropLastGroupingHasBeenSet) {
    payload.WithBool("DropLastGrouping", m_dropLastGrouping);
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
