/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryUsageStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventoryUsageStatusMapper {

static const int IN_USE_HASH = HashingUtils::HashString("IN_USE");
static const int NOT_IN_USE_HASH = HashingUtils::HashString("NOT_IN_USE");

InventoryUsageStatus GetInventoryUsageStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IN_USE_HASH) {
    return InventoryUsageStatus::IN_USE;
  } else if (hashCode == NOT_IN_USE_HASH) {
    return InventoryUsageStatus::NOT_IN_USE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventoryUsageStatus>(hashCode);
  }

  return InventoryUsageStatus::NOT_SET;
}

Aws::String GetNameForInventoryUsageStatus(InventoryUsageStatus enumValue) {
  switch (enumValue) {
    case InventoryUsageStatus::NOT_SET:
      return {};
    case InventoryUsageStatus::IN_USE:
      return "IN_USE";
    case InventoryUsageStatus::NOT_IN_USE:
      return "NOT_IN_USE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventoryUsageStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
