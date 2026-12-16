/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/HealthVital.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

HealthVital::HealthVital(JsonView jsonValue) { *this = jsonValue; }

HealthVital& HealthVital::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("VitalName")) {
    m_vitalName = HealthVitalNameMapper::GetHealthVitalNameForName(jsonValue.GetString("VitalName"));
    m_vitalNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = HealthStatusMapper::GetHealthStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Reason")) {
    m_reason = HealthStatusReasonMapper::GetHealthStatusReasonForName(jsonValue.GetString("Reason"));
    m_reasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Score")) {
    m_score = jsonValue.GetInteger("Score");
    m_scoreHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MaxScore")) {
    m_maxScore = jsonValue.GetInteger("MaxScore");
    m_maxScoreHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Issues")) {
    Aws::Utils::Array<JsonView> issuesJsonList = jsonValue.GetArray("Issues");
    for (unsigned issuesIndex = 0; issuesIndex < issuesJsonList.GetLength(); ++issuesIndex) {
      m_issues.push_back(issuesJsonList[issuesIndex].AsObject());
    }
    m_issuesHasBeenSet = true;
  }
  return *this;
}

JsonValue HealthVital::Jsonize() const {
  JsonValue payload;

  if (m_vitalNameHasBeenSet) {
    payload.WithString("VitalName", HealthVitalNameMapper::GetNameForHealthVitalName(m_vitalName));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", HealthStatusMapper::GetNameForHealthStatus(m_status));
  }

  if (m_reasonHasBeenSet) {
    payload.WithString("Reason", HealthStatusReasonMapper::GetNameForHealthStatusReason(m_reason));
  }

  if (m_scoreHasBeenSet) {
    payload.WithInteger("Score", m_score);
  }

  if (m_maxScoreHasBeenSet) {
    payload.WithInteger("MaxScore", m_maxScore);
  }

  if (m_issuesHasBeenSet) {
    Aws::Utils::Array<JsonValue> issuesJsonList(m_issues.size());
    for (unsigned issuesIndex = 0; issuesIndex < issuesJsonList.GetLength(); ++issuesIndex) {
      issuesJsonList[issuesIndex].AsObject(m_issues[issuesIndex].Jsonize());
    }
    payload.WithArray("Issues", std::move(issuesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
