/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AccessControlScope.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace AccessControlScopeMapper {

static const int ALL_DEPLOYMENTS_HASH = HashingUtils::HashString("ALL_DEPLOYMENTS");
static const int NON_ACTIVE_DEPLOYMENTS_HASH = HashingUtils::HashString("NON_ACTIVE_DEPLOYMENTS");

AccessControlScope GetAccessControlScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ALL_DEPLOYMENTS_HASH) {
    return AccessControlScope::ALL_DEPLOYMENTS;
  } else if (hashCode == NON_ACTIVE_DEPLOYMENTS_HASH) {
    return AccessControlScope::NON_ACTIVE_DEPLOYMENTS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AccessControlScope>(hashCode);
  }

  return AccessControlScope::NOT_SET;
}

Aws::String GetNameForAccessControlScope(AccessControlScope enumValue) {
  switch (enumValue) {
    case AccessControlScope::NOT_SET:
      return {};
    case AccessControlScope::ALL_DEPLOYMENTS:
      return "ALL_DEPLOYMENTS";
    case AccessControlScope::NON_ACTIVE_DEPLOYMENTS:
      return "NON_ACTIVE_DEPLOYMENTS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AccessControlScopeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
