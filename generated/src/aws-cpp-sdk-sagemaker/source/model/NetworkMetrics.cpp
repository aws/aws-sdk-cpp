/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/NetworkMetrics.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

NetworkMetrics::NetworkMetrics(JsonView jsonValue) { *this = jsonValue; }

NetworkMetrics& NetworkMetrics::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MetricLevel")) {
    m_metricLevel = NetworkMetricLevelMapper::GetNetworkMetricLevelForName(jsonValue.GetString("MetricLevel"));
    m_metricLevelHasBeenSet = true;
  }
  return *this;
}

JsonValue NetworkMetrics::Jsonize() const {
  JsonValue payload;

  if (m_metricLevelHasBeenSet) {
    payload.WithString("MetricLevel", NetworkMetricLevelMapper::GetNameForNetworkMetricLevel(m_metricLevel));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
