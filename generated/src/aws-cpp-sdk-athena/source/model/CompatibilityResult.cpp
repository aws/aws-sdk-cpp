/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/athena/model/CompatibilityResult.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Athena {
namespace Model {

CompatibilityResult::CompatibilityResult(JsonView jsonValue) { *this = jsonValue; }

CompatibilityResult& CompatibilityResult::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Id")) {
    m_id = jsonValue.GetString("Id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetQuery")) {
    m_targetQuery = jsonValue.GetString("TargetQuery");
    m_targetQueryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = CompatibilityStatusMapper::GetCompatibilityStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Confidence")) {
    m_confidence = CompatibilityConfidenceMapper::GetCompatibilityConfidenceForName(jsonValue.GetString("Confidence"));
    m_confidenceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceQueryExecutionId")) {
    m_sourceQueryExecutionId = jsonValue.GetString("SourceQueryExecutionId");
    m_sourceQueryExecutionIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetQueryExecutionId")) {
    m_targetQueryExecutionId = jsonValue.GetString("TargetQueryExecutionId");
    m_targetQueryExecutionIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetQueryExecutionAttempts")) {
    Aws::Utils::Array<JsonView> targetQueryExecutionAttemptsJsonList = jsonValue.GetArray("TargetQueryExecutionAttempts");
    for (unsigned targetQueryExecutionAttemptsIndex = 0;
         targetQueryExecutionAttemptsIndex < targetQueryExecutionAttemptsJsonList.GetLength(); ++targetQueryExecutionAttemptsIndex) {
      m_targetQueryExecutionAttempts.push_back(targetQueryExecutionAttemptsJsonList[targetQueryExecutionAttemptsIndex].AsString());
    }
    m_targetQueryExecutionAttemptsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ResultSummary")) {
    m_resultSummary = jsonValue.GetString("ResultSummary");
    m_resultSummaryHasBeenSet = true;
  }
  return *this;
}

JsonValue CompatibilityResult::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("Id", m_id);
  }

  if (m_targetQueryHasBeenSet) {
    payload.WithString("TargetQuery", m_targetQuery);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", CompatibilityStatusMapper::GetNameForCompatibilityStatus(m_status));
  }

  if (m_confidenceHasBeenSet) {
    payload.WithString("Confidence", CompatibilityConfidenceMapper::GetNameForCompatibilityConfidence(m_confidence));
  }

  if (m_sourceQueryExecutionIdHasBeenSet) {
    payload.WithString("SourceQueryExecutionId", m_sourceQueryExecutionId);
  }

  if (m_targetQueryExecutionIdHasBeenSet) {
    payload.WithString("TargetQueryExecutionId", m_targetQueryExecutionId);
  }

  if (m_targetQueryExecutionAttemptsHasBeenSet) {
    Aws::Utils::Array<JsonValue> targetQueryExecutionAttemptsJsonList(m_targetQueryExecutionAttempts.size());
    for (unsigned targetQueryExecutionAttemptsIndex = 0;
         targetQueryExecutionAttemptsIndex < targetQueryExecutionAttemptsJsonList.GetLength(); ++targetQueryExecutionAttemptsIndex) {
      targetQueryExecutionAttemptsJsonList[targetQueryExecutionAttemptsIndex].AsString(
          m_targetQueryExecutionAttempts[targetQueryExecutionAttemptsIndex]);
    }
    payload.WithArray("TargetQueryExecutionAttempts", std::move(targetQueryExecutionAttemptsJsonList));
  }

  if (m_resultSummaryHasBeenSet) {
    payload.WithString("ResultSummary", m_resultSummary);
  }

  return payload;
}

}  // namespace Model
}  // namespace Athena
}  // namespace Aws
