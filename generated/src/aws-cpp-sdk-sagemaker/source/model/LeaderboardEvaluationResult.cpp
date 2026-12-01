/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/LeaderboardEvaluationResult.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

LeaderboardEvaluationResult::LeaderboardEvaluationResult(JsonView jsonValue) { *this = jsonValue; }

LeaderboardEvaluationResult& LeaderboardEvaluationResult::operator=(JsonView jsonValue) {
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
  if (jsonValue.ValueExists("Producer")) {
    m_producer = LeaderboardCandidateProducerMapper::GetLeaderboardCandidateProducerForName(jsonValue.GetString("Producer"));
    m_producerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceId")) {
    m_sourceId = jsonValue.GetString("SourceId");
    m_sourceIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceUrl")) {
    m_sourceUrl = jsonValue.GetString("SourceUrl");
    m_sourceUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("References")) {
    Aws::Map<Aws::String, JsonView> referencesJsonMap = jsonValue.GetObject("References").GetAllObjects();
    for (auto& referencesItem : referencesJsonMap) {
      m_references[referencesItem.first] = referencesItem.second.AsString();
    }
    m_referencesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RecordedAt")) {
    m_recordedAt = jsonValue.GetDouble("RecordedAt");
    m_recordedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IngestedAt")) {
    m_ingestedAt = jsonValue.GetDouble("IngestedAt");
    m_ingestedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue LeaderboardEvaluationResult::Jsonize() const {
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

  if (m_producerHasBeenSet) {
    payload.WithString("Producer", LeaderboardCandidateProducerMapper::GetNameForLeaderboardCandidateProducer(m_producer));
  }

  if (m_sourceIdHasBeenSet) {
    payload.WithString("SourceId", m_sourceId);
  }

  if (m_sourceUrlHasBeenSet) {
    payload.WithString("SourceUrl", m_sourceUrl);
  }

  if (m_referencesHasBeenSet) {
    JsonValue referencesJsonMap;
    for (auto& referencesItem : m_references) {
      referencesJsonMap.WithString(referencesItem.first, referencesItem.second);
    }
    payload.WithObject("References", std::move(referencesJsonMap));
  }

  if (m_recordedAtHasBeenSet) {
    payload.WithDouble("RecordedAt", m_recordedAt.SecondsWithMSPrecision());
  }

  if (m_ingestedAtHasBeenSet) {
    payload.WithDouble("IngestedAt", m_ingestedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
