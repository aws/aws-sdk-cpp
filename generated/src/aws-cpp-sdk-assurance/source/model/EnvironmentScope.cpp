/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/EnvironmentScope.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace EnvironmentScopeMapper {

static const int ORGANIZATION_HASH = HashingUtils::HashString("ORGANIZATION");
static const int SINGLE_ACCOUNT_HASH = HashingUtils::HashString("SINGLE_ACCOUNT");

EnvironmentScope GetEnvironmentScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ORGANIZATION_HASH) {
    return EnvironmentScope::ORGANIZATION;
  } else if (hashCode == SINGLE_ACCOUNT_HASH) {
    return EnvironmentScope::SINGLE_ACCOUNT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EnvironmentScope>(hashCode);
  }

  return EnvironmentScope::NOT_SET;
}

Aws::String GetNameForEnvironmentScope(EnvironmentScope enumValue) {
  switch (enumValue) {
    case EnvironmentScope::NOT_SET:
      return {};
    case EnvironmentScope::ORGANIZATION:
      return "ORGANIZATION";
    case EnvironmentScope::SINGLE_ACCOUNT:
      return "SINGLE_ACCOUNT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EnvironmentScopeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
