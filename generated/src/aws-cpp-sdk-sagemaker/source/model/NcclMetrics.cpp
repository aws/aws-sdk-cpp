/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/NcclMetrics.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

NcclMetrics::NcclMetrics(JsonView jsonValue) { *this = jsonValue; }

NcclMetrics& NcclMetrics::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MetricLevel")) {
    m_metricLevel = NcclMetricLevelMapper::GetNcclMetricLevelForName(jsonValue.GetString("MetricLevel"));
    m_metricLevelHasBeenSet = true;
  }
  return *this;
}

JsonValue NcclMetrics::Jsonize() const {
  JsonValue payload;

  if (m_metricLevelHasBeenSet) {
    payload.WithString("MetricLevel", NcclMetricLevelMapper::GetNameForNcclMetricLevel(m_metricLevel));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
