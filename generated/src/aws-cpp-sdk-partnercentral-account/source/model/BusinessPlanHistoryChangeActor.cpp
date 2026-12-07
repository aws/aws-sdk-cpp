/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/BusinessPlanHistoryChangeActor.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace BusinessPlanHistoryChangeActorMapper {

static const int PARTNER_HASH = HashingUtils::HashString("PARTNER");
static const int AWS_HASH = HashingUtils::HashString("AWS");

BusinessPlanHistoryChangeActor GetBusinessPlanHistoryChangeActorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PARTNER_HASH) {
    return BusinessPlanHistoryChangeActor::PARTNER;
  } else if (hashCode == AWS_HASH) {
    return BusinessPlanHistoryChangeActor::AWS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BusinessPlanHistoryChangeActor>(hashCode);
  }

  return BusinessPlanHistoryChangeActor::NOT_SET;
}

Aws::String GetNameForBusinessPlanHistoryChangeActor(BusinessPlanHistoryChangeActor enumValue) {
  switch (enumValue) {
    case BusinessPlanHistoryChangeActor::NOT_SET:
      return {};
    case BusinessPlanHistoryChangeActor::PARTNER:
      return "PARTNER";
    case BusinessPlanHistoryChangeActor::AWS:
      return "AWS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BusinessPlanHistoryChangeActorMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
