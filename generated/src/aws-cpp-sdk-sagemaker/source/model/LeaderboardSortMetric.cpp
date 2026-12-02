/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/LeaderboardSortMetric.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

LeaderboardSortMetric::LeaderboardSortMetric(JsonView jsonValue) { *this = jsonValue; }

LeaderboardSortMetric& LeaderboardSortMetric::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CriterionName")) {
    m_criterionName = jsonValue.GetString("CriterionName");
    m_criterionNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MetricName")) {
    m_metricName = jsonValue.GetString("MetricName");
    m_metricNameHasBeenSet = true;
  }
  return *this;
}

JsonValue LeaderboardSortMetric::Jsonize() const {
  JsonValue payload;

  if (m_criterionNameHasBeenSet) {
    payload.WithString("CriterionName", m_criterionName);
  }

  if (m_metricNameHasBeenSet) {
    payload.WithString("MetricName", m_metricName);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
