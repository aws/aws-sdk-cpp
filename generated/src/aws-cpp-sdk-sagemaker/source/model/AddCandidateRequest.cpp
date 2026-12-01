/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AddCandidateRequest.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String AddCandidateRequest::SerializePayload() const {
  JsonValue payload;

  if (m_leaderboardArnHasBeenSet) {
    payload.WithString("LeaderboardArn", m_leaderboardArn);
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

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection AddCandidateRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SageMaker.AddCandidate"));
  return headers;
}
