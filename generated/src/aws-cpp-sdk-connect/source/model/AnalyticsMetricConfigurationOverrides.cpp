/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AnalyticsMetricConfigurationOverrides.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AnalyticsMetricConfigurationOverrides::AnalyticsMetricConfigurationOverrides(JsonView jsonValue) { *this = jsonValue; }

AnalyticsMetricConfigurationOverrides& AnalyticsMetricConfigurationOverrides::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SortOrder")) {
    m_sortOrder = jsonValue.GetObject("SortOrder");
    m_sortOrderHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Filters")) {
    m_filters = jsonValue.GetObject("Filters");
    m_filtersHasBeenSet = true;
  }
  return *this;
}

JsonValue AnalyticsMetricConfigurationOverrides::Jsonize() const {
  JsonValue payload;

  if (m_sortOrderHasBeenSet) {
    payload.WithObject("SortOrder", m_sortOrder.Jsonize());
  }

  if (m_filtersHasBeenSet) {
    payload.WithObject("Filters", m_filters.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
