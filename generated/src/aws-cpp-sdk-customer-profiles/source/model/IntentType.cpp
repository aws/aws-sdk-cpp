/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/customer-profiles/model/IntentType.h>

using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {
namespace IntentTypeMapper {

static const int PRICE_SENSITIVITY_HASH = HashingUtils::HashString("PRICE_SENSITIVITY");
static const int WEB_SESSION_SUMMARY_HASH = HashingUtils::HashString("WEB_SESSION_SUMMARY");
static const int UPGRADE_UPSELL_PROPENSITY_HASH = HashingUtils::HashString("UPGRADE_UPSELL_PROPENSITY");
static const int LAST_SEARCH_INTENT_HASH = HashingUtils::HashString("LAST_SEARCH_INTENT");

IntentType GetIntentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PRICE_SENSITIVITY_HASH) {
    return IntentType::PRICE_SENSITIVITY;
  } else if (hashCode == WEB_SESSION_SUMMARY_HASH) {
    return IntentType::WEB_SESSION_SUMMARY;
  } else if (hashCode == UPGRADE_UPSELL_PROPENSITY_HASH) {
    return IntentType::UPGRADE_UPSELL_PROPENSITY;
  } else if (hashCode == LAST_SEARCH_INTENT_HASH) {
    return IntentType::LAST_SEARCH_INTENT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IntentType>(hashCode);
  }

  return IntentType::NOT_SET;
}

Aws::String GetNameForIntentType(IntentType enumValue) {
  switch (enumValue) {
    case IntentType::NOT_SET:
      return {};
    case IntentType::PRICE_SENSITIVITY:
      return "PRICE_SENSITIVITY";
    case IntentType::WEB_SESSION_SUMMARY:
      return "WEB_SESSION_SUMMARY";
    case IntentType::UPGRADE_UPSELL_PROPENSITY:
      return "UPGRADE_UPSELL_PROPENSITY";
    case IntentType::LAST_SEARCH_INTENT:
      return "LAST_SEARCH_INTENT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IntentTypeMapper
}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
