/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/BusinessPlanItemStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace BusinessPlanItemStatusMapper {

static const int NOT_STARTED_HASH = HashingUtils::HashString("NOT_STARTED");
static const int ON_TRACK_HASH = HashingUtils::HashString("ON_TRACK");
static const int AT_RISK_HASH = HashingUtils::HashString("AT_RISK");
static const int DROPPED_HASH = HashingUtils::HashString("DROPPED");
static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");
static const int MISSED_HASH = HashingUtils::HashString("MISSED");
static const int NOT_COMPLETE_HASH = HashingUtils::HashString("NOT_COMPLETE");

BusinessPlanItemStatus GetBusinessPlanItemStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NOT_STARTED_HASH) {
    return BusinessPlanItemStatus::NOT_STARTED;
  } else if (hashCode == ON_TRACK_HASH) {
    return BusinessPlanItemStatus::ON_TRACK;
  } else if (hashCode == AT_RISK_HASH) {
    return BusinessPlanItemStatus::AT_RISK;
  } else if (hashCode == DROPPED_HASH) {
    return BusinessPlanItemStatus::DROPPED;
  } else if (hashCode == COMPLETED_HASH) {
    return BusinessPlanItemStatus::COMPLETED;
  } else if (hashCode == MISSED_HASH) {
    return BusinessPlanItemStatus::MISSED;
  } else if (hashCode == NOT_COMPLETE_HASH) {
    return BusinessPlanItemStatus::NOT_COMPLETE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BusinessPlanItemStatus>(hashCode);
  }

  return BusinessPlanItemStatus::NOT_SET;
}

Aws::String GetNameForBusinessPlanItemStatus(BusinessPlanItemStatus enumValue) {
  switch (enumValue) {
    case BusinessPlanItemStatus::NOT_SET:
      return {};
    case BusinessPlanItemStatus::NOT_STARTED:
      return "NOT_STARTED";
    case BusinessPlanItemStatus::ON_TRACK:
      return "ON_TRACK";
    case BusinessPlanItemStatus::AT_RISK:
      return "AT_RISK";
    case BusinessPlanItemStatus::DROPPED:
      return "DROPPED";
    case BusinessPlanItemStatus::COMPLETED:
      return "COMPLETED";
    case BusinessPlanItemStatus::MISSED:
      return "MISSED";
    case BusinessPlanItemStatus::NOT_COMPLETE:
      return "NOT_COMPLETE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BusinessPlanItemStatusMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
