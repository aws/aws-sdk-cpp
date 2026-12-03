/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/athena/model/NamedQueryCompatibilityResult.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Athena {
namespace Model {

NamedQueryCompatibilityResult::NamedQueryCompatibilityResult(JsonView jsonValue) { *this = jsonValue; }

NamedQueryCompatibilityResult& NamedQueryCompatibilityResult::operator=(JsonView jsonValue) {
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
  if (jsonValue.ValueExists("ResultSummary")) {
    m_resultSummary = jsonValue.GetString("ResultSummary");
    m_resultSummaryHasBeenSet = true;
  }
  return *this;
}

JsonValue NamedQueryCompatibilityResult::Jsonize() const {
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

  if (m_resultSummaryHasBeenSet) {
    payload.WithString("ResultSummary", m_resultSummary);
  }

  return payload;
}

}  // namespace Model
}  // namespace Athena
}  // namespace Aws
