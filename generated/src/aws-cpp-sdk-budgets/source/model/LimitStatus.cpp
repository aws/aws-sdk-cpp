/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/LimitStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {
namespace LimitStatusMapper {

static const int WITHIN_LIMIT_HASH = HashingUtils::HashString("WITHIN_LIMIT");
static const int LIMIT_REACHED_HASH = HashingUtils::HashString("LIMIT_REACHED");

LimitStatus GetLimitStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == WITHIN_LIMIT_HASH) {
    return LimitStatus::WITHIN_LIMIT;
  } else if (hashCode == LIMIT_REACHED_HASH) {
    return LimitStatus::LIMIT_REACHED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LimitStatus>(hashCode);
  }

  return LimitStatus::NOT_SET;
}

Aws::String GetNameForLimitStatus(LimitStatus enumValue) {
  switch (enumValue) {
    case LimitStatus::NOT_SET:
      return {};
    case LimitStatus::WITHIN_LIMIT:
      return "WITHIN_LIMIT";
    case LimitStatus::LIMIT_REACHED:
      return "LIMIT_REACHED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LimitStatusMapper
}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
