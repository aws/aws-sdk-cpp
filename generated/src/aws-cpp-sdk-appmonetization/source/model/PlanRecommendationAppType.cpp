/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PlanRecommendationAppType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace PlanRecommendationAppTypeMapper {

static const int INFRASTRUCTURE_HASH = HashingUtils::HashString("INFRASTRUCTURE");
static const int DAILY_WORKFLOW_HASH = HashingUtils::HashString("DAILY_WORKFLOW");
static const int PERIODIC_WORKFLOW_HASH = HashingUtils::HashString("PERIODIC_WORKFLOW");
static const int POINT_UTILITY_HASH = HashingUtils::HashString("POINT_UTILITY");
static const int CREATIVE_HASH = HashingUtils::HashString("CREATIVE");
static const int API_WRAPPER_HASH = HashingUtils::HashString("API_WRAPPER");

PlanRecommendationAppType GetPlanRecommendationAppTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INFRASTRUCTURE_HASH) {
    return PlanRecommendationAppType::INFRASTRUCTURE;
  } else if (hashCode == DAILY_WORKFLOW_HASH) {
    return PlanRecommendationAppType::DAILY_WORKFLOW;
  } else if (hashCode == PERIODIC_WORKFLOW_HASH) {
    return PlanRecommendationAppType::PERIODIC_WORKFLOW;
  } else if (hashCode == POINT_UTILITY_HASH) {
    return PlanRecommendationAppType::POINT_UTILITY;
  } else if (hashCode == CREATIVE_HASH) {
    return PlanRecommendationAppType::CREATIVE;
  } else if (hashCode == API_WRAPPER_HASH) {
    return PlanRecommendationAppType::API_WRAPPER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PlanRecommendationAppType>(hashCode);
  }

  return PlanRecommendationAppType::NOT_SET;
}

Aws::String GetNameForPlanRecommendationAppType(PlanRecommendationAppType enumValue) {
  switch (enumValue) {
    case PlanRecommendationAppType::NOT_SET:
      return {};
    case PlanRecommendationAppType::INFRASTRUCTURE:
      return "INFRASTRUCTURE";
    case PlanRecommendationAppType::DAILY_WORKFLOW:
      return "DAILY_WORKFLOW";
    case PlanRecommendationAppType::PERIODIC_WORKFLOW:
      return "PERIODIC_WORKFLOW";
    case PlanRecommendationAppType::POINT_UTILITY:
      return "POINT_UTILITY";
    case PlanRecommendationAppType::CREATIVE:
      return "CREATIVE";
    case PlanRecommendationAppType::API_WRAPPER:
      return "API_WRAPPER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PlanRecommendationAppTypeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
