/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/AccessControl.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace AccessControlMapper {

static const int ACL_RESTRICTED_HASH = HashingUtils::HashString("ACL_RESTRICTED");
static const int NO_ACL_HASH = HashingUtils::HashString("NO_ACL");

AccessControl GetAccessControlForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACL_RESTRICTED_HASH) {
    return AccessControl::ACL_RESTRICTED;
  } else if (hashCode == NO_ACL_HASH) {
    return AccessControl::NO_ACL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AccessControl>(hashCode);
  }

  return AccessControl::NOT_SET;
}

Aws::String GetNameForAccessControl(AccessControl enumValue) {
  switch (enumValue) {
    case AccessControl::NOT_SET:
      return {};
    case AccessControl::ACL_RESTRICTED:
      return "ACL_RESTRICTED";
    case AccessControl::NO_ACL:
      return "NO_ACL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AccessControlMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
