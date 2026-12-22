/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsMetricDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsMetricDefinition::AnalyticsMetricDefinition(JsonView jsonValue) { *this = jsonValue; }

AnalyticsMetricDefinition& AnalyticsMetricDefinition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MetricId")) {
    m_metricId = jsonValue.GetString("MetricId");
    m_metricIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MetricExpression")) {
    m_metricExpression = jsonValue.GetString("MetricExpression");
    m_metricExpressionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MetricExpressionComponents")) {
    Aws::Utils::Array<JsonView> metricExpressionComponentsJsonList = jsonValue.GetArray("MetricExpressionComponents");
    for (unsigned metricExpressionComponentsIndex = 0; metricExpressionComponentsIndex < metricExpressionComponentsJsonList.GetLength();
         ++metricExpressionComponentsIndex) {
      m_metricExpressionComponents.push_back(metricExpressionComponentsJsonList[metricExpressionComponentsIndex].AsObject());
    }
    m_metricExpressionComponentsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SegmentId")) {
    m_segmentId = jsonValue.GetString("SegmentId");
    m_segmentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Alias")) {
    m_alias = jsonValue.GetString("Alias");
    m_aliasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MetricFilters")) {
    Aws::Utils::Array<JsonView> metricFiltersJsonList = jsonValue.GetArray("MetricFilters");
    for (unsigned metricFiltersIndex = 0; metricFiltersIndex < metricFiltersJsonList.GetLength(); ++metricFiltersIndex) {
      m_metricFilters.push_back(metricFiltersJsonList[metricFiltersIndex].AsObject());
    }
    m_metricFiltersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Thresholds")) {
    Aws::Utils::Array<JsonView> thresholdsJsonList = jsonValue.GetArray("Thresholds");
    for (unsigned thresholdsIndex = 0; thresholdsIndex < thresholdsJsonList.GetLength(); ++thresholdsIndex) {
      m_thresholds.push_back(thresholdsJsonList[thresholdsIndex].AsObject());
    }
    m_thresholdsHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsMetricDefinition::Jsonize() const {
  JsonValue payload;

  if (m_metricIdHasBeenSet) {
    payload.WithString("MetricId", m_metricId);
  }

  if (m_metricExpressionHasBeenSet) {
    payload.WithString("MetricExpression", m_metricExpression);
  }

  if (m_metricExpressionComponentsHasBeenSet) {
    Aws::Utils::Array<JsonValue> metricExpressionComponentsJsonList(m_metricExpressionComponents.size());
    for (unsigned metricExpressionComponentsIndex = 0; metricExpressionComponentsIndex < metricExpressionComponentsJsonList.GetLength();
         ++metricExpressionComponentsIndex) {
      metricExpressionComponentsJsonList[metricExpressionComponentsIndex].AsObject(
          m_metricExpressionComponents[metricExpressionComponentsIndex].Jsonize());
    }
    payload.WithArray("MetricExpressionComponents", std::move(metricExpressionComponentsJsonList));
  }

  if (m_segmentIdHasBeenSet) {
    payload.WithString("SegmentId", m_segmentId);
  }

  if (m_aliasHasBeenSet) {
    payload.WithString("Alias", m_alias);
  }

  if (m_metricFiltersHasBeenSet) {
    Aws::Utils::Array<JsonValue> metricFiltersJsonList(m_metricFilters.size());
    for (unsigned metricFiltersIndex = 0; metricFiltersIndex < metricFiltersJsonList.GetLength(); ++metricFiltersIndex) {
      metricFiltersJsonList[metricFiltersIndex].AsObject(m_metricFilters[metricFiltersIndex].Jsonize());
    }
    payload.WithArray("MetricFilters", std::move(metricFiltersJsonList));
  }

  if (m_thresholdsHasBeenSet) {
    Aws::Utils::Array<JsonValue> thresholdsJsonList(m_thresholds.size());
    for (unsigned thresholdsIndex = 0; thresholdsIndex < thresholdsJsonList.GetLength(); ++thresholdsIndex) {
      thresholdsJsonList[thresholdsIndex].AsObject(m_thresholds[thresholdsIndex].Jsonize());
    }
    payload.WithArray("Thresholds", std::move(thresholdsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
