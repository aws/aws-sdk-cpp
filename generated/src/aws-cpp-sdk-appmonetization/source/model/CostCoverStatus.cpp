/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CostCoverStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace CostCoverStatusMapper {

static const int MODELED_HASH = HashingUtils::HashString("MODELED");
static const int COVERED_HASH = HashingUtils::HashString("COVERED");
static const int ARITHMETIC_HASH = HashingUtils::HashString("ARITHMETIC");
static const int NOT_CHECKED_HASH = HashingUtils::HashString("NOT_CHECKED");

CostCoverStatus GetCostCoverStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MODELED_HASH) {
    return CostCoverStatus::MODELED;
  } else if (hashCode == COVERED_HASH) {
    return CostCoverStatus::COVERED;
  } else if (hashCode == ARITHMETIC_HASH) {
    return CostCoverStatus::ARITHMETIC;
  } else if (hashCode == NOT_CHECKED_HASH) {
    return CostCoverStatus::NOT_CHECKED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CostCoverStatus>(hashCode);
  }

  return CostCoverStatus::NOT_SET;
}

Aws::String GetNameForCostCoverStatus(CostCoverStatus enumValue) {
  switch (enumValue) {
    case CostCoverStatus::NOT_SET:
      return {};
    case CostCoverStatus::MODELED:
      return "MODELED";
    case CostCoverStatus::COVERED:
      return "COVERED";
    case CostCoverStatus::ARITHMETIC:
      return "ARITHMETIC";
    case CostCoverStatus::NOT_CHECKED:
      return "NOT_CHECKED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CostCoverStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
