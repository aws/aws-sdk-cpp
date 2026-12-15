/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/ApiQuickLaunchStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace ApiQuickLaunchStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

ApiQuickLaunchStatus GetApiQuickLaunchStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return ApiQuickLaunchStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return ApiQuickLaunchStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApiQuickLaunchStatus>(hashCode);
  }

  return ApiQuickLaunchStatus::NOT_SET;
}

Aws::String GetNameForApiQuickLaunchStatus(ApiQuickLaunchStatus enumValue) {
  switch (enumValue) {
    case ApiQuickLaunchStatus::NOT_SET:
      return {};
    case ApiQuickLaunchStatus::ENABLED:
      return "ENABLED";
    case ApiQuickLaunchStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApiQuickLaunchStatusMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
