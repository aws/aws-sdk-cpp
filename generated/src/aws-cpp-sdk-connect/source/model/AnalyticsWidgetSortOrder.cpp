/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsWidgetSortOrder.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsWidgetSortOrder::AnalyticsWidgetSortOrder(JsonView jsonValue) { *this = jsonValue; }

AnalyticsWidgetSortOrder& AnalyticsWidgetSortOrder::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MetricAlias")) {
    m_metricAlias = jsonValue.GetString("MetricAlias");
    m_metricAliasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Direction")) {
    m_direction = AnalyticsWidgetSortDirectionMapper::GetAnalyticsWidgetSortDirectionForName(jsonValue.GetString("Direction"));
    m_directionHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsWidgetSortOrder::Jsonize() const {
  JsonValue payload;

  if (m_metricAliasHasBeenSet) {
    payload.WithString("MetricAlias", m_metricAlias);
  }

  if (m_directionHasBeenSet) {
    payload.WithString("Direction", AnalyticsWidgetSortDirectionMapper::GetNameForAnalyticsWidgetSortDirection(m_direction));
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
