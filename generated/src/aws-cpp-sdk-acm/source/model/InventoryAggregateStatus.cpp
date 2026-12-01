/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryAggregateStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventoryAggregateStatusMapper {

static const int COMPLETE_HASH = HashingUtils::HashString("COMPLETE");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

InventoryAggregateStatus GetInventoryAggregateStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == COMPLETE_HASH) {
    return InventoryAggregateStatus::COMPLETE;
  } else if (hashCode == FAILED_HASH) {
    return InventoryAggregateStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventoryAggregateStatus>(hashCode);
  }

  return InventoryAggregateStatus::NOT_SET;
}

Aws::String GetNameForInventoryAggregateStatus(InventoryAggregateStatus enumValue) {
  switch (enumValue) {
    case InventoryAggregateStatus::NOT_SET:
      return {};
    case InventoryAggregateStatus::COMPLETE:
      return "COMPLETE";
    case InventoryAggregateStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventoryAggregateStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
