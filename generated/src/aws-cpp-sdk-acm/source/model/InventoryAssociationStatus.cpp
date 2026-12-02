/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryAssociationStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventoryAssociationStatusMapper {

static const int CURRENT_HASH = HashingUtils::HashString("CURRENT");
static const int REPLACED_HASH = HashingUtils::HashString("REPLACED");

InventoryAssociationStatus GetInventoryAssociationStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CURRENT_HASH) {
    return InventoryAssociationStatus::CURRENT;
  } else if (hashCode == REPLACED_HASH) {
    return InventoryAssociationStatus::REPLACED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventoryAssociationStatus>(hashCode);
  }

  return InventoryAssociationStatus::NOT_SET;
}

Aws::String GetNameForInventoryAssociationStatus(InventoryAssociationStatus enumValue) {
  switch (enumValue) {
    case InventoryAssociationStatus::NOT_SET:
      return {};
    case InventoryAssociationStatus::CURRENT:
      return "CURRENT";
    case InventoryAssociationStatus::REPLACED:
      return "REPLACED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventoryAssociationStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
