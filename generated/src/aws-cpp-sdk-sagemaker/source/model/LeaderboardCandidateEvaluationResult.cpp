/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/LeaderboardCandidateEvaluationResult.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

LeaderboardCandidateEvaluationResult::LeaderboardCandidateEvaluationResult(JsonView jsonValue) { *this = jsonValue; }

LeaderboardCandidateEvaluationResult& LeaderboardCandidateEvaluationResult::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CriterionName")) {
    m_criterionName = jsonValue.GetString("CriterionName");
    m_criterionNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Metrics")) {
    Aws::Map<Aws::String, JsonView> metricsJsonMap = jsonValue.GetObject("Metrics").GetAllObjects();
    for (auto& metricsItem : metricsJsonMap) {
      m_metrics[metricsItem.first] = metricsItem.second.AsDouble();
    }
    m_metricsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceId")) {
    m_sourceId = jsonValue.GetString("SourceId");
    m_sourceIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RecordedAt")) {
    m_recordedAt = jsonValue.GetDouble("RecordedAt");
    m_recordedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue LeaderboardCandidateEvaluationResult::Jsonize() const {
  JsonValue payload;

  if (m_criterionNameHasBeenSet) {
    payload.WithString("CriterionName", m_criterionName);
  }

  if (m_metricsHasBeenSet) {
    JsonValue metricsJsonMap;
    for (auto& metricsItem : m_metrics) {
      metricsJsonMap.WithDouble(metricsItem.first, metricsItem.second);
    }
    payload.WithObject("Metrics", std::move(metricsJsonMap));
  }

  if (m_sourceIdHasBeenSet) {
    payload.WithString("SourceId", m_sourceId);
  }

  if (m_recordedAtHasBeenSet) {
    payload.WithDouble("RecordedAt", m_recordedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
