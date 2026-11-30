/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/LeaderboardRequiredMetric.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

LeaderboardRequiredMetric::LeaderboardRequiredMetric(JsonView jsonValue) { *this = jsonValue; }

LeaderboardRequiredMetric& LeaderboardRequiredMetric::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CriterionName")) {
    m_criterionName = jsonValue.GetString("CriterionName");
    m_criterionNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MetricNames")) {
    Aws::Utils::Array<JsonView> metricNamesJsonList = jsonValue.GetArray("MetricNames");
    for (unsigned metricNamesIndex = 0; metricNamesIndex < metricNamesJsonList.GetLength(); ++metricNamesIndex) {
      m_metricNames.push_back(metricNamesJsonList[metricNamesIndex].AsString());
    }
    m_metricNamesHasBeenSet = true;
  }
  return *this;
}

JsonValue LeaderboardRequiredMetric::Jsonize() const {
  JsonValue payload;

  if (m_criterionNameHasBeenSet) {
    payload.WithString("CriterionName", m_criterionName);
  }

  if (m_metricNamesHasBeenSet) {
    Aws::Utils::Array<JsonValue> metricNamesJsonList(m_metricNames.size());
    for (unsigned metricNamesIndex = 0; metricNamesIndex < metricNamesJsonList.GetLength(); ++metricNamesIndex) {
      metricNamesJsonList[metricNamesIndex].AsString(m_metricNames[metricNamesIndex]);
    }
    payload.WithArray("MetricNames", std::move(metricNamesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
