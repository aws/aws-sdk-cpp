/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/PriceProtection.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace PriceProtectionMapper {

static const int Enabled_HASH = HashingUtils::HashString("Enabled");
static const int Disabled_HASH = HashingUtils::HashString("Disabled");

PriceProtection GetPriceProtectionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == Enabled_HASH) {
    return PriceProtection::Enabled;
  } else if (hashCode == Disabled_HASH) {
    return PriceProtection::Disabled;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PriceProtection>(hashCode);
  }

  return PriceProtection::NOT_SET;
}

Aws::String GetNameForPriceProtection(PriceProtection enumValue) {
  switch (enumValue) {
    case PriceProtection::NOT_SET:
      return {};
    case PriceProtection::Enabled:
      return "Enabled";
    case PriceProtection::Disabled:
      return "Disabled";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PriceProtectionMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
