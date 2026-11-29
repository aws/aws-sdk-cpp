/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AccountScopeMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AccountScopeModeMapper {

static const int ALL_ACCOUNTS_HASH = HashingUtils::HashString("ALL_ACCOUNTS");
static const int INCLUDE_HASH = HashingUtils::HashString("INCLUDE");
static const int EXCLUDE_HASH = HashingUtils::HashString("EXCLUDE");

AccountScopeMode GetAccountScopeModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ALL_ACCOUNTS_HASH) {
    return AccountScopeMode::ALL_ACCOUNTS;
  } else if (hashCode == INCLUDE_HASH) {
    return AccountScopeMode::INCLUDE;
  } else if (hashCode == EXCLUDE_HASH) {
    return AccountScopeMode::EXCLUDE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AccountScopeMode>(hashCode);
  }

  return AccountScopeMode::NOT_SET;
}

Aws::String GetNameForAccountScopeMode(AccountScopeMode enumValue) {
  switch (enumValue) {
    case AccountScopeMode::NOT_SET:
      return {};
    case AccountScopeMode::ALL_ACCOUNTS:
      return "ALL_ACCOUNTS";
    case AccountScopeMode::INCLUDE:
      return "INCLUDE";
    case AccountScopeMode::EXCLUDE:
      return "EXCLUDE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AccountScopeModeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
