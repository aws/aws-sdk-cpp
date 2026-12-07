/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/BusinessPlanHistoryAction.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace BusinessPlanHistoryActionMapper {

static const int CREATE_HASH = HashingUtils::HashString("CREATE");
static const int UPDATE_HASH = HashingUtils::HashString("UPDATE");
static const int DELETE__HASH = HashingUtils::HashString("DELETE");

BusinessPlanHistoryAction GetBusinessPlanHistoryActionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATE_HASH) {
    return BusinessPlanHistoryAction::CREATE;
  } else if (hashCode == UPDATE_HASH) {
    return BusinessPlanHistoryAction::UPDATE;
  } else if (hashCode == DELETE__HASH) {
    return BusinessPlanHistoryAction::DELETE_;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BusinessPlanHistoryAction>(hashCode);
  }

  return BusinessPlanHistoryAction::NOT_SET;
}

Aws::String GetNameForBusinessPlanHistoryAction(BusinessPlanHistoryAction enumValue) {
  switch (enumValue) {
    case BusinessPlanHistoryAction::NOT_SET:
      return {};
    case BusinessPlanHistoryAction::CREATE:
      return "CREATE";
    case BusinessPlanHistoryAction::UPDATE:
      return "UPDATE";
    case BusinessPlanHistoryAction::DELETE_:
      return "DELETE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BusinessPlanHistoryActionMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
