/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/RecommendationAction.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

RecommendationAction::RecommendationAction(JsonView jsonValue) { *this = jsonValue; }

RecommendationAction& RecommendationAction::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ActionType")) {
    m_actionType = RecommendationActionTypeMapper::GetRecommendationActionTypeForName(jsonValue.GetString("ActionType"));
    m_actionTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = RecommendationActionStatusMapper::GetRecommendationActionStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Reversibility")) {
    m_reversibility =
        RecommendationActionReversibilityMapper::GetRecommendationActionReversibilityForName(jsonValue.GetString("Reversibility"));
    m_reversibilityHasBeenSet = true;
  }
  return *this;
}

JsonValue RecommendationAction::Jsonize() const {
  JsonValue payload;

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_actionTypeHasBeenSet) {
    payload.WithString("ActionType", RecommendationActionTypeMapper::GetNameForRecommendationActionType(m_actionType));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", RecommendationActionStatusMapper::GetNameForRecommendationActionStatus(m_status));
  }

  if (m_reversibilityHasBeenSet) {
    payload.WithString("Reversibility",
                       RecommendationActionReversibilityMapper::GetNameForRecommendationActionReversibility(m_reversibility));
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
