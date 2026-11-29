/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryAction.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace SecondaryNetworkAclEntryActionMapper {

static const int allow_HASH = HashingUtils::HashString("allow");
static const int deny_HASH = HashingUtils::HashString("deny");

SecondaryNetworkAclEntryAction GetSecondaryNetworkAclEntryActionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == allow_HASH) {
    return SecondaryNetworkAclEntryAction::allow;
  } else if (hashCode == deny_HASH) {
    return SecondaryNetworkAclEntryAction::deny;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SecondaryNetworkAclEntryAction>(hashCode);
  }

  return SecondaryNetworkAclEntryAction::NOT_SET;
}

Aws::String GetNameForSecondaryNetworkAclEntryAction(SecondaryNetworkAclEntryAction enumValue) {
  switch (enumValue) {
    case SecondaryNetworkAclEntryAction::NOT_SET:
      return {};
    case SecondaryNetworkAclEntryAction::allow:
      return "allow";
    case SecondaryNetworkAclEntryAction::deny:
      return "deny";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SecondaryNetworkAclEntryActionMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
