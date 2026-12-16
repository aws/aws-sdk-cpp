/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/HostMetrics.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

HostMetrics::HostMetrics(JsonView jsonValue) { *this = jsonValue; }

HostMetrics& HostMetrics::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MetricLevel")) {
    m_metricLevel = HostMetricLevelMapper::GetHostMetricLevelForName(jsonValue.GetString("MetricLevel"));
    m_metricLevelHasBeenSet = true;
  }
  return *this;
}

JsonValue HostMetrics::Jsonize() const {
  JsonValue payload;

  if (m_metricLevelHasBeenSet) {
    payload.WithString("MetricLevel", HostMetricLevelMapper::GetNameForHostMetricLevel(m_metricLevel));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
