/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/BusinessPlanItemStage.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace BusinessPlanItemStageMapper {

static const int BUILD_HASH = HashingUtils::HashString("BUILD");
static const int MARKET_HASH = HashingUtils::HashString("MARKET");
static const int SELL_HASH = HashingUtils::HashString("SELL");
static const int ONBOARD_HASH = HashingUtils::HashString("ONBOARD");

BusinessPlanItemStage GetBusinessPlanItemStageForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BUILD_HASH) {
    return BusinessPlanItemStage::BUILD;
  } else if (hashCode == MARKET_HASH) {
    return BusinessPlanItemStage::MARKET;
  } else if (hashCode == SELL_HASH) {
    return BusinessPlanItemStage::SELL;
  } else if (hashCode == ONBOARD_HASH) {
    return BusinessPlanItemStage::ONBOARD;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BusinessPlanItemStage>(hashCode);
  }

  return BusinessPlanItemStage::NOT_SET;
}

Aws::String GetNameForBusinessPlanItemStage(BusinessPlanItemStage enumValue) {
  switch (enumValue) {
    case BusinessPlanItemStage::NOT_SET:
      return {};
    case BusinessPlanItemStage::BUILD:
      return "BUILD";
    case BusinessPlanItemStage::MARKET:
      return "MARKET";
    case BusinessPlanItemStage::SELL:
      return "SELL";
    case BusinessPlanItemStage::ONBOARD:
      return "ONBOARD";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BusinessPlanItemStageMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
