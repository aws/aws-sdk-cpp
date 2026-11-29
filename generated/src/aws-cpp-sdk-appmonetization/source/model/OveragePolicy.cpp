/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/OveragePolicy.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace OveragePolicyMapper {

static const int NO_OVERAGE_THROTTLE_HASH = HashingUtils::HashString("NO_OVERAGE_THROTTLE");
static const int APPLY_FIXED_OVERAGE_HASH = HashingUtils::HashString("APPLY_FIXED_OVERAGE");
static const int APPLY_TIERED_OVERAGE_HASH = HashingUtils::HashString("APPLY_TIERED_OVERAGE");

OveragePolicy GetOveragePolicyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NO_OVERAGE_THROTTLE_HASH) {
    return OveragePolicy::NO_OVERAGE_THROTTLE;
  } else if (hashCode == APPLY_FIXED_OVERAGE_HASH) {
    return OveragePolicy::APPLY_FIXED_OVERAGE;
  } else if (hashCode == APPLY_TIERED_OVERAGE_HASH) {
    return OveragePolicy::APPLY_TIERED_OVERAGE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<OveragePolicy>(hashCode);
  }

  return OveragePolicy::NOT_SET;
}

Aws::String GetNameForOveragePolicy(OveragePolicy enumValue) {
  switch (enumValue) {
    case OveragePolicy::NOT_SET:
      return {};
    case OveragePolicy::NO_OVERAGE_THROTTLE:
      return "NO_OVERAGE_THROTTLE";
    case OveragePolicy::APPLY_FIXED_OVERAGE:
      return "APPLY_FIXED_OVERAGE";
    case OveragePolicy::APPLY_TIERED_OVERAGE:
      return "APPLY_TIERED_OVERAGE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OveragePolicyMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
