/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryTier.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventoryTierMapper {

static const int ESSENTIALS_HASH = HashingUtils::HashString("ESSENTIALS");
static const int PRO_HASH = HashingUtils::HashString("PRO");

InventoryTier GetInventoryTierForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ESSENTIALS_HASH) {
    return InventoryTier::ESSENTIALS;
  } else if (hashCode == PRO_HASH) {
    return InventoryTier::PRO;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventoryTier>(hashCode);
  }

  return InventoryTier::NOT_SET;
}

Aws::String GetNameForInventoryTier(InventoryTier enumValue) {
  switch (enumValue) {
    case InventoryTier::NOT_SET:
      return {};
    case InventoryTier::ESSENTIALS:
      return "ESSENTIALS";
    case InventoryTier::PRO:
      return "PRO";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventoryTierMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
