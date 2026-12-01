/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/EntitlementReasonCategory.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace EntitlementReasonCategoryMapper {

static const int CAPABILITY_HASH = HashingUtils::HashString("CAPABILITY");
static const int USAGE_HASH = HashingUtils::HashString("USAGE");
static const int SYSTEM_HASH = HashingUtils::HashString("SYSTEM");

EntitlementReasonCategory GetEntitlementReasonCategoryForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CAPABILITY_HASH) {
    return EntitlementReasonCategory::CAPABILITY;
  } else if (hashCode == USAGE_HASH) {
    return EntitlementReasonCategory::USAGE;
  } else if (hashCode == SYSTEM_HASH) {
    return EntitlementReasonCategory::SYSTEM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EntitlementReasonCategory>(hashCode);
  }

  return EntitlementReasonCategory::NOT_SET;
}

Aws::String GetNameForEntitlementReasonCategory(EntitlementReasonCategory enumValue) {
  switch (enumValue) {
    case EntitlementReasonCategory::NOT_SET:
      return {};
    case EntitlementReasonCategory::CAPABILITY:
      return "CAPABILITY";
    case EntitlementReasonCategory::USAGE:
      return "USAGE";
    case EntitlementReasonCategory::SYSTEM:
      return "SYSTEM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EntitlementReasonCategoryMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
