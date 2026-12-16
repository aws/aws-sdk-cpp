/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/DcgmMetrics.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

DcgmMetrics::DcgmMetrics(JsonView jsonValue) { *this = jsonValue; }

DcgmMetrics& DcgmMetrics::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MetricLevel")) {
    m_metricLevel = DcgmMetricLevelMapper::GetDcgmMetricLevelForName(jsonValue.GetString("MetricLevel"));
    m_metricLevelHasBeenSet = true;
  }
  return *this;
}

JsonValue DcgmMetrics::Jsonize() const {
  JsonValue payload;

  if (m_metricLevelHasBeenSet) {
    payload.WithString("MetricLevel", DcgmMetricLevelMapper::GetNameForDcgmMetricLevel(m_metricLevel));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
