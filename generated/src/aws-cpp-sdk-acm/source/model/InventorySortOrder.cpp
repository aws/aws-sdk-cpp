/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventorySortOrder.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventorySortOrderMapper {

static const int ASCENDING_HASH = HashingUtils::HashString("ASCENDING");
static const int DESCENDING_HASH = HashingUtils::HashString("DESCENDING");

InventorySortOrder GetInventorySortOrderForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ASCENDING_HASH) {
    return InventorySortOrder::ASCENDING;
  } else if (hashCode == DESCENDING_HASH) {
    return InventorySortOrder::DESCENDING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventorySortOrder>(hashCode);
  }

  return InventorySortOrder::NOT_SET;
}

Aws::String GetNameForInventorySortOrder(InventorySortOrder enumValue) {
  switch (enumValue) {
    case InventorySortOrder::NOT_SET:
      return {};
    case InventorySortOrder::ASCENDING:
      return "ASCENDING";
    case InventorySortOrder::DESCENDING:
      return "DESCENDING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventorySortOrderMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
