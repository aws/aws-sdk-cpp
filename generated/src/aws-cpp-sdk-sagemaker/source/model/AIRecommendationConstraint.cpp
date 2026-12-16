/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendationConstraint.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendationConstraint::AIRecommendationConstraint(JsonView jsonValue) { *this = jsonValue; }

AIRecommendationConstraint& AIRecommendationConstraint::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Metric")) {
    m_metric = AIRecommendationMetricMapper::GetAIRecommendationMetricForName(jsonValue.GetString("Metric"));
    m_metricHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Stat")) {
    m_stat = AIRecommendationStatMapper::GetAIRecommendationStatForName(jsonValue.GetString("Stat"));
    m_statHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Target")) {
    m_target = jsonValue.GetDouble("Target");
    m_targetHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendationConstraint::Jsonize() const {
  JsonValue payload;

  if (m_metricHasBeenSet) {
    payload.WithString("Metric", AIRecommendationMetricMapper::GetNameForAIRecommendationMetric(m_metric));
  }

  if (m_statHasBeenSet) {
    payload.WithString("Stat", AIRecommendationStatMapper::GetNameForAIRecommendationStat(m_stat));
  }

  if (m_targetHasBeenSet) {
    payload.WithDouble("Target", m_target);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
