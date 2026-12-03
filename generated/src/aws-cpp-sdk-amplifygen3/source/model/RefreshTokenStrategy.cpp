/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/RefreshTokenStrategy.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace RefreshTokenStrategyMapper {

static const int OFFLINE_ACCESS_SCOPE_HASH = HashingUtils::HashString("OFFLINE_ACCESS_SCOPE");
static const int NO_SCOPE_HASH = HashingUtils::HashString("NO_SCOPE");

RefreshTokenStrategy GetRefreshTokenStrategyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OFFLINE_ACCESS_SCOPE_HASH) {
    return RefreshTokenStrategy::OFFLINE_ACCESS_SCOPE;
  } else if (hashCode == NO_SCOPE_HASH) {
    return RefreshTokenStrategy::NO_SCOPE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RefreshTokenStrategy>(hashCode);
  }

  return RefreshTokenStrategy::NOT_SET;
}

Aws::String GetNameForRefreshTokenStrategy(RefreshTokenStrategy enumValue) {
  switch (enumValue) {
    case RefreshTokenStrategy::NOT_SET:
      return {};
    case RefreshTokenStrategy::OFFLINE_ACCESS_SCOPE:
      return "OFFLINE_ACCESS_SCOPE";
    case RefreshTokenStrategy::NO_SCOPE:
      return "NO_SCOPE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RefreshTokenStrategyMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
