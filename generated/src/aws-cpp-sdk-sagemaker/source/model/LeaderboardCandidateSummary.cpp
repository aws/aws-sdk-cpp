/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/LeaderboardCandidateSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

LeaderboardCandidateSummary::LeaderboardCandidateSummary(JsonView jsonValue) { *this = jsonValue; }

LeaderboardCandidateSummary& LeaderboardCandidateSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CandidateId")) {
    m_candidateId = jsonValue.GetString("CandidateId");
    m_candidateIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DisplayName")) {
    m_displayName = jsonValue.GetString("DisplayName");
    m_displayNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Labels")) {
    Aws::Map<Aws::String, JsonView> labelsJsonMap = jsonValue.GetObject("Labels").GetAllObjects();
    for (auto& labelsItem : labelsJsonMap) {
      m_labels[labelsItem.first] = labelsItem.second.AsString();
    }
    m_labelsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CandidateConfig")) {
    m_candidateConfig = jsonValue.GetObject("CandidateConfig");
    m_candidateConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EvaluationResults")) {
    Aws::Utils::Array<JsonView> evaluationResultsJsonList = jsonValue.GetArray("EvaluationResults");
    for (unsigned evaluationResultsIndex = 0; evaluationResultsIndex < evaluationResultsJsonList.GetLength(); ++evaluationResultsIndex) {
      m_evaluationResults.push_back(evaluationResultsJsonList[evaluationResultsIndex].AsObject());
    }
    m_evaluationResultsHasBeenSet = true;
  }
  return *this;
}

JsonValue LeaderboardCandidateSummary::Jsonize() const {
  JsonValue payload;

  if (m_candidateIdHasBeenSet) {
    payload.WithString("CandidateId", m_candidateId);
  }

  if (m_displayNameHasBeenSet) {
    payload.WithString("DisplayName", m_displayName);
  }

  if (m_labelsHasBeenSet) {
    JsonValue labelsJsonMap;
    for (auto& labelsItem : m_labels) {
      labelsJsonMap.WithString(labelsItem.first, labelsItem.second);
    }
    payload.WithObject("Labels", std::move(labelsJsonMap));
  }

  if (m_candidateConfigHasBeenSet) {
    payload.WithObject("CandidateConfig", m_candidateConfig.Jsonize());
  }

  if (m_evaluationResultsHasBeenSet) {
    Aws::Utils::Array<JsonValue> evaluationResultsJsonList(m_evaluationResults.size());
    for (unsigned evaluationResultsIndex = 0; evaluationResultsIndex < evaluationResultsJsonList.GetLength(); ++evaluationResultsIndex) {
      evaluationResultsJsonList[evaluationResultsIndex].AsObject(m_evaluationResults[evaluationResultsIndex].Jsonize());
    }
    payload.WithArray("EvaluationResults", std::move(evaluationResultsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
