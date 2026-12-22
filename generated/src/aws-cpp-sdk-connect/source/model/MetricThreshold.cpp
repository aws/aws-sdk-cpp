/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/MetricThreshold.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

MetricThreshold::MetricThreshold(JsonView jsonValue) { *this = jsonValue; }

MetricThreshold& MetricThreshold::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Comparison")) {
    m_comparison = MetricThresholdComparisonMapper::GetMetricThresholdComparisonForName(jsonValue.GetString("Comparison"));
    m_comparisonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ThresholdValue")) {
    m_thresholdValue = jsonValue.GetDouble("ThresholdValue");
    m_thresholdValueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Unit")) {
    m_unit = AnalyticsWidgetUnitMapper::GetAnalyticsWidgetUnitForName(jsonValue.GetString("Unit"));
    m_unitHasBeenSet = true;
  }
  return *this;
}

JsonValue MetricThreshold::Jsonize() const {
  JsonValue payload;

  if (m_comparisonHasBeenSet) {
    payload.WithString("Comparison", MetricThresholdComparisonMapper::GetNameForMetricThresholdComparison(m_comparison));
  }

  if (m_thresholdValueHasBeenSet) {
    payload.WithDouble("ThresholdValue", m_thresholdValue);
  }

  if (m_unitHasBeenSet) {
    payload.WithString("Unit", AnalyticsWidgetUnitMapper::GetNameForAnalyticsWidgetUnit(m_unit));
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
