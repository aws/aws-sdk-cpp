/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/HealthIssue.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

HealthIssue::HealthIssue(JsonView jsonValue) { *this = jsonValue; }

HealthIssue& HealthIssue::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Title")) {
    m_title = jsonValue.GetString("Title");
    m_titleHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Points")) {
    m_points = jsonValue.GetInteger("Points");
    m_pointsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RecommendationIds")) {
    Aws::Utils::Array<JsonView> recommendationIdsJsonList = jsonValue.GetArray("RecommendationIds");
    for (unsigned recommendationIdsIndex = 0; recommendationIdsIndex < recommendationIdsJsonList.GetLength(); ++recommendationIdsIndex) {
      m_recommendationIds.push_back(recommendationIdsJsonList[recommendationIdsIndex].AsString());
    }
    m_recommendationIdsHasBeenSet = true;
  }
  return *this;
}

JsonValue HealthIssue::Jsonize() const {
  JsonValue payload;

  if (m_titleHasBeenSet) {
    payload.WithString("Title", m_title);
  }

  if (m_pointsHasBeenSet) {
    payload.WithInteger("Points", m_points);
  }

  if (m_recommendationIdsHasBeenSet) {
    Aws::Utils::Array<JsonValue> recommendationIdsJsonList(m_recommendationIds.size());
    for (unsigned recommendationIdsIndex = 0; recommendationIdsIndex < recommendationIdsJsonList.GetLength(); ++recommendationIdsIndex) {
      recommendationIdsJsonList[recommendationIdsIndex].AsString(m_recommendationIds[recommendationIdsIndex]);
    }
    payload.WithArray("RecommendationIds", std::move(recommendationIdsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
