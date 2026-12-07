/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/BusinessPlanHistoryScope.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace BusinessPlanHistoryScopeMapper {

static const int PLAN_HASH = HashingUtils::HashString("PLAN");
static const int ITEM_HASH = HashingUtils::HashString("ITEM");

BusinessPlanHistoryScope GetBusinessPlanHistoryScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PLAN_HASH) {
    return BusinessPlanHistoryScope::PLAN;
  } else if (hashCode == ITEM_HASH) {
    return BusinessPlanHistoryScope::ITEM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BusinessPlanHistoryScope>(hashCode);
  }

  return BusinessPlanHistoryScope::NOT_SET;
}

Aws::String GetNameForBusinessPlanHistoryScope(BusinessPlanHistoryScope enumValue) {
  switch (enumValue) {
    case BusinessPlanHistoryScope::NOT_SET:
      return {};
    case BusinessPlanHistoryScope::PLAN:
      return "PLAN";
    case BusinessPlanHistoryScope::ITEM:
      return "ITEM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BusinessPlanHistoryScopeMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
