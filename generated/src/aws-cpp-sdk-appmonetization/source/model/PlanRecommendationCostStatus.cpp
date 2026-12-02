/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PlanRecommendationCostStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace PlanRecommendationCostStatusMapper {

static const int COMPLETE_HASH = HashingUtils::HashString("COMPLETE");
static const int INCOMPLETE_HASH = HashingUtils::HashString("INCOMPLETE");
static const int NOT_CHECKED_HASH = HashingUtils::HashString("NOT_CHECKED");

PlanRecommendationCostStatus GetPlanRecommendationCostStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == COMPLETE_HASH) {
    return PlanRecommendationCostStatus::COMPLETE;
  } else if (hashCode == INCOMPLETE_HASH) {
    return PlanRecommendationCostStatus::INCOMPLETE;
  } else if (hashCode == NOT_CHECKED_HASH) {
    return PlanRecommendationCostStatus::NOT_CHECKED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PlanRecommendationCostStatus>(hashCode);
  }

  return PlanRecommendationCostStatus::NOT_SET;
}

Aws::String GetNameForPlanRecommendationCostStatus(PlanRecommendationCostStatus enumValue) {
  switch (enumValue) {
    case PlanRecommendationCostStatus::NOT_SET:
      return {};
    case PlanRecommendationCostStatus::COMPLETE:
      return "COMPLETE";
    case PlanRecommendationCostStatus::INCOMPLETE:
      return "INCOMPLETE";
    case PlanRecommendationCostStatus::NOT_CHECKED:
      return "NOT_CHECKED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PlanRecommendationCostStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
