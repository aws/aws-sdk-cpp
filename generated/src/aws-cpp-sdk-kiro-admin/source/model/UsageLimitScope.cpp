/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/UsageLimitScope.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace UsageLimitScopeMapper {

static const int POOL_HASH = HashingUtils::HashString("POOL");
static const int GROUP_HASH = HashingUtils::HashString("GROUP");
static const int USER_HASH = HashingUtils::HashString("USER");

UsageLimitScope GetUsageLimitScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == POOL_HASH) {
    return UsageLimitScope::POOL;
  } else if (hashCode == GROUP_HASH) {
    return UsageLimitScope::GROUP;
  } else if (hashCode == USER_HASH) {
    return UsageLimitScope::USER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<UsageLimitScope>(hashCode);
  }

  return UsageLimitScope::NOT_SET;
}

Aws::String GetNameForUsageLimitScope(UsageLimitScope enumValue) {
  switch (enumValue) {
    case UsageLimitScope::NOT_SET:
      return {};
    case UsageLimitScope::POOL:
      return "POOL";
    case UsageLimitScope::GROUP:
      return "GROUP";
    case UsageLimitScope::USER:
      return "USER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace UsageLimitScopeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
