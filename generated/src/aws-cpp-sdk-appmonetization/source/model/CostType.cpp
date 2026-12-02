/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CostType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace CostTypeMapper {

static const int ESTIMATE_HASH = HashingUtils::HashString("ESTIMATE");
static const int ACTUAL_HASH = HashingUtils::HashString("ACTUAL");

CostType GetCostTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ESTIMATE_HASH) {
    return CostType::ESTIMATE;
  } else if (hashCode == ACTUAL_HASH) {
    return CostType::ACTUAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CostType>(hashCode);
  }

  return CostType::NOT_SET;
}

Aws::String GetNameForCostType(CostType enumValue) {
  switch (enumValue) {
    case CostType::NOT_SET:
      return {};
    case CostType::ESTIMATE:
      return "ESTIMATE";
    case CostType::ACTUAL:
      return "ACTUAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CostTypeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
