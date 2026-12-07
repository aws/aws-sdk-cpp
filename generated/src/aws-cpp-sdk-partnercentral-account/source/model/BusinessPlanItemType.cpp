/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/BusinessPlanItemType.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace BusinessPlanItemTypeMapper {

static const int GOAL_HASH = HashingUtils::HashString("GOAL");
static const int KPI_HASH = HashingUtils::HashString("KPI");
static const int INITIATIVE_HASH = HashingUtils::HashString("INITIATIVE");
static const int ACTIVITY_HASH = HashingUtils::HashString("ACTIVITY");
static const int PARTNERSHIP_GOAL_HASH = HashingUtils::HashString("PARTNERSHIP_GOAL");
static const int STRATEGIC_GOAL_HASH = HashingUtils::HashString("STRATEGIC_GOAL");

BusinessPlanItemType GetBusinessPlanItemTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == GOAL_HASH) {
    return BusinessPlanItemType::GOAL;
  } else if (hashCode == KPI_HASH) {
    return BusinessPlanItemType::KPI;
  } else if (hashCode == INITIATIVE_HASH) {
    return BusinessPlanItemType::INITIATIVE;
  } else if (hashCode == ACTIVITY_HASH) {
    return BusinessPlanItemType::ACTIVITY;
  } else if (hashCode == PARTNERSHIP_GOAL_HASH) {
    return BusinessPlanItemType::PARTNERSHIP_GOAL;
  } else if (hashCode == STRATEGIC_GOAL_HASH) {
    return BusinessPlanItemType::STRATEGIC_GOAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BusinessPlanItemType>(hashCode);
  }

  return BusinessPlanItemType::NOT_SET;
}

Aws::String GetNameForBusinessPlanItemType(BusinessPlanItemType enumValue) {
  switch (enumValue) {
    case BusinessPlanItemType::NOT_SET:
      return {};
    case BusinessPlanItemType::GOAL:
      return "GOAL";
    case BusinessPlanItemType::KPI:
      return "KPI";
    case BusinessPlanItemType::INITIATIVE:
      return "INITIATIVE";
    case BusinessPlanItemType::ACTIVITY:
      return "ACTIVITY";
    case BusinessPlanItemType::PARTNERSHIP_GOAL:
      return "PARTNERSHIP_GOAL";
    case BusinessPlanItemType::STRATEGIC_GOAL:
      return "STRATEGIC_GOAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BusinessPlanItemTypeMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
