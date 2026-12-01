/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/BlockedService.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {
namespace BlockedServiceMapper {

static const int BEDROCK_HASH = HashingUtils::HashString("BEDROCK");

BlockedService GetBlockedServiceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BEDROCK_HASH) {
    return BlockedService::BEDROCK;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BlockedService>(hashCode);
  }

  return BlockedService::NOT_SET;
}

Aws::String GetNameForBlockedService(BlockedService enumValue) {
  switch (enumValue) {
    case BlockedService::NOT_SET:
      return {};
    case BlockedService::BEDROCK:
      return "BEDROCK";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BlockedServiceMapper
}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
