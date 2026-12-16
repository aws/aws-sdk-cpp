/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/RecommendationDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

RecommendationDetails::RecommendationDetails(JsonView jsonValue) { *this = jsonValue; }

RecommendationDetails& RecommendationDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RecommendationId")) {
    m_recommendationId = jsonValue.GetString("RecommendationId");
    m_recommendationIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Title")) {
    m_title = jsonValue.GetString("Title");
    m_titleHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ResourceArn")) {
    m_resourceArn = jsonValue.GetString("ResourceArn");
    m_resourceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = RecommendationTypeMapper::GetRecommendationTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = RecommendationStatusMapper::GetRecommendationStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Impact")) {
    m_impact = RecommendationImpactMapper::GetRecommendationImpactForName(jsonValue.GetString("Impact"));
    m_impactHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Vital")) {
    m_vital = HealthVitalNameMapper::GetHealthVitalNameForName(jsonValue.GetString("Vital"));
    m_vitalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SuccessCondition")) {
    m_successCondition = jsonValue.GetString("SuccessCondition");
    m_successConditionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedTimestamp")) {
    m_createdTimestamp = jsonValue.GetDouble("CreatedTimestamp");
    m_createdTimestampHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastUpdatedTimestamp")) {
    m_lastUpdatedTimestamp = jsonValue.GetDouble("LastUpdatedTimestamp");
    m_lastUpdatedTimestampHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Action")) {
    m_action = jsonValue.GetObject("Action");
    m_actionHasBeenSet = true;
  }
  return *this;
}

JsonValue RecommendationDetails::Jsonize() const {
  JsonValue payload;

  if (m_recommendationIdHasBeenSet) {
    payload.WithString("RecommendationId", m_recommendationId);
  }

  if (m_titleHasBeenSet) {
    payload.WithString("Title", m_title);
  }

  if (m_resourceArnHasBeenSet) {
    payload.WithString("ResourceArn", m_resourceArn);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", RecommendationTypeMapper::GetNameForRecommendationType(m_type));
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", RecommendationStatusMapper::GetNameForRecommendationStatus(m_status));
  }

  if (m_impactHasBeenSet) {
    payload.WithString("Impact", RecommendationImpactMapper::GetNameForRecommendationImpact(m_impact));
  }

  if (m_vitalHasBeenSet) {
    payload.WithString("Vital", HealthVitalNameMapper::GetNameForHealthVitalName(m_vital));
  }

  if (m_successConditionHasBeenSet) {
    payload.WithString("SuccessCondition", m_successCondition);
  }

  if (m_createdTimestampHasBeenSet) {
    payload.WithDouble("CreatedTimestamp", m_createdTimestamp.SecondsWithMSPrecision());
  }

  if (m_lastUpdatedTimestampHasBeenSet) {
    payload.WithDouble("LastUpdatedTimestamp", m_lastUpdatedTimestamp.SecondsWithMSPrecision());
  }

  if (m_actionHasBeenSet) {
    payload.WithObject("Action", m_action.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
