/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/GetPlanRecommendationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AppMonetization::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetPlanRecommendationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_appNameHasBeenSet) {
    payload.WithString("appName", m_appName);
  }

  if (m_segmentHasBeenSet) {
    payload.WithString("segment", CustomerSegmentMapper::GetNameForCustomerSegment(m_segment));
  }

  if (m_appTypeHasBeenSet) {
    payload.WithString("appType", PlanRecommendationAppTypeMapper::GetNameForPlanRecommendationAppType(m_appType));
  }

  if (m_valueKindHasBeenSet) {
    payload.WithString("valueKind", ValueKindMapper::GetNameForValueKind(m_valueKind));
  }

  if (m_actionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> actionsJsonList(m_actions.size());
    for (unsigned actionsIndex = 0; actionsIndex < actionsJsonList.GetLength(); ++actionsIndex) {
      actionsJsonList[actionsIndex].AsObject(m_actions[actionsIndex].Jsonize());
    }
    payload.WithArray("actions", std::move(actionsJsonList));
  }

  if (m_hourlyRateHasBeenSet) {
    payload.WithDouble("hourlyRate", m_hourlyRate);
  }

  if (m_valueShareHasBeenSet) {
    payload.WithDouble("valueShare", m_valueShare);
  }

  if (m_featuresHasBeenSet) {
    payload.WithObject("features", m_features.Jsonize());
  }

  if (m_costsHasBeenSet) {
    payload.WithObject("costs", m_costs.Jsonize());
  }

  if (m_alternativesHasBeenSet) {
    payload.WithObject("alternatives", m_alternatives.Jsonize());
  }

  if (m_marketHasBeenSet) {
    payload.WithObject("market", m_market.Jsonize());
  }

  if (m_planOptionsHasBeenSet) {
    payload.WithObject("planOptions", m_planOptions.Jsonize());
  }

  if (m_contextHasBeenSet) {
    payload.WithObject("context", m_context.Jsonize());
  }

  return payload.View().WriteReadable();
}
