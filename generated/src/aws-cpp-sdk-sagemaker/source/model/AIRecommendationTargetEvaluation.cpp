/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendationTargetEvaluation.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendationTargetEvaluation::AIRecommendationTargetEvaluation(JsonView jsonValue) { *this = jsonValue; }

AIRecommendationTargetEvaluation& AIRecommendationTargetEvaluation::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Metric")) {
    m_metric =
        AIRecommendationTargetEvaluationMetricMapper::GetAIRecommendationTargetEvaluationMetricForName(jsonValue.GetString("Metric"));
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
  if (jsonValue.ValueExists("Value")) {
    m_value = jsonValue.GetDouble("Value");
    m_valueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Result")) {
    m_result = AIRecommendationTargetResultMapper::GetAIRecommendationTargetResultForName(jsonValue.GetString("Result"));
    m_resultHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendationTargetEvaluation::Jsonize() const {
  JsonValue payload;

  if (m_metricHasBeenSet) {
    payload.WithString("Metric", AIRecommendationTargetEvaluationMetricMapper::GetNameForAIRecommendationTargetEvaluationMetric(m_metric));
  }

  if (m_statHasBeenSet) {
    payload.WithString("Stat", AIRecommendationStatMapper::GetNameForAIRecommendationStat(m_stat));
  }

  if (m_targetHasBeenSet) {
    payload.WithDouble("Target", m_target);
  }

  if (m_valueHasBeenSet) {
    payload.WithDouble("Value", m_value);
  }

  if (m_resultHasBeenSet) {
    payload.WithString("Result", AIRecommendationTargetResultMapper::GetNameForAIRecommendationTargetResult(m_result));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
