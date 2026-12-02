/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/BudgetLimitDimensionType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {
namespace BudgetLimitDimensionTypeMapper {

static const int DIMENSION_HASH = HashingUtils::HashString("DIMENSION");

BudgetLimitDimensionType GetBudgetLimitDimensionTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DIMENSION_HASH) {
    return BudgetLimitDimensionType::DIMENSION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BudgetLimitDimensionType>(hashCode);
  }

  return BudgetLimitDimensionType::NOT_SET;
}

Aws::String GetNameForBudgetLimitDimensionType(BudgetLimitDimensionType enumValue) {
  switch (enumValue) {
    case BudgetLimitDimensionType::NOT_SET:
      return {};
    case BudgetLimitDimensionType::DIMENSION:
      return "DIMENSION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BudgetLimitDimensionTypeMapper
}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
