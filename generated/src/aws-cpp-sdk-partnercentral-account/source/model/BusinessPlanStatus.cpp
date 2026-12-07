/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/BusinessPlanStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace BusinessPlanStatusMapper {

static const int DRAFT_HASH = HashingUtils::HashString("DRAFT");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int CANCELED_HASH = HashingUtils::HashString("CANCELED");
static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");
static const int IN_REVIEW_HASH = HashingUtils::HashString("IN_REVIEW");

BusinessPlanStatus GetBusinessPlanStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DRAFT_HASH) {
    return BusinessPlanStatus::DRAFT;
  } else if (hashCode == ACTIVE_HASH) {
    return BusinessPlanStatus::ACTIVE;
  } else if (hashCode == CANCELED_HASH) {
    return BusinessPlanStatus::CANCELED;
  } else if (hashCode == COMPLETED_HASH) {
    return BusinessPlanStatus::COMPLETED;
  } else if (hashCode == IN_REVIEW_HASH) {
    return BusinessPlanStatus::IN_REVIEW;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BusinessPlanStatus>(hashCode);
  }

  return BusinessPlanStatus::NOT_SET;
}

Aws::String GetNameForBusinessPlanStatus(BusinessPlanStatus enumValue) {
  switch (enumValue) {
    case BusinessPlanStatus::NOT_SET:
      return {};
    case BusinessPlanStatus::DRAFT:
      return "DRAFT";
    case BusinessPlanStatus::ACTIVE:
      return "ACTIVE";
    case BusinessPlanStatus::CANCELED:
      return "CANCELED";
    case BusinessPlanStatus::COMPLETED:
      return "COMPLETED";
    case BusinessPlanStatus::IN_REVIEW:
      return "IN_REVIEW";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BusinessPlanStatusMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
