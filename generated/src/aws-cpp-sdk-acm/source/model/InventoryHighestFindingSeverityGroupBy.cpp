/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryHighestFindingSeverityGroupBy.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventoryHighestFindingSeverityGroupByMapper {

static const int CERTIFICATE_TYPE_HASH = HashingUtils::HashString("CERTIFICATE_TYPE");

InventoryHighestFindingSeverityGroupBy GetInventoryHighestFindingSeverityGroupByForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CERTIFICATE_TYPE_HASH) {
    return InventoryHighestFindingSeverityGroupBy::CERTIFICATE_TYPE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventoryHighestFindingSeverityGroupBy>(hashCode);
  }

  return InventoryHighestFindingSeverityGroupBy::NOT_SET;
}

Aws::String GetNameForInventoryHighestFindingSeverityGroupBy(InventoryHighestFindingSeverityGroupBy enumValue) {
  switch (enumValue) {
    case InventoryHighestFindingSeverityGroupBy::NOT_SET:
      return {};
    case InventoryHighestFindingSeverityGroupBy::CERTIFICATE_TYPE:
      return "CERTIFICATE_TYPE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventoryHighestFindingSeverityGroupByMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
